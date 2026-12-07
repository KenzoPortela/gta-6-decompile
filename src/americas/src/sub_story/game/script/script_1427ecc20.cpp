#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1427ecc20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/script/script_142257300.h"
#include "americas/src/sub_story/game/system/system_1427ecbb0.h"
#include "americas/src/sub_story/game/peds/peds_14402c550.h"

int8_t class_1462ec570__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427ecd60)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_14402c660(((uint64_t)((struct class_146209118 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1462ec570__vf2(uint64_t a1, void *a2)
{
    sub_1427ecd60(a2);
    return a2;
}

uint64_t class_1462ec570::vf10()
{
    uint64_t v1;
    float v2;
    bool v3;
    uint64_t local_18;

    QueryPerformanceCounter(&local_18);
    v1 = local_18;
    this->f0x28_64 = v1;
    v2 = this->f0x20_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        sub_142258ea0(1);
    }
    return v1;
}

float class_1462ec570::vf14()
{
    float v1, v2;
    uint32_t v3;
    uint64_t local_18;

    v1 = this->f0x20_f32;
    if (!(v1 >= 0.0f)) {
        return v1;
    }
    QueryPerformanceCounter(&local_18);
    v2 = (float)(int64_t)(local_18 - this->f0x28_64) * *(float_u *)&g_14abc3ca4;
    v3 = as_u32(v2);
    if (v2 >= this->f0x20_f32) {
        if (*(uint8_t *)&g_1478aeed8 != 0) {
            if ((*(uint8_t *)&g_1478aeed9 & 1) == 0) {
                sub_142258ea0(1);
            }
        }
    }
    return as_f32(v3);
}

void class_1462ec570::vf19()
{
    sub_142258ea0(0);
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x4bcd2941); return;
}

void sub_1427ecd60(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146916eb0;
    return;
}
