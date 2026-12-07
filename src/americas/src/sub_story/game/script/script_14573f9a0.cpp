#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573f9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/script/script_1411963a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502290.h"
#include "americas/src/sub_story/game/script/script_1418ac370.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_14573f9a0(struct class_14662a160 *a1)
{
    void *v1, *v4, *v7;
    struct s_14573f9a0_33 *v2;
    uint32_t v3, v8, v9, v11, v12, v13;
    struct s_14573f9a0_34 *v5;
    uint64_t v6, v10, v14, v18;
    uint128_t v15, v19;
    struct s_1404a78e0_0 *v16;
    struct s_1404a78e0_1 *v17;
    uint64_t local_3d0;
    uint8_t local_3c8[696];
    uint8_t local_4e[30];

    v1 = ((char *)((void *)a1)) + 216;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        return;
    }
    v2 = ((struct s_14573f9a0_33 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x1c_8 == 1) {
        sub_145213fe0((uint8_t)v2->f0xc_32, v2->f0x10_32, ((struct s_140196350_32 *)(&local_3d0)));
        if ((uint8_t)sub_145213e80(((struct s_140196350_32 *)(&local_3d0)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
            return;
        }
        v3 = a1->f0x70_32;
        v4 = ((char *)((void *)a1)) + 104;
        if (v3 != 0x1ffff) {
            v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v6 = v3 & 0x1ffff;
            v7 = (void *)v5->f0x28_64;
            v8 = *(uint32_u *)(((char *)(v7)) + (v6 << 2));
            v9 = v5->f0x30_32;
            if ((((v8 ^ v3) > 0x1ffff) | ((~v8 & v9) != 0)) == 0 && v5->f0x0_64 != 0) {
                v10 = v3;
                v11 = v9;
                goto L_b14;
            }
        }
        sub_142aaaf30(((struct class_14631ece0 *)(v4)), ((struct s_14003d350_38 *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))))));
        ((struct class_146683f40 *)((struct class_146683f40 *)v4))->vf3();
        v12 = a1->f0x70_32;
        if (v12 == 0x1ffff) {
            return;
        }
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
        v7 = (void *)v5->f0x28_64;
        v6 = v12 & 0x1ffff;
        v10 = v12;
        v11 = v5->f0x30_32;
    L_b14:
        v13 = *(uint32_u *)(((char *)(v7)) + (v6 << 2));
        if ((v13 ^ (uint32_t)v10) > 0x1ffff) {
            return;
        }
        if ((v13 & v11) != v11 || v5->f0x0_64 == 0) {
            return;
        }
        if ((uint8_t)sub_141502580(v10) == 0) {
            return;
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
        *(uint8_t *)&local_4e[22] = 0;
        *(uint64_u *)&local_3c8[688] = sub_140f27350(a1->f0x70_32);
        if (a1->f0x101_8 == 0) {
            if (a1->f0x102_8 != 1) goto L_14573fbaf;
            v14 = a1->f0x100_8 != 0 ? (uint32_t)0x4cfe02ec : 0xcfdf8426;
        } else {
            v14 = 0xd6a51386;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(v14,   &v15);
        if (f32_lessgreater(as_f32((uint32_t)v15), -100.0f) || f32_unordered(as_f32((uint32_t)v15), -100.0f)) {
            *(uint32_u *)&local_4e[18] = v15;
            *(uint8_t *)&local_4e[29] = *(uint8_t *)&local_4e[29] | 4;
        }
    L_14573fbaf:
        sub_140843520(((struct s_14018e5b0_0 *)(a1)), local_3d0, ((struct s_140094bc0_1 *)(v1)), ((uint64_t)(local_3c8)));
        v16 = (struct s_1404a78e0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v1)));
        if (v16 == NULL) {
            ((struct class_14631ece0 *)((struct class_14631ece0 *)v4))->vf1();
        } else {
            v17 = (struct s_1404a78e0_1 *)sub_140f27350(a1->f0x70_32);
            sub_1404a78e0(v16, v17, 1, 1000);
            a1->f0x98_8 = 1;
        }
    } else {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x82;
        *(uint8_t *)&local_4e[22] = 0;
        if (a1->f0x101_8 != 0) {
            v18 = 0xd6a51386;
        } else {
            if (a1->f0x102_8 != 1) goto L_b5;
            v18 = a1->f0x100_8 != 0 ? (uint32_t)0x4cfe02ec : 0xcfdf8426;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(v18,   &v19);
        if (f32_lessgreater(as_f32((uint32_t)v19), -100.0f) || f32_unordered(as_f32((uint32_t)v19), -100.0f)) {
            *(uint32_u *)&local_4e[18] = v19;
            *(uint8_t *)&local_4e[29] = *(uint8_t *)&local_4e[29] | 4;
        }
    L_b5:
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v2->f0xc_64, ((struct s_140094bc0_1 *)(v1)), local_3c8, 1);
        a1->f0xfc_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_144de1380(local_4e);
    return;
}
