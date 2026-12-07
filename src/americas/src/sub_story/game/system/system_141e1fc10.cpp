#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e1fc10.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/peds/peds_140e79510.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fccb0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/system/system_145efd9a0.h"

void sub_141e1fc10(void *a1, void *a2)
{
    struct s_141e1fc10_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4, v5, v6, v7, v8, v10;
    bool v9;
    uint64_t local_28;

    v1 = (struct s_141e1fc10_32 *)sub_141898770(0, 2432);
    if (v1 != NULL) {
        ((struct class_146547140 *)((struct class_146547140 *)v1))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (*(uint32_u *)&g_149848b98 != 1) {
            sub_145efd9a0(((struct s_14367b1f0_0 *)(v1)), *(uint32_u *)a2);
            if ((uint8_t)sub_141898960(v1, ((struct s_14007c4d0_32 *)(&g_149848b98))) != 0) {
                local_28 = 0;
                sub_141897a40(0);
                local_28 = (uint64_t)v1;
                sub_141897a80(((struct s_140201750_32 *)(v1)));
                v2 = sub_141897aa0(&local_28, 0);
                sub_141897a40(((struct s_140201750_32 *)(v1)));
                if ((uint8_t)v2 == 0) {
                    sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                    v3 = v1;
                    v1 = NULL;
                    *(ptr_u *)a1 = v1;
                    sub_141897a40(((struct s_140201750_32 *)(v3))); return;
                }
                v3 = NULL;
                *(ptr_u *)a1 = v1;
                sub_141897a40(((struct s_140201750_32 *)(v3))); return;
            }
            v4 = v1->f0x110_32;
            v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1657, 0xcef5b52f, 51, v5, v4);
        } else {
            v6 = v1->f0x110_32;
            v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, v7, v6);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (*(uint32_u *)&g_149848b98 != 2) {
            *(uint32_u *)&g_149848b98 = 1;
            *(uint32_u *)&g_149848b9c = 0xffffffff;
            v8 = atomic_cas32((uint64_t)&g_149848b98, 1, 2);
            v9 = v8 == 1;
            v10 = v9 ? 1 : (uint64_t)v8;
            if (v8 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v10);
            }
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v3 = v1;
        v1 = NULL;
        *(ptr_u *)a1 = v1;
        sub_141897a40(((struct s_140201750_32 *)(v3))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v1 = NULL;
    v3 = NULL;
    *(ptr_u *)a1 = v1;
    sub_141897a40(((struct s_140201750_32 *)(v3))); return;
}
