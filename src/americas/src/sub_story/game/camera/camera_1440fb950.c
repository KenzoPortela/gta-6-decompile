#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fb950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/stats/stats_1403503f0.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_1440fb950(struct s_1440fb950_0 *a1, struct s_1440fb950_1 *a2, uint8_t a3)
{
    uint64_t r13;
    struct s_1440fb950_32 *v1;
    uint32_t v2, v18, v27, v33;
    struct s_1440fb950_33 *v3;
    struct s_1440fb950_34 *v4;
    uint64_t v5, v8, v11, v12;
    struct s_1440fb950_35 *v6;
    struct s_1440fb950_36 *v7;
    uint8_t v9;
    void *v10;
    uint128_t v13, v17, v20, v26, v29, v32, v35;
    float v14, v15, v21, v22, v23, v24, v30;
    bool v16, v19, v25, v28, v31, v34;

    a2->f0x30_64 = 0;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0x20_8 = 0;
    a2->f0x24_64 = 0;
    a2->f0x2c_8 = 0;
    v1 = (struct s_1440fb950_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_144e6ea40(v2) == 0) {
        return;
    }
    v3 = (struct s_1440fb950_33 *)v1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1440fb950_34 *)sub_144d9f7c0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = v3->f0x60_64;
    v6 = (struct s_1440fb950_35 *)sub_140350420();
    v7 = (struct s_1440fb950_36 *)sub_144eda820(v2);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = (r13 & 0xffffffffffffff00) | ((v7->f0x10_8 & 0x40) >> 6);
    }
    if (a3 != 0) {
        v9 = 1;
    } else {
        v10 = (void *)v6->f0x20_64;
        if (v10 == NULL) {
            v11 = ((uint64_t)v7 & 0xffffffffffffff00) | v6->f0x50_8;
        } else {
            v11 = VCALL(v10, 8)(v10);
        }
        v9 = ((uint8_t)v8 ^ 1) & (uint8_t)v11;
    }
    v12 = sub_14048d2f0(a1);
    if ((uint8_t)sub_144f14c70(v4->f0x14_32, 1) != 0) {
        if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_1407002f0)(v1, 1)   != 0) {
            ((int32_t (*)(FD_ANYARGS))sub_1406ffbb0)(v1, 1, -1.0f, -1.0f, 0,   &v13);
            if ((uint32_t)sub_1406ffe30(v1, 3, v13) - 1 > 1) goto L_1440fbb0f;
        }
        v14 = as_f32((uint32_t)*(uint128_t *)((void *)a1 + 3232));
        v15 = f32_min_x86(f32_max_x86((v14 + -1.0f) * as_f32(rcpss(0xbf800000)), 0.0f), 1.0f) * 10.0f;
        if (v5 != 0x6b13b6b43f959856) {
            v16 = v9 != 0;
            *(uint128_t *)a2 = *(uint128_t *)(v16 ? (uint64_t)&g_1465a7d30 : (uint64_t)&g_1465a7d10);
            if ((uint8_t)v12 == 0) {
                if (v16) {
                    v17 = u128(0x3e19999a00000000, 0x3e19999a);
                } else {
                    v17 = u128(0xbe19999a80000000, 0x80000000be19999a);
                }
                *(uint128_t *)a2 = v_fadd32x4(v17, *(uint128_u *)a2);
            }
            a2->f0x14_f32 = v15 + 7.5f;
            if (v16) {
                v18 = 0x3f989d8a;
            } else {
                v18 = 0xbf989d8a;
            }
        } else {
            v19 = v9 != 0;
            *(uint128_t *)a2 = *(uint128_t *)(v19 ? (uint64_t)&g_1465a7d40 : (uint64_t)&g_1465a7d20);
            if ((uint8_t)v12 == 0) {
                if (v19) {
                    v20 = u128(0x3e4ccccd00000000, 0x3e4ccccd);
                } else {
                    v20 = u128(0xbe4ccccd80000000, 0x80000000be4ccccd);
                }
                *(uint128_t *)a2 = v_fadd32x4(v20, *(uint128_u *)a2);
            }
            a2->f0x14_f32 = v15 + 7.5f;
            if (v19) {
                v18 = 0x401b13b1;
            } else {
                v18 = 0xc01b13b1;
            }
        }
        a2->f0x18_32 = v18;
        a2->f0x1c_32 = 0x44efd54;
        a2->f0x20_8 = 0;
        a2->f0x2c_8 = 0;
        a2->f0x24_64 = 0;
        a2->f0x30_64 = 0x4018187f402a6683;
        v21 = f32_fma(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3f800000)) * v14, 0.0f), 1.0f), 11.0f, 7.0f);
        a2->f0x10_32 = as_u32(v21);
        return;
    }
