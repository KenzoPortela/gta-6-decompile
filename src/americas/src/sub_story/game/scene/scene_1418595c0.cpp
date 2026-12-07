#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418595c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"

int32_t class_14661a110::vf4(struct s_14004dc20_0 *a2)
{
    int32_t v1, v3, v4, v23, v26, v27, v32, v33, v35;
    struct s_1418595c0_32 *v2;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v14, v15, v17, v19, v21, v25, v29;
    void *v12, *v13, *v16, *v30, *v31, *v36, *v37;
    struct s_1418595c0_33 *v18;
    struct s_1418595c0_34 *v20;
    struct s_1418595c0_35 *v22;
    uint64_t v24, v28, v34;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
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

    v1 = this->f0x14_32;
    if (v1 == -1 || v1 == 4) {
        return 0;
    }
    v2 = (struct s_1418595c0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x9c_32;
        if (this->f0x18_8 == 1) {
            if (sub_144f3e9a0(v4, 0, 0xffffffff) == 0) {
                return 0;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4) != 0), 0)) {
            if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                return (uint32_t)(this->f0x14_32 == 0);
            }
        }
        v5 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144f2b0e0(&local_78);
        v7 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), local_78);
        local_140 = 0xbf800000;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = ((char *)((void *)v2)) + 80;
        v13 = ((char *)((void *)v2)) + 64;
        v14 = *(uint128_t *)v13;
        local_98 = *(uint128_t *)v12;
        v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7);
        local_88 = v14;
        local_a8 = v15;
        sub_141859a50(&local_140, &local_88, &local_98, 0, ((uint64_t)(&local_a8)));
        v16 = (void *)sub_144d9c140(4, 8);
        *(uint64_u *)v16 = local_140;
        local_c8 = *(uint128_t *)v12;
        local_140 = 0x1bf800000;
        v17 = *(uint128_t *)v13;
        local_b8 = v17;
        local_d8 = v15;
        sub_141859a50(&local_140, &local_b8, &local_c8, 1, ((uint64_t)(&local_d8)));
        v18 = (struct s_1418595c0_33 *)sub_144d9c140(4, 16);
        v18->f0x0_64 = *(uint64_u *)v16;
        sub_144d9c130(((uint64_t)(v16)));
        v18->f0x8_64 = local_140;
        v19 = *(uint128_t *)v13;
        local_140 = 0x2bf800000;
        local_f8 = *(uint128_t *)v12;
        local_e8 = v19;
        local_108 = v15;
        sub_141859a50(&local_140, &local_e8, &local_f8, 2, ((uint64_t)(&local_108)));
        v20 = (struct s_1418595c0_34 *)sub_144d9c140(4, 24);
        *(uint128_u *)v20 = *(uint128_u *)v18;
        sub_144d9c130(((uint64_t)(v18)));
        v20->f0x10_64 = local_140;
        v21 = *(uint128_t *)v13;
        local_140 = 0x3bf800000;
        local_128 = *(uint128_t *)v12;
        local_118 = v21;
        local_138 = v15;
        sub_141859a50(&local_140, &local_118, &local_128, 3, ((uint64_t)(&local_138)));
        v22 = (struct s_1418595c0_35 *)sub_144d9c140(4, 32);
        *(uint128_u *)v22 = *(uint128_u *)v20;
        v22->f0x10_64 = v20->f0x10_64;
        sub_144d9c130(((uint64_t)(v20)));
        v22->f0x18_64 = local_140;
        v23 = v22->f0x0_32;
        v24 = v22->f0x8_64;
        if (__builtin_expect(!!((uint8_t)sub_141859a40(v22->f0x8_32, v23) != 0), 0)) {
            sub_140301860(v22, ((char *)((void *)v22)) + 8, ((char *)((void *)v22)) + 16);
            v22->f0x0_64 = v24;
            v25 = (uint32_t)v24;
        } else {
            v22->f0x8_64 = v24;
            v25 = v23;
        }
        v26 = v22->f0x10_32;
        v27 = v22->f0x14_32;
        v28 = v22->f0x10_64;
        if (__builtin_expect(!!((uint8_t)sub_141859a40(v26, v25) != 0), 0)) {
            sub_140301860(v22, ((char *)((void *)v22)) + 16, ((char *)((void *)v22)) + 24);
            v22->f0x0_64 = v28;
            v29 = (uint32_t)v28;
        } else {
            if ((uint8_t)sub_141859a40(v26, v22->f0x8_32) == 0) {
                v30 = ((char *)((void *)v22)) + 16;
            } else {
                v31 = ((char *)((void *)v22)) + 16;
                for (;;) {
                    v30 = ((char *)(v31)) - 8;
                    *(uint64_u *)v31 = *(uint64_u *)v30;
                    if ((uint8_t)sub_141859a40(v26, *(uint32_u *)(((char *)(v31)) - 16)) != 0) {
                        v31 = v30;
                    } else {
                        break;
                    }
                }
                v28 = ((uint64_t)v27 << 32) | v26;
            }
            *(uint64_u *)v30 = v28;
            v29 = v22->f0x0_32;
        }
        v32 = v22->f0x18_32;
        v33 = v22->f0x1c_32;
        v34 = v22->f0x18_64;
        if (__builtin_expect(!!((uint8_t)sub_141859a40(v32, v29) != 0), 0)) {
            sub_140301860(v22, ((char *)((void *)v22)) + 24, ((char *)((void *)v22)) + 32);
            v22->f0x0_64 = v34;
            v35 = v34 >> 32;
            v36 = ((char *)((void *)v22)) + 24;
        } else {
            if ((uint8_t)sub_141859a40(v32, v22->f0x10_32) == 0) {
                v36 = ((char *)((void *)v22)) + 24;
            } else {
                v37 = ((char *)((void *)v22)) + 24;
                for (;;) {
                    v36 = ((char *)(v37)) - 8;
                    *(uint64_u *)v37 = *(uint64_u *)v36;
                    if ((uint8_t)sub_141859a40(v32, *(uint32_u *)(((char *)(v37)) - 16)) != 0) {
                        v37 = v36;
                    } else {
                        break;
                    }
                }
                v34 = ((uint64_t)v33 << 32) | v32;
            }
            v35 = v22->f0x4_32;
            *(uint64_u *)v36 = v34;
        }
        v3 = ((uint64_t)v36 & 0xffffffffffffff00) | (uint8_t)(v35 == this->f0x14_32);
        sub_144d9c130(((uint64_t)(v22)));
    }
    return v3;
}

