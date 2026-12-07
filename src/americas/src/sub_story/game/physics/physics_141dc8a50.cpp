#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141dc8a50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1441e4660.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145df28c0.h"

void sub_141dc8a50(uint64_t a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v14;
    struct s_141dc8a50_32 *v7, *v15;
    uint32_t v8, v16, v19, v21, v23;
    uint64_t v9, v10, v11, v12, v13, v17, v20;
    struct s_141dc8a50_33 *v18;
    bool v22;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint32_t local_a8;
    uint32_t local_a0;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_58 = a4;
    local_50 = a3;
    local_78 = a1;
    local_68 = a12;
    v1 = (void *)a11;
    v2 = (void *)a10;
    v3 = (void *)a9;
    local_60 = a8;
    v4 = (void *)a7;
    v5 = (void *)a6;
    v6 = (void *)a5;
    v7 = (struct s_141dc8a50_32 *)sub_141898770(0, 616);
    if (v7 != NULL) {
        ((struct class_1465b5c60 *)((struct class_1465b5c60 *)v7))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v7)));
        sub_141897a80(((struct s_140201750_32 *)(v7)));
        sub_141897a40(0);
        sub_141897a40(0);
        local_70 = (uint64_t)a2;
        if (a2 == NULL || *(uint32_u *)a2 != 1) {
            if ((uint8_t)sub_1441e4660(((struct s_1441e4660_0 *)(v7)), *(uint64_u *)local_50, ((void *)(*(uint64_u *)local_58)), ((void *)(*(uint64_u *)v6)), *(uint64_u *)v5, *(uint32_u *)v4, *(uint64_u *)local_60, *(uint32_u *)v3, *(uint64_u *)v2, *(uint8_t *)v1, *(uint64_u *)local_68) == 0) {
                v8 = v7->f0x110_32;
                v9 = VCALL(v7, 7)(v7);
                VCALL(v7, 8)(v7,   &v10);
                local_a0 = v8;
                local_a8 = v9;
                local_b0 = 51;
                *(uint32_u *)local_b8 = 0xc61dc9c3;
                v11 = 4;
                v12 = 1656;
            } else {
                if ((uint8_t)sub_141898960(v7, ((struct s_14007c4d0_32 *)(local_70))) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v7;
                    sub_141897a80(((struct s_140201750_32 *)(v7)));
                    v13 = sub_141897aa0(&local_48, 0);
                    sub_141897a40(((struct s_140201750_32 *)(v7)));
                    v14 = (void *)local_78;
                    if ((uint8_t)v13 == 0) {
                        sub_141898a30(v7, ((struct s_14007c4d0_32 *)(v7->f0xf0_64)), __noarg);
                        v15 = v7;
                        v7 = NULL;
                        *(ptr_u *)v14 = v7;
                        sub_141897a40(((struct s_140201750_32 *)(v15))); return;
                    }
                    v15 = NULL;
                    *(ptr_u *)v14 = v7;
                    sub_141897a40(((struct s_140201750_32 *)(v15))); return;
                }
                v16 = v7->f0x110_32;
                v17 = VCALL(v7, 7)(v7);
                VCALL(v7, 8)(v7,   &v10);
                local_a0 = v16;
                local_a8 = v17;
                local_b0 = 51;
                *(uint32_u *)local_b8 = 0xcef5b52f;
                v11 = 4;
                v12 = 1657;
            }
            sub_1402675a0(v10, v11, __noarg, v12, *(uint64_u *)local_b8, local_b0);
            v14 = (void *)local_78;
            v18 = (struct s_141dc8a50_33 *)local_70;
            if (v18 == NULL) goto L_b16;
        } else {
            v19 = v7->f0x110_32;
            v20 = VCALL(v7, 7)(v7);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v7, 8)(v7), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v20, v19);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v18 = (struct s_141dc8a50_33 *)local_70;
            v14 = (void *)local_78;
        }
        if (v18->f0x0_32 != 2) {
            v18->f0x0_32 = 1;
            v18->f0x4_32 = 0xffffffff;
            v21 = atomic_cas32((uint64_t)v18, 1, 2);
            v22 = v21 == 1;
            v23 = v22 ? 1 : (uint64_t)v21;
            if (v21 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v23);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v7, 8)(v7))), 1, 1347, 0x95d970ee);
        sub_141898a30(v7, ((struct s_14007c4d0_32 *)(v7->f0xf0_64)), __noarg);
        v15 = v7;
        v7 = NULL;
        *(ptr_u *)v14 = v7;
        sub_141897a40(((struct s_140201750_32 *)(v15))); return;
    }
    sub_141897a40(0);
    sub_141897a40(0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
    v7 = NULL;
    v14 = (void *)local_78;
    v15 = NULL;
    *(ptr_u *)v14 = v7;
    sub_141897a40(((struct s_140201750_32 *)(v15))); return;
}
