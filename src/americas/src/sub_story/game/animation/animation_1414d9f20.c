#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1414d9f20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/animation/animation_1414da5d0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8b20.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145972ff0.h"

void sub_1414d9f20(struct s_1414d9f20_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v3, v5, v6, v8, v10, v11, v17, v18, v21, v29, v30, v32, v34, v38, v39, v48, v49,
        v53;
    struct s_1414d9f20_0 *v4, *v19, *v20, *v36, *v37, *v52, *v54;
    struct s_1414d9f20_33 *v7;
    int64_t v9, v13;
    void *v12, *v14, *v16, *v26, *v28, *v31, *v40, *v42, *v45, *v47, *v50, *v51;
    struct s_1414d9f20_34 *v15;
    struct s_1414d9f20_32 *v22, *v33, *v35;
    uint32_t v23, v24, v25, v27, v41, v43, v44, v46;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[16];
    uint8_t local_70[18];

    local_110 = a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 5807) {
        local_118 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_118;
            do {
                sub_14350ea00(local_108, a1, local_118, local_110);
                v3 = *(uint64_u *)local_108;
                v4 = *(ptr_u *)&local_108[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)) {
                    sub_1414d9f20(v4, local_118, a3, local_110);
                    local_118 = v3;
                    v2 = v3;
                } else {
                    sub_1414d9f20(a1, v3, a3, local_110);
                    v2 = local_118;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 5807) {
                    a2 = (void *)local_118;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = v1 / 352;
        v6 = v1 / 176;
        v7 = (void *)a1 + v5 * 176 - 24;
        v8 = v5 + 1;
        do {
            v9 = v8 - 2;
            memcpy(local_108, (void *)v7 - 152, 146);
            *(uint128_u *)local_70 = 0;
            sub_145972ff0(local_70, v7);
            v10 = local_110;
            *(uint16_u *)&local_70[16] = v7->f0x10_16;
            sub_14350e800(a1, v9, v6, local_108, v10);
            *(uint32_u *)&local_70[4] = 0;
            v11 = *(uint64_u *)&local_70[8];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            v8 = v8 - 1;
            v7 = (void *)v7 - 176;
        } while (v8 > 1);
        v12 = (void *)local_118;
        v13 = (uint64_t)v12 - (uint64_t)a1;
        if (v13 < 177) {
            return;
        }
        v14 = (void *)a1 + 152;
        v15 = v12 - 24;
        do {
            v16 = (void *)v15 - 152;
            memcpy(local_108, v16, 146);
            *(uint128_u *)local_70 = 0;
            sub_145972ff0(local_70, v15);
            *(uint16_u *)&local_70[16] = v15->f0x10_16;
            memcpy(v16, a1, 146);
            sub_1414da5d0(v15, v14);
            v13 = v13 - 176;
            v17 = local_110;
            v15->f0x10_16 = a1->f0xa8_16;
            sub_14350e800(a1, 0, (v13 >> 4) * 3353953467947191203, local_108, v17);
            *(uint32_u *)&local_70[4] = 0;
            v18 = *(uint64_u *)&local_70[8];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v15 = (void *)v15 - 176;
        } while (v13 > 176);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v19 = (void *)a1 + 176;
    if (v19 == a2) {
        return;
    }
    local_118 = (uint64_t)a2;
    v20 = a1;
    v21 = 0xffffffffffffff50;
    v22 = (void *)a1 + 328;
    for (;;) {
        memcpy(local_108, v19, 146);
        *(uint128_u *)local_70 = 0;
        v23 = v20->f0x14c_32;
        v24 = v20->f0x148_32;
        if (((v24 != 0) | (v23 == 0)) != 1) {
            sub_1418d8b20(local_70, v23);
            v25 = v20->f0x14c_32;
            v26 = *(ptr_u *)&local_70[8];
            if (v25 == 0) {
                v27 = 0;
            } else {
                v28 = (void *)v20->f0x150_64;
                v29 = (uint64_t)v25 << 2;
                v30 = 0;
                do {
                    v31 = v26 + v30;
                    if (v31 != NULL) {
                        *(uint32_u *)v31 = *(uint32_u *)(v28 + v30);
                    }
                    v30 = v30 + 4;
                } while (v29 != v30);
                v27 = v20->f0x14c_32;
                v26 = *(ptr_u *)&local_70[8];
            }
            *(uint32_u *)local_70 = v20->f0x148_32;
            v20->f0x148_32 = 0;
            *(uint32_u *)&local_70[4] = v27;
            v20->f0x14c_32 = 0;
            if (v26 != NULL) {
                sub_144d9c130(v26);
            }
        } else {
            *(uint32_u *)local_70 = v24;
            *(uint32_u *)&local_70[4] = v23;
            v20->f0x14c_32 = 0;
        }
        *(uint64_u *)&local_70[8] = v20->f0x150_64;
        v20->f0x150_64 = 0;
        v20->f0x148_32 = 0;
        v32 = local_110;
        *(uint16_u *)&local_70[16] = v20->f0x158_16;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v32))(local_108, a1)   != 0) {
            v33 = v22;
            v34 = v21;
            do {
                memcpy((void *)v33 - 152, (void *)v33 - 328, 146);
                v35 = (void *)v33 - 176;
                sub_1414da5d0(v33, v35);
                v33->f0x10_16 = *(uint16_u *)((void *)v33 - 160);
                v33 = v35;
                v34 = v34 + 176;
            } while (v34 != 0);
            v36 = a1;
        } else {
            v37 = (void *)v19 - 176;
            v38 = ((fn_t)v32)(local_108, v37);
            v36 = v19;
            while ((uint8_t)v38 != 0) {
                memcpy(v36, v37, 146);
                v36->f0x9c_32 = 0;
                v39 = v36->f0xa0_64;
                if (v39 != 0) {
                    sub_144d9c130(v39);
                }
                v36->f0xa0_64 = 0;
                v36->f0x98_32 = 0;
                v40 = (void *)v36 - 20;
                v41 = *(uint32_u *)v40;
                v42 = (void *)v36 - 24;
                v43 = *(uint32_u *)v42;
                if (((v43 != 0) | (v41 == 0)) != 1) {
                    sub_1418d8b20((void *)v36 + 152, v41);
                    v44 = *(uint32_u *)v40;
                    v45 = (void *)v36->f0xa0_64;
                    if (v44 == 0) {
                        v46 = 0;
                    } else {
                        v47 = *(ptr_u *)((void *)v36 - 16);
                        v48 = (uint64_t)v44 << 2;
                        v49 = 0;
                        do {
                            v50 = v45 + v49;
                            if (v50 != NULL) {
                                *(uint32_u *)v50 = *(uint32_u *)(v47 + v49);
                            }
                            v49 = v49 + 4;
                        } while (v48 != v49);
                        v46 = *(uint32_u *)v40;
                        v45 = (void *)v36->f0xa0_64;
                    }
                    v36->f0x98_32 = *(uint32_u *)v42;
                    *(uint64_u *)v42 = 0;
                    v36->f0x9c_32 = v46;
                    if (v45 != NULL) {
                        sub_144d9c130(v45);
                    }
                } else {
                    v36->f0x98_32 = v43;
                    v36->f0x9c_32 = v41;
                    *(uint32_u *)v40 = 0;
                }
                v51 = (void *)v36 - 16;
                v52 = (void *)v37 - 176;
                v36->f0xa0_64 = *(uint64_u *)v51;
                *(uint64_u *)v51 = 0;
                *(uint32_u *)v42 = 0;
                v36->f0xa8_16 = *(uint16_u *)((void *)v36 - 8);
                v38 = ((fn_t)local_110)(local_108, v52);
                v36 = v37;
                v37 = v52;
            }
        }
        memcpy(v36, local_108, 146);
        sub_1414da5d0((void *)v36 + 152, local_70);
        v36->f0xa8_16 = *(uint16_u *)&local_70[16];
        *(uint32_u *)&local_70[4] = 0;
        v53 = *(uint64_u *)&local_70[8];
        if (v53 != 0) {
            sub_144d9c130(v53);
        }
        v54 = (void *)v19 + 176;
        if ((uint64_t)v54 == local_118) {
            return;
        }
        v20 = v19;
        v21 = v21 - 176;
        v22 = (void *)v22 + 176;
        v19 = v54;
    }
}
