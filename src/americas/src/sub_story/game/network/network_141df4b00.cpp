#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df4b00.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1459ebc60.h"

void sub_141df4b00(void *a1, struct s_141df4b00_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    struct s_141df4b00_32 *v3, *v10;
    uint32_t v4, v11, v13, v15, v17;
    uint64_t v5, v6, v7, v8, v9, v12, v14;
    bool v16;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_141df4b00_32 *)sub_141898770(0, 464);
    if (v3 != NULL) {
        ((struct class_14654d080 *)((struct class_14654d080 *)v3))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v3)));
        sub_141897a80(((struct s_140201750_32 *)(v3)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (a2 == NULL || a2->f0x0_32 != 1) {
            if ((uint8_t)sub_143db6310(((struct s_143db5fa0_0 *)(v3)), *(uint32_u *)a3, *(uint64_u *)a4, *(uint64_u *)v2, *(uint64_u *)v1) == 0) {
                v4 = v3->f0x110_32;
                v5 = VCALL(v3, 7)(v3);
                VCALL(v3, 8)(v3,   &v6);
                local_50 = v4;
                local_58 = v5;
                local_60 = 51;
                *(uint32_u *)local_68 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v3, a2) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v3;
                    sub_141897a80(((struct s_140201750_32 *)(v3)));
                    v9 = sub_141897aa0(&local_48, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v3)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(v3, ((struct s_14007c4d0_32 *)(v3->f0xf0_64)), __noarg);
                        v10 = v3;
                        v3 = NULL;
                        *(ptr_u *)a1 = v3;
                        sub_141897a40(((struct s_140201750_32 *)(v10))); return;
                    }
                    v10 = NULL;
                    *(ptr_u *)a1 = v3;
                    sub_141897a40(((struct s_140201750_32 *)(v10))); return;
                }
                v11 = v3->f0x110_32;
                v12 = VCALL(v3, 7)(v3);
                VCALL(v3, 8)(v3,   &v6);
                local_50 = v11;
                local_58 = v12;
                local_60 = 51;
                *(uint32_u *)local_68 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, *(uint64_u *)local_68, local_60);
            if (a2 == NULL) goto L_b16;
        } else {
            v13 = v3->f0x110_32;
            v14 = VCALL(v3, 7)(v3);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v3, 8)(v3), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v14, v13);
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
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v3, 8)(v3))), 1, 1347, 0x95d970ee);
        sub_141898a30(v3, ((struct s_14007c4d0_32 *)(v3->f0xf0_64)), __noarg);
        v10 = v3;
        v3 = NULL;
        *(ptr_u *)a1 = v3;
        sub_141897a40(((struct s_140201750_32 *)(v10))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v3 = NULL;
    v10 = NULL;
    *(ptr_u *)a1 = v3;
    sub_141897a40(((struct s_140201750_32 *)(v10))); return;
}
