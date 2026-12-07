#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411a0980.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1403e37c0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/network/network_141f67b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_14548f2d0.h"
#include "americas/src/sub_story/game/network/network_145492b70.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

uint64_t class_14618c2a0::vf19(struct s_140d3b950_1 *a2, void *a3)
{
    void *v1;
    bool v2;
    uint32_t v3, v13, v16, v17, v21, v22;
    uint64_t v4, v5, v6, v8, v9, v10, v12, v14, v15, v18, v19, v20, v23;
    uint16_t v7;
    struct s_1411a0980_32 *v11, *v24;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_40[8];

    v1 = ((char *)((void *)this)) + 120;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a3 != NULL;
    if (v2) {
        *(uint8_t *)a3 = 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 4))(a2)   == 0) {
        v3 = a2->f0x8_16;
        local_50 = 2;
        local_58 = 0xeb0d3909;
        v4 = (uint64_t)&g_146ddf668;
        v5 = 1;
        v6 = 451;
        local_48 = v3;
        sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 6))(a2)   != 0) {
            v7 = a2->f0x8_16;
            if (a2->f0x18_64 == 0) {
                local_48 = v7;
                local_50 = 2;
                local_58 = 0xbd28ebcd;
                v8 = (uint64_t)&g_146ddf668;
                v9 = 1;
                v10 = 455;
                sub_1402675a0(v8, v9, __noarg, v10, local_58, local_50);
                v11 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (uint64_t)v11;
            }
            if (sub_145492b70(this, v7, ((char *)((void *)a2)) + 24) == 0) goto L_b5;
            v12 = sub_141f67b00(((struct s_1404372d0_0 *)(((char *)((void *)a2)) + 24)));
            v13 = a2->f0x8_16;
            *(uint64_u *)local_40 = v12;
            local_50 = 130;
            local_58 = 0x3d9dee6a;
            local_48 = v13;
            v14 = 1;
            v15 = 456;
        } else {
            v16 = a2->f0x10_32;
            if (v16 == ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 2))(a2)) {
                v17 = a2->f0x8_16;
                local_50 = 2;
                local_58 = 0x5b20f4a0;
                v18 = (uint64_t)&g_146ddf668;
                v19 = 1;
                v20 = 463;
                local_48 = v17;
                sub_1402675a0(v18, v19, __noarg, v20, local_58, local_50);
                v11 = NULL;
                sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
                return (uint64_t)v11;
            }
            if (sub_14548f2d0(this, a2->f0x8_16, a2->f0x10_32) == 0) goto L_b5;
            v21 = a2->f0x10_32;
            v22 = a2->f0x8_16;
            local_50 = 34;
            local_58 = 0x695a2bcf;
            local_48 = v22;
            *(uint32_u *)local_40 = v21;
            v14 = 1;
            v15 = 464;
        }
        v23 = (uint64_t)&g_146ddf668;
        sub_1402675a0(v23, v14, __noarg, v15, local_58, local_50);
    }
    v11 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v11;
L_b5:
    v11 = (struct s_1411a0980_32 *)VCALL(a2, 3)(a2);
    if (v11 == NULL) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 474, 0x10acde3a);
        v11 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
        return (uint64_t)v11;
    }
    VCALL(a2, 6)(a2);
    v11->f0xc_32 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf31)(this);
    v24 = (struct s_1411a0980_32 *)this->f0x38_64;
    if (v24 == NULL) {
        this->f0x38_64 = (uint64_t)v11;
        this->f0x30_64 = (uint64_t)v11;
    } else {
        v24->f0x28_64 = (uint64_t)v11;
        v11->f0x30_64 = this->f0x38_64;
        this->f0x38_64 = (uint64_t)v11;
        if (this->f0x30_64 == 0) {
            this->f0x30_64 = (uint64_t)v11;
        }
    }
    this->f0x40_64 = this->f0x40_64 + 1;
    if (v2) {
        *(uint8_t *)a3 = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return (uint64_t)v11;
}
