#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141453290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/peds/peds_1409b2780.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140c471f0.h"
#include "americas/src/sub_story/game/camera/camera_140e9fca0.h"
#include "americas/src/sub_story/game/camera/camera_140ea1a70.h"
#include "americas/src/sub_story/game/audio/audio_1411dbd50.h"
#include "americas/src/sub_story/game/renderer/renderer_142027e70.h"
#include "americas/src/sub_story/game/renderer/renderer_142027f80.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"

void sub_141453290(struct s_141453290_0 *a1, struct s_141453290_1 *a2, uint8_t a3, struct s_141453290_3 *a4)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_141453290_32 *v2;
    void *v5, *v6, *v9;
    uint64_t v10, v12, v13, v14, v21;
    uint8_t v11, v20, v25;
    struct s_141453290_34 *v15;
    struct s_1409b2780_3 *v16;
    struct s_141453290_33 *v17, *v22;
    v256_t v18, v19, v23, v24;
    uint8_t local_1c1;
    uint32_t local_1c0;
    uint8_t local_1bc[20];
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[96];
    uint8_t local_128[83];
    uint8_t local_c0[88];

    *(uint32_u *)local_1bc = 0;
    local_1c0 = 0;
    sub_140bc7d80(a1->f0x30_32, a2, a4, a3, local_1bc, &local_1c0);
    v1 = a1->f0x30_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a2 + 8;
    v7 = local_1c0;
    v8 = *(uint32_u *)local_1bc;
    v9 = v5 + v3 * v2->f0x8_32;
    local_198 = *(uint128_u *)v6;
    sub_140e9fca0(local_128, v9, a4->f0x20_64, &local_198, v8, v7, a2);
    *(ptr_u *)&local_1bc[12] = v6;
    local_1c1 = 0;
    *(uint8_t *)&local_128[80] = a2->f0x119_8;
    *(ptr_u *)&local_128[64] = &local_1c1;
    v10 = a2->f0x148_64;
    *(uint64_u *)&local_128[72] = v10;
    v11 = a2->f0x11a_8;
    *(uint8_t *)&local_128[81] = v11;
    if (v11 != 1) {
        *(uint64_u *)&local_1bc[4] = 0;
    } else {
        v12 = sub_140bc7ef0(a4->f0x20_64, v9, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        v10 = *(uint64_u *)&local_128[72];
        *(uint64_u *)&local_1bc[4] = v12;
    }
    v13 = a1->f0x98_64;
    v14 = a4->f0x20_64;
    sub_142027f80(a2, local_188);
    sub_142027e70(a2, local_c0);
    v15 = *(ptr_u *)&local_1bc[12];
    v16 = *(ptr_u *)&local_1bc[4];
    local_1a8 = *(uint128_u *)v15;
    *(uint8_t *)&local_128[82] = (uint8_t)sub_1409b2780(&local_1a8, local_c0, local_188, v16, v9, v14, v10, v13);
    if ((uint8_t)sub_140ea1a70(local_128, __noarg, __noarg, __noarg) == 0) {
        return;
    }
    if ((v15->f0x2_8 & 1) != 0) {
        v17 = (struct s_141453290_33 *)a4->f0x20_64;
        if (v17->f0x30_8 == 2) {
            v18 = *(v256_u *)a4;
            v19 = *(v256_u *)&a4->f0x20_64;
            v20 = local_1c1;
            *(v256_u *)&local_188[64] = *(v256_u *)((void *)a4 + 64);
            *(v256_u *)&local_188[32] = v19;
            *(v256_u *)local_188 = v18;
            v21 = sub_143511730(a1, a2, local_188, v17, v8, v7, v20);
            goto L_b14;
        }
    }
    if ((a2->f0xf_8 & 0x20) != 0) {
        v22 = (struct s_141453290_33 *)a4->f0x20_64;
        if (v22->f0x30_8 != 4) goto L_b15;
        v23 = *(v256_u *)a4;
        v24 = *(v256_u *)&a4->f0x20_64;
        v25 = local_1c1;
        *(v256_u *)&local_188[64] = *(v256_u *)((void *)a4 + 64);
        *(v256_u *)&local_188[32] = v24;
        *(v256_u *)local_188 = v23;
        v21 = sub_1411dbd50(a1, a2, local_188, v22->f0x9c_32, v8, v7, v25);
    L_b14:
        if ((uint8_t)v21 != 0) {
            return;
        }
    }
L_b15:
    sub_140c471f0(a1, a2, a4, v8, v7, local_1c1);
    return;
}
