#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b9300.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145232960.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d1a0.h"

int32_t sub_1412b9300(struct s_1412b9340_0 *a1)
{
    uint64_t v1;

    sub_140004b40(&g_1475b30f8);
    v1 = sub_1412b9340(a1);
    sub_144d9dab0(&g_1475b30f8);
    return v1;
}

int32_t sub_1412b9340(struct s_1412b9340_0 *a1)
{
    uint8_t v1, v12, v16;
    uint64_t v2, v4, v5, v8, v9, v11, v14, v15, v21, v23, v24, v26, v29, v30, v32, v33, v36;
    uint32_t v3, v6, v7, v17, v20, v22, v27, v28, v31, v34, v35;
    void *v10, *v13, *v19, *v25;
    bool v18;
    uint8_t local_58[36];

    *(uint32_u *)&local_58[32] = a1->f0x20_32;
    *(v256_u *)local_58 = *(v256_u *)a1;
    sub_1412b9680(local_58);
    v1 = *(uint8_t *)local_58;
    if (!(v1 == 0)) {
        v32 = (uint64_t)v1 * 36;
        v33 = v32 + (uint64_t)g_1475b1ee8;
        if (*(uint8_t *)v33 != 0) {
            v34 = a1->f0x20_32;
            v35 = *(uint32_u *)(g_1475b1f08 + v32);
            if (ne1_256(or256(xor256(*(v256_u *)v33, *(v256_u *)a1), xor256(zext256_128(insert128(insert128(insert128((uint128_t)(v35 & 0xff), (uint8_t)(v35 >> 8), 8, 8), (uint8_t)(v35 >> 16), 16, 8), (uint8_t)(v35 >> 24), 24, 8)), zext256_128(insert128(insert128(insert128((uint128_t)(v34 & 0xff), (uint8_t)(v34 >> 8), 8, 8), (uint8_t)(v34 >> 16), 16, 8), (uint8_t)(v34 >> 24), 24, 8)))), v256(0, 0, 0, 0))) {
                __trap("bp");
            }
            return (uint32_t)v1;
        }
        v31 = v1;
    } else {
        v2 = sub_145232960(a1, 36);
        v3 = *(uint32_u *)&g_1475b30e8;
        v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (uint32_t)(v5 >> 33) ^ (uint32_t)v5;
        if (__builtin_expect(!!(v2 != 0 && v3 != 0), 1)) {
            v7 = v3 - 1;
            v8 = *(uint64_u *)&g_1475b30f0;
            v9 = v7 & v6;
            v10 = (void *)(v8 + (v9 << 4));
            v11 = *(uint64_u *)v10;
            v12 = v11 != 0;
            if (((v11 == v2) | (v11 == 0)) == 0) {
                v13 = (void *)(v8 + 16);
                for (;;) {
                    v9 = (uint32_t)(((v9 << 4) + (uint64_t)v13 - v8) >> 4) & v7;
                    v14 = v9 << 4;
                    v10 = (void *)(v8 + v14);
                    v15 = *(uint64_u *)v10;
                    v16 = v15 != 0;
                    if ((v16 & (v15 != v2)) == 0) {
                        v12 = v16;
                        break;
                    }
                }
            }
            if (v12 != 0) {
                v17 = ((uint64_t)v10 - v8) >> 4;
                for (;;) {
                    v18 = v3 == v17;
                    if (v18) break;
                    v19 = (void *)(v8 + ((uint64_t)v17 << 4));
                    if (*(uint64_u *)v19 == 0) goto continue_1412b9669;
                    if (v18) break;
                    return *(uint32_u *)(v19 + 8);
                continue_1412b9669:
                    v17 = v17 + 1;
                }
            }
        }
        v20 = *(uint32_u *)&g_1475b3118;
        *(uint32_u *)&g_1475b3118 = v20 + 1;
        v21 = v3;
        for (;;) {
            if ((uint32_t)v21 == 0) goto continue_b31;
            v22 = v21 - 1;
            v23 = *(uint64_u *)&g_1475b30f0;
            v24 = v22 & v6;
            v25 = (void *)(v23 + (v24 << 4));
            v26 = *(uint64_u *)v25;
            if (v26 != v2) {
                while (v26 != 0) {
                    v24 = (uint32_t)(((uint64_t)v25 - v23 + 16) >> 4) & v22;
                    v25 = (void *)(v23 + (v24 << 4));
                    v26 = *(uint64_u *)v25;
                    if (v26 == v2) goto L_b35;
                }
                v27 = *(uint32_u *)&g_1475b30ec;
                if (v27 == (uint32_t)v21 * 75 / 100) goto continue_b31;
                *(uint64_u *)v25 = v2;
                *(uint32_u *)&g_1475b30ec = v27 + 1;
                v28 = ((uint64_t)v25 - v23) >> 4;
                for (;;) {
                    if ((uint32_t)v21 == v28) goto break_b21;
                    v29 = v28;
                    if (*(uint64_u *)(v23 + (v29 << 4)) != 0) {
                        v21 = v29;
                        goto break_b21;
                    }
                    v28 = v28 + 1;
                }
            }
            for (;;) {
            L_b35:
                if ((uint32_t)v21 == (uint32_t)v24) break;
                v30 = (uint32_t)v24;
                if (__builtin_expect(!!(*(uint64_u *)(v23 + (v30 << 4)) != 0), 0)) {
                    v21 = v30;
                    goto break_b21;
                }
                v24 = (uint32_t)v24 + 1;
            }
            break;
        continue_b31:
            sub_14574d670((uint32_t)v21 << 1);
            v21 = *(uint32_u *)&g_1475b30e8;
        }
    break_b21:
        *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v21 << 4) + 8) = v20;
        v31 = v20;
    }
    v36 = (uint64_t)v31 * 36;
    *(uint32_u *)(g_1475b1f08 + v36) = a1->f0x20_32;
    *(v256_u *)(g_1475b1ee8 + v36) = *(v256_u *)a1;
    sub_1412b96b0(local_58, v31);
    return v31;
}

