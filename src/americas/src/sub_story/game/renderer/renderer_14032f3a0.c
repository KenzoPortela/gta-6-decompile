#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14032f3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_14505a1d0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"

int8_t sub_14032f3a0(struct s_14032f3a0_0 *a1, struct s_14032f3a0_1 *a2, struct s_14032f3a0_2 *a3, struct s_14032f3a0_3 *a4, uint64_t a5)
{
    uint8_t v1, v6, v7, v9, v10, v13, v14, v23, v25, v26, v27, v28, v30, v38, v41;
    struct s_14032f3a0_32 *v2;
    uint32_t v3, v16, v21, v31, v35;
    struct s_14032f3a0_33 *v4;
    bool v5, v22, v36, v37;
    uint64_t v8, v11, v12, v15, v18, v32;
    void *v17, *v24, *v39, *v40;
    struct s_14032f3a0_35 *v19;
    uint16_t v20, v34;
    float v29;
    struct s_14032f3a0_36 *v33;
    uint8_t local_78[64];

    v1 = a1->f0xc8_8;
    v2 = (struct s_14032f3a0_32 *)a5;
    v3 = a1->f0x1c_32 != a3->f0xbe0_32 ? 1 : (v1 == 4 ? 1 : (uint32_t)v1);
    sub_14080b790(a1);
    sub_14032f800((void *)a1 + 32, a4);
    sub_14032f780(a1, a3);
    sub_14032f740((void *)a1 + 72, v2);
    a1->f0xc9_8 = (uint8_t)sub_14032f7c0(a4->f0xc_32, a4->f0x10_64, v2->f0x0_32, v2->f0x20_8);
    a1->f0x10_64 = ((int64_t)(int16_t)a1->f0x42_16 << 16) | ((uint64_t)a1->f0x1c_32 << 32) | (int16_t)a1->f0x64_16;
    a1->f0xc8_8 = v3;
    a1->f0xa8_32 = *(uint32_u *)&g_14abbef44;
    a1->f0x8c_32 = (uint32_t)sub_1451eb740(a3, a4->f0x44_16, a4->f0x4b_8);
    a1->f0xc4_32 = (uint32_t)sub_14032f850(a3, a4);
    a1->f0xcb_8 = (a1->f0xcb_8 & 0xf7) | ((a1->f0x8c_32 != 3) << 3);
    v4 = (struct s_14032f3a0_33 *)sub_144f4a770(a1);
    v5 = v4 == NULL;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = 0;
    } else {
        v6 = (v4->f0x6c_32 != 0) << 5;
    }
    v7 = (a1->f0xca_8 & 0xdf) | v6;
    a1->f0xca_8 = v7;
    v8 = sub_1451b1100(*(uint32_u *)(a2->f0x20_64 + 92));
    if (v5 || (uint8_t)v8 != 0) {
        v9 = 0;
    } else {
        v9 = v4->f0xa9_8 << 6;
    }
    v10 = (v7 & 0xbf) | v9;
    v11 = ((uint64_t)v3 & 0xffffffffffffff00) | v10;
    a1->f0xca_8 = v10;
    if (__builtin_expect(!!(a4->f0x47_8 == 1), 0)) {
        v12 = sub_14032f8c0(a2->f0x9c_32);
        v11 = ((uint64_t)v3 & 0xffffffffffffff00) | a1->f0xca_8;
        v13 = (uint8_t)v12 << 4;
    } else {
        v13 = 0;
    }
    v14 = ((uint8_t)v11 & 0xef) | v13;
    v15 = (v11 & 0xffffffffffffff00) | v14;
    a1->f0xca_8 = v14;
    v16 = a1->f0x1c_32;
    v17 = *(ptr_u *)&g_14a9e88c0;
    v18 = (uint64_t)v16 & 0xffff;
    if (v18 != 0xffff && (uint32_t)v18 <= 4799) {
        v19 = *(ptr_u *)(v17 + (v18 << 3) + 3120);
        if (v19 != NULL) {
            v20 = v19->f0x8_16;
            v21 = v16 >> 16;
            v22 = v20 != 0;
            v23 = v19->f0x48_16 != 0;
            if (v21 < v20) {
                if ((v22 | v23) != 0) {
                    v24 = (void *)v19->f0x0_64;
                    if (v24 != NULL) {
                        if (__builtin_expect(!!(*(uint8_t *)(v24 + (uint64_t)v21 * 52 + 44) < 3), 0)) {
                            a1->f0x90_32 = 1;
                        } else {
                            *(uint32_u *)local_78 = 0xffffffff;
                            *(uint64_u *)&local_78[16] = 0;
                            *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                            *(uint32_u *)&local_78[4] = a1->f0x38_32;
                            *(uint32_u *)&local_78[8] = v16;
                            *(uint32_u *)&local_78[12] = a1->f0x60_32;
                            *(uint32_u *)&local_78[24] = 0x3f6b851f;
                            a1->f0x90_32 = (uint32_t)sub_144eb58a0(v17, local_78);
                            v15 = (v11 & 0xffffffffffffff00) | a1->f0xca_8;
                        }
                    }
                }
            }
        }
    }
    if (a4->f0x47_8 != 0) {
        v25 = 1;
    } else {
        v25 = a4->f0x48_32;
    }
    v26 = (uint8_t)v15 & 0xfe;
    v27 = v26 | v25;
    v28 = v27;
    a1->f0xca_8 = v27;
    if (!v5 && (v25 & 1) == 0) {
        v29 = v4->f0x7c_f32;
        v30 = f32_lessgreater(v29, 3.4028235e38f) | f32_unordered(v29, 3.4028235e38f);
        v28 = v26 | v30;
        v25 = v30;
    }
    a1->f0xca_8 = v28;
    if ((v25 & 1) == 0) {
        v31 = a1->f0x60_32;
        v32 = (uint64_t)v31 & 0xffff;
        if (v32 != 0xffff && (uint32_t)v32 <= 4799) {
            v33 = *(ptr_u *)(v17 + (v32 << 3) + 3120);
            if (v33 != NULL) {
                v34 = v33->f0x8_16;
                v35 = v31 >> 16;
                v36 = v34 != 0;
                v37 = v33->f0x48_16 != 0;
                if (v35 >= v34 || (v36 | v37) == 0) {
                    v38 = 0;
                    goto L_b29;
                }
                v39 = (void *)v33->f0x0_64;
                if (v39 != NULL) {
                    v40 = v39 + (uint64_t)v35 * 52;
                    if ((*(uint8_t *)(v40 + 15) & 0x70) != 0) {
                        v38 = 1;
                        goto L_b29;
                    }
                    v38 = *(uint8_t *)(v40 + 43) > 4;
                    goto L_b29;
                }
            }
        }
        v38 = 0;
    L_b29:
        a1->f0xca_8 = (v28 & 0xfe) | v38;
    }
    v41 = (uint8_t)sub_144f4a2f0(a3, a2, a1, (void *)a1 + 172, (void *)a1 + 176) << 7;
    a1->f0xca_8 = (a1->f0xca_8 & 0x7f) | v41;
    a1->f0xcb_8 = a1->f0xcb_8 | 4;
    return v41;
}