L_1440fbb0f:
    v22 = as_f32((uint32_t)*(uint128_t *)((void *)a1 + 3232));
    v23 = f32_min_x86(f32_max_x86((v22 + -1.0f) * as_f32(rcpss(0xbf800000)), 0.0f), 1.0f);
    if ((a1->f0xcb0_8 & 8) != 0) {
        v24 = v23 * 7.5f;
        if (v5 != 0x6b13b6b43f959856) {
            v25 = v9 != 0;
            *(uint128_t *)a2 = *(uint128_t *)(v25 ? (uint64_t)&g_1465a7cf0 : (uint64_t)&g_1465a7cd0);
            if ((uint8_t)v12 == 0) {
                if (v25) {
                    v26 = u128(0x3e4ccccd00000000, 0x3e4ccccd);
                } else {
                    v26 = u128(0xbe4ccccd80000000, 0x80000000be4ccccd);
                }
                *(uint128_t *)a2 = v_fadd32x4(v26, *(uint128_u *)a2);
            }
            a2->f0x14_f32 = v24 + 4.0f;
            if (v25) {
                v27 = 0x3f362762;
            } else {
                v27 = 0xbf333333;
            }
        } else {
            v28 = v9 != 0;
            *(uint128_t *)a2 = *(uint128_t *)(v28 ? (uint64_t)&g_1465a7d00 : (uint64_t)&g_1465a7ce0);
            if ((uint8_t)v12 == 0) {
                if (v28) {
                    v29 = u128(0x3e4ccccd00000000, 0x3e4ccccd);
                } else {
                    v29 = u128(0xbe4ccccd80000000, 0x80000000be4ccccd);
                }
                *(uint128_t *)a2 = v_fadd32x4(v29, *(uint128_u *)a2);
            }
            a2->f0x14_f32 = v24 + 4.0f;
            if (v28) {
                v27 = 0x3f000000;
            } else {
                v27 = 0xbf000000;
            }
        }
        a2->f0x18_32 = v27;
        a2->f0x1c_32 = 0x91d2005d;
        a2->f0x20_8 = 0;
        a2->f0x30_64 = 0;
        a2->f0x2c_8 = 0;
        a2->f0x24_64 = 0;
        v21 = f32_fma(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3f800000)) * v22, 0.0f), 1.0f), 14.25f, 7.75f);
        a2->f0x10_32 = as_u32(v21);
        return;
    }
    v30 = v23 * 16.0f;
    if (v5 != 0x6b13b6b43f959856) {
        v31 = v9 != 0;
        *(uint128_t *)a2 = *(uint128_t *)(v31 ? (uint64_t)"\n\327\243>" : (uint64_t)&g_1465a7c90);
        if ((uint8_t)v12 == 0) {
            if (v31) {
                v32 = u128(0x3e6b851f00000000, 0x3e6b851f);
            } else {
                v32 = u128(0xbe6b851f80000000, 0x80000000be6b851f);
            }
            *(uint128_t *)a2 = v_fadd32x4(v32, *(uint128_u *)a2);
        }
        a2->f0x14_f32 = v30 + 8.211538f;
        if (v31) {
            v33 = 0x3f362762;
        } else {
            v33 = 0xbf362763;
        }
    } else {
        v34 = v9 != 0;
        *(uint128_t *)a2 = *(uint128_t *)(v34 ? (uint64_t)&g_1465a7cc0 : (uint64_t)&g_1465a7ca0);
        if ((uint8_t)v12 == 0) {
            if (v34) {
                v35 = u128(0x3e051eb800000000, 0x3e051eb8);
            } else {
                v35 = u128(0xbe051eb880000000, 0x80000000be051eb8);
            }
            *(uint128_t *)a2 = v_fadd32x4(v35, *(uint128_u *)a2);
        }
        a2->f0x14_f32 = v30 + 8.211538f;
        if (v34) {
            v33 = 0x3f49d89d;
        } else {
            v33 = 0xbf627627;
        }
    }
    a2->f0x18_32 = v33;
    a2->f0x1c_32 = 0x44efd54;
    a2->f0x20_8 = 0;
    a2->f0x2c_8 = 0;
    a2->f0x24_64 = 0;
    a2->f0x30_64 = 0x3ec7b0203fe0fb57;
    v21 = f32_fma(f32_min_x86(f32_max_x86(as_f32(rcpss(0x3f800000)) * v22, 0.0f), 1.0f), 16.670885f, 8.0f);
    a2->f0x10_32 = as_u32(v21);
    return;
}
