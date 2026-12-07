#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_141123210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_144f4f520.h"
#include "americas/src/sub_story/game/peds/peds_14523b630.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"

void sub_141122990(struct s_141122990_0 *a1, struct s_141122990_1 *a2, uint8_t a3)
{
    struct s_141122990_32 *v1;
    struct s_141122990_33 *v2;
    uint32_t v3, v5, v13, v15;
    uint64_t v4, v7, v8, v9, v10, v17, v18, v24, v27;
    bool v6;
    uint8_t v11, v28, v35;
    struct s_141122990_34 *v12;
    void *v14, *v20, *v21, *v31, *v32, *v36;
    int32_t v16, v22, v29;
    struct s_141122990_35 *v19;
    struct s_141122990_36 *v23;
    uint16_t v25;
    int64_t v26;
    struct s_141122f00_0 *v30;
    uint128_t v33;
    v256_t v34;
    struct s_141122990_37 *v37;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[64];

    if ((void *)a1 == a2) {
        return;
    }
    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    v1 = (struct s_141122990_32 *)sub_144eeb640(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141122990_33 *)sub_140938fd0(a1);
    if (v2 == NULL) {
        return;
    }
    if (sub_14527b310(v2->f0x140c_32) == 0) {
        return;
    }
    if ((int32_t)v2->f0x1414_32 < 1) {
        return;
    }
    v3 = *(uint32_u *)&g_14aaf6310;
    v4 = *(uint32_u *)&g_14aaf6314;
    for (;;) {
        if ((uint32_t)v4 == v3) {
            return;
        }
        v5 = atomic_cas32((uint64_t)&g_14aaf6314, (uint32_t)v4, (uint32_t)(v4 + 1));
        v6 = (uint32_t)v4 == v5;
        v7 = v6 ? v4 : (uint64_t)v5;
        if ((uint32_t)v4 != v5) {
            v4 = v7;
        } else {
            break;
        }
    }
    v8 = (uint64_t)(uint32_t)v7 * 24;
    v9 = v8 + (uint64_t)g_14aaf6318;
    *(uint64_u *)v9 = 0;
    *(uint32_u *)(g_14aaf6320 + v8) = 0;
    v10 = v8 + (uint64_t)g_14aaf6328;
    *(uint32_u *)v10 = 0x1ffff;
    if ((uint32_t)v7 == v3) {
        return;
    }
    v11 = a2->f0x30_8;
    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3));
    v13 = ((uint64_t)a2 - v12->f0x0_64) / v12->f0x8_32;
    v14 = (void *)v12->f0x28_64;
    local_c0 = v9;
    v15 = v13 & 0x1ffff;
    *(uint32_u *)v10 = (((uint32_t)v11 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)(g_14aaf632c + v8) = a3;
    *(uint8_t *)(g_14aaf632d + v8) = v1->f0x10_8;
    v16 = v2->f0x1414_32;
    if (v16 == 0) {
        *(uint16_u *)(local_c0 + 8) = 0;
    } else {
        v17 = (int64_t)v16 * 752;
        local_b0 = v16;
        v18 = sub_144d9c140(16, v17);
        local_b8 = v18;
        v19 = (struct s_141122990_35 *)(v18 + 432);
        do {
            if (__builtin_expect(!!((uint64_t)v19 != 432), 0)) {
                *(uint32_u *)((void *)v19 - 336) = 0;
                *(v256_u *)((void *)v19 - 368) = v256(0, 0, 0, 0);
                *(uint64_u *)((void *)v19 - 316) = 0xffffffff3f800000;
                *(uint32_u *)((void *)v19 - 308) = 0xffffffff;
                v20 = (void *)v19 - 304;
                *(uint8_t *)v20 = *(uint8_t *)v20 & 3;
                v21 = (void *)v19 - 303;
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
                *(uint8_t *)((void *)v19 - 302) = 0;
                *(uint64_u *)((void *)v19 - 300) = 0;
                *(uint32_u *)((void *)v19 - 292) = 0xffffffff;
                sub_141122ea0((void *)v19 - 288);
                sub_141122ea0((void *)v19 - 144);
                sub_141122ea0(v19);
                v19->f0xa0_64 = 0;
                v19->f0xb0_64 = 0;
                *(uint64_u *)((void *)v19 + 188) = 0xffffffff00000000;
                *(uint64_u *)((void *)v19 + 196) = 0xffffffff;
                *(uint128_t *)((void *)v19 + 208) = 0;
                v19->f0xe4_32 = 0xffffffff;
                v19->f0xe9_8 = 0;
                v19->f0x130_32 = 0;
                *(v256_u *)((void *)v19 + 240) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v19 + 272) = v256(0, 0, 0, 0);
                v19->f0xe0_32 = *(uint32_u *)&g_14abce284;
            }
            v19 = (void *)v19 + 752;
            v17 = v17 - 752;
        } while (v17 != 0);
        v22 = v2->f0x1414_32;
        v23 = (struct s_141122990_36 *)local_c0;
        v24 = local_b8;
        v25 = local_b0;
        v23->f0xa_16 = v25;
        v23->f0x0_64 = v24;
        v23->f0x8_16 = v25;
        if (v22 < 1) {
            return;
        }
        v26 = 0;
        v27 = 0;
        v28 = 255;
        v29 = v22;
        do {
            v30 = (struct s_141122f00_0 *)sub_144ef6cc0(*(uint16_u *)((void *)v2 + (v26 << 1) + 5144));
            if (v30 == NULL) goto continue_b27;
            v31 = (void *)(*(uint64_u *)local_c0 + v27);
            sub_141122f00(v30, v31);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            if ((uint8_t)sub_141122e60(a1) != 0) {
                v32 = (void *)v30 + 672;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v32)) & 7) == 0) {
                    v33 = 0;
                    v28 = 1;
                } else {
                    v34 = *(v256_u *)((void *)v30 + 704);
                    *(v256_u *)local_a8 = *(v256_u *)v32;
                    *(v256_u *)&local_a8[32] = v34;
                    v33 = *(uint128_t *)local_a8;
                    v28 = 0;
                }
            } else {
                v33 = 0;
                v28 = 0;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v33, 0)) & 7) == 0) {
                v35 = v28 | (uint8_t)sub_141122e60(a2);
                v28 = v35;
                sub_1411230c0(v30, local_a8, a2, a1, v35);
            }
            if ((uint8_t)sub_141122e60(a2) != 0) {
                *(uint128_t *)(v31 + 672) = *(uint128_t *)((void *)v30 + 32);
                *(uint128_t *)(v31 + 688) = *(uint128_t *)((void *)v30 + 48);
                *(uint128_t *)(v31 + 704) = *(uint128_t *)((void *)v30 + 16);
                *(uint128_t *)(v31 + 720) = *(uint128_t *)v30;
            }
            v36 = v31 + 736;
            *(uint32_u *)v36 = 0;
            if ((uint8_t)sub_141122e60(a1) != 0) {
                v37 = (struct s_141122990_37 *)sub_14523b630(a1->f0x9c_32);
                if (v37 != NULL) {
                    *(uint32_u *)v36 = v37->f0x1c_32;
                }
            }
            *(uint128_t *)v31 = v_shuffle32x4(*(uint128_t *)&local_a8[48], *(uint128_u *)v31, 0, 1, 2, 7);
            *(uint128_t *)(v31 + 16) = *(uint128_t *)&local_a8[32];
            *(uint128_t *)(v31 + 32) = *(uint128_t *)local_a8;
            *(uint128_t *)(v31 + 48) = *(uint128_t *)&local_a8[16];
            v29 = v2->f0x1414_32;
        continue_b27:
            v26 = v26 + 1;
            v27 = v27 + 752;
        } while (v26 < v29);
    }
    return;
}

