#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1447b4280.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/network/network_1407d39d0.h"
#include "americas/src/sub_story/game/network/network_1407d3ba0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/control/control_145281db0.h"

int8_t sub_1447b4280(struct s_1447b4280_0 *a1, struct s_144f64640_0 *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    struct s_1447b4280_33 *v2;
    struct s_1447b4280_34 *v3;
    uint64_t v4, v14, v15, v37;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v20, v38;
    bool v17, v39;
    struct s_1447b4280_35 *v18;
    uint128_t v19, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36;
    uint8_t local_88[48];

    v1 = a5;
    v2 = *(ptr_u *)(a1->f0x8_64 + 128);
    if (v2 != NULL) {
        v3 = (struct s_1447b4280_34 *)v2->f0x40_64;
        if (v3 != NULL) {
            v4 = v3->f0x1b8_64;
            if (a1->f0xa8_64 == v4) goto L_b12;
            sub_1407d39d0((void *)a1 + 32, v3);
            sub_1407d39d0((void *)a1 + 56, v3);
            sub_1407d39d0((void *)a1 + 80, v3);
            a1->f0xa8_64 = v4;
            goto L_b12;
        }
    }
    v5 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
    if (-v5 != 0) {
        do {
            pause();
            v6 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
        } while (-v6 != 0);
    }
    sub_1407d3ba0((void *)a1 + 32);
    v7 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    v8 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
    if (-v8 != 0) {
        do {
            pause();
            v9 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
        } while (-v9 != 0);
    }
    sub_1407d3ba0((void *)a1 + 56);
    v10 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
    v11 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
    if (-v11 != 0) {
        do {
            pause();
            v12 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
        } while (-v12 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_1407d3ba0)((void *)a1 + 80, 255);
    v13 = atomic_add32((uint64_t)&a1->f0x50_32, 1);
    a1->f0xa8_64 = 0;
L_b12:
    v14 = (uint64_t)a1 + (int64_t)v1 * 24 + 32;
    for (;;) {
        v15 = *(uint32_u *)v14;
        for (;;) {
            if ((uint32_t)v15 == -1) break;
            v16 = atomic_cas32(v14, (uint32_t)v15, (uint32_t)(v15 + 1));
            v17 = (uint32_t)v15 == v16;
            if ((uint32_t)v15 == v16) {
                v18 = (struct s_1447b4280_35 *)sub_140005d90(a1, a4, (uint32_t)v1);
                if (v18 != NULL) {
                    v19 = *(uint128_t *)((void *)v18 + 16);
                    v20 = v18->f0x38_32;
                    if (((v20 == -1) | (a2 == NULL)) != 0) {
                        *(uint128_t *)a3 = *(uint128_t *)v18;
                        *(uint128_t *)(a3 + 16) = v19;
                    } else {
                        sub_145281db0(a2, v20, local_88);
                        v21 = v_fmul32x4(v19, *(uint128_u *)&local_88[32]);
                        v22 = *(uint128_t *)local_88;
                        v23 = *(uint128_t *)v18;
                        v24 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
                        v25 = v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7));
                        v26 = v_fmuladd32x4(v25, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v24, v_shuffle32x4(v21, v21, 2, 0, 5, 7)));
                        v27 = v_fadd32x4(v26, v26);
                        v28 = *(uint32_u *)&local_88[4];
                        v29 = *(uint32_u *)&local_88[12];
                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                        v31 = *(uint32_u *)&local_88[8];
                        v32 = *(uint32_u *)local_88;
                        v33 = v_fadd32x4(v_fmuladd32x4(v30, v27, v_fadd32x4(v21, *(uint128_u *)&local_88[16])), v_fmuladd32x4(v25, v_shuffle32x4(v27, v27, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v27, v27, 2, 0, 5, 7), v24)));
                        v34 = v23 ^ u128(0x8000000080000000, 0x8000000080000000);
                        v35 = v_shuffle32x4(v34, v23, 0, 5, 2, 7);
                        v36 = v_shuffle32x4(v34, v23, 4, 1, 2, 7);
                        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_shuffle64x2(v23, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fmul32x4(v30, v23))));
                        *(uint128_t *)(a3 + 16) = v33;
                    }
                }
                v37 = *(uint32_u *)v14;
                for (;;) {
                    v38 = atomic_cas32(v14, (uint32_t)v37, (uint32_t)(v37 - 1));
                    v39 = (uint32_t)v37 == v38;
                    if ((uint32_t)v37 != v38) {
                        v37 = v39 ? v37 : (uint64_t)v38;
                    } else {
                        break;
                    }
                }
                return v18 != NULL;
            }
            v15 = v17 ? v15 : (uint64_t)v16;
        }
        pause();
    }
}

