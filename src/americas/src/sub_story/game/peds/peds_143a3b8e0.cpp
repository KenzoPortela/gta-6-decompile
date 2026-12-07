#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a3b8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

uint64_t class_146522510::sub_143a3b8e0(struct s_1400016d0_33 *a2)
{
    struct s_143a3b8e0_33 *v1;
    struct s_143a3b8e0_34 *v2, *v5;
    struct s_143a3b8e0_1 *v3, *v4, *v6;
    uint64_t v7;

    v1 = (struct s_143a3b8e0_33 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 == NULL || (v1->f0xb79_8 & 8) == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_143a3b8e0_34 *)sub_1450021b0(v1->f0x688_64);
    }
    v3 = (struct s_143a3b8e0_1 *)this->f0x268_64;
    if (v3 == NULL || v3->f0x30_8 != 2) {
        if (a2 == NULL || a2->f0x30_8 != 2) {
            v3 = (struct s_143a3b8e0_1 *)this->f0x7b8_64;
            if (v3 == NULL || v3->f0x30_8 != 2) {
                v4 = (struct s_143a3b8e0_1 *)this->f0x7a8_64;
                if (v4 == NULL) {
                    v3 = a2;
                } else {
                    v3 = v4->f0x30_8 == 2 ? v4 : a2;
                }
            }
        } else {
            v3 = a2;
        }
    }
    if (v2 == NULL) {
        v5 = NULL;
    } else {
        v5 = v2->f0x30_8 == 2 ? v2 : NULL;
    }
    if (v3 == NULL) {
        v6 = NULL;
    } else {
        v6 = v3->f0x30_8 == 2 ? v3 : NULL;
    }
    v7 = this->sub_143a3b9c0(((struct s_14000a5e0_32 *)(v5)), ((struct s_14000a5e0_32 *)(v6)));
    if ((uint8_t)v7 == 0) {
        return sub_143a3ba90(this->f0xa4c_8, ((struct s_140080cb0_32 *)(v5)), ((struct s_140080cb0_32 *)(v6)));
    }
    return (v7 & 0xffffffffffffff00) | 1;
}

int8_t class_146522510::sub_143a3b9c0(struct s_14000a5e0_32 *a2, struct s_14000a5e0_32 *a3)
{
    uint64_t rax;
    uint8_t v1, v2, v3, v4, v5;
    struct s_143a3b9c0_32 *v6;
    float v7;
    uint128_t v8, v9;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0xfa_8 - 9;
        if (v2 < 3) {
            rax = (rax & 0xffffffffffffff00) | v2;
            v1 = 1;
        } else {
            rax = sub_144dd09f0(a2->f0x9c_32);
            v1 = rax;
        }
    }
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v4 = a3->f0xfa_8 - 9;
        if (v4 < 3) {
            rax = (rax & 0xffffffffffffff00) | v4;
            v3 = 1;
        } else {
            rax = sub_144dd09f0(a3->f0x9c_32);
            v3 = rax;
        }
    }
    if (__builtin_expect(!!((this->f0xa4c_8 & 4) == 0), 1)) {
        return 0;
    }
    v5 = 1;
    if (v1 != v3) {
        return v5;
    }
    if ((v1 & v3 & ((void *)a2 != a3)) == 1) {
        v6 = (struct s_143a3b9c0_32 *)this->f0x950_64;
        if (v6 != NULL) {
            v7 = v6->f0x1c4_f32;
            v8 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 624), *(uint128_u *)(((char *)((void *)this)) + 128));
            v9 = v_fmul32x4(v8, v8);
            if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)))) {
                return v5;
            }
        }
    }
    return 0;
}

uint64_t sub_143a3ba90(uint8_t a1, struct s_143a3ba90_1 *a2, struct s_143a3ba90_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = 1;
    if (a2 == NULL) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rax & 0xffffffffffffff00) | (uint8_t)((a2->f0xfa_8 & 0xfe) != 12);
    }
    if (a3 != NULL) {
        v1 = (a3->f0xfa_8 & 0xfe) != 12;
    }
    return (v2 & 0xffffffffffffff00) | (~((uint8_t)v2 | v1 | a1) & 1);
}
