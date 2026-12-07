#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406508e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451f5350.h"

uint64_t sub_1406508e0(struct s_1406508e0_0 *a1, struct s_1406508e0_1 *a2)
{
    struct s_1406508e0_32 *v1, *v5;
    uint64_t v2, v7;
    uint16_t v3;
    bool v4;
    uint8_t v6;
    struct s_1406508e0_33 *v8;
    uint128_t v9;

    v1 = (struct s_1406508e0_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x10_16;
        v4 = v3 == 0;
        if (v4) {
            v5 = v1;
            v6 = 0;
        } else {
            v7 = 1;
            v6 = 1;
            for (;;) {
                v8 = *(ptr_u *)(a1->f0x8_64 + (v7 << 3) - 8);
                if ((uint8_t)sub_1402f4220(v1->f0x74_32, v1->f0x78_64, v8->f0x0_32) != 0) goto continue_b9;
                ((void (*)(FD_ANYARGS))sub_1406509d0)(__noarg, v8->f0x1c_32, a2->f0xc0_64,   &v9);
                if (as_f32((uint32_t)v9) > 0.0f) {
                    v5 = (struct s_1406508e0_32 *)sub_140650a30(v8, a2);
                    if ((uint8_t)(uint64_t)v5 != 0) {
                        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | (v4 | v6);
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                }
            continue_b9:
                v5 = (struct s_1406508e0_32 *)(v7 - v3 + 1);
                v6 = v7 < v3;
                if (__builtin_expect(!!(v7 != v3), 0)) {
                    v7 = v7 + 1;
                } else {
                    break;
                }
            }
        }
        v2 = ((uint64_t)v5 & 0xffffffffffffff00) | (v4 | v6);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1406509d0(uint64_t a1, float a2, struct class_146713e68 *a3)
{
    struct s_1406509d0_32 *v1;

    v1 = (struct s_1406509d0_32 *)sub_1451f5350(a3);
    return;
}

int8_t sub_140650a30(struct s_140650a30_0 *a1, struct s_140650a30_1 *a2)
{
    struct s_140650a30_32 *v1, *v5, *v9, *v10;
    uint8_t v2;
    uint64_t v3, v6;
    uint32_t v4;
    struct class_146600350 *v7;
    struct class_146600350 *v8;

    v1 = (struct s_140650a30_32 *)sub_1451f5350(a2->f0xc0_64);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x60_64;
        v4 = v1->f0x90_32;
        v1->f0x60_64 = (uint64_t)a1;
        if (a1->f0x110_16 == 0) {
            v5 = v1;
        } else {
            v6 = 0;
            do {
                v7 = *(ptr_u *)(a1->f0x108_64 + (v6 << 3));
                if (v7 == NULL) goto continue_b5;
                if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf1)(v7, 0x57bada60)   == 0) goto continue_b5;
                if ((uint8_t)sub_14519fae0(v7, a2) == 0) {
                    v2 = 0;
                    goto L_b8;
                }
            continue_b5:
                v5 = (struct s_140650a30_32 *)(uint64_t)a1->f0x110_16;
                v6 = v6 + 1;
            } while (v6 < (uint64_t)v5);
        }
        if (__builtin_expect(!!(v1->f0x5e_8 == 1), 0)) {
            v8 = (struct class_146600350 *)a1->f0x100_64;
            if (v8 == NULL) {
                v2 = 1;
            } else {
                v9 = (struct s_140650a30_32 *)v8->vt->vf1(v8, 0x57bada60);
                if ((uint8_t)(uint64_t)v9 == 0) {
                    v2 = 1;
                } else {
                    v10 = (struct s_140650a30_32 *)sub_14519fae0(a1->f0x100_64, a2);
                    if ((uint8_t)(uint64_t)v10 != 0) {
                        v2 = 1;
                    } else {
                        v2 = 0;
                    }
                }
            }
        } else {
            v2 = 1;
        }
    L_b8:
        v1->f0x60_64 = v3;
        v1->f0x90_32 = v4;
    }
    return v2;
}
