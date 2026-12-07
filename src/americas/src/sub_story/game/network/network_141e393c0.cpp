#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e393c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_143ec3d90.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141e393c0(void *a1, struct s_141e393c0_1 *a2, void *a3, struct s_141e393c0_3 *a4)
{
    struct class_14655da90 *v1, *v10;
    struct s_141e393c0_32 *v2;
    uint32_t v3, v4, v11, v13, v15, v17;
    uint64_t v5, v6, v7, v8, v9, v12, v14;
    bool v16;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48[16];

    v1 = (struct class_14655da90 *)sub_141898770(0, 0x2788);
    if (v1 != NULL) {
        ((struct class_14654bdc0 *)((struct class_14654bdc0 *)v1))->ctor((__clobbered_rdx & 0xffffffffffffff00) | 8, 0, 0);
        v1->vt = ((struct class_14655da90_vtbl *)((void *)&g_14655da90));
        v1->f0x2138_64 = (uint64_t)"pH";
        *(uint128_u *)(((char *)((void *)v1)) + 0x2778) = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (a2 == NULL || a2->f0x0_32 != 1) {
            v2 = (struct s_141e393c0_32 *)a4->f0x8_64;
            *(uint128_t *)local_48 = *(uint128_u *)a4;
            if (v2 != NULL) {
                v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            }
            if ((uint8_t)sub_143ec3d90(v1, *(uint32_u *)a3, ((struct s_143ec3d90_2 *)(local_48))) == 0) {
                v4 = v1->f0x110_32;
                v5 = v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v4;
                local_58 = v5;
                local_60 = 51;
                local_68 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a2) != 0) {
                    *(uint64_u *)local_48 = 0;
                    sub_141897a40(0);
                    *(ptr_u *)local_48 = v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(local_48, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v10 = v1;
                        v1 = NULL;
                        *(ptr_u *)a1 = v1;
                        sub_141897a40(((struct s_140201750_32 *)(v10))); return;
                    }
                    v10 = NULL;
                    *(ptr_u *)a1 = v1;
                    sub_141897a40(((struct s_140201750_32 *)(v10))); return;
                }
                v11 = v1->f0x110_32;
                v12 = v1->vt->vf7(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v11;
                local_58 = v12;
                local_60 = 51;
                local_68 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_68, local_60);
            if (a2 == NULL) goto L_b18;
        } else {
            v13 = v1->f0x110_32;
            v14 = v1->vt->vf7(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v14, v13);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (a2->f0x0_32 != 2) {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0xffffffff;
            v15 = atomic_cas32((uint64_t)a2, 1, 2);
            v16 = v15 == 1;
            v17 = v16 ? 1 : (uint64_t)v15;
            if (v15 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v17);
            }
        }
    L_b18:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v10 = v1;
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        sub_141897a40(((struct s_140201750_32 *)(v10))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v1 = NULL;
    v10 = NULL;
    *(ptr_u *)a1 = v1;
    sub_141897a40(((struct s_140201750_32 *)(v10))); return;
}
