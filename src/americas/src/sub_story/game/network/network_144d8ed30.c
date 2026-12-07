#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8ed30.h"
#include "americas/src/sub_story/game/network/network_14497ebd0.h"
#include "americas/src/sub_story/game/network/network_144d8e470.h"

int32_t sub_144d8ed30(struct s_144d8ed30_0 *a1, uint64_t a2)
{
    uint64_t v1, v10, v12, v16, v19, v24, v26, v27, v29, v30, v33, v45, v51, v53;
    uint32_t v2, v6, v8, v9, v11, v13, v14, v20, v21, v22, v23, v25, v31, v37, v38, v39, v40, v41, v42,
        v43, v44, v46, v47, v48, v49, v50, v52, v55, v80, v81, v85;
    int32_t v3, v4, v54, v56, v57, v59, v60, v61, v62, v64, v65, v66, v67, v69, v70, v71, v72, v74, v75,
        v76, v77, v79, v82;
    void *v5, *v15, *v18, *v28, *v32, *v34, *v35, *v36;
    struct s_144d8ed30_32 *v7;
    struct s_144d8ed30_33 *v17;
    uint16_t v58, v63, v68, v73, v78;
    int64_t v83, v84;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[34];

    v1 = a1->f0x210_64;
    v2 = a1->f0x184_32;
    local_120 = a2;
    local_148 = v1;
    local_188 = v2 - 1;
    for (;;) {
        v3 = a1->f0x9c_32;
        v4 = a1->f0xa4_32;
        if (v3 <= v4) {
            v5 = (void *)a1->f0x220_64;
            if (*(uint8_t *)(v5 + 33) == 0 && (v3 != v4 || a1->f0xa0_32 <= a1->f0xa8_32 + (a1->f0x1ec_32 == 0))) goto continue_144d8edaa;
        }
        if (__builtin_expect(!!((int32_t)a1->f0x38_32 < 1), 0)) {
            v6 = a1->f0xa8_32 + 1;
            a1->f0xa8_32 = v6;
            return 4 - (uint32_t)(v6 < a1->f0x184_32);
        }
        v7 = (struct s_144d8ed30_32 *)a1->f0x120_64;
        local_190 = 0;
        local_e8 = (uint64_t)a1;
        do {
            if (v7->f0x30_8 == 0) goto continue_b63;
            v8 = a1->f0xa8_32;
            if (v8 < local_188) {
                v9 = v7->f0xc_32;
                v10 = v9 << 1;
                v11 = v9;
                v12 = v9;
            } else {
                v13 = v7->f0xc_32;
                v14 = v7->f0x20_32 % v13;
                v10 = v14 == 0 ? v13 : v14;
                v11 = v13;
                v12 = v10;
            }
            if (v8 == 0) {
                v15 = (void *)VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)(local_148 + (local_190 << 3) + 136), 0, v10, 0);
            } else {
                v16 = VCALL(&a1->f0x8_64, 8)(a1, *(uint64_u *)(local_148 + (local_190 << 3) + 136), (v8 - 1) * v11, (uint32_t)v10 + v11, 0);
                v15 = (void *)(v16 + ((int64_t)(int32_t)v7->f0xc_32 << 3));
            }
            if ((int32_t)v12 < 1) goto continue_b63;
            v18 = (void *)a1->f0x238_64;
            v17 = (struct s_144d8ed30_33 *)v7->f0x50_64;
            v19 = local_190;
            local_d0 = (uint64_t)v7;
            local_100 = v8;
            local_108 = (uint64_t)v15;
            v20 = v17->f0x2_16;
            v22 = v17->f0x20_16;
            v21 = v17->f0x10_16;
            v23 = v17->f0x12_16;
            v24 = v19 << 3;
            v25 = v17->f0x4_16;
            v26 = v17->f0x0_16;
            local_d8 = *(uint64_u *)(v18 + v24 + 8);
            local_170 = v20 << 8;
            v27 = v24 + (v19 << 4);
            local_174 = v20 << 7;
            local_16c = v21 << 8;
            local_168 = v22 << 8;
            local_158 = (v26 << 2) + (v26 << 5);
            local_178 = v21 << 7;
            local_15c = v26 * 9;
            local_164 = v23 << 8;
            local_118 = (uint32_t)(v12 - 1);
            local_17c = v22 << 7;
            local_12c = v26 * 5;
            local_160 = v25 << 8;
            v28 = (void *)local_120;
            local_110 = (uint32_t)v12;
            local_180 = v23 << 7;
            local_184 = v25 << 7;
            v29 = *(uint64_u *)(local_148 + 216);
            local_138 = *(uint64_u *)(v28 + v24);
            local_e0 = v29;
            v30 = 0;
            v31 = v8;
            do {
                v32 = v15 + (v30 << 3);
                v33 = *(uint64_u *)v32;
                local_150 = v33;
                local_140 = v33;
                if (__builtin_expect(!!((v31 | (uint32_t)v30) != 0), 0)) {
                    local_140 = *(uint64_u *)(v32 - 8);
                }
                if (__builtin_expect(!!(v31 < local_188), 0)) {
                    v34 = *(ptr_u *)(v32 + 8);
                } else if (v30 == local_118) {
                    v34 = (void *)local_150;
                } else {
                    v34 = *(ptr_u *)(v32 + 8);
                }
                v35 = (void *)local_150;
                v36 = (void *)local_140;
                v37 = v7->f0x1c_32;
                local_f8 = v30;
                local_f0 = (uint64_t)v34;
                v38 = *(int16_u *)v34;
                v39 = *(int16_u *)v36;
                v40 = *(int16_u *)v35;
                v41 = v37 - 1;
                local_198 = v38;
                local_19c = v38;
                local_128 = v41;
                local_194 = v39;
                local_1a0 = v39;
                v42 = 0;
                v43 = v40;
                v44 = v41;
                v45 = 0;
                v46 = 0;
                do {
                    local_154 = v42;
                    v47 = local_198;
                    v48 = local_194;
                    v49 = local_1a0;
                    v50 = v43;
                    local_124 = local_19c;
                    v51 = local_150;
                    local_1a0 = v48;
                    local_19c = v47;
                    sub_1449833e0(v51 + v45, local_c8);
                    if (__builtin_expect(!!(v46 >= v44), 0)) {
                        v52 = v50;
                    } else {
                        v52 = *(int16_u *)(local_150 + v45 + 128);
                        local_194 = *(int16_u *)(local_140 + v45 + 128);
                        local_198 = *(int16_u *)(local_f0 + v45 + 128);
                    }
                    v53 = v29 + v27;
                    v54 = *(uint32_u *)(v53 + 4);
                    v55 = local_154;
                    if (__builtin_expect(!!(v54 != 0), 1)) {
                        if (*(uint16_u *)&local_c8[2] == 0) {
                            v56 = (v40 - v52) * local_158;
                            if (v56 < 0) {
                                v57 = (local_174 - v56) / local_170;
                                v58 = -(v54 < 1 ? (uint32_t)v57 : (v57 < (int32_t)((uint32_t)1 << ((uint8_t)v54 & 0x1f)) ? (uint32_t)v57 : ((uint8_t)v54 > 31 ? 0xffffffff : shl32(1, (uint8_t)v54) - 1)));
                            } else {
                                v59 = (v56 + local_174) / local_170;
                                if (__builtin_expect(!!(v54 < 1), 0)) {
                                    v58 = v59;
                                } else {
                                    v58 = v59 >= (int32_t)((uint32_t)1 << ((uint8_t)v54 & 0x1f)) ? ((uint8_t)v54 > 31 ? 0xffffffff : shl32(1, (uint8_t)v54) - 1) : (uint32_t)v59;
                                }
                            }
                            *(uint16_u *)&local_c8[2] = v58;
                        }
                    }
                    v60 = *(uint32_u *)(v53 + 8);
                    if (v60 != 0) {
                        if (*(uint16_u *)&local_c8[16] == 0) {
                            v61 = (local_1a0 - local_19c) * local_158;
                            if (v61 < 0) {
                                v62 = (local_178 - v61) / local_16c;
                                v63 = -(v60 < 1 ? (uint32_t)v62 : (v62 < (int32_t)((uint32_t)1 << ((uint8_t)v60 & 0x1f)) ? (uint32_t)v62 : ((uint8_t)v60 > 31 ? 0xffffffff : shl32(1, (uint8_t)v60) - 1)));
                            } else {
                                v64 = (v61 + local_178) / local_16c;
                                if (v60 < 1) {
                                    v63 = v64;
                                } else {
                                    v63 = v64 >= (int32_t)((uint32_t)1 << ((uint8_t)v60 & 0x1f)) ? ((uint8_t)v60 > 31 ? 0xffffffff : shl32(1, (uint8_t)v60) - 1) : (uint32_t)v64;
                                }
                            }
                            *(uint16_u *)&local_c8[16] = v63;
                        }
                    }
                    v65 = *(uint32_u *)(v53 + 12);
                    if (v65 != 0) {
                        if (*(uint16_u *)&local_c8[32] == 0) {
                            v66 = (local_1a0 - v43 - v43 + local_19c) * local_15c;
                            if (__builtin_expect(!!(v66 < 0), 0)) {
                                v67 = (local_17c - v66) / local_168;
                                v68 = -(v65 < 1 ? (uint32_t)v67 : (v67 < (int32_t)((uint32_t)1 << ((uint8_t)v65 & 0x1f)) ? (uint32_t)v67 : ((uint8_t)v65 > 31 ? 0xffffffff : shl32(1, (uint8_t)v65) - 1)));
                            } else {
                                v69 = (v66 + local_17c) / local_168;
                                if (v65 < 1) {
                                    v68 = v69;
                                } else {
                                    v68 = v69 >= (int32_t)((uint32_t)1 << ((uint8_t)v65 & 0x1f)) ? ((uint8_t)v65 > 31 ? 0xffffffff : shl32(1, (uint8_t)v65) - 1) : (uint32_t)v69;
                                }
                            }
                            *(uint16_u *)&local_c8[32] = v68;
                        }
                    }
                    v70 = *(uint32_u *)(v53 + 16);
                    if (v70 != 0) {
                        if (*(uint16_u *)&local_c8[18] == 0) {
                            v71 = (v49 - (local_124 + local_194) + local_198) * local_12c;
                            if (v71 < 0) {
                                v72 = (local_180 - v71) / local_164;
                                v73 = -(v70 < 1 ? (uint32_t)v72 : (v72 < (int32_t)((uint32_t)1 << ((uint8_t)v70 & 0x1f)) ? (uint32_t)v72 : ((uint8_t)v70 > 31 ? 0xffffffff : shl32(1, (uint8_t)v70) - 1)));
                            } else {
                                v74 = (v71 + local_180) / local_164;
                                if (v70 < 1) {
                                    v73 = v74;
                                } else {
                                    v73 = v74 >= (int32_t)((uint32_t)1 << ((uint8_t)v70 & 0x1f)) ? ((uint8_t)v70 > 31 ? 0xffffffff : shl32(1, (uint8_t)v70) - 1) : (uint32_t)v74;
                                }
                            }
                            *(uint16_u *)&local_c8[18] = v73;
                        }
                    }
                    v75 = *(uint32_u *)(v53 + 20);
                    a1 = (struct s_144d8ed30_0 *)local_e8;
                    v7 = (struct s_144d8ed30_32 *)local_d0;
                    if (v75 == 0) goto continue_144d8f3b7;
                    if (*(uint16_u *)&local_c8[4] != 0) goto continue_144d8f3b7;
                    v76 = (v40 - v43 - v43 + v52) * local_15c;
                    if (__builtin_expect(!!(v76 < 0), 0)) {
                        v77 = (local_184 - v76) / local_160;
                        v78 = -(v75 < 1 ? (uint32_t)v77 : (v77 < (int32_t)((uint32_t)1 << ((uint8_t)v75 & 0x1f)) ? (uint32_t)v77 : ((uint8_t)v75 > 31 ? 0xffffffff : shl32(1, (uint8_t)v75) - 1)));
                    } else {
                        v79 = (v76 + local_184) / local_160;
                        if (v75 < 1) {
                            v78 = v79;
                        } else {
                            v78 = v79 >= (int32_t)((uint32_t)1 << ((uint8_t)v75 & 0x1f)) ? ((uint8_t)v75 > 31 ? 0xffffffff : shl32(1, (uint8_t)v75) - 1) : (uint32_t)v79;
                        }
                    }
                    *(uint16_u *)&local_c8[4] = v78;
                continue_144d8f3b7:
                    ((fn_t)local_d8)(a1, v7, local_c8, local_138, v55);
                    v80 = local_128;
                    v29 = local_e0;
                    v81 = v46 + 1;
                    v82 = v7->f0x24_32;
                    v42 = local_154 + v82;
                    v40 = v50;
                    v43 = v52;
                    v44 = v80;
                    v45 = v45 + 128;
                    v46 = v81;
                } while (v46 <= v44);
                v31 = local_100;
                v15 = (void *)local_108;
                local_138 = local_138 + ((int64_t)v82 << 3);
                v30 = local_f8 + 1;
            } while (v30 != local_110);
        continue_b63:
            v83 = (int32_t)a1->f0x38_32;
            v84 = local_190 + 1;
            local_190 = v84;
            v7 = (void *)v7 + 96;
        } while (v84 < v83);
        v6 = a1->f0xa8_32 + 1;
        a1->f0xa8_32 = v6;
        return 4 - (uint32_t)(v6 < a1->f0x184_32);
    continue_144d8edaa:
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v5, 0))(a1, (uint32_t)v4)   == 0) {
            v85 = 0;
            break;
        }
    }
    return v85;
}
