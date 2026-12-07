#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c29d0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/audio/audio_140323760.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_1405c6160.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1407bca30.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/audio/audio_140cdceb0.h"
#include "americas/src/sub_story/game/audio/audio_1419e9490.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/renderer/renderer_1457dae70.h"

int8_t class_1461a16d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422c2c10)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_146310470__vf3(((uint64_t)((struct class_146310470 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461a16d0__vf4(uint64_t a1, void *a2)
{
    sub_1422c2c10(a2);
    return a2;
}

int32_t class_1461a16d0__vf6(void)
{
    return 504;
}

void class_1461a16d0::vf51()
{
    void *v1;
    struct class_146194cc0 *v2;

    if (this->f0x1c8_64 != 0) {
        v1 = ((char *)((void *)this)) + 448;
        v2 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
        v2->vt->vf28(v2, v1);
        *(uint128_u *)v1 = 0;
    }
    ((struct class_146310470 *)((struct class_146310470 *)this))->vf51(); return;
}

void sub_1422c2a90(uint64_t a1, struct s_140b46740_0 *a2, struct s_140b454a0_1 *a3)
{
    sub_140b46740(a2, a3); return;
}

void sub_1422c2aa0(uint64_t a1, struct s_1407bd2f0_0 *a2, void *a3)
{
    sub_1407bd2f0(a2, ((char *)(a3)) + 8); return;
}

void class_1461a16d0::sub_1422c2ab0()
{
    if ((uint8_t)sub_1457daf10(this->f0x1e8_32, this->f0x1ec_32) == 0) {
        sub_1422c2b20(this); return;
    }
    sub_1422c2af0(this); return;
}

void sub_1422c2af0(struct class_1461a16d0 *a1)
{
    struct class_146195790 *v1;
    uint128_t v2;

    v1 = ((struct class_146195790 *)(*(ptr_u *)&g_14aad3ce0));
    v2 = *(uint64_u *)(v1->vt->vf9(v1)   + 716);
    sub_1422c2b40(((struct s_14050c330_0 *)(a1)), v2, v_shuffle32x4(v2, v2, 1, 1, 3, 3)); return;
}

void sub_1422c2b20(struct class_1461a16d0 *a1)
{
    sub_1422c2b40(((struct s_14050c330_0 *)(a1)), 1.0f, 0.95f); return;
}

void sub_1422c2b40(struct s_1422c2b50_0 *a1, uint128_t a2, uint128_t a3)
{
    sub_1422c2b50(a1, a2, a3); return;
}

void sub_1422c2b50(struct s_1422c2b50_0 *a1, float a2, float a3)
{
    float v1, v2;
    uint32_t v3;
    uint64_t v4;

    if (!(a2 >= 0.7f)) {
        return;
    }
    if (!(a3 >= 0.7f)) {
        return;
    }
    v1 = a1->f0x1f0_f32 - a2;
    if (0.001f >= f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1)) {
        v2 = a1->f0x1f4_f32 - a3;
        if (0.001f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            return;
        }
    }
    a1->f0x1f0_f32 = a2;
    a1->f0x1f4_f32 = a3;
    sub_140cdceb0(a1);
    v3 = a1->f0x16c_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_14066a450(((struct s_14050c330_0 *)(sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), v4))));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    return;
}

void sub_1422c2c10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146854c50;
    return;
}
