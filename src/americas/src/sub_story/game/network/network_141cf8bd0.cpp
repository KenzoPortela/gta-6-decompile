#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141cf8bd0.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141cf8bd0(void *a1, struct s_141cf8bd0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v3;
    struct class_14654f330 *v2, *v10;
    uint32_t v4, v11, v13, v15, v17;
    uint64_t v5, v6, v7, v8, v9, v12, v14;
    bool v16;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a5;
    v2 = (struct class_14654f330 *)sub_141898770(0, 504);
    if (v2 != NULL) {
        local_50 = (uint64_t)a1;
        memset(((char *)((void *)v2)) + 8, 0, 496);
        v3 = ((char *)((void *)v2)) + 328;
        v2->vt = ((struct class_14654f330_vtbl *)((void *)&g_14654d990));
        v2->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v2))->ctor(v3);
        v2->vt = ((struct class_14654f330_vtbl *)((void *)&g_14654d990));
        v2->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v3))->ctor();
        v2->f0x1a8_64 = 0;
        v2->vt = ((struct class_14654f330_vtbl *)((void *)&g_14654f330));
        v2->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v2)));
        sub_141897a80(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (a2 == NULL || a2->f0x0_32 != 1) {
            if ((uint8_t)sub_143db2150(v2, *(uint32_u *)a3, *(uint8_t *)a4, ((void *)(*(uint64_u *)v1))) == 0) {
                v4 = v2->f0x110_32;
                v5 = v2->vt->vf7(v2);
                v2->vt->vf8(v2,   &v6);
                local_60 = v4;
                local_68 = v5;
                local_70 = 51;
                local_78 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v2)), a2) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v2;
                    sub_141897a80(((struct s_140201750_32 *)(v2)));
                    v9 = sub_141897aa0(&local_48, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v2)));
                    a1 = (void *)local_50;
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
                        v10 = v2;
                        v2 = NULL;
                        *(ptr_u *)a1 = v2;
                        sub_141897a40(((struct s_140201750_32 *)(v10))); return;
                    }
                    v10 = NULL;
                    *(ptr_u *)a1 = v2;
                    sub_141897a40(((struct s_140201750_32 *)(v10))); return;
                }
                v11 = v2->f0x110_32;
                v12 = v2->vt->vf7(v2);
                v2->vt->vf8(v2,   &v6);
                local_60 = v11;
                local_68 = v12;
                local_70 = 51;
                local_78 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_78, local_70);
            a1 = (void *)local_50;
            if (a2 == NULL) goto L_b16;
        } else {
            v13 = v2->f0x110_32;
            v14 = v2->vt->vf7(v2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v14, v13);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a1 = (void *)local_50;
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
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v2->vt->vf8(v2))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
        v10 = v2;
        v2 = NULL;
        *(ptr_u *)a1 = v2;
        sub_141897a40(((struct s_140201750_32 *)(v10))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v2 = NULL;
    v10 = NULL;
    *(ptr_u *)a1 = v2;
    sub_141897a40(((struct s_140201750_32 *)(v10))); return;
}
