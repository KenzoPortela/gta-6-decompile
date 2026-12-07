#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060c420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/control/control_14060c7a0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

int8_t sub_14060c420(struct s_14060c420_0 *a1, struct s_14060c420_1 *a2)
{
    struct s_14060c420_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v10, v12, v13, v15, v19, v20, v22;
    void *v6;
    struct s_14060c890_1 *v7;
    struct s_14060ded0_2 *v9;
    struct s_144ffa120_0 *v11;
    uint32_t v14, v17, v18, v21, v24, v25;
    struct s_14060c420_34 *v16;
    struct s_14060c420_33 *v23;
    uint64_t local_c8;
    uint8_t local_c0;
    uint8_t local_b8;
    uint8_t local_9b;
    uint8_t local_9a;
    uint8_t local_99;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14060c420_32 *)sub_14506d5a0(a2->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 0;
    }
    if ((a1->f0x28_8 & 0x10) != 0) {
        return 1;
    }
    local_9b = 0;
    local_99 = 0;
    local_9a = 0;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 136))(a1, a2, &local_9b, &local_99, &local_9a, 1, 1, 1)   == 0) {
        return 0;
    }
    v2 = VCALL(a1, 42)(a1, a2);
    v3 = VCALL(a1, 43)(a1, a2);
    v1 = (struct s_14060c420_32 *)VCALL(a1, 132)(a1, a2);
    if ((uint8_t)(uint64_t)v1 == 0) {
        v1 = (struct s_14060c420_32 *)VCALL(a1, 133)(a1, a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v4 = sub_14060c7a0(a1->f0x10_32);
            v5 = VCALL(a1, 134)(a1);
            v6 = (void *)a1 + 192;
            local_48 = *(uint128_t *)v6;
            local_58 = *(uint128_t *)v6;
            v7 = (struct s_14060c890_1 *)VCALL(a1, 61)(a1);
            local_b8 = v4;
            local_c0 = v5;
            local_c8 = (uint64_t)&local_48;
            v8 = (uint64_t)&local_58;
            v9 = NULL;
            goto L_b6;
        }
    }
    if ((uint8_t)v3 != 0) {
        if (local_9b == 1) {
            v10 = VCALL(a1, 57)(a1);
            if (v10 != 0) {
                v11 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
                if (v11 != NULL) {
                    v1 = (struct s_14060c420_32 *)sub_144ffa120(v11, v10);
                    if (v1 != NULL && (v1->f0x215_8 & 2) != 0) {
                        if ((int32_t)v1->f0x208_32 < 2) {
                            return 1;
                        }
                    }
                }
            }
        }
        v12 = sub_14060c7a0(a1->f0x10_32);
        v13 = VCALL(a1, 134)(a1);
        VCALL(a1, 73)(a1, local_68);
        v9 = (struct s_14060ded0_2 *)VCALL(a1, 61)(a1);
        local_88 = *(uint128_t *)((void *)a1 + 192);
        v14 = a1->f0xf0_32;
        v15 = (uint64_t)v14 & 0x1ffff;
        if (v15 == 0x1ffff) {
            v7 = NULL;
        } else {
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v16 == NULL) {
                v7 = NULL;
            } else {
                v17 = v16->f0x30_32;
                v18 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
                v7 = (struct s_14060c890_1 *)((((v14 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v16->f0x8_32 * (uint32_t)v15 + v16->f0x0_64 : 0);
            }
        }
        local_b8 = v12;
        local_c0 = v13;
        local_c8 = (uint64_t)local_68;
        v8 = (uint64_t)&local_88;
    } else {
        if ((uint8_t)v2 != 0) {
            return 1;
        }
        v19 = sub_14060c7a0(a1->f0x10_32);
        v20 = VCALL(a1, 134)(a1);
        VCALL(a1, 73)(a1, local_78);
        v9 = (struct s_14060ded0_2 *)VCALL(a1, 61)(a1);
        local_98 = *(uint128_t *)((void *)a1 + 192);
        v21 = a1->f0xf0_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v7 = NULL;
        } else {
            v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
            if (v23 == NULL) {
                v7 = NULL;
            } else {
                v24 = v23->f0x30_32;
                v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                v7 = (struct s_14060c890_1 *)((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0);
            }
        }
        local_b8 = v19;
        local_c0 = v20;
        local_c8 = (uint64_t)local_78;
        v8 = (uint64_t)&local_98;
    }
L_b6:
    v1 = (struct s_14060c420_32 *)sub_14060c7d0(a2, v7, v8, v9, local_c8, local_c0, local_b8);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 0;
    }
    return 1;
}
