#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141bbf130.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_14179f0d0.h"
#include "americas/src/sub_story/game/network/network_1417cb1f0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int32_t sub_141bbf130(struct s_141bbf140_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    if (a1 != NULL) {
        return sub_141bbf140(a1, a2, a3, a4, a5, a6);
    }
    return 0;
}

int32_t sub_141bbf140(struct s_141bbf140_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1, v10, v11;
    struct s_141bbf140_32 *v2;
    void *v3, *v5;
    uint64_t v4, v8, v9, v12;
    struct s_1457d1ec0_0 *v6;
    int64_t v7;
    uint32_t v13, v14, v15, v17;
    bool v16;

    v1 = a5;
    v2 = (struct s_141bbf140_32 *)a6;
    v3 = (void *)a1 + 416;
    v4 = a3;
    sub_140004b40(v3);
    v2->f0x4_32 = 0;
    v5 = (void *)a1->f0x90_64;
    v2->f0x0_32 = 1;
    if (v5 == NULL) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1527, 0x4234a748, 0);
        v6 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v7 = 1;
        v8 = 1527;
        v9 = 0x5c76a506;
    } else if (a1->f0x110_64 != 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1530, 0xec1722c7, 0);
        v6 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v7 = 1;
        v8 = 1530;
        v9 = 0x29464dce;
    } else if (a2 == NULL || a3 == 0) {
        sub_1402675a0(&g_146cb4b68, 4, __noarg, 1533, 0x684dacf8, 0);
        v6 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v7 = 1;
        v8 = 1533;
        v9 = 0xe1474d10;
    } else {
        v10 = a1->f0xec_8;
        if (v10 == 6) {
            if (__builtin_expect(!!(a4 == 0), 1)) {
                if ((uint8_t)sub_1441df830((void *)a1 + 296, a2, v4) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1549, 0xf9689245, 3, a3);
                    v6 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
                    v7 = 1;
                    v8 = 1549;
                    v9 = 0x1c5bc242;
                    goto L_b15;
                }
                a2 = (void *)a1->f0x130_64;
                v5 = (void *)a1->f0x90_64;
            }
            a1->f0xd0_64 = (uint64_t)a2;
            a1->f0xd8_32 = a3;
            a1->f0xe0_32 = 0;
            v11 = a1->f0xee_8;
            a1->f0xee_8 = ((((v11 & 2) >> 1) | a4) << 1) | ((v11 & 0xf9) | (v1 << 2));
            a1->f0x110_64 = (uint64_t)v2;
            a1->f0xec_8 = 7;
            v12 = WinHttpWriteData(v5, a2, a3, 0);
            v13 = (v4 & 0xffffffffffffff00) | 1;
            if ((uint32_t)v12 != 0) {
                sub_144d9dab0(v3);
                return v13;
            }
            v14 = (uint32_t)GetLastError();
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1567, 0x9ccfc896, 5, v14);
            a1->f0xec_8 = 1;
            sub_144d9dab0(v3);
            return v13;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146cb4b68, 4, __noarg, 1536, 0x9085998c, 34, v10, 6);
        v6 = (struct s_1457d1ec0_0 *)&g_146cb4b68;
        v7 = 1;
        v8 = 1536;
        v9 = 0xf07b4795;
    }
L_b15:
    sub_1457d1ec0(v6, v7, v8, v9);
    sub_1417cb1f0(a1);
    v2->f0x4_32 = 0xffffffff;
    v15 = atomic_cas32((uint64_t)v2, 1, 2);
    v16 = v15 == 1;
    v17 = v16 ? 1 : (uint64_t)v15;
    if (__builtin_expect(!!(v15 != 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v17);
    }
    v13 = 0;
    sub_144d9dab0(v3);
    return v13;
}
