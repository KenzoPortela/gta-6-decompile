#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1410e7e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_1404fef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de7de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410e7e70(uint32_t a1, uint64_t a2, struct s_1410e7e70_2 *a3, void *a4)
{
    uint8_t v1;
    struct s_1410e7e70_33 *v2;
    void *v3, *v8, *v10, *v16, *v22, *v28, *v37, *v40, *v47, *v48, *v49, *v50, *v52, *v53, *v55, *v57,
        *v59;
    struct s_1410e7e70_35 *v4, *v17, *v21, *v29, *v33, *v36, *v39, *v43, *v46;
    int32_t v5;
    struct s_1410e7e70_36 *v6;
    uint32_t v7, v13, v14, v15, v18, v26, v27, v30, v34, v35, v38, v41, v51, v58;
    uint64_t v9, v19, v20, v25, v31, v32, v42, v45, v54, v56, v62, v63, v64, v65, v66, v67, v68;
    struct s_1410e7e70_37 *v11;
    struct s_1410e7e70_38 *v12;
    uint128_t v23, v24, v60, v61;
    uint16_t v44;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;

    if (a3->f0x1c_32 <= a1) {
        return;
    }
    v1 = *(uint8_t *)(a3->f0x10_64 + ((uint64_t)a1 << 4) + 11);
    if ((v1 & 0x70) == 80) {
        return;
    }
    v2 = *(ptr_u *)((void *)a3 + ((uint64_t)(((uint32_t)v1 >> 4) & 7) << 3) + 544);
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_d8[32] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_d8[40] = a4;
    v4 = *(ptr_u *)v3;
    *(uint128_t *)local_d8 = 0;
    *(uint64_u *)&local_d8[16] = 0;
    v4->f0x17c_32 = 0;
    v5 = v2->f0x1d0_32;
    if (v5 == 0) {
        return;
    }
    *(ptr_u *)&local_d8[48] = (void *)v2 + ((int64_t)v5 << 4);
    do {
        v6 = (struct s_1410e7e70_36 *)v2->f0x0_64;
        if (v6 == NULL) goto continue_b32;
        v7 = v6->f0x3c_32;
        if (v7 == 0) goto continue_b32;
        v8 = (void *)v6->f0x40_64;
        *(uint64_u *)&local_d8[56] = (uint64_t)v7 << 7;
        local_e0 = (uint64_t)v8;
        v9 = 0;
        for (;;) {
            v10 = v8 + v9;
            if (*(uint8_t *)(v10 + 117) == 1) {
                v11 = *(ptr_u *)(v10 + 96);
                if (v11 != NULL) {
                    v12 = (struct s_1410e7e70_38 *)v11->f0x40_64;
                    if (v12 != NULL) {
                        v13 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
                        if (v11->f0x8_8 != 1) {
                            v14 = v13;
                        } else {
                            if (v13 == *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 376)) {
                                v15 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                                v16 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                                v17 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v18 = v17->f0x17c_32;
                                v19 = v17->f0x180_64;
                                if (v18 != 0) {
                                    local_e8 = v19;
                                    memcpy(v16, local_e8, (uint64_t)v18 << 3);
                                    v19 = local_e8;
                                }
                                if (v19 == 0) {
                                    v20 = v18;
                                } else {
                                    sub_144d9c130(v19);
                                    v20 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
                                }
                                v21 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v21->f0x180_64 = (uint64_t)v16;
                                v21->f0x178_32 = v15;
                            } else {
                                v20 = v13;
                                v16 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 384);
                            }
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380) = v20 + 1;
                            *(uint64_u *)(v16 + ((uint64_t)(uint32_t)v20 << 3)) = v11->f0x0_64;
                            sub_1410e85b0(v16 + ((uint64_t)v13 << 3), 1, 1.0f, 1.0f, local_d8);
                            v12 = (struct s_1410e7e70_38 *)v11->f0x40_64;
                            v8 = (void *)local_e0;
                            if (v12 == NULL) goto L_b26;
                            v14 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
                        }
                        v22 = v8 + v9;
                        v23 = *(uint32_u *)(v22 + 48);
                        v24 = *(uint32_u *)(v22 + 52);
                        v25 = v14;
                        if (v12->f0x8_8 != 1) {
                            v26 = v25;
                        } else {
                            if (v14 == *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 376)) {
                                v27 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                                v28 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                                v29 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v30 = v29->f0x17c_32;
                                v31 = v29->f0x180_64;
                                if (v30 != 0) {
                                    local_e8 = v31;
                                    memcpy(v28, local_e8, (uint64_t)v30 << 3);
                                    v31 = local_e8;
                                }
                                if (v31 == 0) {
                                    v32 = v30;
                                } else {
                                    sub_144d9c130(v31);
                                    v32 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
                                }
                                v33 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                                v33->f0x180_64 = (uint64_t)v28;
                                v33->f0x178_32 = v27;
                            } else {
                                v32 = v25;
                                v28 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 384);
                            }
                            v34 = v32 + 1;
                            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380) = v34;
                            *(uint64_u *)(v28 + ((uint64_t)(uint32_t)v32 << 3)) = v12->f0x0_64;
                            v26 = v34;
                            v8 = (void *)local_e0;
                        }
                        if (v12->f0x18_8 == 1) {
                            if (v26 == *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 376)) {
                                sub_1410e86e0((v26 < 2 ? 1 : v26 >> 1) + v26);
                                v26 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
                            }
                            v35 = v26 + 1;
                            v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v37 = (void *)v36->f0x180_64;
                            v36->f0x17c_32 = v35;
                            *(uint64_u *)(v37 + ((uint64_t)v26 << 3)) = v12->f0x10_64;
                            v26 = v35;
                        }
                        if (v12->f0x28_8 == 1) {
                            if (v26 == *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 376)) {
                                sub_1410e86e0((v26 < 2 ? 1 : v26 >> 1) + v26);
                                v26 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
                            }
                            v38 = v26 + 1;
                            v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                            v40 = (void *)v39->f0x180_64;
                            v39->f0x17c_32 = v38;
                            *(uint64_u *)(v40 + ((uint64_t)v26 << 3)) = v12->f0x20_64;
                            v26 = v38;
                        }
                        v41 = v26 - v14;
                        if (v26 != v14) {
                            sub_1410e85b0((v25 << 3) + *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 384), v41, v23, v24, local_d8);
                        }
                    }
                }
            }
        L_b26:
            v9 = v9 + 128;
            if (*(uint64_u *)&local_d8[56] == v9) break;
        }
    continue_b32:
        v2 = (void *)v2 + 16;
    } while ((uint64_t)v2 != *(uint64_u *)&local_d8[48]);
    v42 = *(uint64_u *)local_d8;
    if (v42 == 0) {
        return;
    }
    v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v44 = v43->f0x1a0_16;
    if (v44 == v43->f0x1a2_16) {
        sub_1410e8760((uint64_t)v44 + 16, v44);
        v45 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 416);
    } else {
        v45 = v44;
    }
    v46 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v47 = (void *)v46->f0x198_64;
    v46->f0x1a0_16 = v45 + 1;
    v48 = v47 + ((uint32_t)(uint16_t)v45 << 5);
    v49 = v48 + 16;
    *(uint64_u *)v49 = 0;
    v50 = v48 + 8;
    *(uint16_u *)v50 = 0;
    v51 = v46->f0x17c_32;
    v52 = v48 + 10;
    v53 = *(ptr_u *)v48;
    if (v51 > *(uint16_u *)v52) {
        v54 = (int64_t)(int32_t)v51 << 3;
        v55 = (void *)sub_144d9c140(8, v54);
        v56 = 0;
        do {
            v57 = v55 + v56;
            if (v57 != NULL) {
                *(uint64_u *)v57 = 0;
            }
            v56 = v56 + 8;
        } while (v54 != v56);
        if (v53 != NULL) {
            sub_144d9c130(v53);
        }
        *(uint16_u *)v52 = v51;
        *(ptr_u *)v48 = v55;
        v58 = *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 380);
        v53 = v55;
    } else {
        v58 = v51;
    }
    *(uint16_u *)v50 = v51;
    memcpy(v53, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 384), (uint64_t)v58 << 3);
    v59 = *(ptr_u *)&local_d8[32];
    v60 = *(uint128_t *)v59;
    local_98 = *(uint128_t *)(v59 + 16);
    local_88 = v60;
    v61 = sub_1410e8590(&local_88, &local_98);
    v62 = *(uint64_u *)&local_d8[40];
    v63 = (int32_t)a1;
    *(uint32_u *)(v48 + 28) = v61;
    v64 = (v62 ^ v63) * 0x9ddfea08eb382d69;
    v65 = ((v64 >> 47) ^ (v63 ^ v64)) * 0x9ddfea08eb382d69;
    v66 = ((v65 >> 47) ^ v65) * 0x9ddfea08eb382d69;
    v67 = (v42 ^ v66) * 0x9ddfea08eb382d69;
    v68 = ((v67 >> 47) ^ (v66 ^ v67)) * 0x9ddfea08eb382d69;
    *(uint64_u *)v49 = ((v68 >> 47) ^ v68) * 0x9ddfea08eb382d69;
    *(uint32_u *)(v48 + 24) = *(uint32_u *)&local_d8[8];
    return;
}

