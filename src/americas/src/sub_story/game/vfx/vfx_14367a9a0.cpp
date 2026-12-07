#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14367a9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0160.h"
#include "americas/src/sub_story/game/camera/camera_14203ef40.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void *class_146484b60::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    uint32_t v1, v7;
    struct s_14367a9a0_32 *v2;
    uint64_t v3, v10;
    struct s_14027f120_0 *v4;
    void *v5, *v11;
    struct s_14367a9a0_33 *v6;
    uint128_t v8;
    struct s_14367aab0_0 *v9;
    uint32_t local_40;
    uint32_t local_3c;

    this->vt->vf9__purecall(this, &local_3c, a3);
    v1 = local_3c;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v2 = (struct s_14367a9a0_32 *)sub_144e6ea20(a3, 0);
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v3 = sub_144e6ea40(v2->f0x9c_32);
    if (v3 == 0) {
        *(uint32_u *)a2 = 0;
        return a2;
    }
    v4 = (struct s_14027f120_0 *)sub_144e6e9f0(((void *)(v3)));
    local_40 = 0;
    if ((uint8_t)sub_14027f120(v4, v1, &local_40) == 0) {
        v5 = ((char *)((void *)this)) + 40;
    } else {
        v6 = (struct s_14367a9a0_33 *)this->sub_14203ef40(((struct s_1400704c0_1 *)(a3)));
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            v8 = local_40;
            v9 = (struct s_14367aab0_0 *)v6->f0x8_64;
            v10 = (uint64_t)v7 << 4;
            for (;;) {
                if ((uint8_t)sub_14367aab0(v9, v8) != 0) break;
                if (v10 == 16) {
                    v5 = ((char *)((void *)this)) + 40;
                    *(uint32_u *)a2 = *(uint32_u *)v5;
                    return a2;
                }
                v9 = ((struct s_14303d900_0 *)(((char *)((void *)v9)) + 16));
                v10 = v10 - 16;
            }
            v11 = ((char *)((void *)v9)) + 12;
            *(uint32_u *)a2 = *(uint32_u *)v11;
            return a2;
        }
        v5 = ((char *)((void *)this)) + 40;
    }
    *(uint32_u *)a2 = *(uint32_u *)v5;
    return a2;
}

int8_t class_146488bd0__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x12e3dedd) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x6e87254a) | (a2 == 0xed6414c7);
    }
    return v1;
}

void *class_146488bd0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x12e3dedd;
    return a2;
}

uint64_t sub_14367aab0(struct s_14367aab0_0 *a1, uint128_t a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    float v3;

    v1 = a1->f0x9_8;
    if (__builtin_expect(!!(a1->f0x8_8 != 1), 0)) {
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x4_f32 >= as_f32((uint32_t)a2));
        }
    } else {
        v3 = a1->f0x0_f32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)as_u32(v3), a2) & v_fcmp_ole32x4(a2, (uint128_t)a1->f0x4_32));
        } else {
            v2 = (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)a2) >= v3);
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
