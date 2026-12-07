#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513bd30.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/audio/audio_14513c360.h"

int8_t sub_14513bd30(void *a1, struct s_14513bd30_1 *a2)
{
    float v1, v2, v8, v9, v10, v11, v16, v44;
    uint64_t v3, v4, v5, v12, v13, v14, v17, v25, v28, v31, v32, v34, v38, v42;
    uint32_t v6, v15, v18, v19, v20, v21, v26, v27, v29, v30, v33, v35, v36, v37, v39, v41, v43, v45,
        v46, v47;
    uint16_t v7;
    int32_t v22;
    uint8_t v23, v40;
    bool v24;
    uint8_t local_c8[80];

    v1 = a2->f0x0_f32;
    v2 = a2->f0x4_f32;
    v3 = sub_144e91d50(v1);
    v4 = (uint32_t)v3;
    v5 = sub_144e91d80(v2);
    v6 = (uint32_t)v5 * 60;
    v7 = v6 + (uint32_t)v3;
    v8 = v1 - as_f32((uint32_t)sub_14513c130((uint32_t)v3));
    v9 = f32_min_x86(v8, as_f32((uint32_t)sub_14513c130((uint32_t)v3 + 1)) - v1);
    v10 = f32_min_x86(v9, v2 - as_f32((uint32_t)sub_14513c140((uint32_t)v5)));
    v11 = f32_min_x86(v10, as_f32((uint32_t)sub_14513c140((uint32_t)v5 + 1)) - v2);
    *(uint32_u *)local_c8 = a2->f0x10_32;
    sub_14513c150(a1, a2, local_c8, v7);
    if (!(*(float_u *)local_c8 > v11)) {
        return a2->f0x70_16 != 0xffff;
    }
    v12 = v6 + v4;
    *(uint32_u *)&local_c8[12] = 1;
    *(uint32_u *)&local_c8[20] = v12 - 61;
    *(uint32_u *)&local_c8[16] = v12 - 59;
    *(uint64_u *)&local_c8[56] = (uint32_t)(int16_t)(v12 - 60);
    *(uint64_u *)&local_c8[24] = v4;
    *(uint64_u *)&local_c8[64] = 1;
    v13 = (uint32_t)(v12 + 60);
    v14 = (uint32_t)v5 - 1;
    v15 = 3;
    v16 = v11;
    do {
        v17 = *(uint64_u *)&local_c8[64];
        *(uint64_u *)&local_c8[48] = v13;
        v18 = (uint32_t)v3 - (uint32_t)v17;
        v19 = (uint32_t)v5 - (uint32_t)v17;
        v20 = v17 + (uint32_t)v5;
        v21 = v17 + v4;
        v22 = v18 + 1;
        v23 = v22 < (int32_t)v21;
        v24 = v21 > 59;
        if (!v24 && (int32_t)v19 <= (int32_t)v20) {
            if (v19 <= 79 && v20 <= 79 && v22 < (int32_t)v21 && v18 <= 59) {
                v25 = 0;
                v26 = *(uint32_u *)&local_c8[20];
                do {
                    if ((uint32_t)(v14 + v25) <= 79) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)v26);
                    }
                    v27 = (uint32_t)v25 + 1;
                    v25 = v27;
                    v26 = v26 + 60;
                } while (v15 != v27);
                v28 = 0;
                v29 = *(uint32_u *)&local_c8[16];
                do {
                    if ((uint32_t)(v14 + v28) <= 79) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)v29);
                    }
                    v30 = (uint32_t)v28 + 1;
                    v28 = v30;
                    v29 = v29 + 60;
                } while (v15 != v30);
                v31 = *(uint64_u *)&local_c8[48];
                v32 = 0;
                do {
                    if ((uint32_t)*(uint64_u *)&local_c8[24] + (uint32_t)v32 <= 59) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)(*(uint64_u *)&local_c8[56] + v32));
                    }
                    v33 = (uint32_t)v32 + 1;
                    v32 = v33;
                } while (*(uint32_u *)&local_c8[12] != v33);
                v34 = 0;
                for (;;) {
                    if ((uint32_t)*(uint64_u *)&local_c8[24] + (uint32_t)v34 <= 59) {
                        sub_14513c150(a1, a2, local_c8, (uint16_t)(v31 + v34));
                    }
                    v35 = (uint32_t)v34 + 1;
                    if (*(uint32_u *)&local_c8[12] == v35) goto L_b25;
                    v34 = v35;
                }
            }
        }
        *(uint32_u *)&local_c8[40] = v22;
        *(uint8_t *)&local_c8[11] = v23;
        *(uint32_u *)&local_c8[36] = v20;
        if ((int32_t)v19 <= (int32_t)v20 && v18 <= 59) {
            v36 = *(uint32_u *)&local_c8[20];
            *(uint32_u *)&local_c8[76] = v15;
            *(uint32_u *)&local_c8[4] = v36;
            *(uint32_u *)&local_c8[44] = v19;
            do {
                if (*(uint32_u *)&local_c8[44] <= 79) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)*(uint32_u *)&local_c8[4]);
                }
                *(uint32_u *)&local_c8[44] = *(uint32_u *)&local_c8[44] + 1;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 60;
                v37 = *(uint32_u *)&local_c8[76];
                *(uint32_u *)&local_c8[76] = v37 - 1;
            } while (v37 != 1);
        }
        if (!v24 && (int32_t)v19 <= *(int32_u *)&local_c8[36]) {
            *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[16];
            v38 = 0;
            do {
                if ((uint32_t)(v14 + v38) <= 79) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)*(uint32_u *)&local_c8[4]);
                }
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 60;
                v39 = (uint32_t)v38 + 1;
                v38 = v39;
            } while (v15 != v39);
        }
        v40 = *(uint8_t *)&local_c8[11] ^ 1;
        if (((v19 > 79) | v40) == 0) {
            v41 = *(uint32_u *)&local_c8[12];
            *(uint32_u *)&local_c8[4] = *(uint64_u *)&local_c8[56];
            do {
                if (*(uint32_u *)&local_c8[40] <= 59) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)*(uint32_u *)&local_c8[4]);
                }
                *(uint32_u *)&local_c8[40] = *(uint32_u *)&local_c8[40] + 1;
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_c8[4] + 1;
                v41 = v41 - 1;
            } while (v41 != 0);
        }
        if (((*(uint32_u *)&local_c8[36] > 79) | v40) != 0) {
            v31 = *(uint64_u *)&local_c8[48];
        } else {
            v42 = 0;
            for (;;) {
                if ((uint32_t)*(uint64_u *)&local_c8[24] + (uint32_t)v42 <= 59) {
                    sub_14513c150(a1, a2, local_c8, (uint16_t)(*(uint64_u *)&local_c8[48] + v42));
                }
                v43 = (uint32_t)v42 + 1;
                if (*(uint32_u *)&local_c8[12] == v43) {
                    v31 = *(uint64_u *)&local_c8[48];
                    break;
                }
                v42 = v43;
            }
        }
    L_b25:
        v44 = v16 + 512.0f;
        v16 = v44;
        if (v44 > *(float_u *)local_c8) {
            return a2->f0x70_16 != 0xffff;
        }
        v45 = *(uint64_u *)&local_c8[56];
        v46 = *(uint64_u *)&local_c8[64];
        *(uint32_u *)&local_c8[20] = *(uint32_u *)&local_c8[20] - 61;
        *(uint32_u *)&local_c8[16] = *(uint32_u *)&local_c8[16] - 59;
        *(uint32_u *)&local_c8[12] = *(uint32_u *)&local_c8[12] + 2;
        *(uint64_u *)&local_c8[56] = v45 - 61;
        v47 = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_c8[64] = v46 + 1;
        *(uint64_u *)&local_c8[24] = v47 - 1;
        v13 = (uint32_t)v31 + 59;
        v14 = (uint32_t)v14 - 1;
        v15 = v15 + 2;
    } while (v46 != 4);
    return a2->f0x70_16 != 0xffff;
}

