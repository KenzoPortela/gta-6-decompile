#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87990.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"

int8_t sub_141c87990(void *a1, uint128_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = *(ptr_u *)&g_14a9e88c0;
    return sub_141c879d0(v1, &local_18, a2, a3, a4);
}

int8_t sub_141c879d0(void *a1, void *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v20, *v22;
    uint32_t v2, v6, v13, v17;
    uint64_t v3, v12, v14, v23;
    struct s_141c879d0_32 *v4;
    uint16_t v5, v16;
    bool v7, v18, v19;
    uint8_t v8, v33, v34;
    uint32_t v10, v35, v36;
    struct s_141c879d0_34 *v15;
    uint128_t v21, v24, v25, v26, v27, v28, v29, v30;
    float v31, v32;
    uint8_t local_e8[16];
    uint8_t local_d8[116];

    v1 = (void *)a5;
    sub_140bbed00(local_d8);
    *(uint128_t *)local_d8 = *(uint128_t *)a2;
    *(uint32_u *)&local_d8[16] = 0x41f00000;
    *(ptr_u *)&local_d8[40] = (void *)sub_140272090;
    *(uint32_u *)v1 = 0;
    sub_14513bd30(a1, local_d8);
    v2 = *(uint32_u *)&local_d8[112];
    v3 = (uint64_t)v2 & 0xffff;
    if (__builtin_expect(!!(v3 == 0xffff), 1)) {
        return 0;
    }
    if ((uint32_t)v3 > 4799) {
        return 0;
    }
    v4 = *(ptr_u *)(a1 + (v3 << 3) + 3120);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x8_16;
    v6 = v2 >> 16;
    v7 = v5 != 0;
    v8 = v4->f0x48_16 != 0;
    if (v6 >= v5) {
        return 0;
    }
    if ((v7 | v8) == 0) {
        return 0;
    }
    v9 = (void *)v4->f0x0_64;
    if (v9 == NULL) {
        return 0;
    }
    v10 = (uint32_t)sub_141c87d00(a1, v2, a3);
    if (v10 < 0) {
        return 0;
    }
    v11 = v9 + (uint64_t)v6 * 52;
    v12 = *(uint64_u *)(*(uint64_u *)(a1 + ((uint64_t)*(uint16_u *)(v11 + 20) << 3) + 3120) + 16) + ((uint64_t)(uint32_t)(v10 + *(int16_u *)(v11 + 38)) << 5);
    v13 = *(uint32_u *)(v12 + 4);
    v14 = (uint64_t)v13 & 0xffff;
    if (v14 == 0xffff || (uint32_t)v14 > 4799) {
        return 0;
    }
    v15 = *(ptr_u *)(a1 + (v14 << 3) + 3120);
    if (v15 == NULL) {
        return 0;
    }
    v16 = v15->f0x8_16;
    v17 = v13 >> 16;
    v18 = v16 != 0;
    v19 = v15->f0x48_16 != 0;
    if (v17 >= v16 || (v18 | v19) == 0) {
        return 0;
    }
    v20 = (void *)v15->f0x0_64;
    if (v20 == NULL) {
        return 0;
    }
    v21 = *(uint128_u *)v11;
    v22 = v20 + (uint64_t)v17 * 52;
    if (__builtin_expect(!!(*(uint8_t *)(v22 + 44) > 2), 0)) {
        sub_144eb5a10(a1, local_e8, v11, v22);
        v23 = (uint64_t)local_e8;
    } else if (*(uint8_t *)(v11 + 44) > 2) {
        sub_144eb5a60(a1, local_e8, v11, v22);
        v23 = (uint64_t)local_e8;
    } else {
        sub_1451b5e10(a1, local_e8, v11, v22, 0);
        v23 = (uint64_t)local_e8;
    }
    v24 = *(uint128_t *)v23;
    v25 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v24, v24, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), 0x3f800000));
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = rsqrtps(v28);
    v30 = v_fcmp_olt32x4(0, v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
    if (__builtin_expect(!!((*(uint8_t *)(v12 + 20) & 0x20) != 0), 0)) {
        v31 = *(float_u *)(v12 + 8) * 0.5f;
    } else {
        v32 = *(float_u *)(v12 + 8);
        v33 = *(uint8_t *)(v12 + 27);
        v34 = *(uint8_t *)(v12 + 26);
        if (v33 == 0) {
            v35 = v34;
            v31 = (float)v35 * 0.5f * v32;
        } else if (v34 == 0) {
            v36 = v33;
            v31 = (float)v36 * 0.5f * v32;
        } else {
            v31 = f32_fma(*(float_u *)(v12 + 12), 0.5f, v32 * (float)(int32_t)(uint32_t)v33);
        }
    }
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v31), (uint128_t)as_u32(v31), 0, 0, 0, 0), v30, v21);
    *(float_u *)v1 = as_f32((uint32_t)as_u128(atan2f(v24 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v24, v24, 1, 1, 3, 3)))) * 57.295776f;
    return 1;
}

