#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140168fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/task/ai_14012c410.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e38fb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_146324b70__vf3(struct class_146324b70 *self, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v7, v8, v9, v10, v11, v13, v14, v15, v65, v67, v69;
    bool v3, v59, v66, v71, v75;
    struct s_140168fc0_32 *v4;
    void *v5, *v12, *v18, *v19, *v20, *v23, *v27, *v28, *v31, *v35, *v40, *v41, *v44, *v51, *v52, *v55,
        *v60;
    struct s_140168fc0_33 *v16;
    struct s_140168fc0_34 *v17;
    uint64_t v21, v24, v32, v45, v47, v48, v56, v58, v61, v64;
    struct s_140168fc0_35 *v22;
    struct s_140168fc0_42 *v25;
    struct s_140168fc0_43 *v26;
    uint128_t v29, v30, v36, v37, v38, v42, v43, v54, v62, v63;
    struct s_140168fc0_44 *v33;
    float v34;
    struct s_140168fc0_36 *v39;
    struct s_140168fc0_38 *v46;
    struct s_140168fc0_39 *v49;
    struct s_140168fc0_40 *v50;
    uint8_t v53;
    struct s_140168fc0_41 *v57;
    int64_t v68, v70, v72, v73, v74;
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
            v2 = atomic_cas32((uint64_t)&self->f0x18_32, v1, v1 + 1);
            v3 = v1 == v2;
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
            local_2159 = ((uint8_t (*)(FD_ANYARGS))VTCALL(v12, 1))(v5);
            local_215a = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5);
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
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 3))(v19, v22)   == 0) goto continue_140169296;
                    }
                    v23 = (void *)v22->f0x18_64;
                    if (v23 == NULL) goto continue_140169296;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v23, 8))(v23, local_2158)   == 0) goto continue_140169296;
                    if (local_215a != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 4))(v19, v22)   == 0) goto continue_140169296;
                    }
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 5))(v19, v22)   != 0) {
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
                v34 = as_f32((uint32_t)v30) * as_f32((uint32_t)v30);
                for (;;) {
                    if (v15 != 209 && (v33->f0x54_32 & v25->f0x3c_32) == 0 && (v33->f0x58_32 & v25->f0x40_32) == 0 && (v33->f0x5c_32 & v25->f0x44_32) == 0 && (v33->f0x60_32 & v25->f0x48_32) == 0 && (v33->f0x64_32 & v25->f0x4c_32) == 0 && (v33->f0x68_32 & v25->f0x50_32) == 0 && (v33->f0x6c_32 & v25->f0x54_32) == 0) goto continue_1401697a3;
                    v35 = (void *)v33->f0x18_64;
                    if (v35 == NULL) goto continue_1401697a3;
                    if (local_2159 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 3))(v28, v33)   == 0) goto continue_1401697a3;
                        v35 = (void *)v33->f0x18_64;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 13))(v35, local_2158, local_2118)   == 0) goto continue_1401697a3;
                    v36 = v_fsub32x4(*(uint128_t *)local_2118, *(uint128_u *)local_2158);
                    v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                    if (!(v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))))) goto continue_1401697a3;
                    if (local_215a != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 4))(v28, v33)   == 0) goto continue_1401697a3;
                    }
                    *(uint32_u *)v27 = *(uint32_u *)v27 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 5))(v28, v33)   != 0) {
                        v24 = (uint64_t)local_2108;
                        break;
                    }
                continue_1401697a3:
                    v33 = (struct s_140168fc0_44 *)sub_144e38fb0(local_2108);
                    if (v33 == NULL) goto L_b112;
                }
                break;
            case 2:
                v39 = *(ptr_u *)&local_2158[32];
                v40 = *(ptr_u *)&local_2158[48];
                v41 = *(ptr_u *)&local_2158[24];
                v42 = *(uint128_t *)v39;
                v43 = *(uint128_t *)((void *)v39 + 16);
                v44 = *(ptr_u *)(*(uint64_u *)&local_2158[40] + 16);
                *(uint128_t *)local_2108 = v_fmul32x4(v_fadd32x4(v43, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint128_t *)&local_2108[16] = v_fmul32x4(v_fsub32x4(v43, v42), u128(0x3f0000003f000000, 0x3f0000003f000000));
                *(uint32_u *)&local_2108[128] = 6;
                *(ptr_u *)&local_2108[152] = &local_2068;
                *(uint64_u *)&local_2108[144] = 1024;
                v45 = *(uint64_u *)v44;
                if (v45 != 0) {
                    *(uint32_u *)&local_2108[148] = 1;
                    local_2068 = v45;
                }
                v46 = (struct s_140168fc0_38 *)sub_144e38fb0(local_2108);
                while (v46 != NULL) {
                    if (v15 != 209 && (v46->f0x54_32 & v39->f0x3c_32) == 0 && (v46->f0x58_32 & v39->f0x40_32) == 0 && (v46->f0x5c_32 & v39->f0x44_32) == 0 && (v46->f0x60_32 & v39->f0x48_32) == 0 && (v46->f0x64_32 & v39->f0x4c_32) == 0 && (v46->f0x68_32 & v39->f0x50_32) == 0 && (v46->f0x6c_32 & v39->f0x54_32) == 0) goto continue_1401693ef;
                    if (local_2159 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 3))(v41, v46)   == 0) goto continue_1401693ef;
                    }
                    if (local_215a != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 4))(v41, v46)   == 0) goto continue_1401693ef;
                    }
                    *(uint32_u *)v40 = *(uint32_u *)v40 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v41, 5))(v41, v46)   != 0) {
                        *(uint32_u *)&local_2108[148] = 0;
                        v47 = *(uint64_u *)&local_2108[152];
                        if ((uint64_t)&local_2068 != v47) {
                            v24 = (uint64_t)local_2108;
                            goto break_b121;
                        }
                        v24 = (uint64_t)local_2108;
                        v14 = (v24 & 0xffffffffffffff00) | 1;
                        sub_140323580((void *)self + 24);
                        return v14;
                    }
                continue_1401693ef:
                    v46 = (struct s_140168fc0_38 *)sub_144e38fb0(local_2108);
                }
                *(uint32_u *)&local_2108[148] = 0;
                v48 = *(uint64_u *)&local_2108[152];
                if ((uint64_t)&local_2068 == v48) {
                    v14 = 0;
                    sub_140323580((void *)self + 24);
                    return v14;
                }
                goto L_b119;
            case 3:
                v49 = *(ptr_u *)&local_2158[32];
                v50 = *(ptr_u *)&local_2158[40];
                v51 = *(ptr_u *)&local_2158[48];
                v52 = *(ptr_u *)&local_2158[24];
                v53 = v49->f0x38_8;
                *(uint128_t *)local_2158 = *(uint128_t *)((void *)v49 + 16);
                v54 = *(uint128_t *)local_2158;
                v55 = (void *)v50->f0x10_64;
                *(uint128_t *)local_2108 = *(uint128_t *)v49;
                *(uint128_t *)&local_2108[16] = v54;
                *(uint32_u *)&local_2108[128] = 1;
                *(ptr_u *)&local_2108[152] = &local_2068;
                *(uint64_u *)&local_2108[144] = 1024;
                v56 = *(uint64_u *)v55;
                if (v56 != 0) {
                    *(uint32_u *)&local_2108[148] = 1;
                    local_2068 = v56;
                }
                v57 = (struct s_140168fc0_41 *)sub_144e38fb0(local_2108);
                if (v57 == NULL) goto L_b112;
                for (;;) {
                    if (v15 != 209 && (v57->f0x54_32 & v49->f0x3c_32) == 0 && (v57->f0x58_32 & v49->f0x40_32) == 0 && (v57->f0x5c_32 & v49->f0x44_32) == 0 && (v57->f0x60_32 & v49->f0x48_32) == 0 && (v57->f0x64_32 & v49->f0x4c_32) == 0 && (v57->f0x68_32 & v49->f0x50_32) == 0 && (v57->f0x6c_32 & v49->f0x54_32) == 0) goto continue_140169607;
                    if (local_2159 != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v52, 3))(v52, v57)   == 0) goto continue_140169607;
                    }
                    v24 = v57->f0x18_64;
                    if (v24 == 0) goto continue_140169607;
                    *(uint32_u *)local_2118 = 0x3f800000;
                    v58 = VCALL(v24, 8)(v24, v49);
                    v59 = v53 == 0;
                    if (v59) {
                        if ((uint8_t)v58 != 0) goto L_b83;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 8))(v24, local_2158)   != 0) goto L_b83;
                        v60 = *(ptr_u *)v24;
                        v61 = 0;
                    } else {
                        if ((uint8_t)v58 != 0) {
                            *(uint32_u *)local_2118 = 0;
                            goto L_b83;
                        }
                        v60 = *(ptr_u *)v24;
                        v61 = (uint64_t)local_2118;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(v60 + 120)))(v24, v49, local_2158, v61)   == 0) goto continue_140169607;
                L_b83:
                    if (local_215a != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v52, 4))(v52, v57)   == 0) goto continue_140169607;
                    }
                    *(uint32_u *)v51 = *(uint32_u *)v51 + 1;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v52, 5))(v52, v57)   != 0) break;
                    if (!v59) {
                        v62 = *(uint128_t *)v49;
                        v63 = (uint128_t)as_u32(f32_max_x86(0.0001f, *(float_u *)local_2118));
                        *(uint128_t *)local_2158 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_2158, v62), v_shuffle32x4(v63, v63, 0, 0, 0, 0), v62);
                    }
                continue_140169607:
                    v57 = (struct s_140168fc0_41 *)sub_144e38fb0(local_2108);
                    if (v57 == NULL) goto L_b112;
                }
                break;
            default:
                __unreachable();
            }
            *(uint32_u *)&local_2108[148] = 0;
            v47 = *(uint64_u *)&local_2108[152];
            if ((uint64_t)&local_2068 == v47) {
                v14 = (v24 & 0xffffffffffffff00) | 1;
                sub_140323580((void *)self + 24);
                return v14;
            }
            break;
        L_b112:
            *(uint32_u *)&local_2108[148] = 0;
            v48 = *(uint64_u *)&local_2108[152];
            if ((uint64_t)&local_2068 == v48) {
                v14 = 0;
                sub_140323580((void *)self + 24);
                return v14;
            }
        L_b119:
            if (v48 != 0) {
                sub_144d9c130(v48);
            }
            v14 = 0;
            sub_140323580((void *)self + 24);
            return v14;
        }
        v64 = v1;
        v65 = atomic_cas32((uint64_t)&self->f0x18_32, v1, v1 + 256);
        v66 = v1 == v65;
        if (v1 != v65) {
            v1 = v66 ? v64 : (uint64_t)v65;
            continue;
        }
        v67 = ((uint32_t)self->f0x20_64 >> 7) & 0xffffff;
        if (v67 != 0) {
            v68 = self->f0x20_64;
            v69 = v67;
            for (;;) {
                if (v68 < 4294967296) {
                    pause();
                    v68 = self->f0x20_64;
                } else {
                    v70 = atomic_cas64((uint64_t)&self->f0x20_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                    v71 = v68 == v70;
                    v72 = v71 ? v68 : v70;
                    if (v68 == v72) goto L_b17;
                    v68 = v72;
                }
                if (v69 == 1) break;
                v69 = v69 - 1;
            }
        }
        v73 = self->f0x20_64;
        do {
            *(uint64_u *)local_2108 = v73;
            for (; v73 <= 4294967295; v73 = *(uint64_u *)local_2108) {
                if ((uint8_t)sub_140006180((void *)self + 32, 1, local_2108) != 0) goto L_b17;
            }
            v74 = atomic_cas64((uint64_t)&self->f0x20_64, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
            v75 = v73 == v74;
            v73 = v75 ? v73 : v74;
        } while (*(uint64_u *)local_2108 != (uint64_t)v73);
    L_b17:
        v1 = v64;
    }
break_b121:
    if (v47 == 0) {
        v14 = (v24 & 0xffffffffffffff00) | 1;
        sub_140323580((void *)self + 24);
        return v14;
    }
    sub_144d9c130(v47);
    v14 = (v24 & 0xffffffffffffff00) | 1;
    sub_140323580((void *)self + 24);
    return v14;
}
