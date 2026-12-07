#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142dcae20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/script/script_1408820a0.h"
#include "americas/src/sub_story/game/peds/peds_140c31aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/streaming/streaming_145a83ea0.h"

int8_t sub_142dcae20(struct s_142dcae20_0 *a1)
{
    uint64_t v1, v12, v18, v20, v22, v23, v27, v29, v31;
    struct s_142dcae20_32 *v2;
    struct s_142dcae20_33 *v3;
    int32_t v4, v6, v7, v8, v9, v16, v17, v21, v24, v25, v26, v28, v30;
    struct s_142dcae20_34 *v5;
    void *v10, *v11;
    struct s_142dcae20_36 *v13;
    uint128_t v14, v15;
    struct s_142dcae20_35 *v19;
    uint8_t v32;
    uint128_t local_118;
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

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_140c31b00(a1) == 0) {
        return 0;
    }
    v2 = (struct s_142dcae20_32 *)a1->f0x40_64;
    if (v2 == NULL) {
        a1->f0x134_32 = 0;
        return 0;
    }
    v3 = (struct s_142dcae20_33 *)sub_1408820a0(v2->f0x7d0_32, v2->f0x7d8_64, 0);
    if (v3 == NULL) {
        a1->f0x134_32 = 0;
        return 0;
    }
    v4 = v3->f0x100_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abb6918;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v8 = ~v7 & v5->f0x30_32;
    if (v8 != 0) {
        return 0;
    }
    v9 = v7 & 0x7fe0000;
    if (v9 != (v4 & 0xfffe0000)) {
        return 0;
    }
    v10 = (void *)v5->f0x0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (void *)(v1 & 0xfffffffffffffff0);
    v12 = v6 * v5->f0x8_32;
    local_a8 = *(uint128_t *)(v11 + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)(v10 + v12 + 112);
    sub_144dc3790(&local_b8, &local_88);
    v14 = local_88;
    v13 = *(ptr_u *)&g_14a9e88d0;
    v15 = local_78;
    v16 = v13->f0x5c_32;
    local_d8 = v14;
    local_c8 = v15;
    if ((uint8_t)sub_142dcb230(&local_c8, &local_d8, v16) != 0) {
        v17 = v13->f0x58_32;
        local_f8 = v14;
        local_e8 = v15;
        v18 = sub_142dcb230(&local_e8, &local_f8, v17);
        if ((v3->f0xe3_8 & 8) == 0) {
            v19 = (struct s_142dcae20_35 *)(uint64_t)v9;
            v20 = v8;
        } else {
            v21 = v3->f0x118_32;
            v22 = (uint64_t)v21 & 0x1ffff;
            if (__builtin_expect(!!(v22 != 0x1ffff), 0)) {
                v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                if (v19 == NULL) {
                    v20 = (uint64_t)g_14abbe7c0;
                    v23 = 0;
                } else {
                    v24 = v19->f0x30_32;
                    v25 = *(uint32_u *)(v19->f0x28_64 + (v22 << 2));
                    v26 = (v25 & v24) ^ v24;
                    v23 = (((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | v26) == 0 ? v19->f0x8_32 * (uint32_t)v22 + v19->f0x0_64 : 0;
                    v20 = v26;
                }
            } else {
                v19 = (struct s_142dcae20_35 *)(uint64_t)v9;
                v20 = v8;
                v23 = 0;
            }
            if (v23 == (uint64_t)v11) {
                v27 = 0;
                goto L_b15;
            }
        }
        VCALL(v3, 4)(v3, &local_98, v19, v20);
        local_118 = local_98;
        local_108 = v15;
        v27 = sub_142dcb230(&local_108, &local_118, v17);
    L_b15:
        if (((uint8_t)v18 | (uint8_t)v27) != 0) {
            a1->f0x134_32 = 0;
            return 0;
        }
    }
    if ((uint8_t)sub_14164f1c0(v11) != 0) {
        a1->f0x134_32 = 0;
        return 0;
    }
    v28 = a1->f0x134_32;
    if (v28 != 0) {
        v29 = v28;
    } else {
        v30 = *(uint32_u *)&g_14abbef40;
        a1->f0x134_32 = v30;
        v29 = v30;
    }
    v31 = sub_144dc06c0(v29);
    v32 = 1;
    if ((uint32_t)v31 < 5001) {
        return 0;
    }
    return v32;
}

int32_t sub_142dcb0c0(uint64_t a1)
{
    void *v1, *v2, *v8, *v16, *v17;
    struct s_142dcb0c0_32 *v3;
    struct s_1403e9490_0 *v4;
    uint32_t v5, v7, v11, v14, v15, v18;
    struct s_142dcb0c0_33 *v6;
    uint64_t v9, v10, v12, v19;
    struct s_142dcb0c0_34 *v13;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_142dcb0c0_32 *)sub_144da10f0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((uint32_t)sub_144e92640((void *)v3 + 288, 451) != -1), 1)) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145a83f40)(v1, 195)   != 0) {
        return 0;
    }
    v4 = (struct s_1403e9490_0 *)sub_144f3ea40(v3->f0x650_64, 207);
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1403e9490(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1, __noarg) == 0) {
        return 0;
    }
    v6 = (struct s_142dcb0c0_33 *)sub_144fc0920(*(uint32_u *)v2);
    if (v6 == NULL) {
        return v5;
    }
    v7 = v6->f0x24_32;
    if (v7 == 0) {
        return 0;
    }
    v8 = (void *)v6->f0x28_64;
    v9 = (uint64_t)v7 << 5;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(v8 + v10 + 16);
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_b11;
        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v13 == NULL) goto continue_b11;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_b11;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_b11;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_b11;
        v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
        if (*(uint8_t *)(v17 + 48) != 4) goto continue_b11;
        if ((uint8_t)sub_140661910(*(uint64_u *)(v17 + 32)) == 0) goto continue_b11;
        v18 = *(uint32_u *)(v17 + 156);
        if ((uint8_t)sub_144dd11b0(v18) == 0) {
            return 0;
        }
        v19 = sub_144de6230(v18);
        v5 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
        if (v19 != (uint64_t)v1) {
            return 0;
        }
        return v5;
    continue_b11:
        v10 = v10 + 32;
    } while (v9 != v10);
    return 0;
}

int8_t sub_142dcb230(void *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4;

    v1 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = (uint128_t)as_u32(a3 * a3);
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}
