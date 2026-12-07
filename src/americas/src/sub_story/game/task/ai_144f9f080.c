#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f9f080.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/scene/scene_1400fe9c0.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_1401346f0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/audio/audio_14043b750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140d29130.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99350.h"
#include "americas/src/sub_story/game/task/ai_144f9f580.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"

__regs_t sub_144f9f080(struct s_144f9f080_0 *a1, void *a2, uint128_t a3, struct s_1403930b0_1 *a4)
{
    void *v1;
    uint128_t v2, v4, v5, v6;
    int64_t v3, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0xc98_32 == 0), 0)) {
        v1 = (void *)a1->f0xc40_64;
        if (*(uint8_t *)v1 == 0) {
            if ((uint8_t)sub_1401346f0(a1) == 0) {
                v2 = a1->f0xc6c_32;
                local_48 = *(uint128_t *)a1->f0xc28_64;
                local_68 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
                if ((uint32_t)sub_140d29130(&local_48, &local_68, &g_146516580, 1, 1) != 5) {
                    return __tailcall(sub_14043b750(a1->f0xc38_64, 1));
                }
                sub_14043b750(v1, 1);
            }
        }
    }
    v3 = ((int32_t (*)(FD_ANYARGS))sub_144f9f1d0)(a1, a4,   &v4);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        sub_144e99350(a1, &local_58);
        v5 = v_fsub32x4(local_58, *(uint128_u *)a2);
        v6 = v_fmul32x4(v5, v5);
        v4 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (as_f32((uint32_t)v4) > as_f32((uint32_t)a3)) {
            sub_14043b750(a1->f0xc38_64, 1);
        }
    }
    v7 = sub_144f9f1a0(a1);
    a1->f0xc8c_32 = v7;
    return __regs(  v7,   v4);
}

int32_t sub_144f9f1a0(struct s_144f9f1a0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)a1->f0xc38_64 != 0), 0)) {
        return 1;
    }
    if (a1->f0xc98_32 == 0) {
        return (a1->f0xca0_32 >> 1) & 2;
    }
    return 2;
}

int32_t sub_144f9f1d0(struct s_144f9f1d0_0 *a1, struct s_1403930b0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1403930b0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return v1;
    }
    if ((uint8_t)sub_144f9f260(a1) == 0) {
        if ((uint8_t)sub_144f9f240(a1->f0x8f4_32, a1->f0x940_32) == 0) {
            if (!((a1->f0xca0_32 >> 11) & 1)) {
                return (uint64_t)(uint32_t)v1;
            }
        }
    }
    sub_1400fe9d0(a1, a2, a1->f0xc28_64);
    return (uint64_t)(uint32_t)v1;
}

int8_t sub_144f9f240(uint64_t a1, uint32_t a2)
{
    return ((int32_t)(a1 + 1) >= (int32_t)(a2 - 1)) | ((int32_t)a1 > 13);
}

