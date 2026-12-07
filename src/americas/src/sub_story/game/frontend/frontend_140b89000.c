#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"
#include "americas/src/sub_story/game/script/script_1408907d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142121410.h"
#include "americas/src/sub_story/game/vfx/vfx_14486ebc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_144ed2900.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e9330.h"

void sub_140b89000(uint32_t a1, struct s_140b89000_1 *a2, void *a3)
{
    uint32_t v1;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = *(uint32_u *)a3;
    *(uint32_u *)a3 = v1 + 1;
    sub_140b89030(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)(v1 % a2->f0x4_32) << 3)), a1); return;
}

void sub_140b89030(struct s_140b89030_0 *a1, uint32_t a2)
{
    struct s_140b89030_32 *v1, *v17;
    uint32_t v2, v3, v7, v15, v18, v19, v24, v25, v29, v31, v32, v33;
    uint64_t v4, v6, v16, v21, v26;
    void *v5, *v23, *v27;
    struct s_1450c75c0_1 *v8;
    uint128_t v9, v12, v13, v14, v22, v28;
    struct s_140b89030_34 *v10;
    uint16_t v11;
    uint8_t v20, v30;
    uint8_t local_112;
    uint8_t local_111[5];
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_140b89030_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    if ((a1->f0x104_8 & 0x10) == 0) {
        return;
    }
    v3 = (int16_t)a1->f0xfa_16;
    if (v2 <= v3) {
        a1->f0xfa_16 = v3 % v2;
    }
    local_10c = 0;
    *(uint8_t *)local_111 = 0;
    local_108 = 0;
    local_f8 = 0;
    v4 = sub_14486ebc0();
    v5 = *(ptr_u *)&g_14ab56e38;
    local_112 = v4;
    *(uint32_u *)&local_111[1] = a2;
    if (v5 == NULL) {
        sub_142121410(a1, &local_f8, &local_108, local_111);
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_111;
    } else if ((uint8_t)sub_140890a40(*(uint64_u *)(sub_145073c10() + 2320)) == 0) {
        sub_142121410(a1, &local_f8, &local_108, local_111);
        v6 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)local_111;
    } else {
        local_88 = *(uint128_t *)(v5 + 112);
        sub_144dc3790(&local_88, &local_68);
        local_98 = local_68;
        sub_144f3ce30(&local_108, &local_98);
        local_78 = local_108;
        v7 = a1->f0x64_32;
        v8 = (struct s_1450c75c0_1 *)a1->f0x68_64;
        local_a8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1450c75c0(v7, v8, &local_f8, &local_78, &local_a8, 0);
        v6 = 0;
    }
    v9 = v_fsub32x4(local_108, local_f8);
    v10 = (struct s_140b89030_34 *)sub_1450c39a0(v6);
    if (v10 == NULL) {
        return;
    }
    v11 = v10->f0x24cc8_16;
    v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = (uint32_t)sub_144ed2900(&g_149e72860);
    v16 = sub_144ed2900(&g_14ab73a30);
    v17 = (struct s_140b89030_32 *)a1->f0x8_64;
    v18 = *(uint32_u *)&local_111[1];
    v19 = (uint32_t)v16 + v15;
    v20 = local_112;
    if (v17->f0x24_32 != 0) {
        v21 = 0;
        do {
            v22 = local_108;
            v23 = (void *)((uint64_t)*(uint16_u *)(v17->f0x28_64 + (v21 << 1)) * 360 + v17->f0x18_64);
            local_b8 = v14;
            local_c8 = v22;
            sub_144e659e0(v23, v18, v11, v20, &local_c8, &local_b8, v19, &local_10c);
            v17 = (struct s_140b89030_32 *)a1->f0x8_64;
            v21 = v21 + 1;
        } while (v21 < v17->f0x24_32);
    }
    v24 = v2 - 1;
    v25 = a1->f0xfa_16;
    v26 = 0;
    for (;;) {
        v27 = (void *)((uint64_t)(uint32_t)(int16_t)v25 * 360 + *(uint64_u *)(a1->f0x8_64 + 24));
        if ((uint8_t)sub_1450e9780(v27) == 0) {
            v28 = local_108;
            v29 = *(uint32_u *)&local_111[1];
            v30 = local_112;
            local_d8 = v14;
            local_e8 = v28;
            sub_144e659e0(v27, v29, v11, v30, &local_e8, &local_d8, v19, &local_10c);
            v25 = a1->f0xfa_16;
        }
        if ((a1->f0x104_8 & 4) != 0) {
            v31 = v25 + 1;
            v25 = v2 <= (uint32_t)(int16_t)v31 ? 0 : v31;
        } else {
            v32 = v25 - 1;
            v25 = (int16_t)v32 < 0 ? v24 : v32;
        }
        v33 = v26 + 1;
        a1->f0xfa_16 = v25;
        if (v33 >= v2 || (uint32_t)v26 >= 24) {
            break;
        } else {
            v26 = v33;
        }
    }
    return;
}