int8_t sub_141122e60(struct s_141122e60_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL || a1->f0x30_8 != 4 || (a1->f0x100_8 & 0x20) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_14523b630(a1->f0x9c_32);
        v1 = v2 != 0;
    }
    return v1;
}

struct s_141122ea0_0 *sub_141122ea0(struct s_141122ea0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146175f60;
    *(uint64_u *)a1 = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 8) = 0xbf800000bf800000;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0x3f800000;
    a1->f0x88_64 = 0;
    a1->f0x80_8 = 0;
    a1->f0x70_64 = 0xbf800000bf800000;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    *(uint64_u *)((void *)a1 + 96) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a1 + 104) = 0xbf800000bf800000;
    a1->f0x78_64 = 0xbf800000;
    return a1;
}

void sub_141122f00(struct s_141122f00_0 *a1, struct s_141122f00_1 *a2)
{
    uint8_t v1, v2;
    v256_t v3;

    *(uint128_t *)a2 = *(uint128_t *)a1;
    *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)((void *)a1 + 16);
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)((void *)a1 + 32);
    *(uint128_t *)((void *)a2 + 48) = *(uint128_t *)((void *)a1 + 48);
    *(uint128_t *)((void *)a2 + 64) = *(uint128_t *)((void *)a1 + 64);
    *(uint128_t *)((void *)a2 + 80) = *(uint128_t *)((void *)a1 + 80);
    *(uint128_u *)((void *)a2 + 100) = *(uint128_u *)((void *)a1 + 100);
    a2->f0x74_32 = a1->f0x74_32;
    a2->f0x78_32 = a1->f0x78_32;
    a2->f0x7c_32 = a1->f0x7c_32;
    v1 = (a2->f0x80_8 & 0xfe) | (a1->f0x80_8 & 1);
    v2 = (v1 & 0xfd) | (a1->f0x80_8 & 2);
    a2->f0x80_8 = v1;
    a2->f0x80_8 = v2;
    a2->f0x80_8 = (v2 & 0xfb) | (a1->f0x80_8 & 4);
    v3 = *(v256_u *)((void *)a1 + 704);
    *(v256_u *)((void *)a2 + 672) = *(v256_u *)((void *)a1 + 672);
    *(v256_u *)((void *)a2 + 704) = v3;
    a2->f0x2e0_32 = a1->f0x2e0_32;
    a2->f0x82_8 = a1->f0x82_8;
    a2->f0x84_32 = a1->f0x84_32;
    a2->f0x8c_32 = a1->f0x8c_32;
    memcpy((void *)a2 + 144, (void *)a1 + 144, 448);
    a2->f0x260_32 = a1->f0x260_32;
    a2->f0x264_32 = a1->f0x264_32;
    a2->f0x268_32 = a1->f0x268_32;
    a2->f0x26c_32 = a1->f0x26c_32;
    a2->f0x270_64 = a1->f0x270_64;
    a2->f0x278_32 = a1->f0x278_32;
    *(uint128_t *)((void *)a2 + 640) = *(uint128_t *)((void *)a1 + 640);
    a2->f0x290_32 = a1->f0x290_32;
    a2->f0x298_8 = a1->f0x298_8;
    a2->f0x299_8 = a1->f0x299_8;
    a2->f0x294_32 = 0xffffffff;
    return;
}

void sub_1411230c0(struct s_1411230c0_0 *a1, void *a2, struct s_14016a100_1 *a3, struct s_141123210_1 *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    uint128_t v3;
    uint64_t v4;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a5;
    v2 = a2 + 32;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    if (v1 == 0) {
        v3 = *(uint128_t *)a1;
        local_88 = *(uint128_t *)((void *)a1 + 16);
        local_98 = *(uint128_t *)((void *)a1 + 32);
        local_a8 = *(uint128_t *)((void *)a1 + 48);
    } else {
        sub_144f4f520(a1, a4, &local_58);
        sub_141123210(a1, a4, &local_88, &local_98, &local_a8);
        sub_14016a100(&local_70, a3, a1->f0x264_32);
        v4 = local_70;
        local_ac = 0;
        local_68 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        sub_140eed890(a3, v4, &local_58, &local_88, &local_98, &local_a8, &local_68, 0, &local_ac);
        v3 = local_58;
    }
    *(uint128_t *)a2 = local_98;
    *(uint128_t *)(a2 + 16) = local_a8;
    *(uint128_t *)v2 = local_88;
    *(uint128_t *)(a2 + 48) = v3;
    return;
}