int32_t sub_141c87d00(void *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v4, v10, v20, v21, v23, v27;
    struct s_141c87d00_32 *v2;
    uint16_t v3, v26;
    bool v5, v28, v29;
    uint8_t v6, v9, v17, v19;
    void *v7, *v8, *v14, *v22, *v30;
    uint128_t v11, v31, v32, v33, v34, v35, v36, v37;
    uint64_t v12, v15, v24;
    struct s_141c87d00_33 *v13;
    float v16, v18, v38;
    struct s_141c87d00_34 *v25;

    v1 = a2 & 0xffff;
    if (v1 == 0xffff) {
        return 0xffffffff;
    }
    if (v1 > 4799) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 3120);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = v2->f0x8_16;
    v4 = a2 >> 16;
    v5 = v3 != 0;
    v6 = v2->f0x48_16 != 0;
    if (v4 >= v3) {
        return 0xffffffff;
    }
    if ((v5 | v6) == 0) {
        return 0xffffffff;
    }
    v7 = (void *)v2->f0x0_64;
    if (v7 == NULL) {
        return 0xffffffff;
    }
    v8 = v7 + (uint64_t)v4 * 52;
    v9 = *(uint8_t *)(v8 + 44);
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
    } else {
        v11 = *(uint128_u *)v8;
        v12 = *(int16_u *)(v8 + 38);
        v13 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v8 + 20) << 3) + 3120);
        v14 = (void *)v13->f0x10_64;
        v15 = 0;
        v16 = 99999.0f;
        v17 = 0;
        v18 = 99999.0f;
        v19 = 1;
        v20 = 0xffffffff;
        v21 = 0;
        for (;;) {
            v22 = v14 + ((uint64_t)(uint32_t)(v12 + v15) << 5);
            if (__builtin_expect(!!(*(uint8_t *)(v22 + 27) != 0), 1)) {
                v23 = *(uint32_u *)(v22 + 4);
                v24 = (uint64_t)v23 & 0xffff;
                if (v24 == 0xffff || (uint32_t)v24 > 4799) break;
                v25 = *(ptr_u *)(a1 + (v24 << 3) + 3120);
                if (v25 == NULL) break;
                v26 = v25->f0x8_16;
                v27 = v23 >> 16;
                v28 = v26 != 0;
                v29 = v25->f0x48_16 != 0;
                if (v27 >= v26 || (v28 | v29) == 0) break;
                v30 = (void *)v25->f0x0_64;
                if (v30 == NULL) break;
                v31 = v_fsub32x4(*(uint128_u *)(v30 + (uint64_t)v27 * 52), v11);
                v32 = v_shuffle32x4(v31, 0, 0, 1, 6, 3);
                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                v36 = rsqrtps(v35);
                v37 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v31);
                v38 = as_f32((uint32_t)(insert128(a3, as_u32(as_f32((uint32_t)a3) - as_f32((uint32_t)as_u128(atan2f(v37 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v37, v37, 1, 1, 7, 7))))), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if ((*(uint8_t *)(v22 + 20) & 4) != 0) {
                    if ((v17 & 1) != 0) {
                        v19 = __clobbered_rax;
                    } else if (!(v18 > v38)) {
                        v19 = __clobbered_rax;
                    } else {
                        v19 = __clobbered_rax;
                        v18 = v38;
                        v21 = v15;
                    }
                } else {
                    if (v16 > v38) {
                        v16 = v38;
                        v19 = __clobbered_rax;
                        v17 = 1;
                        v20 = v15;
                        goto continue_b18;
                    }
                    v19 = __clobbered_rax;
                }
            }
        continue_b18:
            v15 = v15 + 1;
            v19 = v15 < v9;
            if (v15 == v9) break;
        }
        v10 = (v19 & 1) == 0 ? ((v17 & 1) == 0 ? v21 : v20) : 0xffffffff;
    }
    return v10;
}
