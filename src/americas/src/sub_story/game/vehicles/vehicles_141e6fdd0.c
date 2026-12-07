#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e6fdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140ef48d0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"

int32_t sub_141e6fdd0(struct s_141e6fdd0_0 *a1, struct s_141e6fdd0_1 *a2)
{
    uint64_t v1, v8, v20;
    uint128_t v2, v3, v4;
    struct s_141e6fdd0_1 *v5, *v6, *v12;
    uint8_t v7, v9, v13;
    struct s_141e6fdd0_32 *v10;
    uint32_t v11, v15, v16, v17, v19;
    struct s_141e6fdd0_33 *v14;
    void *v18;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[228];
    uint8_t local_d8[100];

    v1 = sub_144dd7510(a1->f0x9c_32);
    local_208 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_208, &local_228);
    local_218 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_218, &local_238);
    if (v1 != 0) {
        return 0;
    }
    v2 = v_fsub32x4(local_238, local_228);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 625.0f) {
        return 0;
    }
    v5 = (struct s_141e6fdd0_1 *)sub_140ef4af0(a1, 25.0f, 0);
    if (v5 == NULL) {
        sub_1407d1e30(local_1f8);
        v6 = a2;
        v7 = 0;
    } else {
        v8 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0);
        sub_1407d1e30(local_1f8);
        v6 = (uint8_t)v8 != 0 ? v5 : a2;
        v7 = v8;
    }
    *(uint32_u *)&local_1f8[140] = 1;
    v9 = v6->f0x30_8;
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
    v11 = (uint32_t)(((uint64_t)v6 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    if (((v5 != NULL) | v7) == 0) {
        *(uint32_u *)&local_1f8[60] = 0x1ffff;
        *(uint8_t *)&local_1f8[25] = 1;
        *(uint32_u *)&local_d8[96] = 10;
        *(uint8_t *)&local_1f8[132] = *(uint8_t *)&local_1f8[132] | 1;
    } else {
        v12 = v7 != 0 ? a2 : v5;
        v13 = v12->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        *(uint8_t *)&local_1f8[132] = *(uint8_t *)&local_1f8[132] | 1;
        *(uint32_u *)&local_1f8[60] = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((v16 << 5) & 0xffc00000);
        *(uint8_t *)&local_1f8[25] = 1;
        *(uint32_u *)&local_d8[96] = 10;
        if (v7 != 0) {
            v17 = 0xef114f10;
            goto L_b12;
        }
    }
    v18 = (void *)sub_1402eb370(a2, 0);
    if (v18 == NULL) {
        v17 = 0x30f27d71;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 17))(v18)   != 0) {
        v17 = 0xeee7a341;
    } else {
        v17 = 0x30f27d71;
    }
L_b12:
    *(uint32_u *)&local_d8[16] = v17;
    v19 = (uint32_t)sub_140fbd330(a1, local_1f8);
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v20 = *(uint64_u *)&local_1f8[216];
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
    }
    return v19;
}