int8_t sub_144f9f260(struct s_144f9f260_0 *a1)
{
    int32_t v1;
    uint64_t v2, v6, v16, v23, v30, v37, v44;
    void *v3, *v9, *v13, *v14, *v22, *v34, *v35, *v43;
    int32_t v4, v5, v8, v12, v15, v19, v26, v33, v36, v40, v47, v51;
    bool v7, v10, v20, v41, v48;
    struct s_144f9f260_35 *v11;
    struct s_144f9f260_36 *v17;
    uint16_t v18, v25, v32, v39, v46;
    uint8_t v21, v27, v28, v29, v42, v49;
    struct s_144f9f260_37 *v24;
    struct s_144f9f260_32 *v31;
    struct s_144f9f260_33 *v38;
    struct s_144f9f260_34 *v45;
    struct s_144fd3af0_0 *v50;

    v1 = a1->f0x8f4_32;
    v2 = (int64_t)v1 + 5;
    if (__builtin_expect(!!((int32_t)v2 >= (int32_t)a1->f0x940_32), 1)) {
        return 0;
    }
    v3 = (void *)a1 + (v2 << 6);
    if ((*(uint8_t *)(v3 + 58) & 1) == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(v3 + 36);
    if ((int32_t)v4 < 0) {
        return 0;
    }
    v5 = *(uint32_u *)(v3 + 32);
    v6 = (uint16_t)v5;
    v7 = (uint16_t)v5 > 4799;
    v8 = v4 > 8191 ? 0 : (v7 ? 0 : (uint32_t)(((uint32_t)(uint16_t)v5 << 16) + ((uint64_t)v4 << 1) + 1));
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = ((uint8_t)v8 & 1) == 0;
    if (v10 || v8 > 0x12bfffff) {
        if (v10 || v8 > 0x12bfffff) {
            return 0;
        }
        v11 = *(ptr_u *)(v9 + ((uint64_t)(v8 >> 16) << 3) + 3120);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (v8 >> 1) & 0x7fff;
        if (v12 >= v11->f0x18_16) {
            return 0;
        }
        v13 = (void *)v11->f0x10_64;
        if (v13 == NULL) {
            return 0;
        }
        v14 = v13 + (v12 << 5);
        v15 = *(uint32_u *)(v14 + 4);
        v16 = (uint64_t)v15 & 0xffff;
        if (v16 != 0xffff && (uint32_t)v16 <= 4799) {
            v17 = *(ptr_u *)(v9 + (v16 << 3) + 3120);
            if (v17 != NULL) {
                v18 = v17->f0x8_16;
                v19 = v15 >> 16;
                v20 = v18 != 0;
                v21 = v17->f0x48_16 != 0;
                if (v19 < v18 && (v20 | v21) != 0) {
                    v22 = (void *)v17->f0x0_64;
                    if (v22 != NULL) {
                        v23 = (uint64_t)v19 * 52;
                        goto L_b42;
                    }
                }
            }
        }
        if ((uint16_t)v5 != 0xffff && !v7) {
            v24 = *(ptr_u *)(v9 + (v6 << 3) + 3120);
            if (v24 != NULL) {
                v25 = v24->f0x8_16;
                v26 = v5 >> 16;
                v27 = v25 != 0;
                v28 = v24->f0x48_16 != 0;
                if (v26 >= v25) {
                    v29 = 0;
                    goto L_b43;
                }
                if ((v27 | v28) == 0) {
                    v29 = 0;
                    goto L_b43;
                }
                v22 = (void *)v24->f0x0_64;
                if (v22 != NULL) {
                    v23 = (uint64_t)v26 * 52;
                    goto L_b42;
                }
            }
        }
        v29 = 0;
        goto L_b43;
    L_b42:
        v29 = *(uint8_t *)(v22 + v23 + 43);
    L_b43:
        v30 = *(uint16_u *)(v14 + 30);
    } else {
        v31 = *(ptr_u *)(v9 + ((uint64_t)(v8 >> 16) << 3) + 3120);
        if (v31 == NULL) {
            return 0;
        }
        v32 = v31->f0x18_16;
        v33 = (v8 >> 1) & 0x7fff;
        if (v33 >= v32) {
            return 0;
        }
        v34 = (void *)v31->f0x10_64;
        if (v34 == NULL) {
            return 0;
        }
        v35 = v34 + (v33 << 5);
        v36 = *(uint32_u *)(v35 + 4);
        v37 = (uint64_t)v36 & 0xffff;
        if (v37 != 0xffff && (uint32_t)v37 <= 4799) {
            v38 = *(ptr_u *)(v9 + (v37 << 3) + 3120);
            if (v38 != NULL) {
                v39 = v38->f0x8_16;
                v40 = v36 >> 16;
                v41 = v39 != 0;
                v42 = v38->f0x48_16 != 0;
                if (v40 < v39 && (v41 | v42) != 0) {
                    v43 = (void *)v38->f0x0_64;
                    if (v43 != NULL) {
                        v44 = (uint64_t)v40 * 52;
                        goto L_b17;
                    }
                }
            }
        }
        if ((uint16_t)v5 != 0xffff && !v7) {
            v45 = *(ptr_u *)(v9 + (v6 << 3) + 3120);
            if (v45 != NULL) {
                v46 = v45->f0x8_16;
                v47 = v5 >> 16;
                v48 = v46 != 0;
                v49 = v45->f0x48_16 != 0;
                if (v47 >= v46 || (v48 | v49) == 0) {
                    v29 = 0;
                    goto L_b18;
                }
                v43 = (void *)v45->f0x0_64;
                if (v43 != NULL) {
                    v44 = (uint64_t)v47 * 52;
                    goto L_b17;
                }
            }
        }
        v29 = 0;
        goto L_b18;
    L_b17:
        v29 = *(uint8_t *)(v43 + v44 + 43);
    L_b18:
        v30 = *(uint16_u *)(v35 + 30);
    }
    v50 = (struct s_144fd3af0_0 *)sub_144fd3c00(v30);
    if (v50 != NULL) {
        if (as_f32((uint32_t)sub_144fd3af0(v50, v29)) > 1.25f) {
            v51 = v1 + 4;
            sub_1400fe9c0(a1, v51);
            sub_144f9f580((void *)a1 + 2384, v51);
            return 1;
        }
    }
    return 0;
}
