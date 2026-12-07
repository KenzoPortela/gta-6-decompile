#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233ed00.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/system/system_14233ec50.h"
#include "americas/src/sub_story/game/audio/audio_142a857a0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_1461b64c0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14233ee70)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b64c0__vf4(uint64_t a1, void *a2)
{
    sub_14233ee70(a2);
    return a2;
}

uint64_t class_1461b64c0::vf7()
{
    int64_t v1;
    uint64_t v2;
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    v1 = this->f0x40_32;
    if (!((float)(int64_t)(local_18 - this->f0x48_64) * *(float_u *)&g_14abc3ca4 >= (float)v1)) {
        return v1;
    }
    if (this->f0x44_32 != 1) {
        v2 = (uint64_t)&g_1461bb9e0;
    } else {
        v2 = (uint64_t)&g_1461bb9a0;
    }
    local_18 = v2;
    sub_140591110(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), ((uint64_t)(&local_18)));
    QueryPerformanceCounter(&local_18);
    v1 = local_18;
    this->f0x48_64 = v1;
    return v1;
}

uint64_t class_1461b64c0::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_28[8];
    uint32_t local_1c;

    a2->vt->vf1(a2, local_28);
    sub_142a857a0(&local_1c);
    v1 = *(uint32_u *)local_28;
    if (v1 != local_1c) {
        v2 = v1;
    } else {
        QueryPerformanceCounter(local_28);
        v2 = *(uint64_u *)local_28;
        this->f0x48_64 = v2;
    }
    return v2;
}

uint64_t class_1461b64c0::vf15()
{
    uint64_t v1;
    uint64_t local_18;

    sub_141601be0(((struct class_1461b4570 *)(this)));
    QueryPerformanceCounter(&local_18);
    v1 = local_18;
    this->f0x48_64 = v1;
    return v1;
}

void sub_14233ee70(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146865588;
    return;
}
