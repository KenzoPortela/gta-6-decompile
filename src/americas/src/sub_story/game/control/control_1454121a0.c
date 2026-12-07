#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454121a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1454121a0(struct s_1454121a0_0 *a1, void *a2, struct s_1454121a0_2 *a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    uint16_t v1;
    uint64_t v2, v3, v4, v5, v6, v11, v15, v16, v18, v19, v26, v28, v30, v31, v33, v37, v39, v47, v48,
        v49, v52, v53, v55;
    int32_t v7;
    void *v8, *v9, *v40, *v42, *v44, *v54, *v58;
    uint128_t v10, v45;
    uint32_t v12, v14, v20, v32, v35, v36, v38, v41, v50, v56, v59;
    float v13, v17, v34;
    int64_t v21, v22, v23, v24, v25, v27, v29, v46, v51;
    struct s_1454121a0_34 *v43;
    bool v57;
    uint128_t local_c8;
    uint8_t local_b8[80];
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = a1->f0x58_16;
    *(uint64_u *)&local_b8[16] = a4;
    v2 = (uint64_t)v1 << 2;
    v3 = (uint32_t)(v2 + 15) & 0xfffffff0;
    __chkstk();
    v4 = (uint64_t)&local_c8 - v3;
    memset(v4, 0, v2);
    *(uint64_u *)&local_b8[40] = v1;
    v5 = (uint32_t)v1 << 4;
    __chkstk();
    v6 = v4 - v5;
    memset(v6, 0, v5);
    local_c8 = *(uint128_t *)((void *)a3 + 32);
    v7 = (uint32_t)sub_1408d5df0(a1, &local_c8);
    *(uint64_u *)&local_b8[48] = v4;
    *(ptr_u *)&local_b8[56] = a3;
    *(uint32_u *)(v4 + ((int64_t)v7 << 2)) = 1;
    v8 = (void *)a3->f0x8_64;
    v9 = *(ptr_u *)v8;
    *(ptr_u *)&local_b8[64] = a1;
    v10 = VTCALL(v9, 0)(v8, a1, (uint32_t)v7);
    *(uint32_u *)v6 = v7;
    *(uint32_u *)(v6 + 4) = v7;
    *(uint32_u *)(v6 + 8) = v10;
    *(uint8_t *)(v6 + 12) = 0;
    *(ptr_u *)&local_b8[24] = a2;
    *(uint32_u *)a2 = 0xffffffff;
    v11 = 1;
    v12 = 0xffffffff;
    v13 = 3.4028235e38f;
    v14 = 0;
    for (;;) {
        if ((uint32_t)v11 != 1) {
            if ((uint32_t)v11 == 0) break;
            v15 = (uint64_t)(uint32_t)v11 << 4;
            v16 = v6 + v15;
            v17 = *(float_u *)(v16 - 8);
            v18 = v16 - 16;
            v19 = *(uint64_u *)v18;
            v20 = *(uint32_u *)(v16 - 4);
            *(uint128_t *)v18 = *(uint128_t *)v6;
            v21 = v15 - 16;
            v22 = (v21 >> 4) - 1;
            v23 = v22 >> 1;
            if (v23 < 1) {
                v24 = 0;
            } else {
                v25 = 0;
                do {
                    v26 = v25 << 1;
                    v27 = v26 + 2;
                    v24 = v26 + 1;
                    if (!(*(float_u *)(v6 + (v27 << 4) + 8) > *(float_u *)(v6 + (v24 << 4) + 8))) {
                        v24 = v27;
                    }
                    *(uint128_t *)(v6 + (v25 << 4)) = *(uint128_t *)(v6 + (v24 << 4));
                    v25 = v24;
                } while (v25 < v23);
            }
            if (((uint8_t)v21 & 0x10) == 0 && v24 == v23) {
                *(uint128_t *)(v6 + (v23 << 4)) = *(uint128_t *)(v6 + (v22 << 4));
                v24 = v22;
            }
            if (v24 >= 1) {
                for (;;) {
                    v28 = v24 - 1;
                    v29 = v28 >> 1;
                    v30 = v6 + (v29 << 4);
                    if (!(*(float_u *)(v30 + 8) > v17)) break;
                    *(uint128_t *)(v6 + (v24 << 4)) = *(uint128_t *)v30;
                    if (v28 <= 1) {
                        v24 = 0;
                        break;
                    }
                    v24 = v29;
                }
            }
            v31 = v6 + (v24 << 4);
            *(uint64_u *)v31 = v19;
            *(float_u *)(v31 + 8) = v17;
            *(uint32_u *)(v31 + 12) = v20;
        }
        v32 = (uint32_t)v11 - 1;
        v33 = v6 + ((uint64_t)v32 << 4);
        v34 = *(float_u *)(v33 + 8);
        v35 = *(uint32_u *)v33;
        v36 = *(uint32_u *)(v33 + 4);
        v37 = sub_1408d4ff0(*(uint64_u *)&local_b8[64], local_b8, v35, *(uint64_u *)(*(uint64_u *)&local_b8[56] + 16));
        *(uint32_u *)&local_b8[76] = v12;
        *(uint32_u *)&local_b8[36] = v36;
        if ((uint32_t)v37 == 0) {
            v11 = v32;
        } else {
            v38 = *(uint64_u *)&local_b8[40];
            if (v32 >= v38) {
                v11 = v32;
            } else {
                v39 = 0;
                v40 = *(ptr_u *)&local_b8[48];
                v11 = v32;
                for (;;) {
                    v41 = *(uint32_u *)(local_48 + (v39 << 2) - 112);
                    v42 = v40 + ((uint64_t)v41 << 2);
                    if (*(uint32_u *)v42 == 0) {
                        v43 = *(ptr_u *)&local_b8[56];
                        *(uint32_u *)v42 = 1;
                        v44 = (void *)v43->f0x8_64;
                        v45 = VCALL(v44, 0)(v44, *(uint64_u *)&local_b8[64], v35, v41);
                        v46 = (uint32_t)v11;
                        v47 = v6 + (v46 << 4);
                        *(uint32_u *)v47 = v41;
                        *(uint32_u *)(v47 + 4) = v35;
                        *(uint32_u *)(v47 + 8) = v45;
                        *(uint8_t *)(v47 + 12) = 0;
                        if ((uint32_t)v11 == 0) {
                            v11 = 1;
                        } else {
                            v11 = (uint32_t)v11 + 1;
                            v48 = v6 + (v11 << 4);
                            v49 = *(uint64_u *)(v48 - 16);
                            v50 = *(uint32_u *)(v48 - 4);
                            for (;;) {
                                v51 = (v46 - 1) >> 1;
                                v52 = v6 + (v51 << 4);
                                if (!(*(float_u *)(v52 + 8) > as_f32((uint32_t)v45))) {
                                    v51 = v46;
                                    break;
                                }
                                *(uint128_t *)(v6 + (v46 << 4)) = *(uint128_t *)v52;
                                if (v51 <= 0) break;
                                v46 = v51;
                            }
                            v53 = v6 + (v51 << 4);
                            *(uint64_u *)v53 = v49;
                            *(uint32_u *)(v53 + 8) = v45;
                            *(uint32_u *)(v53 + 12) = v50;
                        }
                        v38 = *(uint64_u *)&local_b8[40];
                        v40 = *(ptr_u *)&local_b8[48];
                    }
                    v39 = v39 + 1;
                    if (v39 >= (uint32_t)v37) break;
                    if ((uint32_t)v11 >= v38) break;
                }
            }
        }
        v54 = *(ptr_u *)*(uint64_u *)&local_b8[56];
        v55 = *(uint32_u *)&local_b8[36];
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v54, 0))(v54, *(uint64_u *)&local_b8[64], v55, v35)   == 0) {
            v12 = *(uint32_u *)&local_b8[76];
        } else {
            v56 = *(uint32_u *)&local_b8[76];
            v57 = ((v56 == -1) | (v13 > v34)) != 0;
            v12 = v57 ? v35 : v56;
            if (!v57) {
                v34 = v13;
            }
            v58 = *(ptr_u *)&local_b8[16];
            if (v58 == NULL) {
                v13 = v34;
            } else {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v58, 0))(v58, *(uint64_u *)&local_b8[64], v55, v35)   == 0) break;
                v13 = v34;
            }
        }
        v59 = v12 == -1 ? 0 : (v12 == v35 ? 0 : v14 + 1);
        if (v59 > *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_b8[56] + 8) + 8)) break;
        v14 = v59;
    }
    if (v12 != -1) {
        *(uint32_u *)*(uint64_u *)&local_b8[24] = v12;
    }
    return v12 != -1;
}
