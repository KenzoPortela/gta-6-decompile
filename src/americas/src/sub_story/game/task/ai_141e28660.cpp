#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141e28660.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145df2f20.h"

void sub_141e28660(void *a1, struct s_141e28660_1 *a2, void *a3, void *a4)
{
    struct s_141e28660_32 *v1, *v10;
    uint32_t v2, v4, v11, v13, v15;
    uint64_t v3, v5, v6, v7, v8, v9, v12;
    bool v14;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    v1 = (struct s_141e28660_32 *)sub_141898770(0, 440);
    if (v1 != NULL) {
        ((struct class_1465b57d0 *)((struct class_1465b57d0 *)v1))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (a2->f0x0_32 == 1) {
            v2 = v1->f0x110_32;
            v3 = VCALL(v1, 7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v3, v2);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        } else {
            if ((uint8_t)sub_1441f1040(((struct s_1441f1040_0 *)(v1)), *(uint64_u *)a3, *(uint64_u *)a4) == 0) {
                v4 = v1->f0x110_32;
                v5 = VCALL(v1, 7)(v1);
                VCALL(v1, 8)(v1,   &v6);
                local_40 = v4;
                local_48 = v5;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v1, a2) != 0) {
                    local_38 = 0;
                    sub_141897a40(0);
                    local_38 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_38, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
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
                v12 = VCALL(v1, 7)(v1);
                VCALL(v1, 8)(v1,   &v6);
                local_40 = v11;
                local_48 = v12;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
        }
        if (a2->f0x0_32 != 2) {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a2, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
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
