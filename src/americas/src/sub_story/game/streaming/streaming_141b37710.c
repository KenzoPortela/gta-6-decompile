#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37710.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/script/script_140655960.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/script/script_14174b070.h"
#include "americas/src/sub_story/game/animation/animation_1423da050.h"
#include "americas/src/sub_story/game/script/script_142aff5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"

void sub_141b37710(struct s_141b37710_0 *a1, struct s_141b37710_1 *a2)
{
    uint32_t v1, v3, v4, v9, v10, v12;
    struct s_141b37710_32 *v2, *v5, *v7, *v8;
    uint64_t v6, v11, v14, v15, v17, v18, v19, v20;
    void *v13, *v21;
    struct s_141b37710_33 *v16;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = a1->f0x1c_32;
    v2 = (struct s_141b37710_32 *)a1->f0x20_64;
    if ((uint8_t)sub_141b37940(v1, v2, a2) != 0) {
        return;
    }
    if (__builtin_expect(!!(v1 == a1->f0x18_32), 0)) {
        v3 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v2 = (struct s_141b37710_32 *)sub_144d9c140(8, ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5));
        v4 = a1->f0x1c_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (struct s_141b37710_32 *)a1->f0x20_64;
            v6 = (uint64_t)v4 * 48 + (uint64_t)v5;
            v7 = v2;
            v8 = v5;
            do {
                if (v7 == NULL) goto continue_b13;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                v7->f0x10_32 = v8->f0x10_32;
                v7->f0x14_32 = v8->f0x14_32;
                v7->f0x18_64 = v8->f0x18_64;
                *(uint128_u *)&v7->f0x20_32 = 0;
                v9 = v8->f0x24_32;
                v10 = v8->f0x20_32;
                if (__builtin_expect(!!((((v10 & 0xfffffff) == 0) & (v9 != 0)) == 1), 0)) {
                    local_68 = v6;
                    local_60 = v4;
                    local_70 = (uint64_t)&v7->f0x20_32;
                    v11 = sub_145503b80(v9, 87);
                    sub_1423da750((void *)v7 + 32, (uint32_t)v11);
                    v12 = v7->f0x20_32;
                    if (v12 != 0) {
                        v13 = (void *)v7->f0x28_64;
                        v14 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 7);
                        v15 = 0;
                        do {
                            *(uint64_u *)(v13 + v15) = 0x8080808080808080;
                            *(uint64_u *)(v13 + v15 + 8) = 0x8080808080808080;
                            v15 = v15 + 144;
                        } while (v14 != v15);
                    }
                    sub_142aff5e0((void *)v7 + 32, (void *)v8 + 32);
                } else {
                    v7->f0x20_32 = v10;
                    v7->f0x24_32 = v9;
                    v8->f0x24_32 = 0;
                    v7->f0x28_64 = 0;
                    v7->f0x28_64 = v8->f0x28_64;
                    v8->f0x28_64 = 0;
                    v8->f0x20_32 = 0;
                }
            continue_b13:
                v8 = (void *)v8 + 48;
                v7 = (void *)v7 + 48;
            } while ((uint64_t)v8 != v6);
            v16 = (void *)v5 + 32;
            v17 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 5);
            do {
                sub_14174b070(v16);
                v18 = v16->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                v16->f0x8_64 = 0;
                v16 = (void *)v16 + 48;
                v17 = v17 - 48;
            } while (v17 != 0);
        }
        v19 = a1->f0x20_64;
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        a1->f0x20_64 = (uint64_t)v2;
        a1->f0x18_32 = v3;
        v20 = a1->f0x1c_32;
    } else {
        v20 = v1;
    }
    a1->f0x1c_32 = v20 + 1;
    if (v2 != NULL) {
        v21 = (void *)v2 + (uint64_t)(uint32_t)v20 * 48;
        *(uint128_u *)v21 = *(uint128_u *)a2;
        *(uint32_u *)(v21 + 16) = a2->f0x10_32;
        *(uint32_u *)(v21 + 20) = a2->f0x14_32;
        *(uint64_u *)(v21 + 24) = a2->f0x18_64;
        *(uint128_u *)(v21 + 32) = 0;
    }
    return;
}

int8_t sub_141b37940(uint32_t a1, void *a2, struct s_141b37940_2 *a3)
{
    uint128_t xmm1;
    uint128_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    uint32_t v6;
    float v7, v8, v10, v11, v13, v14, v16, v18;
    bool v9, v12, v15, v19;
    uint8_t v17;

    if (a1 == 0) {
        return 0;
    }
    v1 = a3->f0x10_64;
    v2 = a1;
    v3 = (v2 << 4) + (v2 << 5);
    v4 = 0;
    do {
        v5 = a2 + v4;
        if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)*(uint64_u *)(v5 + 16), v1)) & v_eq32x4(xmm1, xmm1) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || *(uint32_u *)(v5 + 24) != a3->f0x18_32) goto continue_141b37976;
        v6 = *(uint32_u *)(v5 + 28);
        if (v6 != a3->f0x1c_32) goto continue_141b37976;
        v7 = a3->f0x0_f32;
        v8 = *(float_u *)v5;
        v9 = f32_unordered(v7, v8);
        if (f32_lessgreater(v7, v8) || v9) goto continue_141b37976;
        v10 = a3->f0x4_f32;
        v11 = *(float_u *)(v5 + 4);
        v12 = f32_unordered(v10, v11);
        if (f32_lessgreater(v10, v11) || v12) goto continue_141b37976;
        v13 = a3->f0x8_f32;
        v14 = *(float_u *)(v5 + 8);
        v15 = f32_unordered(v13, v14);
        if (f32_lessgreater(v13, v14) || v15) goto continue_141b37976;
        v16 = a3->f0xc_f32;
        v17 = 1;
        v18 = *(float_u *)(v5 + 12);
        v19 = f32_unordered(v16, v18);
        if (__builtin_expect(!!(!f32_lessgreater(v16, v18) && !v19), 1)) {
            return v17;
        }
    continue_141b37976:
        v4 = v4 + 48;
    } while (v3 != v4);
    return 0;
}