float sub_14513c130(uint32_t a1)
{
    return (float)(int32_t)((a1 << 9) - 0x3c00);
}

float sub_14513c140(uint32_t a1)
{
    return (float)(int32_t)((a1 << 9) - 0x5000);
}

void sub_14513c150(void *a1, struct s_14513c150_1 *a2, void *a3, uint16_t a4)
{
    uint64_t v1, v23, v24;
    struct s_14513c150_32 *v2;
    float v3, v4, v5, v8, v16, v20, v21, v22;
    int32_t v6, v7;
    void *v9, *v10, *v12;
    uint32_t v11, v25;
    uint128_t v13, v14, v15, v17, v18, v19;
    uint32_t local_90;
    uint32_t local_8c;

    if (a4 > 4799) {
        return;
    }
    v1 = (uint64_t)a1 + ((uint64_t)a4 << 3) + 3120;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || (v2->f0x48_16 | v2->f0x8_16) == 0) {
        return;
    }
    v3 = a2->f0x4_f32;
    v4 = a2->f0x10_f32 + 1.0f;
    sub_14513c360(a1, a4, v3 - v4, v4 + v3, &local_8c, &local_90);
    v5 = *(float_u *)a3;
    v6 = local_8c;
    v7 = local_90;
    v8 = v5 * v5;
    if (v6 >= v7) {
        *(float_u *)a3 = f32_sqrt(v8);
        return;
    }
    v9 = *(ptr_u *)v1;
    v10 = (void *)a2 + 88;
    v11 = v6;
    do {
        v12 = (void *)(*(uint64_u *)v9 + (uint64_t)v11 * 52);
        v13 = v_fsub32x4(*(uint128_u *)v12, *(uint128_u *)a2);
        v14 = v_fmul32x4(v13, v13);
        if (a2->f0x68_8 == 1) {
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 0, 0, 0, 0));
        } else {
            v17 = v_shuffle32x4(v14, 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
        }
        if (a2->f0x5c_8 == 1) {
            v19 = v_shuffle64x2(v13, v13, 1, 2);
            if (as_f32((uint32_t)v19) > 0.0f || a2->f0x5d_8 == 0) {
                v20 = a2->f0x60_f32;
                v21 = as_f32((uint32_t)(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                if (v21 > v20) {
                    v22 = f32_fma(v21 - v20, a2->f0x64_f32, f32_sqrt(v16));
                    v16 = v22 * v22;
                }
            }
        }
        if (!(v8 > v16)) goto continue_b5;
        v23 = a2->f0x28_64;
        if (v23 != 0) {
            v24 = ((fn_t)v23)(v12, a2->f0x30_64);
        } else {
            v24 = sub_14501b560(v12, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, a2->f0x44_32, a2->f0x50_32, a2->f0x54_32, v10);
        }
        if ((uint8_t)v24 != 0) {
            a2->f0x70_32 = *(uint32_u *)(v12 + 20);
            v8 = v16;
        }
    continue_b5:
        v25 = v11 + 1;
        v11 = v25;
    } while ((uint32_t)v7 != v11);
    *(float_u *)a3 = f32_sqrt(v8);
    return;
}