float sub_1410e8590(void *a1, void *a2)
{
    uint128_t v1;
    float v2;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7)));
    return as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)) * (v2 + v2);
}

int8_t sub_1410e85b0(void *a1, uint32_t a2, float a3, float a4, uint64_t a5)
{
    struct s_1410e85b0_32 *v1;
    float v2;
    uint64_t v3, v5, v7, v8, v9, v10;
    void *v4;
    int64_t v6;
    uint32_t v11, v12;

    v1 = (struct s_1410e85b0_32 *)a5;
    if (a2 == 0) {
        return v1->f0x8_32 != 0;
    }
    v2 = 1.0f / (a4 * a3);
    v3 = 0;
    do {
        v4 = a1 + (v3 << 3);
        v5 = *(uint64_u *)v4;
        if (v5 == 0) goto continue_b7;
        v6 = sub_144f66960(v5);
        if (v6 == 0) goto continue_b7;
        if ((uint32_t)sub_144de7de0(*(uint32_u *)v6) == 0) goto continue_b7;
        v7 = *(uint64_u *)v4;
        v8 = (v1->f0x0_64 ^ v7) * 0x9ddfea08eb382d69;
        v9 = ((v8 >> 47) ^ (v7 ^ v8)) * 0x9ddfea08eb382d69;
        v1->f0x0_64 = ((v9 >> 47) ^ v9) * 0x9ddfea08eb382d69;
        v10 = (uint64_t)(*(uint32_u *)v6 & 0xfff) * 56;
        v11 = *(uint16_u *)(g_149c3e1da + v10) * (uint32_t)*(uint16_u *)(g_149c3e1d8 + v10);
        v12 = f32_to_i64_trunc(v2 * (float)(int64_t)(uint64_t)v11);
        if (v1->f0xc_32 < v12) {
            v1->f0xc_32 = v12;
            v1->f0x8_32 = v11;
            v1->f0x10_f32 = a3;
            v1->f0x14_f32 = a4;
        }
    continue_b7:
        v3 = v3 + 1;
    } while (a2 != v3);
    return v1->f0x8_32 != 0;
}

