#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dcbe90.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_143dcbe90(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_143dcbe90_32 *v1;
    struct class_14654dae0 *v2, *v3;
    uint32_t v4, v8, v9, v14, v15, v16, v17, v18, v20, v22, v24;
    uint64_t v5, v6, v7, v10, v11, v12, v13;
    bool v19, v21, v23;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct s_143dcbe90_32 *)a8;
    v2 = (struct class_14654dae0 *)sub_141898770(0, 1384);
    if (v2 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v3 = NULL;
        v2 = NULL;
    } else {
        ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v2))->ctor();
        v2->vt = ((struct class_14654dae0_vtbl *)((void *)&g_14655d9a0));
        ((struct class_14655d9a0 *)(v2))->sub_141897e30(128);
        v2->vt = ((struct class_14654dae0_vtbl *)((void *)&g_14654dae0));
        *(uint128_u *)(((char *)((void *)v2)) + 288) = 0;
        v2->f0x130_32 = 0xffffffff;
        v2->f0x538_64 = 0;
        v2->f0x540_32 = 0;
        *(uint128_u *)&v2->f0x550_64 = 0;
        v2->f0x55e_64 = 0;
        sub_141897a90(((struct class_1465b5bc0 *)(v2)));
        sub_141897a80(((struct s_140201750_32 *)(v2)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (v1 == NULL || v1->f0x0_32 != 1) {
            v4 = a7;
            v5 = a6;
            v6 = a5;
            local_48 = (uint64_t)a2;
            v2->f0x130_32 = a1;
            v2->f0x12c_32 = 0x18010001;
            sub_144dac8f0(((char *)((void *)v2)) + 308, &local_48, 1024);
            v2->f0x538_64 = a3;
            v2->f0x540_32 = 64;
            v2->f0x548_64 = (uint64_t)a4;
            v2->f0x550_64 = v6;
            v2->f0x558_64 = v5;
            v2->f0x560_32 = v4;
            if (v5 == 0) {
                if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf16)(v2)   != 0) {
                    v1 = (struct s_143dcbe90_32 *)a8;
                    goto L_b8;
                }
            } else {
                v2->f0x564_8 = 1;
            }
            v7 = v2->vt->vf17(v2);
            v1 = (struct s_143dcbe90_32 *)a8;
            if ((uint8_t)v7 == 0) {
                v8 = v2->f0x110_32;
                v9 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf7)(v2);
                v2->vt->vf8(v2,   &v10);
                local_50 = v8;
                local_58 = v9;
                local_60 = 51;
                local_68 = 0xc61dc9c3;
                v11 = 4;
                v12 = 1656;
                goto L_b15;
            }
        L_b8:
            if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v2)), v1) != 0) {
                local_48 = 0;
                sub_141897a40(0);
                local_48 = (uint64_t)v2;
                sub_141897a80(((struct s_140201750_32 *)(v2)));
                v13 = sub_141897aa0(&local_48, 0);
                sub_141897a40(((struct s_140201750_32 *)(v2)));
                if ((uint8_t)v13 == 0) {
                    sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
                    v3 = NULL;
                    goto L_b22;
                }
                v3 = v2;
                v2 = NULL;
                goto L_b22;
            }
            v14 = v2->f0x110_32;
            v15 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf7)(v2);
            v2->vt->vf8(v2,   &v10);
            local_50 = v14;
            local_58 = v15;
            local_60 = 51;
            local_68 = 0xcef5b52f;
            v11 = 4;
            v12 = 1657;
        L_b15:
            sub_1402675a0(v10, v11, __noarg, v12, local_68, local_60);
            if (v1 == NULL) goto L_b20;
        } else {
            v16 = v2->f0x110_32;
            v17 = ((uint32_t (*)(FD_ANYARGS))v2->vt->vf7)(v2);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v2->vt->vf8(v2), 4, __noarg, 1653, 0xb4896040, 51, v17, v16);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
        }
        if (v1->f0x0_32 != 2) {
            v1->f0x0_32 = 1;
            v1->f0x4_32 = 0xffffffff;
            v18 = atomic_cas32((uint64_t)v1, 1, 2);
            v19 = v18 == 1;
            v20 = v19 ? 1 : (uint64_t)v18;
            if (v18 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v20);
            }
        }
    L_b20:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v2->vt->vf8(v2))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v2)), ((struct s_14007c4d0_32 *)(v2->f0xf0_64)), __noarg);
        v3 = NULL;
    }
L_b22:
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    v21 = v3 != NULL;
    sub_141897a40(((struct s_140201750_32 *)(v3)));
    if (((v1 == NULL) | v21) == 0) {
        v1->f0x0_32 = 1;
        v1->f0x4_32 = 0xffffffff;
        v22 = atomic_cas32((uint64_t)v1, 1, 2);
        v23 = v22 == 1;
        v24 = v23 ? 1 : (uint64_t)v22;
        if (v22 != 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v24);
        }
    }
    return v21;
}

struct class_14654dae0 *class_14654dae0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654dae0_vtbl *)((void *)&g_14654dae0));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