void sub_1412b9680(struct s_1412b9680_0 *a1)
{
    float v1;
    bool v2;

    if (a1->f0x0_8 == 0) {
        return;
    }
    v1 = *(float_u *)&g_1475b3120;
    v2 = f32_unordered(v1, 0.0f);
    if ((f32_lessgreater(v1, 0.0f) || v2) && (*(uint8_t *)&g_1475b311c != 1 || (a1->f0x8_8 & 0x20) != 0)) {
        a1->f0x4_f32 = v1;
    }
    return;
}

void sub_1412b96b0(struct s_1412b96b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint16_t v3;
    uint32_t v4, v5, v6, v8;
    uint8_t v7;
    uint8_t local_78[108];

    v1 = *(uint64_u *)&g_1475e7428;
    v2 = *(uint64_u *)&g_1475e7438;
    *(v256_u *)&local_78[76] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    v3 = a1->f0xa_16;
    if (((uint8_t)v3 & 0x40) != 0) {
        v4 = 3;
        v5 = 3;
    } else {
        v4 = (uint32_t)(((uint32_t)v3 & 4) == 0) + 1;
        v5 = (uint32_t)((v3 & 0x10) == 0) + 1;
    }
    *(uint32_u *)&local_78[4] = v4;
    *(uint32_u *)&local_78[8] = v5;
    v6 = *(uint32_u *)(g_146172fa0 + ((uint64_t)((uint32_t)v3 >> 7) << 2));
    *(uint64_u *)&local_78[12] = v_add32x4(v_sext16to32x4((uint64_t)v_eq16x8(v_shuffle16x8((uint128_t)v3, (uint128_t)v3, 0, 0, 0, 0, 0, 0, 0, 0) & 0x40001, 0)), u128(0x200000002, 0x200000002));
    *(uint32_u *)&local_78[20] = v6;
    *(uint64_u *)&local_78[24] = v_zext8to32x4((uint32_t)a1->f0x1_16);
    *(uint32_u *)&local_78[32] = a1->f0x3_8;
    *(uint64_u *)&local_78[36] = a1->f0x1c_64;
    *(uint32_u *)&local_78[48] = a1->f0x4_32;
    *(uint32_u *)&local_78[52] = (uint32_t)a1->f0x8_8 & 0x1f;
    v7 = a1->f0x9_8;
    v8 = (int8_t)v3 < 0 ? (uint32_t)v7 : 1;
    *(uint32_u *)&local_78[64] = v8;
    *(uint128_u *)&local_78[68] = *(uint128_u *)((void *)a1 + 12);
    ((void (*)(FD_ANYARGS))sub_1412b9800)(local_78, v2 * a2 + v1, v7, v8);
    return;
}

void sub_1412b9800(uint64_t a1, uint64_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_148759d00;
    VCALL(v1, 61)(v1, a1, a2);
    sub_144ecc830(a2, 1); return;
}
