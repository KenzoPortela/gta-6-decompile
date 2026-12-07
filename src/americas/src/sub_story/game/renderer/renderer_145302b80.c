#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145302b80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_145302b80(struct s_145302b80_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    uint8_t v2;
    void *v3, *v8, *v11, *v14, *v17, *v24, *v28, *v32, *v35;
    struct s_145302b80_33 *v4;
    uint64_t v5, v9, v15, v16, v25, v26, v30, v31, v36;
    struct s_145302b80_34 *v6;
    int16_t v7, v29;
    float v10, v27;
    uint16_t v12, v13, v18, v20, v22, v23, v33, v34;
    uint128_t v19, v21;

    if (a1->f0x30_8 != 4) {
        v1 = 0;
    } else {
        v2 = 1;
        if ((a1->f0x36_8 & 2) == 0 && (a1->f0x31_8 & 0x40) == 0) {
            v2 = (*(uint8_t *)(a1->f0x20_64 + 83) & 8) >> 3;
        }
        v3 = (void *)a1->f0x38_64;
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 25))(v3, 0, 0)   == 0 && v2 == 1) {
                return 0;
            }
            rsi = 0;
        }
        v4 = (struct s_145302b80_33 *)sub_144e258f0(a1);
        if (v4 == NULL) {
            rsi = 0;
            v5 = __clobbered_r9;
        } else {
            v6 = (struct s_145302b80_34 *)v4->f0x1a8_64;
            if (v6 == NULL) {
                v5 = __clobbered_r9;
                rsi = 0;
                v5 = (v5 & 0xffffffffffffff00) | 1;
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
            }
            if ((v6->f0xb9_8 & 0x20) != 0) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                v5 = 0;
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
            }
            v7 = v6->f0x32_16;
            if (v7 < 1) {
                v5 = __clobbered_r9;
                rsi = 0;
                v5 = (v5 & 0xffffffffffffff00) | 1;
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
            }
            v8 = (void *)v6->f0x20_64;
            if (v2 != 0) {
                v9 = 0;
                v10 = 0.0f;
                do {
                    v11 = v8 + v9 * 112;
                    v12 = *(uint16_u *)(v11 + 26);
                    v13 = *(uint16_u *)(v11 + 28);
                    if (v12 >= v13) {
                        v5 = v13;
                        goto continue_b28;
                    }
                    v14 = (void *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v12 * 5) << 4) + 48);
                    v15 = v13 - (uint64_t)v12;
                    for (;;) {
                        v5 = v15 - 1;
                        v10 = v10 + *(float_u *)(*(uint64_u *)v14 + 108);
                        if (v15 != 1) {
                            v14 = v14 + 80;
                            v15 = v5;
                        } else {
                            break;
                        }
                    }
                continue_b28:
                    v9 = v9 + 1;
                } while (v9 != (uint64_t)v7);
            } else {
                v16 = 0;
                v10 = 0.0f;
                do {
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                    v17 = v8 + v16 * 112;
                    v18 = *(uint16_u *)(v17 + 40);
                    __unknown("unlifted vcvtph2ps",   v18,   &v19);
                    if (as_f32((uint32_t)v19) >= 0.0f) {
                        v5 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
                        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
                    }
                    v20 = *(uint16_u *)(v17 + 46);
                    v5 = ((uint64_t)v20 & 0xffffffffffffff00) | 1;
                    __unknown("unlifted vcvtph2ps",   v20,   &v21);
                    if (as_f32((uint32_t)v21) > 0.0f) {
                        return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
                    }
                    v22 = *(uint16_u *)(v17 + 26);
                    v23 = *(uint16_u *)(v17 + 28);
                    if (v22 >= v23) {
                        v5 = v23;
                        goto continue_b17;
                    }
                    v24 = (void *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v22 * 5) << 4) + 48);
                    v25 = v23 - (uint64_t)v22;
                    for (;;) {
                        v5 = v25 - 1;
                        v10 = v10 + *(float_u *)(*(uint64_u *)v24 + 108);
                        if (v25 != 1) {
                            v24 = v24 + 80;
                            v25 = v5;
                        } else {
                            break;
                        }
                    }
                continue_b17:
                    v16 = v16 + 1;
                } while (v16 != (uint64_t)v7);
            }
            if (!(v10 > 0.001f)) {
                rsi = 0;
                v5 = (v5 & 0xffffffffffffff00) | 1;
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
            }
            v26 = 0;
            v27 = 0.0f;
            do {
                v28 = v8 + v26 * 112;
                v29 = *(uint16_u *)(v28 + 24);
                if (v29 < 1) goto continue_b37;
                v30 = *(uint16_u *)(v28 + 20);
                v31 = 0;
                do {
                    v32 = v8 + (int64_t)(int16_t)(v30 + v31) * 112;
                    v33 = *(uint16_u *)(v32 + 26);
                    v34 = *(uint16_u *)(v32 + 28);
                    if (v34 <= v33) {
                        rsi = v34;
                        goto continue_b36;
                    }
                    v35 = (void *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v33 * 5) << 4) + 48);
                    v36 = v34 - (uint32_t)v33;
                    for (;;) {
                        rsi = (v36 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v36 - 1);
                        v27 = v27 + *(float_u *)(*(uint64_u *)v35 + 108);
                        if ((uint16_t)v36 != 1) {
                            v35 = v35 + 80;
                            v36 = rsi;
                        } else {
                            break;
                        }
                    }
                continue_b36:
                    v31 = v31 + 1;
                } while (v31 != (uint64_t)v29);
            continue_b37:
                v26 = v26 + 1;
            } while (v26 != (uint64_t)v7);
            v5 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
            if (v27 / v10 > 0.25f) {
                rsi = (rsi & 0xffffffffffffff00) | 1;
                return (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
            }
            rsi = 0;
            v5 = (v5 & 0xffffffffffffff00) | 1;
        }
        v1 = (rsi & 0xffffffffffffff00) | ((uint8_t)rsi & (uint8_t)v5);
    }
    return v1;
}
