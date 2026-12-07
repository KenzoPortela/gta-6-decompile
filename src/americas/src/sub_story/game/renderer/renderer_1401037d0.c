#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401037d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_14300af80.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

uint64_t sub_1401037d0(struct s_1401037d0_0 *a1, struct s_1401037d0_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    v256_t v1, v2;
    uint128_t v3, v4, v27;
    uint64_t v5, v10, v11, v24, v25, v28, v30;
    void *v6, *v7, *v12, *v22;
    struct s_1401037d0_32 *v8;
    struct s_14300b8a0_0 *v9;
    uint8_t v13, v14, v15, v16, v17, v18, v19, v21, v23;
    uint32_t v20, v29;
    float v26, v31, v32;
    uint64_t local_118;
    uint8_t local_100;
    uint64_t local_f8;
    uint32_t local_e8;
    uint8_t local_d8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[16];
    uint8_t local_a8[64];

    v1 = *(v256_u *)((void *)a1 + 64);
    v2 = *(v256_u *)((void *)a1 + 80);
    local_c0 = (uint64_t)a4;
    local_c4 = a3;
    *(v256_u *)&local_a8[16] = v2;
    *(v256_u *)local_a8 = v1;
    v3 = *(uint128_t *)((void *)a1 + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    if (a1->f0x30_8 != 2) {
        v5 = 0;
    } else {
        v6 = (void *)sub_144e258f0(a1);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)v6;
            if (VTCALL(v7, 53)(v6, v7)   == 0) {
                v8 = (struct s_1401037d0_32 *)VCALL(a1, 18)(a1);
                if (v8 == NULL) {
                    v5 = 0;
                } else {
                    v5 = sub_144e2aae0(v8->f0x8_64);
                }
            } else {
                v5 = 0;
            }
        }
    }
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        if ((~(uint8_t)v5 & ((a1->f0xee_8 & 4) == 0)) != 0) {
            v9 = NULL;
        } else {
            v10 = ((uint64_t (*)(FD_ANYARGS))sub_144d9fa40)(a1->f0x9c_32, 28);
            if (v10 == 0) {
                v9 = NULL;
            } else {
                v11 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
                v12 = (void *)(v10 + v11);
                v13 = *(uint8_t *)(v12 + 24);
                if (v13 != 30) {
                    v14 = v13;
                } else {
                    v15 = *(uint8_t *)(v12 + 25);
                    if (v15 != 30) {
                        v14 = v15;
                    } else {
                        v16 = *(uint8_t *)(v12 + 26);
                        if (v16 != 30) {
                            v14 = v16;
                        } else {
                            v17 = *(uint8_t *)(v12 + 27);
                            if (v17 != 30) {
                                v14 = v17;
                            } else {
                                v18 = *(uint8_t *)(v12 + 28);
                                if (v18 != 30) {
                                    v14 = v18;
                                } else {
                                    v19 = *(uint8_t *)(v12 + 29);
                                    if (v19 == 30) {
                                        v9 = NULL;
                                        goto L_b14;
                                    }
                                    v14 = v19;
                                }
                            }
                        }
                    }
                }
                v9 = *(ptr_u *)(v10 + ((uint64_t)v14 << 3) + 160);
            }
        }
    } else {
        v9 = NULL;
    }
L_b14:
    v20 = a6;
    v21 = a8;
    v22 = (void *)a7;
    v23 = a5;
    v24 = VCALL(a1, 21)(a1);
    v25 = a1->f0x20_64;
    if (a2 == NULL) {
        v26 = a1->f0x5c_f32;
        a2 = (struct s_1401037d0_1 *)sub_144e258f0(a1);
        if (a2 == NULL) {
            v27 = *(uint128_t *)v22;
            v28 = local_c0;
            v29 = local_c4;
            local_d8 = v21;
            local_e8 = v20;
            local_f8 = v25;
            local_100 = v23;
            local_118 = 0;
            v30 = (uint64_t)local_b8;
            v31 = v26 + 1.0f;
            a2 = NULL;
            goto L_b17;
        }
    }
    v32 = a2->f0x6c_f32;
    v27 = *(uint128_t *)v22;
    v28 = local_c0;
    v29 = local_c4;
    local_d8 = v21;
    local_e8 = v20;
    local_f8 = v25;
    local_100 = v23;
    local_118 = 0;
    v30 = (uint64_t)local_b8;
    v31 = v32 + 1.0f;
L_b17:
    *(uint128_t *)v30 = v27;
    return sub_14300af80(local_a8, v9, v24, a2, local_118, v29, v28, local_100, local_f8, v31, local_e8, v30, local_d8);
}
