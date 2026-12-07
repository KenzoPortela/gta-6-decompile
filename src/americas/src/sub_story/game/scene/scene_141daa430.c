#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141daa430.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_141c3aed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145b95830.h"

int32_t sub_141daa430(struct s_141daa430_0 *a1, struct s_141daa430_1 *a2)
{
    uint64_t rbp;
    uint16_t v1, v2;
    void *v3, *v4, *v14, *v15, *v18, *v24, *v52;
    uint64_t v5, v7, v20, v25, v29, v41, v57, v58, v59, v62, v63, v64, v71, v73;
    uint128_t v6, v8, v12, v13, v23, v28, v36, v37, v45, v46;
    uint32_t v9, v10, v11, v16, v17, v19, v21, v22, v26, v27, v30, v31, v32, v33, v34, v35, v39, v40,
        v42, v43, v44, v48, v49, v50, v51, v53, v54, v55, v56, v60, v61, v65, v69, v70, v72;
    uint8_t v38, v47;
    float v66, v67, v68;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;

    v1 = a2->f0x10_16;
    v2 = a1->f0x10_16;
    local_90 = (uint64_t)a1;
    local_70 = (uint64_t)&a1->f0x8_64;
    local_a0 = v1;
    if (v2 == v1) {
        if (v2 == 0) {
            rbp = 0;
            return rbp;
        }
        v3 = (void *)a2->f0x8_64;
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            v6 = *(uint128_t *)(v4 + (v5 << 4));
            v7 = 0;
            do {
                v8 = *(uint128_t *)(v3 + (v7 << 4));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v8) & v_fcmp_ole32x4(v8, v_fadd32x4(v6, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3) != 0) goto continue_b38;
                v9 = v5;
                v10 = v7;
                v11 = v2;
                for (;;) {
                    v12 = *(uint128_t *)(v4 + ((v9 % v2) << 4));
                    v13 = *(uint128_t *)(v3 + ((v10 % v2) << 4));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v12, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v13) & v_fcmp_ole32x4(v13, v_fadd32x4(v12, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3) != 0) break;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if (v11 == 1) {
                        return rbp;
                    }
                    v9 = v9 + 1;
                    v10 = v10 + 1;
                    v11 = v11 - 1;
                }
            continue_b38:
                v7 = v7 + 1;
            } while (v7 != v2);
            v5 = v5 + 1;
        } while (v5 != v2);
    }
    if (v2 == 0) {
        rbp = 0;
        return rbp;
    }
    if (v1 == 0) {
        rbp = 0;
        return rbp;
    }
    v14 = (void *)a1 + 24;
    v15 = (void *)a2->f0x8_64;
    v16 = (uint64_t)v2 - 2;
    local_78 = (uint64_t)a2;
    v17 = (uint64_t)v2 - 1;
    local_60 = (uint64_t)v14;
    v18 = (void *)a1->f0x8_64;
    local_64 = v17;
    local_b8 = (uint64_t)v18;
    v19 = (uint64_t)v1 - 1;
    v20 = 0;
    v21 = (v19 < v16 ? v19 : v16) + 1;
    v22 = 1;
    do {
        v23 = *(uint128_t *)(v18 + (v20 << 4));
        v24 = v15;
        v25 = 0;
        v26 = 1;
        v27 = v19;
        do {
            v28 = *(uint128_t *)v24;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v23, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v28) & v_fcmp_ole32x4(v28, v_fadd32x4(v23, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3) != 0) goto continue_141daa51a;
            v29 = (uint32_t)v20;
            local_94 = v21;
            if (v20 == 0) {
                local_80 = v20;
                if (v2 == 1) break;
                local_84 = 0;
                local_68 = v21;
                local_7c = v17;
                v30 = 1;
                v31 = 0;
                v32 = v17;
                v33 = v21;
                for (;;) {
                    v34 = v32 % v2;
                    v35 = v26 % v1;
                    local_b0 = v34;
                    local_a8 = v35;
                    v36 = *(uint128_t *)(v15 + (v35 << 4));
                    v37 = *(uint128_t *)(v18 + (v34 << 4));
                    v38 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v37, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v36) & v_fcmp_ole32x4(v36, v_fadd32x4(v37, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3;
                    v30 = (v38 == 0) + v30;
                    if (v38 != 0) break;
                    v32 = v32 - 1;
                    local_7c = v32;
                    v39 = v33 - 1;
                    local_68 = v39;
                    local_84 = v34;
                    if (v33 == 1) {
                        v40 = v21;
                        v41 = v34;
                        v25 = v35;
                        goto L_b12;
                    }
                    v26 = v26 + 1;
                    v25 = v35;
                    v31 = v34;
                    v33 = v39;
                }
                v41 = v31;
                v40 = v21;
            } else {
                v41 = v29;
                v40 = v21;
                v30 = 1;
            }
            local_a8 = v25;
            local_b0 = v41;
        L_b12:
            if (v2 != 1) {
                v42 = v22;
                v43 = v40;
                for (;;) {
                    v44 = v42 % v2;
                    v45 = *(uint128_t *)(v15 + ((v27 % v1) << 4));
                    v46 = *(uint128_t *)(v18 + (v44 << 4));
                    v47 = ~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v46, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v45) & v_fcmp_ole32x4(v45, v_fadd32x4(v46, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3;
                    v30 = (v47 == 0) + v30;
                    if (v47 != 0) break;
                    if (v43 == 1) {
                        v29 = v44;
                        goto L_b17;
                    }
                    v42 = v42 + 1;
                    v27 = v27 - 1;
                    v43 = v43 - 1;
                    v29 = v44;
                }
                v29 = (uint32_t)v29;
            }
        L_b17:
            if (v30 < 2) {
                v21 = v21;
                break;
            }
            v48 = v1 < v30 ? 0 : v1 - v30;
            v49 = ((uint32_t)(v30 > v1) | 0xfffffffe) + v30;
            v50 = (uint32_t)(v48 + (uint64_t)v2) - v49;
            if (v50 >= v2) {
                local_b8 = v2;
                if (v50 > a1->f0x12_16) {
                    sub_141c3c0c0((void *)a1 + 8, v50, v2);
                }
                a1->f0x10_16 = v50;
                if ((uint32_t)v41 < (uint32_t)v29) {
                    v51 = v2 - (uint32_t)v29;
                    local_b8 = v51;
                    if (v2 != (uint32_t)v29) {
                        v52 = (void *)a1->f0x8_64;
                        memmove(v52 + ((uint64_t)(v50 - v51) << 4), v52 + ((uint64_t)(uint32_t)v29 << 4), (uint64_t)v51 << 4);
                    }
                }
                if (v30 < v1) {
                    v53 = (uint32_t)v25 + 1;
                    local_a8 = v53;
                    v54 = (uint32_t)v41 + 1;
                    local_b0 = v54;
                    v55 = 0;
                    do {
                        v56 = v55 + 1;
                        *(uint128_t *)(a1->f0x8_64 + ((uint64_t)((v54 + v55) % v50) << 4)) = *(uint128_t *)(a2->f0x8_64 + (((v53 + v55) % v1) << 4));
                        v55 = v56;
                    } while (v55 < v48);
                }
            } else {
                if ((uint32_t)v41 > (uint32_t)v29) {
                    v57 = v2 - v49;
                    if (v2 != v49) {
                        memmove(v18, v18 + ((uint64_t)(uint32_t)v29 << 4), v57 << 4);
                    }
                    if (v30 < v1) {
                        v58 = (uint32_t)v25 + 1;
                        v59 = 0;
                        do {
                            v60 = (uint32_t)v59 + 1;
                            *(uint128_t *)(a1->f0x8_64 + ((uint64_t)((uint32_t)(v57 + v59) % v50) << 4)) = *(uint128_t *)(a2->f0x8_64 + (((uint32_t)(v58 + v59) % v1) << 4));
                            v59 = v60;
                        } while (v60 < v48);
                    }
                } else {
                    v61 = v2 - (uint32_t)v29;
                    if (v2 != (uint32_t)v29) {
                        memmove(v18 + ((uint64_t)(v50 - v61) << 4), v18 + ((uint64_t)(uint32_t)v29 << 4), (uint64_t)v61 << 4);
                    }
                    if (v30 < v1) {
                        v62 = (uint32_t)v25 + 1;
                        v63 = (uint32_t)v41 + 1;
                        v64 = 0;
                        do {
                            v65 = (uint32_t)v64 + 1;
                            *(uint128_t *)(a1->f0x8_64 + ((uint64_t)((uint32_t)(v63 + v64) % v50) << 4)) = *(uint128_t *)(a2->f0x8_64 + (((uint32_t)(v62 + v64) % v1) << 4));
                            v64 = v65;
                        } while (v65 < v48);
                    }
                }
                if (v50 > a1->f0x12_16) {
                    sub_141c3c0c0((void *)a1 + 8, v50, a1->f0x10_16);
                }
                a1->f0x10_16 = v50;
            }
            sub_141daab70(a1);
            v66 = a1->f0x28_f32;
            v67 = v66 + a1->f0x2c_f32;
            v68 = f32_min_x86(v66, a2->f0x28_f32);
            a1->f0x28_f32 = v68;
            a1->f0x2c_f32 = f32_max_x86(v67, a2->f0x2c_f32 + a2->f0x28_f32) - v68;
            v69 = a1->f0x1c_32;
            v70 = a2->f0x1c_32;
            sub_145b95830(v14, v70 + v69);
            rbp = ((uint64_t)v14 & 0xffffffffffffff00) | 1;
            if (v70 == 0) {
                return rbp;
            }
            v71 = (uint64_t)v70 << 4;
            v72 = v69;
            v73 = 0;
            for (;;) {
                sub_141daaac0(((uint64_t)v72 << 4) + a1->f0x20_64, a2->f0x20_64 + v73);
                v73 = v73 + 16;
                if (v71 == v73) {
                    return rbp;
                }
                v72 = v72 + 1;
            }
        continue_141daa51a:
            v25 = v25 + 1;
            v24 = v24 + 16;
            v26 = v26 + 1;
            v27 = v27 + 1;
        } while (v1 != v25);
        v20 = v20 + 1;
        v22 = v22 + 1;
    } while (v20 != v2);
    rbp = 0;
    return rbp;
}

