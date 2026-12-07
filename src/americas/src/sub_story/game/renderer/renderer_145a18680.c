#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18680.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

int32_t sub_145a18680(struct s_145a18680_0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x63_8;
    if ((v1 & 4) != 0) {
        v2 = (rax & 0xffffffffffffff00) | ((v1 & 8) >> 3);
    } else {
        v2 = sub_145a186c0(a1->f0x8_64);
        a1->f0x63_8 = ((uint8_t)v2 << 3) | (a1->f0x63_8 & 0xf3) | 4;
    }
    return v2;
}

int32_t sub_145a186c0(uint64_t a1)
{
    struct s_1407e7cc0_0 *v1;
    void *v2, *v6;
    uint128_t v3, v10, v14;
    uint64_t v4, v5;
    struct s_145a186c0_32 *v7;
    struct s_145a186c0_33 *v8;
    struct s_1407e7cc0_0 *v9;
    struct s_145a186c0_34 *v11;
    struct s_145a186c0_35 *v12;
    struct s_1407e7cc0_0 *v13;
    uint8_t local_d0[8];
    uint128_t local_c8;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14ab72e08;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    local_ac = 16;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 66))(v2);
    local_58 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    local_78 = *(uint128_t *)(v2 + 112);
    sub_144dc3790(&local_78, local_68);
    v4 = sub_1407e7cc0(v1, local_68, &local_58, local_d0, 1, &local_ac, &local_ac, 0);
    v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((int32_t)v4 > 0) {
        return v5;
    }
    if ((uint8_t)(*(uint8_t *)(v2 + 250) - 12) >= 3) {
        return 0;
    }
    v6 = v2 + 156;
    v7 = (struct s_145a186c0_32 *)sub_144e2a320(*(uint32_u *)v6);
    if (v7 == NULL) {
        return 0;
    }
    for (;;) {
        v8 = (struct s_145a186c0_33 *)v7->f0x20_64;
        if (v8 == NULL) break;
        v7 = (struct s_145a186c0_32 *)sub_144e2a320(v8->f0x9c_32);
        v9 = *(ptr_u *)&g_14ab72e08;
        v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v8, 66))(v8);
        local_c8 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        local_98 = *(uint128_t *)((void *)v8 + 112);
        sub_144dc3790(&local_98, local_88);
        if ((int32_t)sub_1407e7cc0(v9, local_88, &local_c8, local_d0, 1, &local_ac, &local_ac, 0) >= 1) {
            return v5;
        }
    }
    v11 = (struct s_145a186c0_34 *)sub_144e2a320(*(uint32_u *)v6);
    if (v11 == NULL) {
        return 0;
    }
    do {
        v12 = (struct s_145a186c0_35 *)v11->f0x28_64;
        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v12 != NULL);
        if (v12 == NULL) {
            return v5;
        }
        v11 = (struct s_145a186c0_34 *)sub_144e2a320(v12->f0x9c_32);
        v13 = *(ptr_u *)&g_14ab72e08;
        v14 = ((uint32_t (*)(FD_ANYARGS))VCALL(v12, 66))(v12);
        local_c8 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        local_a8 = *(uint128_t *)((void *)v12 + 112);
        sub_144dc3790(&local_a8, local_88);
    } while ((int32_t)sub_1407e7cc0(v13, local_88, &local_c8, local_d0, 1, &local_ac, &local_ac, 0) < 1);
    return v5;
}
