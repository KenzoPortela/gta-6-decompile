#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1459ebca0.h"

void sub_140bc5c60(void *a1, struct s_140bc5c60_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct class_14654ebd0 *v2, *v9;
    uint32_t v3, v10, v12, v14, v16;
    uint64_t v4, v5, v6, v7, v8, v11, v13;
    bool v15;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    v1 = (void *)a5;
    v2 = (struct class_14654ebd0 *)sub_141898770(0, 456);
    if (v2 != NULL) {
        memset(v2, 0, 456);
        ((struct class_14654da30 *)((struct class_14654da30 *)v2))->ctor();
        v2->vt = ((struct class_14654ebd0_vtbl *)((void *)&g_14654ebd0));
        v2->f0x140_64 = (uint64_t)&g_14654ec70;
        sub_141897a90(((struct class_1465b5bc0 *)(v2)));
        sub_141897a80(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (a2 == NULL || a2->f0x0_32 != 1) {
            if ((uint8_t)sub_143db6650(v2, *(uint32_u *)a3, *(uint64_u *)a4, *(uint32_u *)v1) == 0) {
                v3 = v2->f0x110_32;
                v4 = v2->vt->vf7(v2);
                v2->vt->vf8(v2,   &v5);
                local_50 = v3;
                local_58 = v4;
                local_60 = 51;
                local_68 = 0xc61dc9c3;
                v6 = 4;
                v7 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v2)), a2) != 0) {
                    local_40 = 0;
                    sub_141897a40(0);
                    local_40 = (uint64_t)v2;
                    sub_141897a80(((struct s_140201750_32 *)(v2)));
                    v8 = sub_141897aa0(&local_40, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v2)));
                    if ((uint8_t)v8 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
                        v9 = v2;
                        v2 = NULL;
                        *(ptr_u *)a1 = v2;
                        sub_141897a40(((struct s_140201750_32 *)(v9))); return;
                    }
                    v9 = NULL;
                    *(ptr_u *)a1 = v2;
                    sub_141897a40(((struct s_140201750_32 *)(v9))); return;
                }
                v10 = v2->f0x110_32;
                v11 = v2->vt->vf7(v2);
                v2->vt->vf8(v2,   &v5);
                local_50 = v10;
                local_58 = v11;
                local_60 = 51;
                local_68 = 0xcef5b52f;
                v6 = 4;
                v7 = 1657;
            }
            sub_1402675a0(v5, v6, __noarg, v7, local_68, local_60);
            if (a2 == NULL) goto L_b16;
        } else {
            v12 = v2->f0x110_32;
            v13 = v2->vt->vf7(v2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (a2->f0x0_32 != 2) {
            a2->f0x0_32 = 1;
            a2->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a2, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v2->vt->vf8(v2))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
        v9 = v2;
        v2 = NULL;
        *(ptr_u *)a1 = v2;
        sub_141897a40(((struct s_140201750_32 *)(v9))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v2 = NULL;
    v9 = NULL;
    *(ptr_u *)a1 = v2;
    sub_141897a40(((struct s_140201750_32 *)(v9))); return;
}
