#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_140c753c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141290630.h"
#include "americas/src/sub_story/game/network/network_1414e71b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f50.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/renderer/renderer_141c294f0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/streaming/streaming_144e9b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

void sub_141517f60(struct s_141517f60_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v4, v8, v10;
    uint32_t v2, v6, v7;
    void *v3, *v9;
    struct class_1461af5e0 *v5;
    struct s_141517f60_33 *v11, *v13, *v14;
    struct s_141517f60_34 *v12;
    struct s_141517f60_32 *v15, *v16;
    uint64_t local_60;
    uint32_t local_54;
    uint8_t local_50[32];

    if (a1->f0x82b10_8 != 1) {
        return;
    }
    v1 = sub_144de8620();
    if (v1 == a1->f0x8_64) {
        sub_141b1a5a0(a1, ((uint64_t)(a2)), *(uint32_u *)a3, a4); return;
    }
    sub_141517f50(&local_54);
    v2 = *(uint32_u *)a3;
    if (v2 != local_54) {
        v3 = ((char *)((void *)a1)) + 6728;
        sub_140c75480(((struct s_140c75480_0 *)(v3)));
        if (a1->f0x63d0_8 == 1) {
            v4 = ((uint64_t)(sub_1414e7960(((struct s_140c75480_0 *)(v3)), 24)));
            if (v4 != 0) {
                v5 = ((struct class_1461af5e0 *)(*(ptr_u *)v4));
                if (v5 != NULL) {
                    v5->vt = ((struct class_1461af5e0_vtbl *)((void *)&g_1461af5e0));
                    v5->f0x8_64 = (uint64_t)a2;
                    v5->f0x10_32 = v2;
                    v5->f0x14_32 = a4;
                }
            }
        }
        sub_144e9b630(((struct s_140c75480_0 *)(v3))); return;
    }
    local_60 = 0;
    v6 = (uint32_t)sub_141c294f0(((uint64_t)(a2)), &local_60);
    if (v6 == 0) {
        return;
    }
    v7 = *(uint32_u *)a3;
    v8 = local_60;
    *(uint32_u *)&local_50[8] = v6;
    *(uint32_u *)&local_50[16] = v7;
    *(uint32_u *)&local_50[20] = a4;
    v9 = ((char *)((void *)a1)) + 6728;
    *(ptr_u *)local_50 = (void *)&g_1461af590;
    *(uint64_u *)&local_50[24] = v8;
    sub_140c75480(((struct s_140c75480_0 *)(v9)));
    if (a1->f0x63d0_8 == 1) {
        v10 = a1->f0x63c8_64;
        if (v10 < 32) {
            v11 = (struct s_141517f60_33 *)a1->f0x63a8_64;
            if ((void *)&a1->f0x63a8_64 == v11) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 32);
                v12 = NULL;
            } else {
                v13 = (struct s_141517f60_33 *)v11->f0x0_64;
                v14 = (struct s_141517f60_33 *)v11->f0x8_64;
                v13->f0x8_64 = (uint64_t)v14;
                v14->f0x0_64 = (uint64_t)v13;
                v11->f0x8_64 = (uint64_t)v11;
                v11->f0x0_64 = (uint64_t)a1 + 0x63b8;
                v11->f0x8_64 = a1->f0x63c0_64;
                a1->f0x63c0_64 = (uint64_t)v11;
                *(ptr_u *)v11->f0x8_64 = v11;
                v12 = ((struct s_141517f60_34 *)(((char *)((void *)v11)) + 16));
                a1->f0x63c8_64 = v10 + 1;
                memset(v12, 0, 504);
            }
            v12->f0x1e0_64 = (uint64_t)v12;
            v15 = ((struct s_141290700_32 *)(((char *)((void *)v12)) + 480));
        } else {
            v15 = (struct s_141517f60_32 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x1a60_64)), 56, 16);
            if (v15 == NULL) goto L_b22;
            *(uint128_u *)&v15->f0x8_64 = 0;
            v15->f0x0_64 = (uint64_t)v15 + 24;
        }
        v16 = (struct s_141517f60_32 *)a1->f0x1a70_64;
        if (v16 == NULL) {
            a1->f0x1a70_64 = (uint64_t)v15;
            a1->f0x1a68_64 = (uint64_t)v15;
        } else {
            v16->f0x8_64 = (uint64_t)v15;
            v15->f0x10_64 = a1->f0x1a70_64;
            a1->f0x1a70_64 = (uint64_t)v15;
            if (a1->f0x1a68_64 == 0) {
                a1->f0x1a68_64 = (uint64_t)v15;
            }
        }
        a1->f0x1a78_64 = a1->f0x1a78_64 + 1;
        ((struct class_1461af590 *)((struct class_1461af590 *)local_50))->vf8(((struct s_1414e7900_1 *)(v15->f0x0_64)));
    }
L_b22:
    sub_144e9b630(((struct s_140c75480_0 *)(v9)));
    *(ptr_u *)local_50 = (void *)&g_1461af4f0;
    sub_141290ab0(((struct class_1461af590 *)(local_50)));
    return;
}
