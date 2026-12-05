#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140168fc0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400065c0.h"
#include "unsorted/14012c410.h"
#include "unsorted/140323580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e38fb0.h"
#include "unsorted/145647140.h"

int32_t class_146324b70__vf3(struct class_146324b70 *self, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v7, v8, v9, v10, v11, v13, v14, v15, v64, v66, v68;
    bool v3, v58, v65, v70, v74;
    struct s_140168fc0_32 *v4;
    void *v5, *v12, *v18, *v19, *v20, *v23, *v27, *v28, *v31, *v34, *v39, *v40, *v43, *v50, *v51, *v54,
        *v59;
    struct s_140168fc0_33 *v16;
    struct s_140168fc0_34 *v17;
    uint64_t v21, v24, v32, v44, v46, v47, v55, v57, v60, v63;
    struct s_140168fc0_35 *v22;
    struct s_140168fc0_42 *v25;
    struct s_140168fc0_43 *v26;
    uint128_t v29, v30, v35, v36, v37, v41, v42, v53, v61, v62;
    struct s_140168fc0_44 *v33;
    struct s_140168fc0_36 *v38;
    struct s_140168fc0_38 *v45;
    struct s_140168fc0_39 *v48;
    struct s_140168fc0_40 *v49;
    uint8_t v52;
    struct s_140168fc0_41 *v56;
    int64_t v67, v69, v71, v72, v73;
    uint8_t local_215a;
    uint8_t local_2159;
    uint8_t local_2158[64];
    uint8_t local_2118[16];
    uint8_t local_2108[160];
    uint64_t local_2068;

    __chkstk();
    *(ptr_u *)&local_2158[24] = a3;
    *(ptr_u *)&local_2158[32] = a2;
    v1 = self->f0x18_32;
    *(ptr_u *)&local_2158[40] = self;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = self->f0x18_32;
            v3 = v1 == v2;
            self->f0x18_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_2158[32];
            v5 = *(ptr_u *)&local_2158[24];
            *(uint64_u *)&local_2158[48] = a4;
            v6 = popcnt32(v4->f0x4c_32);
            v7 = popcnt32(v4->f0x3c_32);
            v8 = popcnt32(v4->f0x40_32);
            v9 = popcnt32(v4->f0x48_32);
            v10 = popcnt32(v4->f0x50_32);
            v11 = popcnt32(v4->f0x54_32);
            *(uint32_u *)&local_2158[56] = popcnt32(v4->f0x44_32);
            v12 = *(ptr_u *)v5;
            *(uint32_u *)&local_2158[60] = v6;
            local_2159 = (uint8_t)VTCALL(v12, 1)(v5);
            local_215a = (uint8_t)VCALL(v5, 2)(v5);
            v13 = v4->f0x34_32;
            if (v13 > 3) {
                v14 = 0;
                sub_140323580((void *)self + 24);
                return v14;
            }
            v15 = v11 + (v10 + *(uint32_u *)&local_2158[60]) + (v9 + *(uint32_u *)&local_2158[56] + (v8 + v7));
            switch ((uint64_t)v13) {
            case 0:
                v16 = *(ptr_u *)&local_2158[32];
                v17 = *(ptr_u *)&local_2158[40];
                v18 = *(ptr_u *)&local_2158[48];
                v19 = *(ptr_u *)&local_2158[24];
                *(uint128_t *)local_2158 = *(uint128_t *)((void *)v16 + 32);
                v20 = (void *)v17->f0x10_64;
                *(uint128_t *)local_2108 = *(uint128_t *)local_2158;
                *(uint32_u *)&local_2108[128] = 5;
                *(ptr_u *)&local_2108[152] = &local_2068;
                *(uint64_u *)&local_2108[144] = 1024;
                v21 = *(uint64_u *)v20;
                if (v21 != 0) {
                    *(uint32_u *)&local_2108[148] = 1;
                    local_2068 = v21;
                }
                v22 = (struct s_140168fc0_35 *)sub_144e38fb0(local_2108);
                if (v22 == NULL) goto L_b112;
                for (;;) {
                    if (v15 != 209 && (v22->f0x54_32 & v16->f0x3c_32) == 0 && (v22->f0x58_32 & v16->f0x40_32) == 0 && (v22->f0x5c_32 & v16->f0x44_32) == 0 && (v22->f0x60_32 & v16->f0x48_32) == 0 && (v22->f0x64_32 & v16->f0x4c_32) == 0 && (v22->f0x68_32 & v16->f0x50_32) == 0 && (v22->f0x6c_32 & v16->f0x54_32) == 0) goto continue_140169296;
                    if (local_2159 != 0) {
                        if ((uint8_t)VCALL(v19, 3)(v19, v22)   == 0) goto continue_140169296;
                    }
                    v23 = (void *)v22->f0x18_64;
                    if (v23 == NULL) goto continue_140169296;
                    if ((uint8_t)VCALL(v23, 8)(v23, local_2158)   == 0) goto continue_140169296;
                    if (local_215a != 0) {
                        if ((uint8_t)VCALL(v19, 4)(v19, v22)   == 0) goto continue_140169296;
                    }
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                    if ((uint8_t)VCALL(v19, 5)(v19, v22)   != 0) {
                        v24 = (uint64_t)local_2158;
                        break;
                    }
                continue_140169296:
                    v22 = (struct s_140168fc0_35 *)sub_144e38fb0(local_2108);
                    if (v22 == NULL) goto L_b112;
                }
                break;
            case 1:
                v25 = *(ptr_u *)&local_2158[32];
                v26 = *(ptr_u *)&local_2158[40];
                v27 = *(ptr_u *)&local_2158[48];
                v28 = *(ptr_u *)&local_2158[24];
                *(uint128_t *)local_2158 = *(uint128_t *)((void *)v25 + 32);
                v29 = v25->f0x30_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = (void *)v26->f0x10_64;
                *(uint128_t *)local_2108 = *(uint128_t *)local_2158;
                *(uint128_t *)&local_2108[16] = v30;
                *(uint32_u *)&local_2108[128] = 0;
                *(ptr_u *)&local_2108[152] = &local_2068;
                *(uint64_u *)&local_2108[144] = 1024;
                v32 = *(uint64_u *)v31;
                if (v32 != 0) {
                    *(uint32_u *)&local_2108[148] = 1;
                    local_2068 = v32;
                }
                v33 = (struct s_140168fc0_44 *)sub_144e38fb0(local_2108);
                if (v33 == NULL) goto L_b112;
                for (;;) {
                    if (v15 != 209 && (v33->f0x54_32 & v25->f0x3c_32) == 0 && (v33->f0x58_32 & v25->f0x40_32) == 0 && (v33->f0x5c_32 & v25->f0x44_32) == 0 && (v33->f0x60_32 & v25->f0x48_32) == 0 && (v33->f0x64_32 & v25->f0x4c_32) == 0 && (v33->f0x68_32 & v25->f0x50_32) == 0 && (v33->f0x6c_32 & v25->f0x54_32) == 0) goto continue_1401697a3;
                    v34 = (void *)v33->f0x18_64;
                    if (v34 == NULL) goto continue_1401697a3;
                    if (local_2159 != 0) {
                        if ((uint8_t)VCALL(v28, 3)(v28, v33)   == 0) goto continue_1401697a3;
                        v34 = (void *)v33->f0x18_64;
                    }
                    if ((uint8_t)VCALL(v34, 13)(v34, local_2158, local_2118)   == 0) goto continue_1401697a3;
                    v35 = v_fsub32x4(*(uint128_t *)local_2118, *(uint128_u *)local_2158);
                    v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v30) * as_f32((uint32_t)v30) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) goto continue_1401697a3;
                    if (local_215a != 0) {
                        if ((uint8_t)VCALL(v28, 4)(v28, v33)   == 0) goto continue_1401697a3;
                    }
                    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                    if ((uint8_t)VCALL(v28, 5)(v28, v33)   != 0) {
                        v24 = (uint64_t)local_2108;
                        break;
                    }
                continue_1401697a3:
                    v33 = (struct s_140168fc0_44 *)sub_144e38fb0(local_2108);
                    if (v33 == NULL) goto L_b112;
                }
                break;
            case 2:
                v38 = *(ptr_u *)&local_2158[32];
                v39 = *(ptr_u *)&local_2158[48];
                v40 = *(ptr_u *)&local_2158[24];
                v41 = *(uint128_t *)v38;
                v42 = *(uint128_t *)((void *)v38 + 16);
                v43 = *(ptr_u *)(*(uint64_u *)&local_2158[40] + 16);
                *(uint128_t *)local_2108 = v_fmul32x4(v_fadd32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)&local_2108[16] = v_fmul32x4(v_fsub32x4(v42, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint32_u *)&local_2108[128] = 6;
                *(ptr_u *)&local_2108[152] = &local_2068;
                *(uint64_u *)&local_2108[144] = 1024;
                v44 = *(uint64_u *)v43;
                if (v44 != 0) {
                    *(uint32_u *)&local_2108[148] = 1;
                    local_2068 = v44;
                }
                v45 = (struct s_140168fc0_38 *)sub_144e38fb0(local_2108);
                while (v45 != NULL) {
                    if (v15 != 209 && (v45->f0x54_32 & v38->f0x3c_32) == 0 && (v45->f0x58_32 & v38->f0x40_32) == 0 && (v45->f0x5c_32 & v38->f0x44_32) == 0 && (v45->f0x60_32 & v38->f0x48_32) == 0 && (v45->f0x64_32 & v38->f0x4c_32) == 0 && (v45->f0x68_32 & v38->f0x50_32) == 0 && (v45->f0x6c_32 & v38->f0x54_32) == 0) goto continue_1401693ef;
                    if (local_2159 != 0) {
                        if ((uint8_t)VCALL(v40, 3)(v40, v45)   == 0) goto continue_1401693ef;
                    }
                    if (local_215a != 0) {
                        if ((uint8_t)VCALL(v40, 4)(v40, v45)   == 0) goto continue_1401693ef;
                    }
                    *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
                    if ((uint8_t)VCALL(v40, 5)(v40, v45)   != 0) {
                        *(uint32_u *)&local_2108[148] = 0;
                        v46 = *(uint64_u *)&local_2108[152];
                        if ((uint64_t)&local_2068 != v46) {
                            v24 = (uint64_t)local_2108;
                            goto break_b121;
                        }
                        v24 = (uint64_t)local_2108;
                        v14 = (v24 & 0xffffffffffffff00) | 1;
                        sub_140323580((void *)self + 24);
                        return v14;
                    }
                continue_1401693ef:
                    v45 = (struct s_140168fc0_38 *)sub_144e38fb0(local_2108);
                }
                *(uint32_u *)&local_2108[148] = 0;
                v47 = *(uint64_u *)&local_2108[152];
                if ((uint64_t)&local_2068 == v47) {
                    v14 = 0;
                    sub_140323580((void *)self + 24);
                    return v14;
                }
                goto L_b119;
            case 3:
                v48 = *(ptr_u *)&local_2158[32];
                v49 = *(ptr_u *)&local_2158[40];
                v50 = *(ptr_u *)&local_2158[48];
                v51 = *(ptr_u *)&local_2158[24];
                v52 = v48->f0x38_8;
                *(uint128_t *)local_2158 = *(uint128_t *)((void *)v48 + 16);
                v53 = *(uint128_t *)local_2158;
                v54 = (void *)v49->f0x10_64;
                *(uint128_t *)local_2108 = *(uint128_t *)v48;
                *(uint128_t *)&local_2108[16] = v53;
                *(uint32_u *)&local_2108[128] = 1;
                *(ptr_u *)&local_2108[152] = &local_2068;
                *(uint64_u *)&local_2108[144] = 1024;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    *(uint32_u *)&local_2108[148] = 1;
                    local_2068 = v55;
                }
                v56 = (struct s_140168fc0_41 *)sub_144e38fb0(local_2108);
                if (v56 == NULL) goto L_b112;
                for (;;) {
                    if (v15 != 209 && (v56->f0x54_32 & v48->f0x3c_32) == 0 && (v56->f0x58_32 & v48->f0x40_32) == 0 && (v56->f0x5c_32 & v48->f0x44_32) == 0 && (v56->f0x60_32 & v48->f0x48_32) == 0 && (v56->f0x64_32 & v48->f0x4c_32) == 0 && (v56->f0x68_32 & v48->f0x50_32) == 0 && (v56->f0x6c_32 & v48->f0x54_32) == 0) goto continue_140169607;
                    if (local_2159 != 0) {
                        if ((uint8_t)VCALL(v51, 3)(v51, v56)   == 0) goto continue_140169607;
                    }
                    v24 = v56->f0x18_64;
                    if (v24 == 0) goto continue_140169607;
                    *(uint32_u *)local_2118 = 0x3f800000;
                    v57 = VCALL(v24, 8)(v24, v48);
                    v58 = v52 == 0;
                    if (v58) {
                        if ((uint8_t)v57 != 0) goto L_b83;
                        if ((uint8_t)VCALL(v24, 8)(v24, local_2158)   != 0) goto L_b83;
                        v59 = *(ptr_u *)v24;
                        v60 = 0;
                    } else {
                        if ((uint8_t)v57 != 0) {
                            *(uint32_u *)local_2118 = 0;
                            goto L_b83;
                        }
                        v59 = *(ptr_u *)v24;
                        v60 = (uint64_t)local_2118;
                    }
                    if ((uint8_t)((fn_t)*(uint64_u *)(v59 + 120))(v24, v48, local_2158, v60)   == 0) goto continue_140169607;
                L_b83:
                    if (local_215a != 0) {
                        if ((uint8_t)VCALL(v51, 4)(v51, v56)   == 0) goto continue_140169607;
                    }
                    *(uint32_u *)v50 = *(uint32_u *)v50 + 1;
                    if ((uint8_t)VCALL(v51, 5)(v51, v56)   != 0) break;
                    if (!v58) {
                        v61 = *(uint128_t *)v48;
                        v62 = (uint128_t)as_u32(f32_max_x86(0.0001f, *(float_u *)local_2118));
                        *(uint128_t *)local_2158 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_2158, v61), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61);
                    }
                continue_140169607:
                    v56 = (struct s_140168fc0_41 *)sub_144e38fb0(local_2108);
                    if (v56 == NULL) goto L_b112;
                }
                break;
            default:
                __unreachable();
            }
            *(uint32_u *)&local_2108[148] = 0;
            v46 = *(uint64_u *)&local_2108[152];
            if ((uint64_t)&local_2068 == v46) {
                v14 = (v24 & 0xffffffffffffff00) | 1;
                sub_140323580((void *)self + 24);
                return v14;
            }
            break;
        L_b112:
            *(uint32_u *)&local_2108[148] = 0;
            v47 = *(uint64_u *)&local_2108[152];
            if ((uint64_t)&local_2068 == v47) {
                v14 = 0;
                sub_140323580((void *)self + 24);
                return v14;
            }
        L_b119:
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            v14 = 0;
            sub_140323580((void *)self + 24);
            return v14;
        }
        v63 = v1;
        v64 = self->f0x18_32;
        v65 = v1 == v64;
        self->f0x18_32 = v65 ? v1 + 256 : v64;
        if (v1 != v64) {
            v1 = v65 ? v63 : (uint64_t)v64;
            continue;
        }
        v66 = ((uint32_t)self->f0x20_64 >> 7) & 0xffffff;
        if (v66 != 0) {
            v67 = self->f0x20_64;
            v68 = v66;
            for (;;) {
                if (v67 < 4294967296) {
                    pause();
                    v67 = self->f0x20_64;
                } else {
                    v69 = self->f0x20_64;
                    v70 = v67 == v69;
                    self->f0x20_64 = v70 ? v67 + -4294967296 : v69;
                    v71 = v70 ? v67 : v69;
                    if (v67 == v71) goto L_b17;
                    v67 = v71;
                }
                if (v68 == 1) break;
                v68 = v68 - 1;
            }
        }
        v72 = self->f0x20_64;
        do {
            *(uint64_u *)local_2108 = v72;
            for (; v72 <= 4294967295; v72 = *(uint64_u *)local_2108) {
                if ((uint8_t)sub_140006180((void *)self + 32, 1, local_2108) != 0) goto L_b17;
            }
            v73 = self->f0x20_64;
            v74 = v72 == v73;
            self->f0x20_64 = v74 ? v72 + -4294967296 : v73;
            v72 = v74 ? v72 : v73;
        } while (*(uint64_u *)local_2108 != (uint64_t)v72);
    L_b17:
        v1 = v63;
    }
break_b121:
    if (v46 == 0) {
        v14 = (v24 & 0xffffffffffffff00) | 1;
        sub_140323580((void *)self + 24);
        return v14;
    }
    sub_144d9c130(v46);
    v14 = (v24 & 0xffffffffffffff00) | 1;
    sub_140323580((void *)self + 24);
    return v14;
}