int16_t sub_14032f740(struct s_14032f740_0 *a1, struct s_14032f740_1 *a2)
{
    uint16_t v1;

    a1->f0x18_32 = a2->f0x0_32;
    a1->f0x1e_8 = a2->f0x20_8;
    a1->f0x0_64 = a2->f0x4_64;
    a1->f0x8_64 = a2->f0xc_64;
    a1->f0x10_64 = a2->f0x14_64;
    v1 = a2->f0x1c_16;
    a1->f0x1c_16 = v1;
    return v1;
}

void sub_14032f780(struct s_14032f780_0 *a1, struct s_14032f780_1 *a2)
{
    a1->f0x1c_32 = a2->f0xbe0_32;
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 3072);
    a1->f0x18_16 = a2->f0x4_16;
    a1->f0x1a_8 = a2->f0x754_32 != 0;
    a1->f0x1b_8 = a2->f0xb11_8;
    return;
}

int32_t sub_14032f7c0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = (rax & 0xffffffffffffff00) | 255;
    if (a1 == 0) {
        return v1;
    }
    v2 = a2 + 172;
    v3 = 0;
    do {
        if (*(uint8_t *)v2 == 1 && *(uint32_u *)(v2 - 52) == a3 && *(uint8_t *)(v2 - 4) == a4) {
            return v3;
        }
        v3 = v3 + 1;
        v2 = v2 + 176;
    } while (a1 != v3);
    return v1;
}

void sub_14032f800(struct s_14032f800_0 *a1, struct s_14032f800_1 *a2)
{
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x24_8 = a2->f0x46_8;
    a1->f0x20_16 = a2->f0x44_16;
    a1->f0x1c_32 = a2->f0x1c_32;
    a1->f0x0_64 = a2->f0x20_64;
    a1->f0x8_64 = a2->f0x28_64;
    a1->f0x10_64 = a2->f0x30_64;
    a1->f0x25_8 = a2->f0x47_8;
    a1->f0x26_8 = a2->f0x48_8;
    a1->f0x22_16 = a2->f0x3c_16;
    return;
}

int32_t sub_14032f850(struct s_14032f850_0 *a1, struct s_14032f850_1 *a2)
{
    uint32_t v1, v2;
    uint16_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(a1->f0x754_32 == 0 || a1->f0xc48_8 != 0), 0)) {
        return 0xffffffff;
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        v2 = 0xffffffff;
    } else {
        v3 = a2->f0x44_16;
        if (v3 == 0) {
            v2 = 0xffffffff;
        } else if (((uint32_t)v3 >> (v1 & 0x1f)) & 1) {
            v2 = 0;
        } else {
            v4 = sub_144fd53c0();
            v2 = (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_1451eb9e0(a1, a2)) * 1000.0f) + (uint32_t)v4;
        }
    }
    return v2;
}

int8_t sub_14032f8c0(uint32_t a1)
{
    uint64_t v1, v2, v4, v5;
    uint128_t v3;

    v1 = sub_14505a1d0(a1);
    v2 = v1 != 0 ? v1 + 64 : (uint64_t)&g_14a1e85ac;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)v2, *(uint32_u *)(v2 + 4),   &v3);
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    return as_f32((uint32_t)v3) > (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f;
}