struct s_141daaac0_0 *sub_141daaac0(struct s_141daaac0_0 *a1, struct s_141daaac0_1 *a2)
{
    uint16_t v1, v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    void *v7;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2 || a1->f0xa_16 == 0) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = a1->f0x0_64;
        if (v5 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            sub_144d9c130(v5);
            v3 = a1->f0x8_16;
            v4 = a2->f0x8_16;
        }
    }
    if (v3 == v4) {
        v6 = a1->f0x0_64;
    } else {
        a1->f0x8_16 = v4;
        a1->f0xa_16 = v4;
        if (v4 == 0) {
            a1->f0x0_64 = 0;
            return a1;
        }
        v6 = sub_144d9c140(16, (uint32_t)v4 << 4);
        a1->f0x0_64 = v6;
        v4 = a1->f0x8_16;
    }
    if (v4 != 0) {
        v7 = (void *)a2->f0x0_64;
        v8 = (uint32_t)v4 << 4;
        v9 = 0;
        do {
            *(uint128_t *)(v6 + v9) = *(uint128_t *)(v7 + v9);
            v9 = v9 + 16;
        } while (v8 != v9);
    }
    return a1;
}

void sub_141daab70(struct s_141daab70_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v7, v8, v11, v15, v16;
    void *v3, *v6;
    uint32_t v5, v12, v13, v14, v19, v20, v21, v22, v23;
    uint128_t v9, v10, v17, v18;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint32_t)v2;
        v5 = v2 - 2;
        v6 = v3;
        v7 = 0;
        v8 = (uint32_t)v2 - 1;
        for (;;) {
            v9 = *(uint128_t *)v6;
            v10 = *(uint128_t *)(v3 + ((uint64_t)v5 << 4));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v10, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v9) & v_fcmp_ole32x4(v9, v_fadd32x4(v10, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3) == 0) break;
            v11 = v7 + 1;
            if (v4 == v11) {
                return;
            }
            v5 = v8;
            v6 = v6 + 16;
            v8 = (uint32_t)v7;
            v7 = v11;
        }
        if ((uint32_t)v2 >= 5) {
            v12 = v4 + v8 - 2;
            v13 = (uint32_t)v8 + 2;
            v14 = (((uint32_t)v2 - 5) >> 1) + 1;
            for (;;) {
                v15 = v12 % (uint32_t)v2;
                v16 = v13 % (uint32_t)v2;
                v17 = *(uint128_t *)(v3 + (v15 << 4));
                v18 = *(uint128_t *)(v3 + (v16 << 4));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v17, u128(0xbd4ccccdbd4ccccd, 0xbd4ccccdbd4ccccd)), v18) & v_fcmp_ole32x4(v18, v_fadd32x4(v17, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)))) & 3) != 0) break;
                if (v14 == 1) {
                    v5 = v15;
                    v7 = v16;
                    break;
                }
                v12 = v12 - 1;
                v13 = v13 + 1;
                v14 = v14 - 1;
                v5 = v15;
                v7 = v16;
            }
        }
        v19 = v5 - (uint32_t)v7;
        if (v5 >= (uint32_t)v7) {
            memmove(v3, v3 + ((uint64_t)(uint32_t)v7 << 4), (uint64_t)v19 << 4);
            if (v19 <= a1->f0x12_16) {
                v20 = v19;
                goto continue_b15;
            }
            v21 = v19;
        } else {
            memmove(v3 + ((uint64_t)v5 << 4), v3 + ((uint64_t)(uint32_t)v7 << 4), (uint64_t)((uint32_t)v2 - (uint32_t)v7) << 4);
            v22 = v19 + (uint32_t)v2;
            if (v22 <= a1->f0x12_16) {
                v20 = v22;
                goto continue_b15;
            }
            v21 = v22;
        }
        sub_141c3c0c0((void *)a1 + 8, v21, a1->f0x10_16);
        v20 = v21;
    continue_b15:
        a1->f0x10_16 = v20;
        v23 = v20 & 0xffff;
        v2 = v23;
    } while (v23 != 0);
    return;
}