void sub_1410e86e0(uint32_t a1)
{
    void *v1, *v4;
    struct s_1410e86e0_33 *v2, *v5;
    uint32_t v3;

    v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v3 = v2->f0x17c_32;
    v4 = (void *)v2->f0x180_64;
    if (v3 != 0) {
        memcpy(v1, v4, (uint64_t)v3 << 3);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v5->f0x180_64 = (uint64_t)v1;
    v5->f0x178_32 = a1;
    return;
}

void sub_1410e8760(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v6, v10, v12, v14, v15, v17;
    void *v2, *v7, *v8, *v9, *v16;
    struct s_1410e8760_34 *v11;
    uint16_t v13;
    struct s_1410e8760_33 *v18;

    v1 = (uint64_t)a1 << 5;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 408);
    v3 = sub_144d9c140(8, v1);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 << 5;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                v8 = v2 + v6;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                v9 = v8 + 8;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint64_u *)v8 = 0;
                *(uint32_u *)v9 = 0;
                *(uint128_u *)(v7 + 16) = *(uint128_u *)(v8 + 16);
            }
            v6 = v6 + 32;
        } while (v5 != v6);
    }
    if (a2 != a1) {
        v10 = v4 << 5;
        v11 = (struct s_1410e8760_34 *)(v3 + v10);
        v12 = v1 - v10;
        do {
            if (v11 != NULL) {
                v11->f0x0_64 = 0;
                v11->f0x8_32 = 0;
                *(uint128_u *)((void *)v11 + 16) = 0;
            }
            v11 = (void *)v11 + 32;
            v12 = v12 - 32;
        } while (v12 != 0);
    }
    v13 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 418);
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 5;
        v15 = 0;
        do {
            v16 = v2 + v15;
            if (*(uint16_u *)(v16 + 10) == 0) goto continue_b15;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        continue_b15:
            v15 = v15 + 32;
        } while (v14 != v15);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v18->f0x1a2_16 = a1;
    v18->f0x198_64 = v3;
    return;
}
