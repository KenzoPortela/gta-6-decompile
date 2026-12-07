#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145446590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/control/control_1409ef750.h"
#include "americas/src/sub_story/game/control/control_1409ef880.h"
#include "americas/src/sub_story/game/control/control_1409ef9b0.h"
#include "americas/src/sub_story/game/control/control_1409efc60.h"
#include "americas/src/sub_story/game/audio/audio_1409efd90.h"
#include "americas/src/sub_story/game/control/control_1409effb0.h"
#include "americas/src/sub_story/game/physics/physics_1409f00c0.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/renderer/renderer_145200560.h"
#include "americas/src/sub_story/game/renderer/renderer_145447390.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

void sub_145446590(struct s_145446590_0 *a1)
{
    struct s_145446590_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v19, v21, v24, v25, v28, v30, v33, v34, v36, v43, v45, v54,
        v56, v65, v67, v76, v78;
    uint128_t v10, v11, v12, v13, v14, v31;
    v256_t v15;
    uint32_t v16, v18, v23, v26, v32, v38, v39, v40, v41, v42, v46, v47, v48, v49, v50, v51, v52, v53,
        v57, v58, v59, v60, v61, v62, v63, v64, v68, v69, v70, v71, v72, v73, v74, v75, v79, v80, v81,
        v82, v83, v84, v85;
    void *v17, *v20, *v27, *v29;
    struct s_145446590_38 *v22;
    struct s_145446590_33 *v35, *v37;
    struct s_145446590_34 *v44;
    struct s_145446590_35 *v55;
    struct s_145446590_36 *v66;
    struct s_145446590_37 *v77;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint8_t local_1d8[16];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];

    if (*(uint8_t *)&g_149dd6ee8 != 1) {
        sub_1409efd90(a1); return;
    }
    v1 = (struct s_145446590_32 *)a1->f0x8_64;
    if (v1->f0x231_8 != 1 || v1->f0x230_8 != 1) {
        return;
    }
    if (v1->f0x50_64 == 0) {
        return;
    }
    if (v1->f0x1c7_8 == 1) {
        a1->f0x4c5_8 = 1;
    }
    if (a1->f0x500_8 == 1) {
        local_128 = sub_145447390(a1, 0);
        local_130 = sub_145447390(a1, 1);
        local_138 = sub_145447390(a1, 2);
        local_148 = sub_145447390(a1, 3);
        *(uint64_u *)local_1d8 = sub_145447390(a1, 4);
        local_110 = sub_145447390(a1, 5);
        local_118 = sub_145447390(a1, 6);
        local_120 = sub_145447390(a1, 7);
        local_168 = sub_145447390(a1, 8);
        local_170 = sub_145447390(a1, 9);
        local_178 = sub_145447390(a1, 10);
        local_180 = sub_145447390(a1, 11);
        local_140 = sub_145447390(a1, 12);
        local_150 = sub_145447390(a1, 13);
        local_158 = sub_145447390(a1, 14);
        local_160 = sub_145447390(a1, 15);
        local_1a8 = sub_145447390(a1, 16);
        local_1b0 = sub_145447390(a1, 17);
        local_1c0 = sub_145447390(a1, 18);
        v2 = sub_145447390(a1, 19);
        local_188 = sub_145447390(a1, 20);
        local_190 = sub_145447390(a1, 21);
        local_198 = sub_145447390(a1, 22);
        local_1a0 = sub_145447390(a1, 23);
        v3 = sub_145447390(a1, 24);
        v4 = sub_145447390(a1, 25);
        v5 = sub_145447390(a1, 26);
        v6 = sub_145447390(a1, 27);
        local_1b8 = sub_145447390(a1, 28);
        v7 = sub_145447390(a1, 29);
        v8 = sub_145447390(a1, 30);
        v9 = sub_145447390(a1, 31);
        v10 = local_1a8;
        v11 = local_1b0;
        v12 = v_shuffle64x2((uint128_t)local_130, (uint128_t)local_128, 0, 2);
        v13 = v_shuffle64x2((uint128_t)local_138, (uint128_t)local_148, 0, 2);
        v14 = v_shuffle64x2((uint128_t)local_1c0, (uint128_t)v2, 0, 2);
        v15 = or256(concat256_128(v_shuffle64x2((uint128_t)v5, (uint128_t)v6, 0, 2), v_shuffle64x2((uint128_t)v4, (uint128_t)v3, 0, 2)), concat256_128(v_shuffle64x2((uint128_t)local_178, (uint128_t)local_180, 0, 2), v_shuffle64x2((uint128_t)local_170, (uint128_t)local_168, 0, 2)));
        *(uint64_u *)local_1d8 = *(uint64_u *)local_1d8;
        *(uint64_u *)&local_1d8[8] = 0;
        if (eq1_256(or256(or256(v15, or256(concat256_128(v13, v12), concat256_128(v14, v_shuffle64x2(v11, v10, 0, 2)))), or256(or256(concat256_128(v_shuffle64x2((uint128_t)v8, (uint128_t)v9, 0, 2), v_shuffle64x2((uint128_t)local_1b8, (uint128_t)v7, 0, 2)), concat256_128(v_shuffle64x2((uint128_t)local_158, (uint128_t)local_160, 0, 2), v_shuffle64x2((uint128_t)local_140, (uint128_t)local_150, 0, 2))), or256(concat256_128(v_shuffle64x2((uint128_t)local_198, (uint128_t)local_1a0, 0, 2), v_shuffle64x2((uint128_t)local_188, (uint128_t)local_190, 0, 2)), concat256_128(v_shuffle64x2((uint128_t)local_118, (uint128_t)local_120, 0, 2), v_shuffle64x2(*(uint128_t *)local_1d8, (uint128_t)local_110, 0, 2))))), v256(0, 0, 0, 0))) {
            v16 = a1->f0x18_32;
            if (v16 != -1) {
                v17 = (void *)a1 + 680;
                if ((uint8_t)sub_1409efc60(v17, v16) != 0) {
                    sub_1409ef750(v17, a1->f0x18_32, 1);
                    sub_1409ef880(v17, a1->f0x18_32, a1->f0x500_8);
                    sub_1443daf50(v17, a1->f0x18_32, a1->f0x20_32);
                    sub_1409efd90(a1); return;
                }
            }
            a1->f0x1c_64 = 0;
            if (a1->f0x501_8 == 1) {
                sub_145200560((void *)a1 + 680);
                a1->f0x501_8 = 0;
            }
            v18 = a1->f0x18_32;
            if (v18 == -1) {
                v19 = 0xffffffff;
            } else {
                if ((uint8_t)sub_1409efc60((void *)a1 + 680, v18) != 0) {
                    sub_1409efd90(a1); return;
                }
                v19 = a1->f0x18_32;
            }
            sub_1409ef880((void *)a1 + 680, v19, a1->f0x500_8);
            sub_1409f00c0(a1, 0, 0);
            sub_1409efd90(a1); return;
        }
        v20 = (void *)a1 + 680;
        v21 = 0;
        v22 = (void *)a1 + 24;
        do {
            if (sub_145447390(a1, (uint32_t)v21) == 0) goto continue_b93;
            v22->f0x4_64 = 0;
            a1->f0x14_32 = a1->f0x51c_32;
            if (a1->f0x501_8 == 1) {
                sub_145200560(v20);
                a1->f0x501_8 = 0;
            }
            v23 = v22->f0x0_32;
            if (v23 == -1) {
                v24 = 0xffffffff;
            } else {
                v25 = sub_1409efc60(v20, v23);
                v26 = v22->f0x0_32;
                if ((uint8_t)v25 != 0) {
                    sub_1409ef750(v20, v26, 1);
                    sub_1409ef880(v20, v22->f0x0_32, a1->f0x500_8);
                    sub_1443daf50(v20, v22->f0x0_32, v22->f0x8_32);
                    goto continue_b93;
                }
                v24 = v26;
            }
            sub_1409ef880(v20, v24, a1->f0x500_8);
            sub_1409f00c0(a1, (uint32_t)v21, 0);
        continue_b93:
            v21 = v21 + 1;
            v22 = (void *)v22 + 20;
        } while (v21 != 32);
        sub_1409efd90(a1); return;
    }
    v27 = (void *)a1 + 680;
    v28 = 0;
    v29 = (void *)a1 + 24;
    do {
        v30 = sub_145447390(a1, (uint32_t)v28);
        if (v30 == 0) goto continue_b10;
        local_108 = *(uint128_t *)(v30 + 112);
        sub_144dc3790(&local_108, local_f8);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_f8,   &v31);
        *(uint32_u *)(v29 + 4) = v31;
        v32 = *(uint32_u *)v29;
        if (v32 == -1) goto continue_b10;
        if ((uint8_t)sub_1409efc60(v27, v32) == 0) {
            *(uint32_u *)v29 = 0xffffffff;
        }
    continue_b10:
        v28 = v28 + 1;
        v29 = v29 + 20;
    } while (v28 != 32);
    v33 = 16;
    v34 = 36;
    do {
        v35 = (void *)a1 + v34;
        local_1e0 = v35->f0x8_32;
        local_1e8 = v35->f0x0_64;
        v36 = v35->f0xc_64;
        if (a1->f0x1c_f32 > as_f32((uint32_t)v36)) {
            sub_145744e50((void *)a1 + 16, v35, (void *)a1 + v33 + 40);
            v35 = (void *)a1 + 16;
        } else if (*(float_u *)((void *)v35 - 8) > as_f32((uint32_t)v36)) {
            for (;;) {
                v37 = (void *)v35 - 20;
                v35->f0x10_32 = *(uint32_u *)((void *)v35 - 4);
                *(uint128_u *)v35 = *(uint128_u *)v37;
                if (!(*(float_u *)((void *)v35 - 28) > as_f32((uint32_t)v36))) {
                    v35 = v37;
                    break;
                }
                v35 = v37;
            }
        }
        v35->f0x8_32 = local_1e0;
        v35->f0x0_64 = local_1e8;
        v35->f0xc_64 = v36;
        v33 = v34;
        v34 = v34 + 20;
    } while (v33 != 656);
    sub_1409ef750(v27, 0, 0);
    sub_1409ef750(v27, 1, 0);
    sub_1409ef750(v27, 2, 0);
    sub_1409ef750(v27, 3, 0);
    v38 = a1->f0x18_32;
    if (v38 != -1) {
        sub_1409ef750(v27, v38, 1);
    }
    v39 = a1->f0x2c_32;
    if (v39 != -1) {
        sub_1409ef750(v27, v39, 1);
    }
    v40 = a1->f0x40_32;
    if (v40 != -1) {
        sub_1409ef750(v27, v40, 1);
    }
    v41 = a1->f0x54_32;
    if (v41 != -1) {
        sub_1409ef750(v27, v41, 1);
    }
    v42 = a1->f0x10_32;
    v43 = (uint64_t)v42 & 0x1ffff;
    if (v43 != 0x1ffff) {
        v44 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v42 >> 17) & 0x1f) << 3));
        if (v44 == NULL) {
            v45 = a1->f0x18_32;
        } else {
            v46 = *(uint32_u *)(v44->f0x28_64 + (v43 << 2));
            if (((v46 >> 17) & 0x3ff) != v42 >> 22) {
                v45 = a1->f0x18_32;
            } else {
                v47 = v44->f0x30_32;
                if ((v46 & v47) != v47) {
                    v45 = a1->f0x18_32;
                } else if (v44->f0x0_64 == 0) {
                    v45 = a1->f0x18_32;
                } else {
                    v48 = a1->f0x18_32;
                    if (v48 != -1) {
                        v45 = v48;
                    } else if ((uint8_t)sub_1409effb0(v27, 0) != 0) {
                        if ((uint8_t)sub_1409effb0(v27, 1) == 0) {
                            v49 = 1;
                            sub_1409f00c0(a1, 0, v49);
                            v45 = a1->f0x18_32;
                        } else if ((uint8_t)sub_1409effb0(v27, 2) == 0) {
                            v50 = 2;
                            sub_1409f00c0(a1, 0, v50);
                            v45 = a1->f0x18_32;
                        } else if ((uint8_t)sub_1409effb0(v27, 3) == 0) {
                            v51 = 3;
                            sub_1409f00c0(a1, 0, v51);
                            v45 = a1->f0x18_32;
                        } else {
                            v45 = a1->f0x18_32;
                        }
                    } else {
                        v52 = 0;
                        sub_1409f00c0(a1, 0, v52);
                        v45 = a1->f0x18_32;
                    }
                }
            }
        }
    } else {
        v45 = a1->f0x18_32;
    }
    if ((int32_t)v45 >= 0) {
        sub_1409ef9b0(v27, v45, a1->f0x20_32);
        sub_1409ef880(v27, a1->f0x18_32, a1->f0x500_8);
    }
    v53 = a1->f0x24_32;
    v54 = (uint64_t)v53 & 0x1ffff;
    if (v54 != 0x1ffff) {
        v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
        if (v55 == NULL) {
            v56 = a1->f0x2c_32;
        } else {
            v57 = v55->f0x30_32;
            v58 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
            v59 = a1->f0x2c_32;
            if ((((~v59 | (((v53 >> 22) ^ ((v58 >> 17) & 0x3ff)) | ((v58 & v57) ^ v57))) == 0) & (v55->f0x0_64 != 0)) != 1) {
                v56 = v59;
            } else if ((uint8_t)sub_1409effb0(v27, 0) != 0) {
                if ((uint8_t)sub_1409effb0(v27, 1) == 0) {
                    v60 = 1;
                    sub_1409f00c0(a1, 1, v60);
                    v56 = a1->f0x2c_32;
                } else if ((uint8_t)sub_1409effb0(v27, 2) == 0) {
                    v61 = 2;
                    sub_1409f00c0(a1, 1, v61);
                    v56 = a1->f0x2c_32;
                } else if ((uint8_t)sub_1409effb0(v27, 3) == 0) {
                    v62 = 3;
                    sub_1409f00c0(a1, 1, v62);
                    v56 = a1->f0x2c_32;
                } else {
                    v56 = a1->f0x2c_32;
                }
            } else {
                v63 = 0;
                sub_1409f00c0(a1, 1, v63);
                v56 = a1->f0x2c_32;
            }
        }
    } else {
        v56 = a1->f0x2c_32;
    }
    if ((int32_t)v56 >= 0) {
        sub_1409ef9b0(v27, v56, a1->f0x34_32);
        sub_1409ef880(v27, a1->f0x2c_32, a1->f0x500_8);
    }
    v64 = a1->f0x38_32;
    v65 = (uint64_t)v64 & 0x1ffff;
    if (v65 != 0x1ffff) {
        v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3));
        if (v66 == NULL) {
            v67 = a1->f0x40_32;
        } else {
            v68 = v66->f0x30_32;
            v69 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
            v70 = a1->f0x40_32;
            if ((((~v70 | (((v64 >> 22) ^ ((v69 >> 17) & 0x3ff)) | ((v69 & v68) ^ v68))) == 0) & (v66->f0x0_64 != 0)) != 1) {
                v67 = v70;
            } else if ((uint8_t)sub_1409effb0(v27, 0) != 0) {
                if ((uint8_t)sub_1409effb0(v27, 1) == 0) {
                    v71 = 1;
                    sub_1409f00c0(a1, 2, v71);
                    v67 = a1->f0x40_32;
                } else if ((uint8_t)sub_1409effb0(v27, 2) == 0) {
                    v72 = 2;
                    sub_1409f00c0(a1, 2, v72);
                    v67 = a1->f0x40_32;
                } else if ((uint8_t)sub_1409effb0(v27, 3) == 0) {
                    v73 = 3;
                    sub_1409f00c0(a1, 2, v73);
                    v67 = a1->f0x40_32;
                } else {
                    v67 = a1->f0x40_32;
                }
            } else {
                v74 = 0;
                sub_1409f00c0(a1, 2, v74);
                v67 = a1->f0x40_32;
            }
        }
    } else {
        v67 = a1->f0x40_32;
    }
    if ((int32_t)v67 >= 0) {
        sub_1409ef9b0(v27, v67, a1->f0x48_32);
        sub_1409ef880(v27, a1->f0x40_32, a1->f0x500_8);
    }
    v75 = a1->f0x4c_32;
    v76 = (uint64_t)v75 & 0x1ffff;
    if (v76 != 0x1ffff) {
        v77 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v75 >> 17) & 0x1f) << 3));
        if (v77 == NULL) {
            v78 = a1->f0x54_32;
        } else {
            v79 = v77->f0x30_32;
            v80 = *(uint32_u *)(v77->f0x28_64 + (v76 << 2));
            v81 = a1->f0x54_32;
            if ((((~v81 | (((v75 >> 22) ^ ((v80 >> 17) & 0x3ff)) | ((v80 & v79) ^ v79))) == 0) & (v77->f0x0_64 != 0)) != 1) {
                v78 = v81;
            } else if ((uint8_t)sub_1409effb0(v27, 0) != 0) {
                if ((uint8_t)sub_1409effb0(v27, 1) == 0) {
                    v82 = 1;
                    sub_1409f00c0(a1, 3, v82);
                    v78 = a1->f0x54_32;
                } else if ((uint8_t)sub_1409effb0(v27, 2) == 0) {
                    v83 = 2;
                    sub_1409f00c0(a1, 3, v83);
                    v78 = a1->f0x54_32;
                } else if ((uint8_t)sub_1409effb0(v27, 3) == 0) {
                    v84 = 3;
                    sub_1409f00c0(a1, 3, v84);
                    v78 = a1->f0x54_32;
                } else {
                    v78 = a1->f0x54_32;
                }
            } else {
                v85 = 0;
                sub_1409f00c0(a1, 3, v85);
                v78 = a1->f0x54_32;
            }
        }
    } else {
        v78 = a1->f0x54_32;
    }
    if ((int32_t)v78 >= 0) {
        sub_1409ef9b0(v27, v78, a1->f0x5c_32);
        sub_1409ef880(v27, a1->f0x54_32, a1->f0x500_8);
    }
    a1->f0x68_32 = 0xffffffff;
    a1->f0x7c_32 = 0xffffffff;
    a1->f0x90_32 = 0xffffffff;
    a1->f0xa4_32 = 0xffffffff;
    a1->f0xb8_32 = 0xffffffff;
    a1->f0xcc_32 = 0xffffffff;
    a1->f0xe0_32 = 0xffffffff;
    a1->f0xf4_32 = 0xffffffff;
    a1->f0x108_32 = 0xffffffff;
    a1->f0x11c_32 = 0xffffffff;
    a1->f0x130_32 = 0xffffffff;
    a1->f0x144_32 = 0xffffffff;
    a1->f0x158_32 = 0xffffffff;
    a1->f0x16c_32 = 0xffffffff;
    a1->f0x180_32 = 0xffffffff;
    a1->f0x194_32 = 0xffffffff;
    a1->f0x1a8_32 = 0xffffffff;
    a1->f0x1bc_32 = 0xffffffff;
    a1->f0x1d0_32 = 0xffffffff;
    a1->f0x1e4_32 = 0xffffffff;
    a1->f0x1f8_32 = 0xffffffff;
    a1->f0x20c_32 = 0xffffffff;
    a1->f0x220_32 = 0xffffffff;
    a1->f0x234_32 = 0xffffffff;
    a1->f0x248_32 = 0xffffffff;
    a1->f0x25c_32 = 0xffffffff;
    a1->f0x270_32 = 0xffffffff;
    a1->f0x284_32 = 0xffffffff;
    sub_1409efd90(a1); return;
}