int8_t sub_141859a40(float a1, float a2)
{
    return a1 > a2;
}

void sub_141859a50(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v3, v4;
    void *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    v2 = (void *)a5;
    local_38 = v1;
    local_48 = *(uint128_t *)a3;
    sub_141859ac0(&local_28, &local_38, &local_48, a4);
    v3 = v_shuffle32x4(v_fmul32x4(local_28, *(uint128_u *)v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    *(uint32_u *)a1 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return;
}

__regs_t sub_141859ac0(void *a1, void *a2, void *a3, uint64_t a4)
{
    uint64_t r10;
    uint64_t r11;
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23;
    uint64_t v3, v4;

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a3;
    v3 = (uint32_t)a4;
    v4 = *(int32_u *)(g_146767b98 + (v3 << 2)) + (uint64_t)g_146767b98;
    switch (v3) {
    case 0:
        v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8);
        v10 = v_fmul32x4(v9, v2);
        *(uint128_t *)a1 = v10;
        return __regs(  v4,   v10);
    case 1:
        v11 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = rsqrtps(v13);
        v9 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v14, v_fneg32x4(v14));
        v10 = v_fmul32x4(v9, v2);
        *(uint128_t *)a1 = v10;
        return __regs(  v4,   v10);
    case 2:
        v15 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = rsqrtps(v17);
        v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v18, v_fneg32x4(v18));
        break;
    case 3:
        v20 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
        break;
    default:
        __indirect_jump(__undef64(),   v4,   a1,   g_146767b98,   a3,   a4,   r10,   r11);
    }
    v10 = v_fmul32x4(v19, v1);
    *(uint128_t *)a1 = v10;
    return __regs(  v4,   v10);
}
