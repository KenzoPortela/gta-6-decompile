#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141904ec0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/control/control_1409d15c0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/physics/physics_140d2a850.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c55d0.h"
#include "americas/src/sub_story/game/task/ai_141905250.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"
#include "americas/src/sub_story/game/audio/audio_1457dc320.h"

int32_t sub_141904ec0(struct class_146627e80 *a1, void *a2, struct s_141904ec0_2 *a3)
{
    struct s_141904ec0_32 *v1;
    uint128_t v2, v6, v9, v10;
    double v3, v4, v5, v7, v8, v12;
    struct s_1405dbe70_0 *v11;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[36];

    *(uint64_u *)a2 = 0;
    local_88 = 0;
    local_90 = 0;
    ((struct class_146627e80 *)(a1))->vf29(a3->f0x14_32, ((struct s_141905050_2 *)(a3->f0x30_64)), &local_88, ((uint64_t)(&local_90)));
    v1 = (struct s_141904ec0_32 *)local_88;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x4_32 == 0) {
        return 0;
    }
    ((void * (*)(FD_ANYARGS))sub_1409d2090)(a1->f0x5f4_16,   &v2);
    v3 = as_f64(local_90);
    v4 = f64_max_x86(a3->f0x0_f64, *(double_u *)&g_149e25d98);
    v5 = as_f64((uint64_t)v2) - v3;
    if (a3->f0x10_32 != 1) {
        v6 = (uint128_t)as_u64(v4);
    } else {
        v6 = (uint128_t)as_u64(v4 + a3->f0x8_f64);
    }
    v7 = v1->f0x418_f64;
    v8 = as_f64((uint64_t)v6) + v5;
    v9 = insert128(v6, as_u64(v8), 0, 64);
    v10 = fmod(v8, v7);
    v11 = ((struct class_146627820 *)(*(ptr_u *)&g_14ab73228));
    *(uint64_u *)local_80 = 0x100000001;
    *(uint64_u *)&local_80[24] = 0;
    *(uint128_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[32] = 4;
    if ((uint8_t)sub_141905250(v11, v1, __noarg, v_select64x2((uint128_t)(uint64_t)-(int32_t)(0.0 < v7), v10, v9), ((uint64_t)(((char *)((void *)a3)) + 24)), ((uint64_t)(local_80))) == 0) {
        return 0;
    }
    v12 = as_f64((uint64_t)sub_140d2aa40(v1, ((struct s_140d2a850_2 *)(local_80))));
    *(double_u *)a2 = v12;
    if (a3->f0x10_32 == 1) {
        v12 = v12 - a3->f0x8_f64;
        *(double_u *)a2 = v12;
        if (0.0 > v12) {
            v12 = v12 + v1->f0x418_f64;
        }
    }
    *(double_u *)a2 = v3 + v12;
    return 1;
}

uint64_t class_146627e80::vf29(uint32_t a2, struct s_141905050_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_141905050_32 *v2;
    struct s_141905050_34 *v3;

    v1 = (void *)a5;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)v1 = 0;
    if (a2 != 3) {
        if (a2 != 2) {
            if (a2 == 0) {
                return sub_1457dc320(this->f0x5f4_16, a4, v1);
            }
            if (a2 != 1) {
                return 0;
            }
            sub_1445221d0(this->f0x564_32, ((void *)(this->f0x568_64)), a4, v1, ((uint64_t)(a3)));
            v2 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
            if (v2 == NULL) goto L_b1;
        } else {
            if (a3 == NULL) goto L_b1;
            if ((uint32_t)sub_1445222c0(*(uint8_t *)(a3->f0x8_64 + 123), ((struct s_141905050_2 *)(a3->f0x18_64))) == 0) goto L_b1;
            v3 = (struct s_141905050_34 *)sub_1445222f0(a3);
            if (v3 == NULL) goto L_b1;
            v2 = (struct s_141905050_32 *)VCALL(v3, 11)(v3);
            *(ptr_u *)a4 = v2;
            *(uint64_u *)v1 = v3->f0x468_64;
        }
        if (v2->f0x4_32 != 0) {
            return (uint64_t)v2;
        }
    }
L_b1:
    sub_141905150(this, a4, v1, a3);
    v2 = ((struct s_140001550_33 *)(*(ptr_u *)a4));
    if (v2 == NULL || v2->f0x4_32 == 0) {
        return sub_1457dc320(this->f0x5f4_16, a4, v1);
    }
    return (uint64_t)v2;
}

void sub_141905150(struct class_146627e80 *a1, void *a2, void *a3, struct s_141905150_3 *a4)
{
    struct s_141905150_3 *v1;
    uint64_t v2, v4;
    struct s_141905150_32 *v3, *v5;
    uint32_t v6;

    if (a4 != NULL) {
        for (;;) {
            v1 = (struct s_141905150_3 *)a4->f0x18_64;
            if (v1 != NULL) {
                a4 = v1;
            } else {
                break;
            }
        }
        if (a1->f0x644_32 != 0) {
            v2 = 0;
            v3 = NULL;
            do {
                v4 = v2 << 3;
                if (VCALL(a4, 4)(a4, *(uint64_u *)(a1->f0x648_64 + v4))   == 0) goto continue_b9;
                v5 = ((struct s_140bf4910_32 *)(*(ptr_u *)(a1->f0x648_64 + v4)));
                if ((int32_t)v5->f0x5e0_32 < 1) goto continue_b9;
                v6 = v5->f0x54_32;
                if (v6 != 5) {
                    if (v6 != 4) goto continue_b9;
                    if ((uint8_t)sub_1451cca70(v5->f0x50_16) == 0) goto continue_b9;
                    v5 = ((struct s_140bf4910_32 *)(*(ptr_u *)(a1->f0x648_64 + v4)));
                }
                if (v3 != NULL) {
                    if (!(v5->f0x5e8_f64 > v3->f0x5e8_f64)) goto continue_b9;
                }
                v3 = v5;
            continue_b9:
                v2 = v2 + 1;
            } while (v2 < a1->f0x644_32);
            if (v3 != NULL) goto L_b14;
        }
    }
    v3 = (struct s_141905150_32 *)sub_140bf4910(a1);
    if (v3 == NULL) {
        return;
    }
L_b14:
    *(ptr_u *)a2 = ((char *)((void *)v3)) + 104;
    *(uint64_u *)a3 = v3->f0x5e8_64;
    return;
}
