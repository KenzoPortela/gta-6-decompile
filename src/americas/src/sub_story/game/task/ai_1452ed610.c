#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452ed610.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/physics/physics_1453e4e20.h"

void sub_1452ed610(struct class_146501de0 *a1)
{
    uint64_t r15;
    struct s_1452ed610_32 *v1;
    uint8_t v2, v4, v5, v10, v19, v21, v22, v23, v24, v25, v26;
    uint64_t v3, v6, v8, v9, v12;
    struct s_1452ed610_33 *v7;
    struct s_1452ed610_34 *v11;
    uint128_t v13, v14, v15, v16, v17, v18;
    uint32_t v20;
    uint64_t local_48;

    v1 = (struct s_1452ed610_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x9c_8 & 0x89;
    v3 = (r15 & 0xffffffffffffff00) | v2;
    v4 = a1->f0x9d_8 & 0xf2;
    v5 = v4;
    a1->f0x9c_8 = v2;
    a1->f0x9d_8 = v4;
    v6 = sub_1452ed8c0();
    v7 = (struct s_1452ed610_33 *)v1->f0x10_64;
    if (v7 != NULL) {
        if (v7->f0x18_16 != 0) {
            v8 = (uint8_t)v6;
            local_48 = v8 * 5;
            v9 = 0;
            v10 = v3;
            do {
                v11 = *(ptr_u *)(v7->f0x10_64 + (v9 << 3));
                if ((uint8_t)v6 == 2) {
                    v10 = v3;
                } else if ((v11->f0x39_8 & 0x7f) == 3) {
                    v12 = v11->f0x0_64 + v8 * 20;
                    v13 = *(uint64_u *)(v12 + 16);
                    v14 = *(uint32_u *)(v12 + 24);
                    v15 = v_shuffle64x2(v13, v13, 0, 0) & *(uint128_u *)(v12 + 8);
                    v16 = v15 & v_shuffle32x4(v15, v15, 1, 1, 1, 1);
                    v17 = v16 & v_lshr32x4(v16, 16);
                    v18 = v14 & v_lshr32x4(v14, 16);
                    v19 = (uint32_t)(v18 & v_lshr16x8(v18, 8)) & ((uint32_t)v17 & (uint32_t)v_lshr16x8(v17, 8));
                    v20 = v19 == 255 ? 4 : (uint32_t)(v10 & 4);
                    v21 = (uint8_t)v20 | ((v10 & 0xf9) | (((v19 != 255) | ((v10 & 2) >> 1)) << 1));
                    a1->f0x9c_8 = v21;
                    v3 = ((uint64_t)v20 & 0xffffffffffffff00) | v21;
                    v10 = v3;
                }
                if ((v10 & 0x10) == 0) {
                    v22 = ((uint8_t)v3 & 0xef) | (((((uint8_t)v3 & 0x10) >> 4) | ((uint32_t)sub_144f42210(*(uint64_u *)(v11->f0x0_64 + 3224) + 8, 0xc3253282, 0xffffffff) == 3)) << 4);
                    v3 = (v3 & 0xffffffffffffff00) | v22;
                    a1->f0x9c_8 = v22;
                    v10 = v3;
                }
                if ((v10 & 0x20) == 0) {
                    v23 = ((uint8_t)v3 & 0xdf) | (((((uint8_t)v3 & 0x20) >> 5) | (sub_144f42240(*(uint64_u *)(v11->f0x0_64 + 3224) + 8, 0xb56947ee) != 0)) << 5);
                    v3 = (v3 & 0xffffffffffffff00) | v23;
                    a1->f0x9c_8 = v23;
                    v10 = v3;
                }
                if ((v10 & 0x40) == 0) {
                    v24 = ((uint8_t)v3 & 0xbf) | (((((uint8_t)v3 & 0x40) >> 6) | (sub_144f42240(*(uint64_u *)(v11->f0x0_64 + 3224) + 8, 0xf830c971) != 0)) << 6);
                    v3 = (v3 & 0xffffffffffffff00) | v24;
                    a1->f0x9c_8 = v24;
                    v10 = v3;
                }
                if ((v5 & 4) == 0) {
                    v25 = v5 | ((sub_144f42240(*(uint64_u *)(v11->f0x0_64 + 3224) + 8, 0x5f65d3d2) != 0) << 2);
                    a1->f0x9d_8 = v25;
                    v5 = v25;
                }
                if ((v5 & 8) == 0) {
                    v26 = v5 | ((sub_144f42240(*(uint64_u *)(v11->f0x0_64 + 3224) + 8, 0xb3078d9c) != 0) << 3);
                    a1->f0x9d_8 = v26;
                    v5 = v26;
                }
                v9 = v9 + 1;
            } while (v9 < v7->f0x18_16);
        }
    }
    if ((uint8_t)sub_1452ed900(v7) != 0) {
        a1->f0x9d_8 = v5 | 1;
    }
    return;
}

int8_t sub_1452ed8c0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)((uint8_t)sub_1452ed8f0() != 0 ? (uint64_t)&g_146b4d708 : (uint64_t)&g_146b4d707);
    return v1;
}

int8_t sub_1452ed8f0(void)
{
    return *(uint8_t *)&g_14876f230 ^ 1;
}

int8_t sub_1452ed900(struct s_1452ed900_0 *a1)
{
    uint16_t v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = sub_1453e4e20(*(uint32_u *)(*(uint64_u *)*(uint64_u *)v3 + 3344));
        if ((uint32_t)v4 != 6) {
            v5 = (uint64_t)v1 - 1;
            v6 = 0;
            do {
                if (v5 == v6) {
                    v6 = v1;
                    break;
                }
                v4 = sub_1453e4e20(*(uint32_u *)(*(uint64_u *)*(uint64_u *)(v3 + (v6 << 3) + 8) + 3344));
                v6 = v6 + 1;
            } while ((uint32_t)v4 != 6);
            v2 = v6 >= v1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}