int8_t sub_1447b44e0(struct s_1447b44e0_0 *a1, struct s_1447b44e0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    int32_t v1, v22, v23;
    struct s_1447b44e0_33 *v2;
    struct s_1447b44e0_34 *v3;
    uint64_t v4, v15, v16, v26, v43;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v44;
    void *v14, *v24;
    bool v18, v45;
    struct s_1447b44e0_35 *v19;
    uint128_t v20, v21, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;
    int16_t v25;
    v256_t v27;
    uint8_t local_b8[48];

    v1 = a5;
    v2 = *(ptr_u *)(a1->f0x8_64 + 128);
    if (v2 != NULL) {
        v3 = (struct s_1447b44e0_34 *)v2->f0x40_64;
        if (v3 != NULL) {
            v4 = v3->f0x1b8_64;
            if (a1->f0xa8_64 == v4) goto L_b12;
            sub_1407d39d0((void *)a1 + 32, v3);
            sub_1407d39d0((void *)a1 + 56, v3);
            sub_1407d39d0((void *)a1 + 80, v3);
            a1->f0xa8_64 = v4;
            goto L_b12;
        }
    }
    v5 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
    if (-v5 != 0) {
        do {
            pause();
            v6 = atomic_cas32((uint64_t)&a1->f0x20_32, 0, 0xffffffff);
        } while (-v6 != 0);
    }
    sub_1407d3ba0((void *)a1 + 32);
    v7 = atomic_add32((uint64_t)&a1->f0x20_32, 1);
    v8 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
    if (-v8 != 0) {
        do {
            pause();
            v9 = atomic_cas32((uint64_t)&a1->f0x38_32, 0, 0xffffffff);
        } while (-v9 != 0);
    }
    sub_1407d3ba0((void *)a1 + 56);
    v10 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
    v11 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
    if (-v11 != 0) {
        do {
            pause();
            v12 = atomic_cas32((uint64_t)&a1->f0x50_32, 0, 0xffffffff);
        } while (-v12 != 0);
    }
    ((void (*)(FD_ANYARGS))sub_1407d3ba0)((void *)a1 + 80, 255);
    v13 = atomic_add32((uint64_t)&a1->f0x50_32, 1);
    a1->f0xa8_64 = 0;
L_b12:
    v14 = (void *)a6;
    v15 = (uint64_t)a1 + (int64_t)v1 * 24 + 32;
    for (;;) {
        v16 = *(uint32_u *)v15;
        for (;;) {
            if ((uint32_t)v16 == -1) break;
            v17 = atomic_cas32(v15, (uint32_t)v16, (uint32_t)(v16 + 1));
            v18 = (uint32_t)v16 == v17;
            if ((uint32_t)v16 == v17) {
                v19 = (struct s_1447b44e0_35 *)sub_140005d90(a1, a4, (uint32_t)v1);
                if (v19 != NULL) {
                    v20 = *(uint128_t *)((void *)v19 + 16);
                    if (v14 != NULL) {
                        v20 = v_fadd32x4(v20, *(uint128_u *)v14);
                    }
                    if (a2 == NULL) {
                        v21 = *(uint128_t *)v19;
                    } else {
                        v22 = v19->f0x38_32;
                        if (v22 == -1) {
                            v21 = *(uint128_t *)v19;
                        } else {
                            v23 = a2->f0x1d8_32;
                            v24 = (void *)a2->f0x0_64;
                            v25 = *(uint16_u *)(v24 + (int64_t)v23 * 96 + ((int64_t)v22 << 1) + 48);
                            if (v25 == -1) {
                                sub_144da5ae0(a2, local_b8, (uint32_t)v22);
                            } else {
                                v26 = (int64_t)v25 * 48 + ((uint64_t)v24 + (uint64_t)(uint32_t)v23 * 48);
                                v27 = *(v256_u *)(v26 + 48);
                                *(v256_u *)&local_b8[16] = *(v256_u *)(v26 + 64);
                                *(v256_u *)local_b8 = v27;
                            }
                            v28 = v_fmul32x4(v20, *(uint128_u *)&local_b8[32]);
                            v29 = *(uint128_t *)local_b8;
                            v30 = *(uint32_u *)&local_b8[12];
                            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                            v32 = *(uint128_t *)v19;
                            v33 = *(uint32_u *)local_b8;
                            v34 = *(uint32_u *)&local_b8[4];
                            v35 = *(uint32_u *)&local_b8[8];
                            v36 = v_shuffle32x4(v29, v29, 1, 2, 4, 7);
                            v37 = v_fneg32x4(v_shuffle32x4(v29, v29, 2, 0, 5, 7));
                            v38 = v_fmuladd32x4(v37, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v36));
                            v39 = v_fadd32x4(v38, v38);
                            v40 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                            v41 = v_shuffle32x4(v40, v32, 0, 5, 2, 7);
                            v42 = v_shuffle32x4(v40, v32, 4, 1, 2, 7);
                            v21 = v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_shuffle64x2(v32, v40, 1, 2), v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 3, 2, 5, 4), v_fmul32x4(v32, v31))));
                            v20 = v_fadd32x4(v_fmuladd32x4(v31, v39, v_fadd32x4(v28, *(uint128_u *)&local_b8[16])), v_fmuladd32x4(v37, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v36)));
                        }
                    }
                    *(uint128_t *)a3 = v21;
                    *(uint128_t *)(a3 + 16) = v20;
                }
                v43 = *(uint32_u *)v15;
                for (;;) {
                    v44 = atomic_cas32(v15, (uint32_t)v43, (uint32_t)(v43 - 1));
                    v45 = (uint32_t)v43 == v44;
                    if ((uint32_t)v43 != v44) {
                        v43 = v45 ? v43 : (uint64_t)v44;
                    } else {
                        break;
                    }
                }
                return v19 != NULL;
            }
            v16 = v18 ? v16 : (uint64_t)v17;
        }
        pause();
    }
}

int8_t sub_1447b47e0(struct s_1447b4280_0 *a1, struct s_144f64640_0 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_1447b4280(a1, a2, &local_28, a4, a5);
    if ((uint8_t)v1 != 0) {
        *(uint128_t *)a3 = local_28;
    }
    return v1;
}
