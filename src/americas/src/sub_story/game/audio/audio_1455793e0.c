#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455793e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/audio/audio_144e66b30.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"

void sub_1455793e0(struct s_1455793e0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v3, v5, v8, v12, v13;
    uint64_t v2;
    struct s_1455793e0_34 *v4;
    void *v6, *v10, *v14;
    uint128_t v7, v15, v16, v17, v18, v19;
    struct s_1455793e0_32 *v9;
    struct s_1455793e0_33 *v11;

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)((void *)a1 + (v2 << 2) + 40);
            if ((v3 & 0x3f8000) != 0x38000) goto continue_145579410;
            v4 = *(ptr_u *)&g_14ab7f6c8;
            v5 = v3 & 0x7fff;
            if ((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) != 0) break;
            v6 = (void *)v4->f0x0_64;
            if (v6 == NULL) break;
            *(uint128_t *)a2 = *(uint128_t *)(v6 + v5 * v4->f0x8_32);
            return;
        continue_145579410:
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    if ((uint8_t)sub_144e66bb0(a1->f0x4c_16) == 0) {
        v7 = u128(0x4040000040200000, 0x40b0000040400000);
        *(uint128_t *)a2 = v7;
        return;
    }
    v8 = (uint32_t)sub_140091080(a1);
    if (v8 == 1023) {
        v7 = u128(0x4040000040200000, 0x40b0000040400000);
        *(uint128_t *)a2 = v7;
        return;
    }
    v9 = *(ptr_u *)&g_14a9ec8e0;
    v10 = (void *)v9->f0x90_64;
    v11 = *(ptr_u *)(v10 + ((uint64_t)v8 << 3));
    if (v11 == NULL) {
        v7 = u128(0x4040000040200000, 0x40b0000040400000);
        *(uint128_t *)a2 = v7;
        return;
    }
    *(uint128_t *)a2 = *(uint128_t *)((void *)v11 + 128);
    if (a3 == 0) {
        return;
    }
    v12 = v11->f0x5c_32;
    if (v12 == 0 || v12 == 0xa7548a2) {
        return;
    }
    v13 = (uint32_t)sub_1452afef0(v9, 2, v12);
    if (v13 == -1) {
        return;
    }
    v14 = *(ptr_u *)(v10 + ((uint64_t)v13 << 3));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint128_t *)(v14 + 128);
    v16 = *(uint128_t *)a2;
    v17 = v_fcmp_olt32x4(v16, v15);
    v18 = v_shuffle32x4(v16, v_fadd32x4(v16, v15), 0, 5, 2, 3);
    v19 = v_shuffle32x4(v18, v_select32x4(v17, v15, v18), 4, 1, 2, 3);
    *(uint128_t *)a2 = v19;
    if (((uint8_t)(v17 >> 64) & 1) == 0) {
        return;
    }
    v7 = v_shuffle32x4(v19, v15, 0, 1, 6, 3);
    *(uint128_t *)a2 = v7;
    return;
}
