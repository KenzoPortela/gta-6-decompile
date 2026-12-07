#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142343800.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/system/system_142343650.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cce80.h"

int8_t class_1461b5300__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423439f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5300__vf4(uint64_t a1, void *a2)
{
    sub_1423439f0(a2);
    return a2;
}

void class_1461b5300::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_28[4];
    uint8_t local_24[4];
    uint64_t local_20;

    sub_141860a70(local_24);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_24)   != 0) {
        if (this->f0x69_8 == 0) {
            QueryPerformanceCounter(&local_20);
            this->f0x60_64 = local_20;
            this->f0x69_8 = 1;
            return;
        }
    }
    sub_141860a90(local_28);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_28)   == 0) {
        return;
    }
    if (this->f0x69_8 != 1) {
        return;
    }
    sub_142343990(this);
    this->f0x69_8 = 0;
    return;
}

void class_1461b5300::vf14()
{
    if (this->f0x69_8 == 1) {
        sub_142343990(this); return;
    }
    return;
}

int32_t class_1461b5300::vf15()
{
    uint64_t v1;
    uint8_t local_20[16];

    QueryPerformanceCounter(local_20);
    this->f0x60_64 = *(uint64_u *)local_20;
    this->f0x68_8 = 0;
    sub_140438820(local_20);
    *(uint128_u *)(((char *)((void *)this)) + 72) = *(uint128_u *)local_20;
    v1 = sub_1451cce80(0x58b10939, 1000);
    this->f0x58_32 = v1;
    return v1;
}

uint64_t class_1461b5300::vf16(void *a2)
{
    struct class_1461b5300 *self = this;
    uint64_t v1;
    uint128_t local_20;

    if ((void *)&self->f0x40_64 != a2) {
        v1 = (uint64_t)&self->f0x40_64;
    } else {
        v1 = sub_143ecd5a0(((struct s_14114d230_0 *)(&local_20)), ((void *)(self->f0x40_64)));
        *(uint128_u *)(((char *)((void *)self)) + 72) = local_20;
    }
    return v1;
}

void sub_142343990(struct class_1461b5300 *a1)
{
    uint64_t local_18;

    if (__builtin_expect(!!(a1->f0x68_8 == 0), 1)) {
        if (*(uint128_u *)(((char *)((void *)a1)) + 72) != 0) {
            QueryPerformanceCounter(&local_18);
            if ((float)(int64_t)(local_18 - a1->f0x60_64) * *(float_u *)&g_14abc3ca4 >= (float)(int64_t)(uint64_t)a1->f0x58_32) {
                a1->f0x68_8 = 1;
            }
        }
    }
    return;
}

void sub_1423439f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864540;
    return;
}
