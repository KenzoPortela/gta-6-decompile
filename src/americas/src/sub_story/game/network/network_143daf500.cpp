#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143daf500.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1458003a0.h"

int32_t class_14654d960__vf5(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return sub_143daf510(((struct s_14007c4d0_32 *)(a7)), a2, a3, a4, a5, a6);
}

int32_t sub_143daf510(struct s_143daf510_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct class_14654f550 *v1, *v2;
    void *v3;
    uint32_t v4, v5, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v6, v7, v8, v9;
    bool v15;
    uint32_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct class_14654f550 *)sub_141898770(0, 1488);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        v3 = ((char *)((void *)v1)) + 328;
        v1->vt = ((struct class_14654f550_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v1))->ctor(v3);
        v1->vt = ((struct class_14654f550_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v3))->ctor();
        v1->f0x1a8_64 = 0;
        v1->vt = ((struct class_14654f550_vtbl *)((void *)&g_14654f550));
        v1->f0x140_64 = (uint64_t)"pH";
        v1->f0x1b0_32 = 0xffffffff;
        memset(((char *)((void *)v1)) + 436, 0, 1024);
        v1->f0x5b8_64 = 0;
        v1->f0x5c0_32 = 0;
        v1->f0x5c8_64 = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143daf870(v1, a2, a3, a4, a5, a6) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v4;
                local_58 = v5;
                *(uint32_u *)local_60 = 51;
                local_68 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
                a4 = v5;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_48, 0);
                    a4 = (uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b18;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v10;
                local_58 = v11;
                *(uint32_u *)local_60 = 51;
                local_68 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
                a4 = v11;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_68, *(uint64_u *)local_60);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a4 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (a4 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return v17;
}

int8_t sub_143daf870(struct class_14654f550 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    uint64_t local_30;

    v1 = a6;
    local_30 = a3;
    if (__builtin_expect(!!(((a3 == 0) | (a2 > 3) | (v1 == 0)) == 0), 0)) {
        if ((uint8_t)sub_1458003a0(((struct class_14654e8f0 *)(a1)), a2) != 0) {
            v2 = a5;
            a1->f0x1b0_32 = a2;
            sub_144dac8f0(((char *)((void *)a1)) + 436, &local_30, 1024);
            a1->f0x5b8_64 = a4;
            a1->f0x5c0_32 = v2;
            a1->f0x5c8_64 = v1;
            return 1;
        }
    }
    return 0;
}
