#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141502290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/script/script_1419fd540.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_14520aef0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_1465aa2a0::vf2()
{
    uint64_t v1;
    struct s_141502290_32 *v2;
    uint32_t v3;

    if (__builtin_expect(!!(this->f0xb4_8 != 1), 0)) {
        sub_141502520(this);
    } else {
        sub_141502300(this);
    }
    v1 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 172)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_141502290_32 *)this->f0x48_64;
        v3 = (uint32_t)v2->f0x1e_16 & 0xc;
        if ((uint16_t)v3 == 8) {
            sub_1452cda10(((void *)(this->f0x40_64)));
            return sub_140835bc0(v2);
        }
        v1 = v3;
    }
    return v1;
}

void sub_141502300(struct class_1465aa2a0 *a1)
{
    void *v1, *v3, *v6;
    uint32_t v2, v7, v8, v10, v11, v13, v14, v18;
    struct s_141502300_33 *v4;
    uint64_t v5, v9;
    uint128_t v12;
    int32_t v15, v16;
    struct s_1404a78e0_0 *v17;
    struct s_1404a78e0_1 *v19;
    uint8_t local_3c8[744];
    uint8_t local_4e[29];

    v1 = ((char *)((void *)a1)) + 172;
    if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0), 1)) {
        return;
    }
    v2 = a1->f0x70_32;
    v3 = ((char *)((void *)a1)) + 104;
    if (v2 != 0x1ffff) {
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v5 = v2 & 0x1ffff;
        v6 = (void *)v4->f0x28_64;
        v7 = *(uint32_u *)(((char *)(v6)) + (v5 << 2));
        if ((v7 ^ v2) <= 0x1ffff) {
            v8 = v4->f0x30_32;
            if ((v7 & v8) == v8) {
                if (v4->f0x0_64 != 0) {
                    v9 = v2;
                    v10 = v8;
                    goto L_b12;
                }
            }
        }
    }
    v11 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    if ((uint8_t)sub_144da28f0(v11) != 0) {
        v12 = 0x42c80000;
    } else {
        v12 = 0x40400000;
    }
    sub_141502560(((struct s_140223560_0 *)(v3)), a1, v12);
    ((struct class_146683f40 *)((struct class_146683f40 *)v3))->vf3();
    v13 = a1->f0x70_32;
    if (v13 == 0x1ffff) {
        a1->f0xb4_8 = 0;
        return;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
    v6 = (void *)v4->f0x28_64;
    v5 = v13 & 0x1ffff;
    v9 = v13;
    v10 = v4->f0x30_32;
L_b12:
    v14 = *(uint32_u *)(((char *)(v6)) + (v5 << 2));
    if ((v14 ^ (uint32_t)v9) > 0x1ffff) {
        a1->f0xb4_8 = 0;
    } else if ((v14 & v10) != v10 || v4->f0x0_64 == 0) {
        a1->f0xb4_8 = 0;
    } else {
        if ((uint8_t)sub_141502580(v9) == 0) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
        *(uint8_t *)&local_4e[22] = 0;
        *(uint64_u *)&local_3c8[688] = sub_140f27350(a1->f0x70_32);
        if (__builtin_expect(!!(a1->f0xb5_8 == 1), 0)) {
            *(uint64_u *)&local_3c8[736] = ((uint64_u)(sub_14520aef0(0x944fa9d9)));
        }
        sub_140843520(((struct s_14018e5b0_0 *)(a1)), a1->f0xa4_64, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_3c8)));
        if (__builtin_expect(!!(sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0), 0)) {
            sub_140319230(((struct s_140223560_0 *)(v3)));
            a1->f0xb4_8 = 0;
        } else {
            v15 = a1->f0x9c_32;
            v16 = v15 > -1 ? v15 - 1 : 2;
            a1->f0x9c_32 = v16;
            if (v16 < 1) {
                sub_1419fd540(((struct s_14018e5b0_0 *)(a1)));
            } else {
                v17 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
                v18 = a1->f0x98_32;
                v19 = (struct s_1404a78e0_1 *)sub_140f27350(a1->f0x70_32);
                sub_1404a78e0(v17, v19, 1, v18);
            }
        }
        sub_144de1380(local_4e);
    }
    return;
}

uint64_t sub_141502520(struct class_1465aa2a0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 172)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409519a0(v1, 1, 0x7585d45d);
    }
    return sub_140319230(((struct s_140223560_0 *)(((char *)((void *)a1)) + 104)));
}

void sub_141502560(struct s_141502560_0 *a1, struct class_1465aa2a0 *a2, uint128_t a3)
{
    sub_140223560(a1, a3);
    a1->f0x28_64 = (uint64_t)a2;
    return;
}

uint64_t sub_141502580(uint32_t a1)
{
    struct s_141502580_32 *v1;
    uint32_t v2, v3, v4, v5;
    void *v6, *v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149eddc80));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff) {
        return 0;
    }
    v4 = v1->f0x30_32;
    v5 = v3 & v4;
    if (v5 == v4) {
        v6 = (void *)v1->f0x0_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)(((char *)(v6)) + v2 * v1->f0x8_32 + 80);
            if (v7 != NULL) {
                return VCALL(v7, 4)(v7, v1, v5);
            }
        }
    }
    return 0;
}
