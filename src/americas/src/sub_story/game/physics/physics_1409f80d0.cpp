#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/control/control_14060c790.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/physics/physics_145448270.h"
#include "americas/src/sub_story/game/physics/physics_145448630.h"
#include "americas/src/sub_story/game/physics/physics_1454487f0.h"
#include "americas/src/sub_story/game/physics/physics_1454491d0.h"
#include "americas/src/sub_story/game/physics/physics_1454c44b0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_1456e5db0.h"
#include "americas/src/sub_story/game/physics/physics_1456e5dd0.h"
#include "americas/src/sub_story/game/physics/physics_1456e5e40.h"
#include "americas/src/sub_story/game/physics/physics_1457fab00.h"

void sub_1409f80d0(struct s_1409f80d0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2;
    struct s_1409f80d0_32 *v3;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_1409f8190(((struct s_14060c790_0 *)(a1)), a2);
    *(uint128_t *)local_48 = *(uint128_t *)a3;
    v1 = 257;
    for (;;) {
        if ((uint32_t)sub_145081070(((struct s_14017e820_0 *)(a1->f0xf8_64))) >= (uint32_t)a2) break;
        local_58 = *(uint128_t *)a3;
        if ((uint8_t)sub_1409f81b0(a1, &local_58, local_48) == 0) break;
        if (v1 == 1) break;
        v1 = v1 - 1;
    }
    v2 = f32_to_i64_trunc((float)(int64_t)(uint64_t)(uint32_t)sub_145081070(((struct s_14017e820_0 *)(a1->f0xf8_64))) * 1.5f);
    sub_1409f8190(((struct s_14060c790_0 *)(a1)), (uint8_t)(v2 > (uint32_t)a2 ? v2 : (uint32_t)a2));
    v3 = (struct s_1409f80d0_32 *)a1->f0xf8_64;
    if (v3 != NULL) {
        v3->f0x34_32 = *(uint32_u *)local_48;
    }
    return;
}

void sub_1409f8190(struct s_1409f81a0_0 *a1, uint8_t a2)
{
    sub_1409f81a0(a1, a2); return;
}

void sub_1409f81a0(struct s_1409f81a0_0 *a1, uint8_t a2)
{
    a1->f0x112_8 = a2;
    return;
}

int32_t sub_1409f81b0(struct s_1409f81b0_0 *a1, void *a2, void *a3)
{
    uint128_t xmm11;
    uint128_t xmm6;
    uint128_t xmm12;
    struct s_1409f81b0_32 *v1, *v96;
    bool v2;
    uint32_t v3, v7, v9, v12, v15, v16, v49, v55, v56, v59;
    uint128_t v4, v14, v20, v21, v22, v23, v25, v26, v29, v34, v35, v36, v41, v60, v63, v64, v65, v66,
        v67, v68, v73, v74, v75, v80, v81, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v97;
    struct s_1409f81b0_33 *v5, *v6, *v13, *v42, *v44, *v45, *v46, *v47, *v48;
    void *v8, *v10, *v11, *v17, *v18, *v28, *v30, *v54, *v57, *v61, *v69, *v70;
    int32_t v19, v62;
    uint64_t v24, v27, v40, v50, v52, v53, v58, v79, v95;
    uint16_t v31;
    double v32, v33, v37, v71, v72, v76;
    v256_t v38, v39, v77, v78;
    uint8_t v43;
    struct s_1409f8970_2 *v51;
    uint16_t v82, v83;
    uint16_t local_19a;
    uint32_t local_198;
    uint8_t local_192[10];
    uint8_t local_188[48];
    uint128_t local_158;
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[12];
    uint8_t local_b8[12];

    if (a1->f0xd9_8 != 1) {
        return 0;
    }
    v1 = (struct s_1409f81b0_32 *)a1->f0xf8_64;
    v2 = v1 != NULL;
    if (__builtin_expect(!!(v2), 0)) {
        v3 = (uint32_t)sub_14083e670(a1->f0x112_8);
        if (__builtin_expect(!!(v3 != 0 && v1->f0x30_32 >= v3), 1)) {
            return 0;
        }
    }
    local_19a = 0xffff;
    *(uint16_u *)local_192 = 0xffff;
    v4 = *(uint128_t *)a2;
    local_198 = 0xffffffff;
    *(ptr_u *)local_128 = &local_19a;
    *(ptr_u *)&local_128[8] = local_192;
    *(ptr_u *)&local_128[16] = &local_198;
    *(ptr_u *)&local_128[24] = &local_158;
    *(ptr_u *)&local_128[32] = local_188;
    *(ptr_u *)&local_128[40] = a1;
    local_158 = v4;
    if (__builtin_expect(!!(v2), 0)) {
        v5 = (struct s_1409f81b0_33 *)v1->f0x20_64;
        for (;;) {
            v6 = (struct s_1409f81b0_33 *)v5->f0x60_64;
            if (v6 != NULL) {
                v5 = v6;
            } else {
                break;
            }
        }
        *(uint64_u *)&local_188[16] = 0;
        *(uint64_u *)&local_188[32] = 0;
        *(ptr_u *)&local_192[2] = a3;
        *(uint64_u *)&local_188[24] = 0xffffffff;
        *(uint64_u *)&local_188[40] = 0xffffffff;
        v7 = 0;
        do {
            v8 = (void *)v1->f0x8_64;
            v9 = v1->f0x4_32;
            v10 = ((char *)((void *)v5)) + (uint64_t)v7 * 96;
            v11 = *(ptr_u *)(((char *)(v10)) + 64);
            v12 = *(uint32_u *)(((char *)(v10)) + 76);
            *(ptr_u *)local_148 = v8;
            *(uint32_u *)&local_148[8] = v9;
            *(ptr_u *)local_138 = v11;
            *(uint32_u *)&local_138[8] = v12;
            v13 = (struct s_1409f81b0_33 *)sub_145448270(((uint64_t)(local_128)), ((uint64_t)(local_148)), ((struct s_140004ce0_1 *)(local_138)));
            if (__builtin_expect(!!((uint8_t)(uint64_t)v13 != 0), 0)) {
                v14 = *(uint128_t *)local_188;
                v15 = local_19a;
                v16 = local_198;
                v17 = ((char *)(v10)) + 16;
                *(ptr_u *)&local_188[32] = v17;
                v18 = ((char *)(v11)) + (v15 << 4);
                v19 = v16 + 1;
                v20 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = rsqrtps(v22);
                *(uint128_t *)local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v22), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v14), 0x3f800000);
                v24 = *(uint16_u *)(((char *)(v18)) + ((uint64_t)v16 << 1) + 4);
                v25 = *(uint128_t *)(((char *)((void *)a1)) + 144);
                v26 = *(uint128_t *)(((char *)((void *)a1)) + 160);
                *(uint64_u *)&local_188[40] = v24;
                v27 = *(uint16_u *)(((char *)(v18)) + ((uint64_t)(v19 - (mulhi_s32((uint32_t)v19, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v19 * 1431655766) >> 63)) * 3) << 1) + 4);
                v28 = ((char *)(v8)) + v24 * 6;
                v29 = *(uint32_u *)v28;
                *(uint64_u *)&local_188[24] = v27;
                v30 = ((char *)(v8)) + v27 * 6;
                v31 = *(uint16_u *)v30;
                v32 = (double)as_f32((uint32_t)v25);
                v33 = (double)as_f32((uint32_t)v26);
                v34 = insert128(v29, *(uint16_u *)(((char *)(v28)) + 4), 32, 16);
                v35 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v25, v25, 1, 2, 6, 7));
                v36 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v26, v26, 1, 2, 6, 7));
                v37 = f64_fma(v32, (double)(int32_t)v31, v33);
                v38 = v_shuffle64x4(v_shuffle64x4(zext256_128(v35), zext256_128(v35), 0, 0, 1, 3), zext256_128(insert128(v25, as_u64(v32), 0, 64)), 4, 1, 2, 3);
                v39 = v_shuffle64x4(v_shuffle64x4(zext256_128(v36), zext256_128(v36), 0, 0, 1, 3), zext256_128(insert128(v26, as_u64(v33), 0, 64)), 4, 1, 2, 3);
                v40 = v_fconvert64to32x2(v_fmuladd64x2(v35, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v30)) + 2))), v36));
                v41 = insert128(insert128(xmm12, as_u64(v37), 0, 64), as_u32((float)v37), 0, 32);
                xmm11 = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
                v13 = (struct s_1409f81b0_33 *)((void * (*)(FD_ANYARGS))sub_1409f8950)(v17, (uint8_t)v31, v27 * 3);
                *(ptr_u *)&local_188[16] = v13;
                xmm6 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v34, v34, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v38, v38, 0, 1, 2, 0), v_shuffle64x4(v39, v39, 0, 1, 2, 0)));
            }
            if (__builtin_expect(!!(v7 == 1), 0)) {
                v42 = (struct s_1409f81b0_33 *)v5->f0x0_64;
                if (v42 == NULL) {
                    v5 = NULL;
                    v43 = 0;
                    v7 = 0;
                    a3 = *(ptr_u *)&local_192[2];
                } else {
                    a3 = *(ptr_u *)&local_192[2];
                    for (;;) {
                        v44 = (struct s_1409f81b0_33 *)v42->f0xc0_64;
                        if (v5 != v44) break;
                        v45 = (struct s_1409f81b0_33 *)v42->f0x0_64;
                        if (v45 == NULL) {
                            v5 = NULL;
                            v43 = 0;
                            v7 = 0;
                            goto continue_b23;
                        }
                        v5 = v42;
                        v42 = v45;
                    }
                    if (v44 == NULL) {
                        v5 = v42;
                        v43 = 1;
                        v7 = 1;
                    } else {
                        for (;;) {
                            v46 = (struct s_1409f81b0_33 *)v44->f0x60_64;
                            if (v46 == NULL) {
                                v5 = v44;
                                v43 = 0;
                                v7 = 0;
                                break;
                            }
                            v44 = v46;
                        }
                    }
                }
            } else {
                v47 = (struct s_1409f81b0_33 *)v5->f0xc0_64;
                if (__builtin_expect(!!(v47 != NULL), 0)) {
                    a3 = *(ptr_u *)&local_192[2];
                    for (;;) {
                        v48 = (struct s_1409f81b0_33 *)v47->f0x60_64;
                        if (v48 == NULL) {
                            v5 = v47;
                            v43 = 0;
                            v7 = 0;
                            break;
                        }
                        v47 = v48;
                    }
                } else {
                    a3 = *(ptr_u *)&local_192[2];
                    v43 = 1;
                    v7 = 1;
                }
            }
        continue_b23:;
        } while (((v5 != NULL) | v43) != 0);
        v49 = local_198;
        v50 = *(uint64_u *)&local_188[16];
        v51 = ((struct s_1409f8970_2 *)(*(ptr_u *)&local_188[32]));
        v52 = *(uint64_u *)&local_188[40];
        v53 = *(uint64_u *)&local_188[24];
    } else {
        v56 = a1->f0xd0_32;
        v54 = (void *)a1->f0x88_64;
        v55 = a1->f0xd4_32;
        v57 = (void *)a1->f0xb0_64;
        *(ptr_u *)local_b8 = v54;
        *(uint32_u *)&local_b8[8] = v55;
        *(ptr_u *)local_c8 = v57;
        *(uint32_u *)&local_c8[8] = v56;
        v58 = sub_145448270(((uint64_t)(local_128)), ((uint64_t)(local_c8)), ((struct s_140004ce0_1 *)(local_b8)));
        v59 = local_198;
        if (__builtin_expect(!!((uint8_t)v58 != 0), 0)) {
            v60 = *(uint128_t *)local_188;
            v61 = ((char *)(v54)) + ((uint32_t)local_19a << 4);
            v62 = v59 + 1;
            v63 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = rsqrtps(v65);
            *(uint128_t *)local_188 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v65), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), v60), 0x3f800000);
            v52 = *(uint16_u *)(((char *)(v61)) + ((uint64_t)v59 << 1) + 4);
            v53 = *(uint16_u *)(((char *)(v61)) + ((uint64_t)(v62 - (mulhi_s32((uint32_t)v62, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v62 * 1431655766) >> 63)) * 3) << 1) + 4);
            v67 = *(uint128_t *)(((char *)((void *)a1)) + 144);
            v68 = *(uint128_t *)(((char *)((void *)a1)) + 160);
            v69 = ((char *)(v57)) + v52 * 6;
            v70 = ((char *)(v57)) + v53 * 6;
            v71 = (double)as_f32((uint32_t)v67);
            v72 = (double)as_f32((uint32_t)v68);
            v73 = insert128((uint128_t)*(uint32_u *)v69, *(uint16_u *)(((char *)(v69)) + 4), 32, 16);
            v74 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v67, v67, 1, 2, 6, 7));
            v75 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v68, v68, 1, 2, 6, 7));
            v76 = f64_fma(v71, (double)(int32_t)*(int16_u *)v70, v72);
            v77 = v_shuffle64x4(v_shuffle64x4(zext256_128(v74), zext256_128(v74), 0, 0, 1, 3), zext256_128(insert128(v67, as_u64(v71), 0, 64)), 4, 1, 2, 3);
            v78 = v_shuffle64x4(v_shuffle64x4(zext256_128(v75), zext256_128(v75), 0, 0, 1, 3), zext256_128(insert128(v68, as_u64(v72), 0, 64)), 4, 1, 2, 3);
            v79 = v_fconvert64to32x2(v_fmuladd64x2(v74, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v70)) + 2))), v75));
            v80 = insert128(insert128(__clobbered_xmm5, as_u64(v76), 0, 64), as_u32((float)v76), 0, 32);
            xmm6 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v73, v73, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v77, v77, 0, 1, 2, 0), v_shuffle64x4(v78, v78, 0, 1, 2, 0)));
            xmm11 = v_shuffle32x4(v_shuffle32x4(insert128(v80, v79, 64, 64), (uint128_t)v79, 0, 2, 5, 7), v80, 0, 1, 2, 4);
        } else {
            v52 = 0xffffffff;
            v53 = 0xffffffff;
        }
        v49 = v59;
        v50 = 0;
        v51 = NULL;
    }
    if (__builtin_expect(!!(v49 != -1), 0)) {
        v81 = v_fsub32x4(xmm6, xmm11);
        v82 = *(uint16_u *)local_192;
        v83 = local_19a;
        local_f8 = xmm6;
        v84 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        v87 = rsqrtps(v86);
        v88 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v86), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v81), 0x3f800000);
        v89 = *(uint128_t *)local_188;
        local_d8 = v88;
        v90 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7)), v_shuffle32x4(v88, v88, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7), v_shuffle32x4(v89, v89, 1, 2, 4, 7)));
        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = rsqrtps(v93);
        local_e8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v93), v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v94, v94), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94)), 0x3f800000);
        v95 = sub_1409f8970(a1, v50, v51, &local_f8, ((uint64_t)(&local_e8)), ((uint64_t)(&local_d8)), v83, v82, (uint8_t)v49, (uint32_t)v52, (uint32_t)v53);
        v96 = (struct s_1409f81b0_32 *)a1->f0xf8_64;
        if (v96 != NULL) {
            v97 = *(uint128_t *)a2;
            if ((v_fcmp_une32x4(v97, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v97 = local_158;
            }
            v96->f0x34_32 = v97;
        }
    } else if (a1->f0xf8_64 != 0) {
        v95 = 0;
    } else {
        v95 = sub_1454487f0(a1, 0);
    }
    if (a3 == NULL) {
        return v95;
    }
    *(uint128_t *)a3 = local_158;
    return v95;
}

void *sub_1409f8950(struct s_1409f8950_0 *a1)
{
    return (void *)(a1->f0xc_32 == 0 ? (uint64_t)a1 - 16 : (uint64_t)a1 - 112);
}

int8_t sub_1409f8970(struct s_1409f8970_0 *a1, uint64_t a2, struct s_1409f8970_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint16_t a8, uint8_t a9, uint32_t a10, uint32_t a11)
{
    void *v1, *v9, *v11, *v15, *v33, *v35, *v39, *v41, *v43, *v47, *v48, *v53, *v55, *v56, *v59, *v66,
        *v67;
    uint16_t v2, v8, v23, v36;
    uint32_t v3, v4, v7, v16, v17, v24, v26, v37, v38, v40, v62, v64, v65;
    uint8_t v5, v19, v25;
    uint64_t v6, v13, v18, v20, v22, v27, v28, v30, v34, v44, v45, v46, v69;
    uint128_t v10, v21, v49, v50, v51, v52, v57, v58;
    bool v12;
    struct s_1409f8970_32 *v14, *v31, *v68;
    struct s_1409f8970_33 *v29;
    int32_t v32, v54, v60;
    struct s_1409f8970_34 *v42;
    struct class_14667bd60 *v61;
    struct class_14667bd60 *v63;
    uint8_t local_1b8[96];
    uint64_t local_158;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_50[12];

    v1 = (void *)a5;
    v2 = a7;
    v3 = a10;
    v4 = a11;
    v5 = a9;
    local_68 = *(uint128_t *)a6;
    local_78 = *(uint128_t *)v1;
    local_88 = *(uint128_t *)a4;
    v6 = sub_1409f99c0(a1, a2, a3, &local_88, ((uint64_t)(&local_78)), ((uint64_t)(&local_68)), v2, v5, v3, v4);
    *(uint64_u *)&local_1b8[80] = a2;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = 0;
    } else {
        local_158 = v6;
        v7 = 1;
    }
    v8 = a7;
    v9 = ((char *)((void *)a1)) + 144;
    v10 = *(uint128_t *)v9;
    v11 = ((char *)((void *)a1)) + 160;
    v12 = a3 == NULL;
    v13 = *(uint64_u *)(v12 ? (uint64_t)a1 + 136 : (uint64_t)a3 + 48);
    v14 = (struct s_1409f8970_32 *)a1->f0xf8_64;
    v15 = *(ptr_u *)(v14 == NULL ? (uint64_t)&a1->f0xb0_64 : (uint64_t)&v14->f0x8_64);
    local_f8 = v10;
    local_108 = *(uint128_t *)v11;
    sub_145448630(local_a8, &local_f8, &local_108, v15, ((uint32_t)v8 << 4) + v13);
    v16 = a11;
    local_98 = *(uint128_t *)a6;
    v17 = a10;
    v18 = *(uint64_u *)&local_1b8[80];
    v19 = a9;
    local_b8 = *(uint128_t *)a4;
    v20 = sub_1409f99c0(a1, v18, a3, &local_b8, ((uint64_t)(local_a8)), ((uint64_t)(&local_98)), v8, v19, v17, v16);
    if (v20 != 0) {
        *(uint64_u *)(local_1b8 + ((uint64_t)v7 << 3) + 96) = v20;
        v7 = v7 + 1;
    }
    v21 = *(uint128_t *)v9;
    v22 = v13 + ((uint32_t)a8 << 4);
    local_118 = v21;
    local_128 = *(uint128_t *)v11;
    sub_145448630(local_d8, &local_118, &local_128, v15, v22);
    v23 = a7;
    v24 = a11;
    v25 = a9;
    v26 = a10;
    local_c8 = *(uint128_t *)a6;
    local_e8 = *(uint128_t *)a4;
    v27 = sub_1409f99c0(a1, v18, a3, &local_e8, ((uint64_t)(local_d8)), ((uint64_t)(&local_c8)), v23, v25, v26, v24);
    if (__builtin_expect(!!(v27 == 0), 0)) {
        if (v7 == 0) {
            return 0;
        }
    } else {
        *(uint64_u *)(local_1b8 + ((uint64_t)v7 << 3) + 96) = v27;
        v7 = v7 + 1;
    }
    v28 = v7;
    sub_1409f9380(&local_158, local_1b8 + (v28 << 3) + 96, v28);
    v29 = (struct s_1409f8970_33 *)local_158;
    if (v7 >= 2) {
        v30 = 1;
        do {
            sub_144f46cb0(((struct s_1401bbfd0_0 *)(*(uint64_u *)(local_1b8 + (v30 << 3) + 96))));
            v30 = v30 + 1;
        } while (v28 != v30);
    }
    v31 = (struct s_1409f8970_32 *)a1->f0xf8_64;
    if (__builtin_expect(!!(v31 == NULL), 0)) {
        v31 = (struct s_1409f8970_32 *)sub_144f97130(72);
        if (v31 != NULL) {
            sub_1409f9350(v31, a1);
        }
        v32 = a1->f0xd0_32;
        sub_1409f8f60(v31, v29->f0xdc_32 + v32);
        sub_1409f8ff0(v31, v29->f0xdc_32 + v32);
        v33 = (void *)a1->f0xb0_64;
        v34 = ((int64_t)v32 << 1) + ((int64_t)v32 << 2);
        sub_1456e5db0(v33, ((char *)(v33)) + v34, ((void *)(v31->f0x8_64)));
        v35 = (void *)a1->f0x78_64;
        sub_1456e5db0(v35, ((char *)(v35)) + v34, ((void *)(v31->f0x18_64)));
        *(ptr_u *)&local_1b8[88] = v31;
        v36 = v32;
    } else {
        v37 = v31->f0x4_32;
        sub_1409f8f60(v31, v29->f0xdc_32 + v37);
        sub_1409f8ff0(v31, v29->f0xdc_32 + v37);
        *(uint64_u *)&local_1b8[88] = 0;
        v36 = v37;
    }
    v38 = v31->f0x4_32;
    v39 = (void *)v31->f0x18_64;
    *(uint32_u *)&local_1b8[80] = v31->f0x14_32;
    v40 = v29->f0xdc_32;
    if (v40 != 0) {
        v41 = (void *)v31->f0x8_64;
        v29->f0xe0_16 = v36;
        v42 = (struct s_1409f8970_34 *)v29->f0xd0_64;
        v43 = ((char *)((void *)v42)) + ((uint64_t)v40 << 3);
        v44 = (uint64_t)v36 * 6 + 4;
        for (;;) {
            v45 = (uint64_t)((uint32_t)v42->f0x0_16 << 1) * 3;
            v46 = (uint64_t)((uint32_t)v42->f0x2_16 << 1) * 3;
            v47 = ((char *)(v41)) + v45;
            v48 = ((char *)(v41)) + v46;
            v49 = v_sext16to32x4((uint64_t)*(uint32_u *)v47);
            v50 = v42->f0x4_32;
            v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
            v42 = ((struct s_1409f8970_34 *)(((char *)((void *)v42)) + 8));
            v52 = v_ftosi_rtz32x4(v_fmuladd32x4(v51, v_sitof32x4(v_sub32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v48), v49)), v_sitof32x4(v49)));
            v53 = ((char *)(v41)) + v44;
            *(uint32_u *)(((char *)(v53)) - 4) = v_shuffle16x8(v52, v52, 0, 2, 2, 3, 4, 5, 6, 7);
            v54 = *(int16_u *)(((char *)(v47)) + 4);
            *(uint16_u *)v53 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v51), (float)(*(int16_u *)(((char *)(v48)) + 4) - v54), (float)v54));
            v55 = ((char *)(v39)) + v45;
            v56 = ((char *)(v39)) + v46;
            v57 = v_sext16to32x4((uint64_t)*(uint32_u *)v55);
            v58 = v_ftosi_rtz32x4(v_fmuladd32x4(v51, v_sitof32x4(v_sub32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v56), v57)), v_sitof32x4(v57)));
            v59 = ((char *)(v39)) + v44;
            *(uint32_u *)(((char *)(v59)) - 4) = v_shuffle16x8(v58, v58, 0, 2, 2, 3, 4, 5, 6, 7);
            v60 = *(int16_u *)(((char *)(v55)) + 4);
            *(uint16_u *)v59 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v51), (float)(*(int16_u *)(((char *)(v56)) + 4) - v60), (float)v60));
            v44 = v44 + 6;
            if (v42 == v43) break;
        }
    } else {
        v29->f0xe0_16 = a1->f0xd0_16;
    }
    v61 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v61 != NULL) {
        *(uint64_u *)local_138 = v29->f0x40_64;
        v62 = v29->f0x4c_32;
        *(uint32_u *)&local_138[8] = v62;
        ((struct class_14667bd60 *)(v61))->ctor(v38, ((struct s_140004ce0_1 *)(local_138)));
    }
    v29->f0x68_64 = (uint64_t)v61;
    v63 = (struct class_14667bd60 *)sub_144f97130(48);
    if (v63 != NULL) {
        *(uint64_u *)local_138 = v29->f0xa0_64;
        v64 = v29->f0xac_32;
        *(uint32_u *)&local_138[8] = v64;
        ((struct class_14667bd60 *)(v63))->ctor(v38, ((struct s_140004ce0_1 *)(local_138)));
    }
    v65 = *(uint32_u *)&local_1b8[80];
    v29->f0xc8_64 = (uint64_t)v63;
    v66 = ((char *)((void *)v29)) + 16;
    v67 = ((char *)((void *)v29)) + 112;
    *(ptr_u *)local_50 = v39;
    *(uint32_u *)&local_50[8] = v65;
    sub_1454491d0(((struct s_1409f99c0_33 *)(v29)), local_50, a1);
    if (__builtin_expect(!!(v12), 0)) {
        v68 = ((struct s_14017e820_0 *)(*(ptr_u *)&local_1b8[88]));
        a1->f0xf8_64 = (uint64_t)v68;
        v68->f0x20_64 = (uint64_t)v29;
    } else {
        a3->f0x50_64 = (uint64_t)v29;
        v69 = a1->f0xf8_64 + 48;
        *(uint32_u *)v69 = *(uint32_u *)v69 + 1;
    }
    sub_1454487f0(a1, v66);
    sub_1454487f0(a1, v67);
    return 1;
}

void sub_1409f8f60(struct s_1409f8f60_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a1->f0x38_8;
    v2 = a1->f0x0_32 < (uint32_t)a2;
    if (__builtin_expect(!!((v2 & v1) == 1), 0)) {
        v3 = (uint32_t)a2;
        v4 = (void *)sub_144f97130((v3 << 1) + (v3 << 2));
        v5 = a1->f0x4_32;
        memcpy(v4, ((void *)(a1->f0x8_64)), (v5 << 1) + (v5 << 2));
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
        a1->f0x38_8 = v1 & 0xfe;
        a2 = v3;
    } else if (((a1->f0x4_32 < (uint32_t)a2) & v2) == 1) {
        sub_1456e5dd0(a1, (uint32_t)a2);
        a2 = (uint32_t)a2;
    }
    a1->f0x4_32 = a2;
    return;
}

void sub_1409f8ff0(struct s_1409f8ff0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    void *v4, *v6;

    v1 = a1->f0x38_8;
    v2 = a1->f0x10_32 < (uint32_t)a2;
    if (__builtin_expect(!!((v2 & (v1 >> 1)) == 1), 0)) {
        v3 = (uint32_t)a2;
        v4 = (void *)sub_144f97130((v3 << 1) + (v3 << 2));
        v5 = a1->f0x14_32;
        memcpy(v4, ((void *)(a1->f0x18_64)), (v5 << 1) + (v5 << 2));
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = a2;
        a1->f0x38_8 = v1 & 0xfd;
        a2 = v3;
        v6 = ((char *)((void *)a1)) + 20;
    } else if (((a1->f0x14_32 < (uint32_t)a2) & v2) == 1) {
        sub_1456e5dd0(((struct s_14017e820_0 *)(((char *)((void *)a1)) + 16)), (uint32_t)a2);
        a2 = (uint32_t)a2;
        v6 = ((char *)((void *)a1)) + 20;
    } else {
        v6 = ((char *)((void *)a1)) + 20;
    }
    *(uint32_u *)v6 = a2;
    return;
}

struct class_14667bd60 *class_14667bd60::ctor(uint32_t a2, struct s_140004ce0_1 *a3)
{
    struct class_14667bd60 *self = this;
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    bool v1;
    uint64_t v2, v3, v4, v7, v9, v11, v13, v18, v21, v22, v28;
    int32_t v5;
    void *v6, *v16, *v19, *v29;
    uint32_t v8, v15, v17, v20, v24, v26, v27;
    uint16_t v10, v12, v14, v25;
    struct s_1457fab00_0 *v23;
    uint64_t local_48;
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
    local_48 = rax;
    ((struct class_146209118 *)((struct class_146209118 *)self))->ctor_14();
    self->vt = ((struct class_14667bd60_vtbl *)((void *)&g_14667bd60));
    *(v256_u *)&self->f0x10_32 = v256(0, 0, 0, 0);
    v1 = a2 == 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = 0;
        v3 = 0;
    } else {
        v3 = (uint64_t)a2 << 1;
        v4 = (v3 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)&local_48 - v4;
    }
    memset(((void *)(v2)), (__clobbered_rdx & 0xffffffffffffff00) | 255, v3);
    v5 = a3->f0x8_32;
    if (v5 >= 1) {
        v6 = (void *)(a3->f0x0_64 + 8);
        v7 = 0;
        v8 = 0;
        do {
            v9 = v2 + ((uint64_t)*(uint16_u *)(((char *)(v6)) - 4) << 1);
            v10 = *(uint16_u *)v9;
            *(uint16_u *)v9 = v7;
            v11 = v2 + ((uint64_t)*(uint16_u *)(((char *)(v6)) - 2) << 1);
            v12 = *(uint16_u *)v11;
            *(uint16_u *)v11 = v7;
            v13 = v2 + ((uint64_t)*(uint16_u *)v6 << 1);
            v14 = *(uint16_u *)v13;
            *(uint16_u *)v13 = v7;
            v7 = v7 + 1;
            v15 = (v14 == 0xffff) + (uint32_t)(v12 == 0xffff) + ((v10 == 0xffff) + v8);
            v6 = ((char *)(v6)) + 16;
            v8 = v15;
        } while ((uint64_t)v5 != v7);
        if (v15 > a2 >> 1) {
            if (v1) {
                v16 = NULL;
            } else {
                v16 = (void *)sub_144d9c140(2, v3);
                v17 = self->f0x14_32;
                if (__builtin_expect(!!(v17 != 0), 0)) {
                    memcpy(v16, ((void *)(self->f0x18_64)), (uint64_t)v17 << 1);
                }
                v18 = self->f0x18_64;
                if (__builtin_expect(!!(v18 != 0), 0)) {
                    sub_144d9c130(v18);
                }
                self->f0x18_64 = (uint64_t)v16;
                self->f0x10_32 = a2;
            }
            self->f0x14_32 = a2;
            memcpy(v16, ((void *)(v2)), v3);
            return self;
        }
        if (v15 == 0) {
            a3 = (struct s_1409f90a0_2 *)(uint64_t)v15;
        } else {
            v19 = (void *)sub_144d9c140(2, (uint64_t)v15 << 2);
            v20 = self->f0x24_32;
            if (__builtin_expect(!!(v20 != 0), 0)) {
                memcpy(v19, ((void *)(self->f0x28_64)), (uint64_t)v20 << 2);
            }
            v21 = self->f0x28_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            self->f0x28_64 = (uint64_t)v19;
            self->f0x20_32 = v15;
            a3 = (struct s_1409f90a0_2 *)(uint64_t)v15;
        }
    }
    if (v1) {
        return self;
    }
    v22 = ((uint64_t)a3 & 0xffffffffffff0000) | 1;
    v23 = ((struct s_140003fc0_0 *)(((char *)((void *)self)) + 32));
    v24 = 0;
    for (;;) {
        v25 = *(uint16_u *)(v2 + ((uint64_t)((uint32_t)(v22 - 1) & 0xffff) << 1));
        if (v25 == 0xffff) goto continue_b13;
        v26 = self->f0x24_32;
        if (v26 == self->f0x20_32) {
            v27 = v26 >> 1;
            local_48 = (uint64_t)v23;
            ((void (*)(FD_ANYARGS))sub_1457fab00)(v23, (v26 > 1 ? v27 : 1) + v26, (uint8_t)v27);
            v28 = self->f0x24_32;
            v23 = (struct s_1457fab00_0 *)local_48;
        } else {
            v28 = v26;
        }
        self->f0x24_32 = v28 + 1;
        v29 = (void *)self->f0x28_64;
        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 2)) = ((uint32_t)v25 << 16) | v24;
    continue_b13:
        if ((uint16_t)v22 < a2) {
            v24 = (uint16_t)v22;
            v22 = (uint32_t)v22 + 1;
        } else {
            break;
        }
    }
    return self;
}

struct s_1409f9350_0 *sub_1409f9350(struct s_1409f9350_0 *a1, void *a2)
{
    a1->f0x20_64 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x30_64 = 0xbf80000000000002;
    a1->f0x38_8 = 0;
    return a1;
}

void sub_1409f9380(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v101, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_1409f9380_43 *v7;
    uint32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_1409f9380_46 *v13;
    struct s_1409f9380_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v102;
    struct s_1409f9380_49 *v25;
    struct s_1409f9380_33 *v52;
    struct s_1409f9380_34 *v53, *v57;
    struct s_1409f9380_35 *v60;
    struct s_1409f9380_36 *v62;
    struct s_1409f9380_37 *v70;
    struct s_1409f9380_38 *v71;
    struct s_1409f9380_39 *v72;
    struct s_1409f9380_40 *v75;
    struct s_1409f9380_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(a1)) + (v3 << 3) - 8)));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)(a1)) + (v9 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 16) + 220) < *(uint32_u *)(*(uint64_u *)(((char *)(v10)) + 8) + 220)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)(((char *)(a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)(a1)) + (v5 << 3)) = *(uint64_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        v11 = v7->f0xdc_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(a1)) + (v12 << 3))));
                            if (v13->f0xdc_32 >= v11) break;
                            *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b90;
                            }
                            v8 = v12;
                        }
                    }
                continue_b90:
                    *(ptr_u *)(((char *)(a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9), 0)) {
                    return;
                }
                do {
                    a2 = ((char *)(a2)) - 8;
                    v14 = ((struct s_1404184a0_51 *)(*(ptr_u *)a2));
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = ((char *)(a1)) + (v20 << 4);
                            if (*(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 16) + 220) < *(uint32_u *)(*(uint64_u *)(((char *)(v21)) + 8) + 220)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)(a1)) + (v20 << 3)) = *(uint64_u *)(((char *)(a1)) + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (__builtin_expect(!!(((uint8_t)v15 & 8) == 0 && v19 == v18), 0)) {
                        *(uint64_u *)(((char *)(a1)) + (v18 << 3)) = *(uint64_u *)(((char *)(a1)) + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0xdc_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(a1)) + (v24 << 3))));
                        if (v25->f0xdc_32 >= v22) break;
                        *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(((char *)(a1)) + (v19 << 3)) = v14;
                } while (v15 > 8);
                return;
            }
            v26 = ((char *)(a2)) - 8;
            v27 = ((char *)(a1)) + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (__builtin_expect(!!(v28 < 41), 0)) {
                v29 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                v30 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                v31 = v29->f0xdc_32;
                if (v31 >= v30->f0xdc_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                    v32 = v29->f0xdc_32;
                }
                v33 = ((struct s_1404184a0_51 *)(*(ptr_u *)v26));
                v34 = v33->f0xdc_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                    if (v34 < v36->f0xdc_32) {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    } else {
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                v39 = v37 & 0xfffffffffffffff8;
                v40 = ((char *)(a1)) + v39;
                v41 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                v42 = v37 >> 3;
                v43 = v41->f0xdc_32;
                if (v43 >= v38->f0xdc_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                    v44 = v41->f0xdc_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = ((char *)(a1)) + v46;
                v48 = ((struct s_1404184a0_51 *)(*(ptr_u *)v47));
                v49 = v48->f0xdc_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = ((struct s_1404184a0_51 *)(*(ptr_u *)a1));
                    if (__builtin_expect(!!(v49 < v50->f0xdc_32), 0)) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v27)) - v39)));
                v53 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                v54 = v53->f0xdc_32;
                if (v54 >= v52->f0xdc_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(((char *)(v27)) + (v51 << 3)) = v53;
                    v53 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                    v55 = v53->f0xdc_32;
                }
                v56 = ((char *)(v27)) + v39;
                v57 = ((struct s_1404184a0_51 *)(*(ptr_u *)v56));
                v58 = v57->f0xdc_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = ((char *)(v27)) + (v51 << 3);
                    v60 = ((struct s_1404184a0_51 *)(*(ptr_u *)v59));
                    if (v58 < v60->f0xdc_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v26)) - v46)));
                v63 = ((char *)(v26)) + (v51 << 3);
                v64 = ((struct s_1404184a0_51 *)(*(ptr_u *)v63));
                v65 = v64->f0xdc_32;
                if (v65 >= v62->f0xdc_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(((char *)(v26)) + (v61 << 3)) = v64;
                    v64 = ((struct s_1404184a0_51 *)(*(ptr_u *)v63));
                    v66 = v64->f0xdc_32;
                }
                v67 = ((struct s_1404184a0_51 *)(*(ptr_u *)v26));
                v68 = v67->f0xdc_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = ((char *)(v26)) + (v61 << 3);
                    v70 = ((struct s_1404184a0_51 *)(*(ptr_u *)v69));
                    if (v68 < v70->f0xdc_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                v72 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                v73 = v71->f0xdc_32;
                if (v73 >= v72->f0xdc_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = ((struct s_1404184a0_51 *)(*(ptr_u *)v27));
                    v74 = v71->f0xdc_32;
                }
                v75 = ((struct s_1404184a0_51 *)(*(ptr_u *)v63));
                v76 = v75->f0xdc_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = ((struct s_1404184a0_51 *)(*(ptr_u *)v40));
                    if (__builtin_expect(!!(v76 >= v77->f0xdc_32), 1)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = ((char *)(v35)) - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 220) != *(uint32_u *)(*(uint64_u *)v78 + 220)) break;
                v35 = v78;
            }
            v79 = ((char *)(v27)) + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 220) != *(uint32_u *)(*(uint64_u *)v79 + 220)) break;
                v79 = ((char *)(v79)) + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = ((struct s_1404184a0_51 *)(*(ptr_u *)v79));
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 220);
                    v84 = v82->f0xdc_32;
                    if (__builtin_expect(!!(v83 >= v84), 0)) {
                        if (v83 > v84) goto L_b48;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = ((char *)(v80)) + 8;
                    }
                    v79 = ((char *)(v79)) + 8;
                    continue;
                }
            L_b48:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = ((char *)(v81)) - 8;
                        v87 = ((struct s_1404184a0_51 *)(*(ptr_u *)v86));
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 220);
                        v89 = v87->f0xdc_32;
                        if (__builtin_expect(!!(v89 >= v88), 0)) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b57;
                            }
                            v90 = ((char *)(v35)) - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b57:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = ((char *)(v79)) + 8;
                    v35 = ((char *)(v35)) + 8;
                    v80 = ((char *)(v80)) + 8;
                    v81 = v86;
                } else {
                    v81 = ((char *)(v86)) - 8;
                    if (v79 == a2) {
                        v93 = ((char *)(v35)) - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = ((char *)(v80)) - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = ((char *)(v79)) + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_1409f9380(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_1409f9380(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
            if ((int64_t)v1 < 257) {
                a1 = v80;
                break;
            }
        }
    }
    if (a1 == a2) {
        return;
    }
    v97 = ((char *)(a1)) + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    for (;;) {
        v99 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v98)) + 8)));
        v100 = v99->f0xdc_32;
        if (__builtin_expect(!!(v100 < *(uint32_u *)(*(uint64_u *)a1 + 220)), 0)) {
            sub_140301860(a1, v97, ((char *)(v98)) + 16);
            v101 = a1;
        } else {
            v102 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v97)) - 8)));
            v101 = v97;
            while (v100 < v102->f0xdc_32) {
                *(ptr_u *)v101 = v102;
                v102 = ((struct s_1404184a0_51 *)(*(ptr_u *)(((char *)(v101)) - 16)));
                v101 = ((char *)(v101)) - 8;
            }
        }
        v103 = ((char *)(v97)) + 8;
        *(ptr_u *)v101 = v99;
        if (v103 == a2) {
            return;
        }
        v98 = v97;
        v97 = v103;
    }
}

uint64_t sub_1409f99c0(struct s_1409f99c0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint8_t a8, uint32_t a9, uint32_t a10)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t v1, v4, v7, v11, v12, v14, v15, v18, v19, v20, v21, v22, v23, v35, v51, v83, v84, v85, v86,
        v89, v90, v91, v99, v101, v102, v103, v107, v117, v118, v122, v132, v145, v147, v149, v152, v156,
        v159, v161, v163, v164, v165, v166, v169, v172, v173, v178, v180, v184, v186, v188, v191, v202,
        v209, v222, v225, v227, v231, v232, v233, v236, v239, v240, v244, v248, v255, v256, v257, v258,
        v281, v286, v293, v302, v303, v309, v312, v314, v320, v322, v324, v328, v330, v331, v336, v342,
        v343, v349, v352, v355, v356, v364, v367, v369, v370, v372, v374, v380, v381, v382, v383, v387,
        v388, v389, v390, v392, v393, v394, v397, v402, v404, v406, v410, v413, v416, v420, v426, v432,
        v438, v440, v441, v443, v444, v449, v451, v454, v455, v456, v457, v458, v462, v464, v465, v466,
        v467, v468, v469, v473, v475, v476, v477, v478, v479, v480, v483, v486, v490, v494, v495, v497,
        v499, v501, v504, v506, v507, v510, v513, v517, v521, v522, v524, v526, v528, v531, v535, v536,
        v555, v556;
    void *v2, *v5, *v9, *v13, *v25, *v87, *v104, *v119, *v129, *v144, *v146, *v148, *v151, *v153, *v155,
        *v170, *v194, *v197, *v198, *v200, *v203, *v205, *v207, *v208, *v210, *v218, *v219, *v223, *v226,
        *v237, *v241, *v242, *v253, *v269, *v298, *v299, *v300, *v301, *v304, *v305, *v308, *v313, *v316,
        *v317, *v318, *v321, *v323, *v329, *v334, *v339, *v345, *v346, *v347, *v351, *v353, *v358, *v361,
        *v362, *v366, *v375, *v446, *v450, *v452, *v453, *v463, *v474, *v484, *v488, *v492, *v505, *v511,
        *v515, *v519, *v532, *v533, *v537, *v538, *v539, *v540, *v541, *v542, *v543, *v544, *v545, *v546,
        *v547, *v548, *v549, *v550, *v551, *v552, *v553, *v557, *v558, *v559, *v560, *v561, *v562, *v563,
        *v564, *v565, *v566, *v567, *v568, *v569, *v570, *v571, *v572;
    bool v3, v8, v56, v112, v116, v158, v291, v292, v341, v391, v423, v429, v435;
    uint128_t v6, v16, v17, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38, v39, v40, v42,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v92, v93, v94, v96, v98, v106, v108, v109, v110, v111, v121, v123, v124, v125,
        v126, v128, v131, v133, v134, v135, v136, v138, v139, v140, v141, v142, v199, v201, v204, v206,
        v213, v250, v251, v260, v262, v266, v267, v268, v270, v271, v272, v274, v276, v280, v283, v284,
        v285, v287, v288, v289, v290;
    uint32_t v10, v24, v44, v45, v46, v47, v48, v49, v50, v53, v57, v58, v88, v115, v127, v137, v143,
        v150, v154, v157, v160, v162, v167, v168, v174, v175, v176, v177, v179, v181, v182, v183, v192,
        v195, v196, v211, v212, v214, v220, v228, v229, v230, v234, v249, v252, v325, v326, v333, v350,
        v368, v377, v378, v379, v384, v385, v386, v395, v396, v399, v403, v405, v407, v408, v409, v411,
        v412, v414, v415, v421, v422, v424, v425, v427, v428, v430, v431, v433, v434, v436, v437, v439,
        v442, v445, v448, v461, v472, v534, v554;
    float v41, v43, v52, v59;
    int32_t v54, v55, v254, v310;
    double v95, v97, v105, v120, v130, v245, v246, v247, v259, v261, v263, v273, v275, v277;
    uint16_t v100, v185, v187, v189, v190, v193, v215, v216, v217, v224, v235, v238, v243, v282, v294,
        v295, v296, v297, v306, v307, v311, v315, v319, v327, v332, v335, v337, v338, v340, v344, v348,
        v354, v357, v359, v360, v363, v365, v371, v373, v398, v400, v401, v417, v418, v419, v459, v460,
        v470, v471, v481, v482, v485, v487, v489, v491, v493, v496, v498, v500, v502, v503, v508, v509,
        v512, v514, v516, v518, v520, v523, v525, v527, v529, v530;
    uint8_t v113, v114, v447;
    struct s_1409f99c0_32 *v171;
    int16_t v221;
    v256_t v264, v265, v278, v279;
    struct s_1409f99c0_33 *v376;
    uint8_t local_258[128];
    uint8_t local_1d8[64];
    uint8_t local_198[176];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (uint64_t)a3 + 48;
    *(uint64_u *)&local_258[88] = a2;
    v2 = (void *)a5;
    *(ptr_u *)&local_258[96] = a3;
    *(ptr_u *)&local_1d8[24] = a1;
    v3 = a3 != NULL;
    v4 = *(uint64_u *)(v3 ? (uint64_t)a3 + 64 : (uint64_t)a1 + 280);
    v5 = (void *)a1->f0xf8_64;
    v6 = *(uint128_t *)v2;
    *(uint64_u *)&local_198[24] = *(uint64_u *)(v3 ? v1 : (uint64_t)a1 + 136);
    v7 = *(uint32_u *)(v3 ? (uint64_t)a3 + 60 : (uint64_t)a1 + 212);
    *(uint64_u *)&local_1d8[32] = v4;
    v8 = v5 != NULL;
    v9 = *(ptr_u *)(v8 ? (uint64_t)v5 + 8 : (uint64_t)a1 + 176);
    *(uint64_u *)&local_198[160] = v7;
    v10 = *(uint32_u *)(v8 ? (uint64_t)v5 + 4 : (uint64_t)a1 + 208);
    v11 = (uint16_t)v10;
    *(uint64_u *)&local_258[104] = v10;
    *(uint64_u *)&local_258[80] = v11;
    if (__builtin_expect(!!((uint16_t)v10 == 0), 0)) {
        sub_1409fc250(0, 0, 0);
        v12 = (uint64_t)local_258;
    } else {
        v13 = (void *)a6;
        v14 = v11 << 2;
        v15 = (uint32_t)(v14 + 15) & 0xfffffff0;
        __chkstk();
        v12 = (uint64_t)local_258 - v15;
        v16 = *(uint128_u *)(((char *)((void *)a1)) + 144);
        v17 = *(uint128_u *)(((char *)((void *)a1)) + 160);
        v18 = a10;
        v19 = a9;
        v20 = (v11 << 1) + v14;
        v21 = (v18 << 1) + (v18 << 2);
        v22 = (v19 << 1) + (v19 << 2);
        v23 = 0;
        v24 = 0;
        do {
            if (v22 == v23 || v21 == v23) goto continue_b5;
            v25 = ((char *)(v9)) + v23;
            v26 = insert128((uint128_t)*(uint32_u *)v25, *(uint16_u *)(((char *)(v25)) + 4), 32, 16);
            v27 = v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_fconvert32to64x4(v_shuffle32x4(v16, v16, 0, 1, 2, 0)), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v26, v26, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v17, v17, 0, 1, 2, 0)))), *(uint128_u *)a4);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v30) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), v6), 0, 0, 1, 2, 7);
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) != 0), 0)) {
                *(uint32_u *)(v12 + ((uint64_t)v24 << 2)) = v34;
                v24 = v24 + 1;
            }
        continue_b5:
            v23 = v23 + 6;
        } while (v20 != v23);
        v35 = v24;
        sub_1409fc250(((void *)(v12)), ((void *)(v12 + (v35 << 2))), v35);
        if (v24 == 1) {
            v36 = *(uint32_u *)v12;
            v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
            v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v39 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
            v40 = rsqrtps(v39);
            v41 = as_f32((uint32_t)v37) * as_f32((uint32_t)v37);
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39);
        } else {
            if (v24 == 0) {
                v1 = v12;
                goto L_b23;
            }
            v43 = *(float_u *)v12;
            v44 = 0;
            for (;;) {
                if (!(v43 > -0.06f + *(float_u *)(v12 + ((uint64_t)(uint16_t)v44 << 2)))) break;
                v45 = v44 + 1;
                if (v24 <= (uint16_t)v45) {
                    v44 = v45;
                    break;
                }
                v44 = v45;
            }
            if (v24 < 2) {
                v46 = v44;
            } else {
                v47 = v44;
                v48 = (__clobbered_rdx & 0xffffffffffff0000) | 1;
                v49 = 1;
                v46 = v47;
                v50 = 0;
                do {
                    v51 = (uint16_t)v44;
                    if (v24 <= (uint16_t)v44) goto continue_b19;
                    v52 = *(float_u *)(v12 + ((uint64_t)(uint16_t)v48 << 2));
                    if (!(v52 > -0.06f + *(float_u *)(v12 + (v51 << 2)))) goto continue_b19;
                    v53 = v44 + 1;
                    do {
                        v44 = v53;
                        v51 = (uint16_t)v53;
                        if (v24 <= (uint16_t)v53) break;
                        v53 = v53 + 1;
                    } while (v52 > -0.06f + *(float_u *)(v12 + (v51 << 2)));
                continue_b19:
                    v54 = (uint32_t)v51 - v49;
                    v55 = (uint16_t)v47;
                    v56 = v54 > v55;
                    v46 = v56 ? v44 : v46;
                    v57 = v56 ? v48 : v50;
                    v58 = v48 + 1;
                    v48 = v58;
                    v49 = (uint16_t)v58;
                    v47 = v56 ? v54 : v55;
                    v50 = v57;
                } while (v24 > (uint16_t)v48);
                v43 = *(float_u *)(v12 + ((uint64_t)(uint16_t)v57 << 2));
            }
            v59 = (v43 + *(float_u *)(v12 + ((uint64_t)((uint32_t)(uint16_t)v46 - 1) << 2))) * 0.5f;
            v37 = v_shuffle32x4((uint128_t)as_u32(v59), (uint128_t)as_u32(v59), 0, 0, 0, 0);
            v38 = v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v60 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v38);
            v61 = rsqrtps(v60);
            v41 = v59 * v59;
            v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
        }
        v62 = (uint128_t)as_u32(v41 * v41);
        v63 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v38, v_fmuladd32x4(v38, v_fmuladd32x4(v38, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v64 = v_fsub32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v_select32x4(v37, v_fmuladd32x4(v_fneg32x4(v63), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v63)));
        v65 = v_fmul32x4(v64, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v66 = (v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v67 = v_ftosi_rtz32x4(v_fadd32x4(v65, v66));
        v68 = v_sitof32x4(v67);
        v69 = v_fmuladd32x4(v68, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v68, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v64, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v70 = v_fmul32x4(v69, v69);
        v71 = v_fmuladd32x4(v_fmul32x4(v70, v69), v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v69);
        v72 = v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v73 = v67 & u128(0x100000001, 0x100000001);
        v74 = v_select32x4(v_eq32x4(v73, 0), v71, v72);
        v75 = v_select32x4(v_sub32x4(0, v73), v71, v72);
        v76 = v_select32x4(v_eq32x4(v_sub32x4(v67, v_eq32x4(v66, v66)) & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000));
        v77 = *(uint128_t *)v2;
        v78 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v67 & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)v13), v76, 0, 1, 2, 7);
        v79 = v_shuffle32x4(v78, v78, 1, 2, 4, 7);
        v80 = v_fneg32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7));
        v81 = v_fmuladd32x4(v80, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v79, v_shuffle32x4(v77, v77, 2, 0, 5, 7)));
        v82 = v_fadd32x4(v81, v81);
        v6 = v_fadd32x4(v_fmuladd32x4(v82, v_shuffle32x4(v76, v76, 3, 3, 7, 7), v77), v_fmuladd32x4(v80, v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v82, v82, 2, 0, 5, 7), v79)));
        v1 = v12;
    }
L_b23:
    v83 = *(uint64_u *)&local_198[160];
    if (v83 == 0) {
        *(uint128_t *)local_1d8 = 0;
        sub_144ec6720();
        *(uint128_t *)local_198 = 0;
        *(uint64_u *)&local_198[48] = 0;
        *(uint64_u *)&local_198[152] = 0;
        *(uint64_u *)&local_198[144] = 0;
        *(uint64_u *)&local_198[168] = 0;
        *(uint64_u *)&local_198[104] = 0;
        *(uint64_u *)&local_198[136] = 0;
        *(uint64_u *)&local_198[112] = 0;
        *(uint64_u *)&local_198[80] = 0;
        v84 = 0;
    } else {
        v85 = v83 << 4;
        __chkstk();
        v86 = v12 - v85;
        v87 = *(ptr_u *)&local_1d8[24];
        v88 = v83 << 2;
        *(uint64_u *)&local_198[136] = v86;
        *(uint64_u *)&local_198[144] = 0;
        if (v88 == 0) {
            *(uint64_u *)&local_198[112] = 0;
            *(uint64_u *)&local_198[104] = 0;
        } else {
            v89 = (((uint64_t)v88 << 1) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v90 = v86 - v89;
            *(uint64_u *)&local_198[112] = v90;
            __chkstk();
            v86 = v90 - v89;
            *(uint64_u *)&local_198[104] = v86;
        }
        v91 = (v83 * 6 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v86 - v91;
        v92 = *(uint128_t *)(((char *)(v87)) + 144);
        v93 = *(uint128_t *)(((char *)(v87)) + 160);
        v94 = *(uint128_t *)a4;
        *(uint64_u *)&local_198[80] = v12;
        *(uint64_u *)&local_198[168] = 0;
        v95 = (double)as_f32((uint32_t)v92);
        v96 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v92, v92, 1, 2, 6, 7));
        v97 = (double)as_f32((uint32_t)v93);
        v98 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v93, v93, 1, 2, 6, 7));
        v99 = (v91 & 0xffffffffffff0000) | 1;
        v84 = 0;
        for (;;) {
            v100 = v99 - 1;
            v101 = (uint32_t)v100 << 4;
            v102 = *(uint64_u *)&local_198[24] + v101;
            v103 = (uint64_t)v100 * 6;
            *(uint16_u *)(*(uint64_u *)&local_198[80] + v103) = *(uint16_u *)(v102 + 10);
            v104 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(v102 + 4) * 6;
            v105 = f64_fma(v95, (double)(int32_t)*(int16_u *)v104, v97);
            v106 = insert128((uint128_t)as_u64(v105), as_u32((float)v105), 0, 32);
            v107 = v_fconvert64to32x2(v_fmuladd64x2(v96, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v104)) + 2))), v98));
            v108 = v_shuffle32x4(insert128(v106, v107, 64, 64), (uint128_t)v107, 0, 2, 5, 7);
            v109 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v108, v94), v6), 0, 0, 1, 2, 7);
            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
            v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
            v112 = v_fcmp_olt32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v111) != 0;
            v113 = v112;
            if (__builtin_expect(!!(v112), 1)) {
                v114 = 0;
                v115 = 0;
            } else {
                v116 = v_fcmp_olt32x4(v111, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f)) != 0;
                v114 = v116;
                v115 = 2 - (uint32_t)v116;
            }
            v117 = v101 + *(uint64_u *)&local_198[24];
            v118 = *(uint64_u *)&local_198[80] + v103;
            *(uint16_u *)(v118 + 2) = *(uint16_u *)(v117 + 12);
            v119 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(v117 + 6) * 6;
            v120 = f64_fma(v95, (double)(int32_t)*(int16_u *)v119, v97);
            v121 = insert128(insert128(v6, as_u64(v120), 0, 64), as_u32((float)v120), 0, 32);
            v122 = v_fconvert64to32x2(v_fmuladd64x2(v96, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v119)) + 2))), v98));
            v123 = v_shuffle32x4(insert128(v121, v122, 64, 64), (uint128_t)v122, 0, 2, 5, 7);
            v124 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v123, v94), v6), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v126) != 0) {
                v113 = 1;
                v127 = 0;
            } else {
                v128 = v_fcmp_olt32x4(v126, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f));
                v114 = v128 != 0 ? 1 : (uint32_t)v114;
                v127 = (uint32_t)(v128 == 0) + 1;
            }
            *(uint16_u *)(v118 + 4) = *(uint16_u *)(v117 + 14);
            v129 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(v117 + 8) * 6;
            v130 = f64_fma(v95, (double)(int32_t)*(int16_u *)v129, v97);
            v131 = insert128(insert128(v6, as_u64(v130), 0, 64), as_u32((float)v130), 0, 32);
            v132 = v_fconvert64to32x2(v_fmuladd64x2(v96, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v129)) + 2))), v98));
            v133 = v_shuffle32x4(insert128(v131, v132, 64, 64), (uint128_t)v132, 0, 2, 5, 7);
            v134 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v133, v94), v6), 0, 0, 1, 2, 7);
            v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
            v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
            if (__builtin_expect(!!(v_fcmp_olt32x4(u128(0x3d75c28f3d75c28f, 0x3d75c28f3d75c28f), v136) == 0), 1)) {
                v83 = *(uint64_u *)&local_198[160];
                if (__builtin_expect(!!(v_fcmp_olt32x4(v136, u128(0xbd75c28fbd75c28f, 0xbd75c28fbd75c28f)) != 0), 0)) {
                    if (v113 != 0) {
                        v137 = 1;
                        goto L_b49;
                    }
                } else {
                    if (v113 != 0) {
                        v137 = 2;
                        goto L_b45;
                    }
                    if (__builtin_expect(!!(v114 == 0), 1)) {
                        v138 = v_shuffle32x4(v123, v121, 0, 1, 2, 4);
                        v139 = v_fsub32x4(v_shuffle32x4(v108, v106, 0, 1, 2, 4), v138);
                        v140 = v_fsub32x4(v_shuffle32x4(v133, v131, 0, 1, 2, 4), v138);
                        v141 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7)), v_shuffle32x4(v139, v139, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_shuffle32x4(v139, v139, 2, 0, 5, 7))), v6), 0, 0, 1, 2, 7);
                        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                        if (__builtin_expect(!!(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7)), 0) != 0), 0)) {
                            v143 = *(uint64_u *)&local_198[168];
                            *(uint64_u *)&local_198[168] = v143 + 1;
                            v144 = *(ptr_u *)&local_198[112];
                            v145 = v143;
                            *(uint16_u *)(((char *)(v144)) + (v145 << 1)) = v100;
                            v1 = v113;
                            goto continue_b40;
                        }
                        v146 = *(ptr_u *)&local_198[104];
                        v147 = (uint32_t)v84;
                        v84 = (uint32_t)v84 + 1;
                        *(uint16_u *)(((char *)(v146)) + (v147 << 1)) = v100;
                        v1 = v113;
                        goto continue_b40;
                    }
                }
                v148 = *(ptr_u *)&local_198[104];
                v149 = (uint32_t)v84;
                v84 = (uint32_t)v84 + 1;
                *(uint16_u *)(((char *)(v148)) + (v149 << 1)) = v100;
                v1 = v113;
                goto continue_b40;
            }
            v137 = 0;
            v83 = *(uint64_u *)&local_198[160];
        L_b45:
            if (v114 == 0) {
                v150 = *(uint64_u *)&local_198[168];
                *(uint64_u *)&local_198[168] = v150 + 1;
                v151 = *(ptr_u *)&local_198[112];
                v152 = v150;
                *(uint16_u *)(((char *)(v151)) + (v152 << 1)) = v100;
                v1 = v113;
                goto continue_b40;
            }
        L_b49:
            v153 = *(ptr_u *)&local_198[136];
            v154 = *(uint64_u *)&local_198[144];
            v1 = v154 + 1;
            *(uint64_u *)&local_198[144] = v1;
            v155 = ((char *)(v153)) + ((uint64_t)v154 << 4);
            *(uint16_u *)v155 = v100;
            *(uint32_u *)(((char *)(v155)) + 4) = v115;
            *(uint32_u *)(((char *)(v155)) + 8) = v127;
            *(uint32_u *)(((char *)(v155)) + 12) = v137;
        continue_b40:
            if (__builtin_expect(!!((uint32_t)v83 > (uint16_t)v99), 0)) {
                v99 = (uint32_t)v99 + 1;
            } else {
                break;
            }
        }
        v156 = *(uint64_u *)&local_198[144];
        v157 = (uint32_t)v156 << 1;
        v158 = v157 == 0;
        if (v158) {
            v159 = 0;
            v160 = 0;
        } else {
            v161 = (((uint64_t)v157 << 3) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v159 = v12 - v161;
            v160 = v157;
            v12 = v159;
        }
        *(uint32_u *)&local_1d8[4] = 0;
        *(uint64_u *)&local_1d8[8] = v159;
        v162 = v156 << 2;
        *(uint32_u *)local_1d8 = v160;
        if (v162 == 0) {
            sub_144ec6720();
            *(uint64_u *)&local_198[48] = 0;
            *(uint128_t *)local_198 = 0;
            *(uint64_u *)&local_198[152] = 0;
            if (v158) {
                *(uint64_u *)&local_198[152] = 0;
            } else {
                sub_1409fc520(((struct s_140003fc0_0 *)(local_198)), v160);
            }
        } else {
            v163 = (uint64_t)v162 << 4;
            __chkstk();
            v164 = v12 - v163;
            *(uint64_u *)&local_198[152] = v164;
            v165 = ((uint64_t)v162 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v12 = v164 - v165;
            *(uint64_u *)&local_198[48] = v12;
            sub_144ec6720();
            *(uint128_t *)local_198 = 0;
            if (v157 != 0) {
                sub_1409fc520(((struct s_140003fc0_0 *)(local_198)), v160);
            }
        }
    }
    sub_144ec6670();
    v166 = *(uint64_u *)&local_1d8[24];
    *(ptr_u *)local_258 = local_198;
    *(uint64_u *)&local_258[8] = v166;
    *(uint128_t *)&local_258[16] = v6;
    v167 = *(uint64_u *)&local_258[104];
    *(uint128_t *)&local_258[32] = *(uint128_t *)a4;
    *(ptr_u *)&local_258[48] = v9;
    *(uint32_u *)&local_258[56] = v167;
    *(ptr_u *)&local_258[64] = local_1d8;
    v168 = *(uint64_u *)&local_198[144];
    *(uint16_u *)&local_258[72] = v167;
    if (v168 == 0) {
        v169 = 0;
        v170 = *(ptr_u *)&local_198[152];
    } else {
        v171 = ((struct s_1409f99c0_32 *)(*(ptr_u *)&local_198[136]));
        v169 = 0;
        v172 = 0;
        v173 = (uint64_t)v168 << 4;
        do {
            v174 = v171->f0x4_32;
            v175 = v171->f0x8_32;
            v176 = v171->f0xc_32;
            *(uint64_u *)&local_198[144] = v172;
            *(uint64_u *)&local_198[32] = v173;
            *(uint64_u *)&local_198[128] = v84;
            v177 = v171->f0x0_16;
            v178 = (uint32_t)v169;
            *(uint64_u *)&local_198[40] = (uint32_t)v172;
            *(uint64_u *)&local_198[56] = v169;
            *(ptr_u *)&local_198[136] = v171;
            v179 = v176 == 2 ? v176 : (uint32_t)(v175 == 2 ? 1 : (int32_t)-(int32_t)(v174 != 2));
            v180 = (v177 << 4) + *(uint64_u *)&local_198[24];
            *(uint64_u *)&local_1d8[40] = v180;
            if (__builtin_expect(!!((uint16_t)v179 == 0xffff), 1)) {
                v181 = v176 == v174 ? 2 : (v175 == v176 ? 1 : (int32_t)-(int32_t)(v174 != v175));
                v182 = v181 + 1;
                v183 = v181 + 2;
                v184 = v183 < 3 ? v183 : v181 - 1;
                v185 = *(uint16_u *)(v180 + ((uint64_t)(v182 < 3 ? v182 : v181 - 2) << 1) + 4);
                v186 = v180 + (v184 << 1) + 4;
                v187 = *(uint16_u *)v186;
                *(uint16_u *)&local_198[22] = v187;
                *(uint32_u *)&local_198[92] = v185;
                v188 = ((uint64_t)(sub_1409fbec0(((struct s_1409fbec0_0 *)(local_258)), v185, v187)));
                v189 = *(uint16_u *)v186;
                *(uint64_u *)&local_198[96] = v188;
                *(uint64_u *)&local_258[112] = v181;
                v190 = *(uint16_u *)(v180 + ((uint64_t)(uint16_t)v181 << 1) + 4);
                *(uint32_u *)&local_198[124] = v190;
                v191 = ((uint64_t)(sub_1409fbec0(((struct s_1409fbec0_0 *)(local_258)), v189, v190)));
                v192 = *(uint16_u *)v188;
                v193 = *(uint16_u *)v191;
                v194 = *(ptr_u *)&local_1d8[8];
                *(uint64_u *)&local_1d8[16] = v191;
                *(uint32_u *)&local_198[64] = v192;
                v195 = *(uint64_u *)&local_258[80];
                v196 = *(uint32_u *)(((char *)((void *)v171)) + (v184 << 2) + 4);
                v197 = *(ptr_u *)&local_1d8[24];
                v198 = ((char *)(v194)) + ((uint64_t)(v192 - v195) << 3);
                v199 = *(uint32_u *)(((char *)(v198)) + 4);
                v200 = ((char *)(v194)) + ((uint64_t)(v193 - v195) << 3);
                v201 = *(uint32_u *)(((char *)(v200)) + 4);
                v202 = *(uint16_u *)v200;
                v203 = ((char *)(v197)) + 144;
                v204 = *(uint128_t *)v203;
                v205 = ((char *)(v197)) + 160;
                v206 = *(uint128_t *)v205;
                v207 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v198)) + 2) * 6;
                v208 = ((char *)(v9)) + (uint64_t)*(uint16_u *)(((char *)(v200)) + 2) * 6;
                v209 = (uint64_t)(v196 != 0) << 1;
                v210 = ((char *)(v9)) + (uint64_t)*(uint16_u *)v198 * 6;
                v211 = *(uint32_u *)(((char *)(v210)) + 2);
                v212 = *(uint32_u *)(((char *)(v208)) + 2);
                v213 = insert128((uint128_t)*(uint32_u *)v207, *(uint16_u *)(((char *)(v207)) + 4), 32, 16);
                v214 = *(int16_u *)v210;
                *(uint32_u *)&local_258[120] = *(int16_u *)v208;
                v215 = *(uint16_u *)(*(uint64_u *)&local_198[96] + v209 + 2);
                v216 = *(uint16_u *)&local_198[22];
                v217 = *(uint16_u *)(v191 + v209 + 2);
                v218 = *(ptr_u *)&local_198[152];
                v219 = ((char *)(v9)) + v202 * 6;
                v220 = *(uint32_u *)(((char *)(v219)) + 2);
                v221 = *(uint16_u *)v219;
                v222 = *(uint64_u *)&local_198[48];
                *(uint32_u *)&local_258[124] = v214;
                v223 = ((char *)(v218)) + (v178 << 4);
                *(uint32_u *)v223 = 0;
                *(uint16_u *)(((char *)(v223)) + 4) = v216;
                v224 = *(uint32_u *)&local_198[64];
                *(uint16_u *)(((char *)(v223)) + 6) = v193;
                v225 = *(uint64_u *)&local_198[40];
                *(uint32_u *)&local_198[64] = v196;
                *(uint16_u *)(((char *)(v223)) + 8) = v224;
                *(uint16_u *)(((char *)(v223)) + 10) = v217;
                *(uint16_u *)(((char *)(v223)) + 12) = 0xffff;
                *(uint16_u *)(((char *)(v223)) + 14) = v215;
                *(uint8_t *)(v222 + v225) = *(uint8_t *)(*(uint64_u *)&local_1d8[32] + v171->f0x0_16);
                if (v196 == 0) {
                    v226 = *(ptr_u *)&local_198[112];
                    v227 = *(uint64_u *)&local_198[128];
                    v228 = *(uint64_u *)&local_198[168];
                    *(uint64_u *)&local_198[168] = v228 + 1;
                    v229 = v228;
                } else {
                    v230 = *(uint64_u *)&local_198[128];
                    v229 = v230;
                    v226 = *(ptr_u *)&local_198[104];
                    v227 = v230 + 1;
                }
                v231 = *(uint64_u *)&local_198[160];
                v232 = *(uint64_u *)&local_198[56];
                v233 = *(uint64_u *)&local_198[32];
                v234 = *(uint32_u *)&local_198[92];
                v235 = v232 + v231;
                *(uint16_u *)(((char *)(v226)) + ((uint64_t)v229 << 1)) = v235;
                v236 = *(uint64_u *)&local_198[96] + v209;
                v237 = (void *)(v236 + 2);
                v238 = *(uint16_u *)v237;
                if (__builtin_expect(!!(v238 != 0xffff), 1)) {
                    v239 = ((uint64_t)(v238 - (uint32_t)v231) << 4) + *(uint64_u *)&local_198[152] + ((uint64_t)*(uint16_u *)(v236 + 6) << 1) + 10;
                    if (*(uint16_u *)v239 == 0xffff) {
                        *(uint16_u *)v239 = v235;
                    }
                } else {
                    *(uint16_u *)v237 = v235;
                    *(uint16_u *)(v236 + 6) = 2;
                }
                v240 = *(uint64_u *)&local_1d8[16];
                *(uint64_u *)&local_198[128] = v227;
                v241 = (void *)(v240 + v209);
                v242 = ((char *)(v241)) + 2;
                v243 = *(uint16_u *)v242;
                if (v243 != 0xffff) {
                    v244 = ((uint64_t)(v243 - (uint32_t)v231) << 4) + *(uint64_u *)&local_198[152] + ((uint64_t)*(uint16_u *)(((char *)(v241)) + 6) << 1) + 10;
                    if (*(uint16_u *)v244 == 0xffff) {
                        *(uint16_u *)v244 = v235;
                    }
                } else {
                    *(uint16_u *)v242 = v235;
                    *(uint16_u *)(((char *)(v241)) + 6) = 0;
                }
                v245 = (double)*(int32_u *)&local_258[124];
                v246 = (double)as_f32((uint32_t)v204);
                v247 = (double)as_f32((uint32_t)v206);
                v248 = (uint32_t)(v232 + 1);
                v249 = *(uint32_u *)&local_198[64];
                v250 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v204, v204, 1, 2, 6, 7));
                v251 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v206, v206, 1, 2, 6, 7));
                v252 = v248 + v231 + 1;
                v253 = ((char *)(v9)) + (uint64_t)v216 * 6;
                v254 = *(int16_u *)v253;
                *(uint32_u *)&local_198[40] = v252;
                v255 = v249 == 0;
                v256 = v_fconvert64to32x2(v_fmuladd64x2(v250, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v211)), v251));
                v257 = v_fconvert64to32x2(v_fmuladd64x2(v250, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v212)), v251));
                v258 = v_fconvert64to32x2(v_fmuladd64x2(v250, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v220)), v251));
                v259 = f64_fma(v246, v245, v247);
                v260 = insert128((uint128_t)as_u64(v259), as_u32((float)v259), 0, 32);
                v261 = f64_fma(v246, (double)*(int32_u *)&local_258[120], v247);
                v262 = insert128((uint128_t)as_u64(v261), as_u32((float)v261), 0, 32);
                v263 = f64_fma(v246, (double)(int32_t)v221, v247);
                v264 = v_shuffle64x4(v_shuffle64x4(zext256_128(v250), zext256_128(v250), 0, 0, 1, 3), zext256_128(insert128(v204, as_u64(v246), 0, 64)), 4, 1, 2, 3);
                v265 = v_shuffle64x4(v_shuffle64x4(zext256_128(v251), zext256_128(v251), 0, 0, 1, 3), zext256_128(insert128(v206, as_u64(v247), 0, 64)), 4, 1, 2, 3);
                v266 = insert128((uint128_t)as_u64(v263), as_u32((float)v263), 0, 32);
                v267 = v_shuffle32x4(v_shuffle32x4(insert128(v260, v256, 64, 64), (uint128_t)v256, 0, 2, 5, 7), v260, 0, 1, 2, 4);
                v268 = v_shuffle32x4(v_shuffle32x4(insert128(v266, v258, 64, 64), (uint128_t)v258, 0, 2, 5, 7), v266, 0, 1, 2, 4);
                v269 = ((char *)(v9)) + (uint64_t)(uint16_t)v234 * 6;
                v270 = *(uint128_t *)v203;
                v271 = *(uint128_t *)v205;
                v272 = insert128((uint128_t)*(uint32_u *)v269, *(uint16_u *)(((char *)(v269)) + 4), 32, 16);
                v273 = (double)as_f32((uint32_t)v270);
                v274 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v270, v270, 1, 2, 6, 7));
                v275 = (double)as_f32((uint32_t)v271);
                v276 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v271, v271, 1, 2, 6, 7));
                v277 = f64_fma(v273, (double)v254, v275);
                v278 = v_shuffle64x4(v_shuffle64x4(zext256_128(v274), zext256_128(v274), 0, 0, 1, 3), zext256_128(insert128(v270, as_u64(v273), 0, 64)), 4, 1, 2, 3);
                v279 = v_shuffle64x4(v_shuffle64x4(zext256_128(v276), zext256_128(v276), 0, 0, 1, 3), zext256_128(insert128(v271, as_u64(v275), 0, 64)), 4, 1, 2, 3);
                v280 = v_fadd32x4(v_fmuladd32x4(v_fsub32x4(v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v213, v213, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v264, v264, 0, 1, 2, 0), v_shuffle64x4(v265, v265, 0, 1, 2, 0))), v267), v_shuffle32x4(v199, v199, 0, 0, 0, 0), v267), v_fconvert64to32x4(v_fmuladd64x4(v_fneg64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v272, v272, 0, 1, 2, 0, 4, 5, 6, 7)))), v_shuffle64x4(v278, v278, 0, 1, 2, 0), v_fneg64x4(v_shuffle64x4(v279, v279, 0, 1, 2, 0)))));
                v281 = *(uint64_u *)&local_198[96];
                v282 = *(uint16_u *)v281;
                v283 = v_shuffle32x4(v_fmul32x4(v280, v280), 0, 0, 1, 2, 7);
                v284 = v_fadd32x4(v_shuffle32x4(v283, v283, 0, 2, 4, 6), v_shuffle32x4(v283, v283, 1, 3, 5, 7));
                v285 = insert128((uint128_t)as_u64(v277), as_u32((float)v277), 0, 32);
                v286 = v_fconvert64to32x2(v_fmuladd64x2(v274, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v253)) + 2))), v276));
                v287 = v_fsub32x4(v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v262, v257, 64, 64), (uint128_t)v257, 0, 2, 5, 7), v262, 0, 1, 2, 4), v268), v_shuffle32x4(v201, v201, 0, 0, 0, 0), v268), v_shuffle32x4(v_shuffle32x4(insert128(v285, v286, 64, 64), (uint128_t)v286, 0, 2, 5, 7), v285, 0, 1, 2, 4));
                v288 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
                v289 = v_fadd32x4(v_shuffle32x4(v288, v288, 0, 2, 4, 6), v_shuffle32x4(v288, v288, 1, 3, 5, 7));
                v290 = v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v284, v284, 0, 2, 4, 6), v_shuffle32x4(v284, v284, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7)));
                v291 = v290 == 0;
                v292 = v290 != 0;
                v293 = v292 ? v240 : v281;
                v294 = v292 ? *(uint32_u *)&local_198[124] : v234;
                v295 = *(uint16_u *)v240;
                if (v292) {
                    v296 = *(uint16_u *)(v240 + (v255 << 1) + 2);
                    v297 = v252;
                } else {
                    v296 = v252;
                    v297 = *(uint16_u *)(v281 + (v255 << 1) + 2);
                }
                v298 = *(ptr_u *)&local_198[152];
                v299 = ((char *)(v298)) + (v248 << 4);
                *(uint32_u *)v299 = 0;
                *(uint16_u *)(((char *)(v299)) + 4) = v282;
                *(uint16_u *)(((char *)(v299)) + 6) = v295;
                *(uint16_u *)(((char *)(v299)) + 8) = v294;
                *(uint16_u *)(((char *)(v299)) + 10) = 0xffff;
                *(uint16_u *)(((char *)(v299)) + 12) = v296;
                v300 = *(ptr_u *)&local_198[136];
                *(uint16_u *)(((char *)(v299)) + 14) = v297;
                v301 = *(ptr_u *)&local_1d8[32];
                *(uint8_t *)(*(uint64_u *)&local_198[48] + ((uint32_t)*(uint64_u *)&local_198[144] + 1)) = *(uint8_t *)(((char *)(v301)) + *(uint16_u *)v300);
                v302 = *(uint64_u *)&local_198[160];
                v303 = v255 << 1;
                v304 = (void *)(v293 + v303);
                v305 = ((char *)(v304)) + 2;
                v306 = *(uint16_u *)v305;
                v307 = v248 + v302;
                if (v306 != 0xffff) {
                    v308 = *(ptr_u *)&local_198[104];
                    v309 = *(uint64_u *)&local_198[128];
                    v310 = *(uint64_u *)&local_258[112];
                    v311 = *(uint32_u *)&local_198[92];
                    v312 = ((uint64_t)(v306 - (uint32_t)v302) << 4) + (uint64_t)v298 + ((uint64_t)*(uint16_u *)(((char *)(v304)) + 6) << 1) + 10;
                    if (*(uint16_u *)v312 == 0xffff) {
                        *(uint16_u *)v312 = v307;
                    }
                } else {
                    v308 = *(ptr_u *)&local_198[104];
                    v309 = *(uint64_u *)&local_198[128];
                    v310 = *(uint64_u *)&local_258[112];
                    v311 = *(uint32_u *)&local_198[92];
                    *(uint16_u *)v305 = v307;
                    *(uint16_u *)(((char *)(v304)) + 6) = 2 - v292;
                }
                v313 = *(ptr_u *)&local_198[136];
                v314 = v291 ? *(uint64_u *)&local_1d8[16] : *(uint64_u *)&local_198[96];
                v315 = *(uint16_u *)(*(uint64_u *)&local_1d8[40] + ((int64_t)v310 << 1) + 10);
                *(uint32_u *)&local_1d8[48] = 0;
                *(uint16_u *)&local_1d8[62] = 0xffff;
                *(uint32_u *)&local_1d8[58] = 0xffffffff;
                *(uint16_u *)&local_1d8[52] = *(uint16_u *)v314;
                *(uint16_u *)&local_1d8[54] = *(uint32_u *)&local_198[124];
                *(uint16_u *)&local_1d8[56] = v311;
                v170 = *(ptr_u *)&local_198[152];
                v316 = *(ptr_u *)&local_198[48];
                *(uint16_u *)(local_1d8 + ((uint64_t)v291 << 2) + 58) = v307;
                *(uint16_u *)&local_1d8[60] = v315;
                v317 = (void *)(v314 + v303);
                v318 = ((char *)(v317)) + 2;
                *(uint16_u *)(local_1d8 + ((uint64_t)v292 << 2) + 58) = *(uint16_u *)v318;
                *(uint128_u *)(((char *)(v170)) + ((uint64_t)((uint32_t)*(uint64_u *)&local_198[56] + 2) << 4)) = *(uint128_u *)&local_1d8[48];
                *(uint8_t *)(((char *)(v316)) + ((uint32_t)*(uint64_u *)&local_198[144] + 2)) = *(uint8_t *)(((char *)(v301)) + *(uint16_u *)v313);
                if (v315 != 0xffff) {
                    v319 = *(uint16_u *)*(uint64_u *)&local_198[136];
                    v320 = *(uint64_u *)&local_198[80] + (uint64_t)v315 * 6;
                    if (*(uint16_u *)v320 != v319) {
                        v321 = (void *)(v320 + 2);
                        v320 = *(uint16_u *)v321 == v319 ? (uint64_t)v321 : v320 + 4;
                    }
                    *(uint16_u *)v320 = *(uint32_u *)&local_198[40];
                }
                if (*(uint32_u *)&local_198[64] == 0) {
                    v322 = (uint32_t)v309;
                    *(uint16_u *)(((char *)(v308)) + (v322 << 1)) = v307;
                    *(uint64_u *)&local_198[128] = (uint32_t)(v309 + 2);
                    v323 = v318;
                } else {
                    v324 = *(uint64_u *)&local_198[168];
                    v308 = *(ptr_u *)&local_198[112];
                    v322 = (uint32_t)v324;
                    *(uint16_u *)(((char *)(v308)) + (v322 << 1)) = v307;
                    *(uint64_u *)&local_198[168] = (uint32_t)(v324 + 2);
                    v323 = (void *)(v314 + 2);
                }
                v83 = *(uint64_u *)&local_198[160];
                v325 = *(uint64_u *)&local_198[56];
                v326 = *(uint64_u *)&local_198[144];
                v327 = *(uint32_u *)&local_198[40];
                *(uint16_u *)(((char *)(v308)) + ((uint64_t)((uint32_t)v322 + 1) << 1)) = v327;
                if (*(uint16_u *)v323 != 0xffff) {
                    v328 = ((uint64_t)(*(uint16_u *)v318 - (uint32_t)v83) << 4) + (uint64_t)v170 + ((uint64_t)*(uint16_u *)(((char *)(v317)) + 6) << 1) + 10;
                    if (*(uint16_u *)v328 == 0xffff) {
                        *(uint16_u *)v328 = *(uint32_u *)&local_198[40];
                    }
                } else {
                    *(uint16_u *)v318 = v327;
                    *(uint16_u *)(((char *)(v317)) + 6) = (uint32_t)v292 << 1;
                }
                v329 = *(ptr_u *)&local_198[136];
                v169 = v325 + 3;
                v172 = v326 + 3;
                v84 = *(uint64_u *)&local_198[128];
            } else {
                v330 = (uint16_t)((uint16_t)v179 < 2 ? v179 + 1 : v179 + 0xfffe);
                v331 = (uint16_t)v179 == 0 ? 2 : (uint64_t)(uint32_t)((uint64_t)(uint16_t)v179 + 0xffffffff);
                v332 = *(uint16_u *)(v180 + (v330 << 1) + 4);
                v333 = *(uint32_u *)(((char *)((void *)v171)) + (v330 << 2) + 4);
                *(uint64_u *)&local_1d8[16] = v331;
                v334 = (void *)(v180 + ((uint32_t)(uint16_t)v179 << 1));
                v335 = *(uint16_u *)(v180 + (v331 << 1) + 4);
                *(uint16_u *)&local_198[96] = *(uint16_u *)(((char *)(v334)) + 4);
                *(uint16_u *)&local_198[92] = v332;
                *(uint16_u *)&local_198[124] = v335;
                v336 = ((uint64_t)(sub_1409fbec0(((struct s_1409fbec0_0 *)(local_258)), v332, v335)));
                v337 = *(uint16_u *)v336;
                v338 = *(uint16_u *)(((char *)(v334)) + 10);
                v339 = *(ptr_u *)&local_198[104];
                v340 = v169 + v83;
                *(uint8_t *)&local_1d8[50] = 0;
                *(uint16_u *)&local_1d8[48] = 0;
                v341 = v333 == 1;
                *(uint16_u *)&local_198[64] = v337;
                v342 = *(uint64_u *)&local_198[40];
                if (v338 != 0xffff) {
                    v343 = *(uint64_u *)&local_198[80] + (uint64_t)v338 * 6;
                    v344 = *(uint16_u *)*(uint64_u *)&local_198[136];
                    if (*(uint16_u *)v343 != v344) {
                        v345 = (void *)(v343 + 2);
                        v343 = *(uint16_u *)v345 == v344 ? (uint64_t)v345 : v343 + 4;
                    }
                    *(uint16_u *)v343 = v340;
                }
                v346 = (void *)(v336 + ((uint64_t)v341 << 1));
                v347 = ((char *)(v346)) + 2;
                v348 = *(uint16_u *)v347;
                if (v341) {
                    v349 = *(uint64_u *)&local_198[128];
                    *(uint64_u *)&local_198[128] = (uint32_t)(v349 + 1);
                    v350 = v349;
                    v351 = v339;
                } else {
                    v352 = *(uint64_u *)&local_198[168];
                    v351 = *(ptr_u *)&local_198[112];
                    *(uint64_u *)&local_198[168] = (uint32_t)(v352 + 1);
                    v350 = v352;
                }
                v353 = *(ptr_u *)&local_1d8[32];
                *(uint16_u *)(((char *)(v351)) + ((uint64_t)v350 << 1)) = v340;
                v354 = *(uint16_u *)v347;
                if (v354 == 0xffff) {
                    v83 = *(uint64_u *)&local_198[160];
                    *(uint16_u *)v347 = v340;
                    *(uint16_u *)(((char *)(v346)) + 6) = 0;
                } else {
                    v83 = *(uint64_u *)&local_198[160];
                    v355 = ((uint64_t)(v354 - (uint32_t)v83) << 4) + *(uint64_u *)&local_198[152] + ((uint64_t)*(uint16_u *)(((char *)(v346)) + 6) << 1) + 10;
                    if (*(uint16_u *)v355 == 0xffff) {
                        *(uint16_u *)v355 = v340;
                    }
                }
                v356 = *(uint64_u *)&local_198[152] + (v178 << 4);
                *(uint8_t *)(v356 + 2) = *(uint8_t *)&local_1d8[50];
                *(uint16_u *)v356 = *(uint16_u *)&local_1d8[48];
                v357 = *(uint16_u *)&local_198[92];
                *(uint8_t *)(v356 + 3) = 0;
                *(uint16_u *)(v356 + 4) = v357;
                *(uint16_u *)(v356 + 6) = *(uint16_u *)&local_198[64];
                *(uint16_u *)(v356 + 8) = *(uint16_u *)&local_198[96];
                *(uint16_u *)(v356 + 10) = v348;
                *(uint16_u *)(v356 + 12) = 0xffff;
                *(uint16_u *)(v356 + 14) = v338;
                v358 = *(ptr_u *)&local_1d8[40];
                *(uint8_t *)(*(uint64_u *)&local_198[48] + v342) = *(uint8_t *)(((char *)(v353)) + *(uint16_u *)*(uint64_u *)&local_198[136]);
                v359 = *(uint64_u *)&local_198[56] + v83 + 1;
                v360 = *(uint16_u *)(((char *)(v358)) + (*(uint64_u *)&local_1d8[16] << 1) + 10);
                *(uint8_t *)&local_198[78] = 0;
                *(uint16_u *)&local_198[76] = 0;
                v361 = (void *)(v336 + ((uint64_t)(v333 != 1) << 1));
                v362 = ((char *)(v361)) + 2;
                v363 = *(uint16_u *)v362;
                if (v360 != 0xffff) {
                    v364 = *(uint64_u *)&local_198[80] + (uint64_t)v360 * 6;
                    v365 = *(uint16_u *)*(uint64_u *)&local_198[136];
                    if (*(uint16_u *)v364 != v365) {
                        v366 = (void *)(v364 + 2);
                        v364 = *(uint16_u *)v366 == v365 ? (uint64_t)v366 : v364 + 4;
                    }
                    *(uint16_u *)v364 = v359;
                }
                if (v341) {
                    v367 = *(uint64_u *)&local_198[168];
                    v84 = *(uint64_u *)&local_198[128];
                    v339 = *(ptr_u *)&local_198[112];
                    *(uint64_u *)&local_198[168] = (uint32_t)(v367 + 1);
                    v368 = v367;
                } else {
                    v369 = *(uint64_u *)&local_198[128];
                    v368 = v369;
                    v84 = (uint32_t)(v369 + 1);
                }
                v170 = *(ptr_u *)&local_198[152];
                v370 = *(uint64_u *)&local_198[56];
                *(uint16_u *)(((char *)(v339)) + ((uint64_t)v368 << 1)) = v359;
                v371 = *(uint16_u *)v362;
                if (v371 == 0xffff) {
                    v233 = *(uint64_u *)&local_198[32];
                    *(uint16_u *)v362 = v359;
                    *(uint16_u *)(((char *)(v361)) + 6) = 1;
                } else {
                    v233 = *(uint64_u *)&local_198[32];
                    v372 = ((uint64_t)(v371 - (uint32_t)v83) << 4) + (uint64_t)v170 + ((uint64_t)*(uint16_u *)(((char *)(v361)) + 6) << 1) + 10;
                    if (*(uint16_u *)v372 == 0xffff) {
                        *(uint16_u *)v372 = v359;
                    }
                }
                v373 = *(uint16_u *)&local_198[96];
                v374 = *(uint64_u *)&local_198[144];
                v375 = ((char *)(v170)) + ((uint64_t)(uint32_t)(v370 + 1) << 4);
                *(uint8_t *)(((char *)(v375)) + 2) = *(uint8_t *)&local_198[78];
                *(uint16_u *)v375 = *(uint16_u *)&local_198[76];
                *(uint8_t *)(((char *)(v375)) + 3) = 0;
                *(uint16_u *)(((char *)(v375)) + 4) = v373;
                *(uint16_u *)(((char *)(v375)) + 6) = *(uint16_u *)&local_198[64];
                *(uint16_u *)(((char *)(v375)) + 8) = *(uint16_u *)&local_198[124];
                *(uint16_u *)(((char *)(v375)) + 10) = 0xffff;
                *(uint16_u *)(((char *)(v375)) + 12) = v363;
                v329 = *(ptr_u *)&local_198[136];
                *(uint16_u *)(((char *)(v375)) + 14) = v360;
                *(uint8_t *)(*(uint64_u *)&local_198[48] + (uint32_t)(v374 + 1)) = *(uint8_t *)(((char *)(v353)) + *(uint16_u *)v329);
                v169 = (uint32_t)v370 + 2;
                v172 = (uint32_t)v374 + 2;
            }
            v171 = ((struct s_1409f99c0_32 *)(((char *)(v329)) + 16));
            v173 = v233 - 16;
        } while (v233 != 16);
    }
    if (__builtin_expect(!!(*(uint32_u *)&local_198[168] == 0 || (uint32_t)v84 == 0), 0)) {
        v376 = NULL;
    } else {
        v377 = *(uint32_u *)&local_1d8[4];
        v378 = *(uint64_u *)&local_258[104];
        *(uint64_u *)&local_198[56] = v169;
        v379 = v378 + v377;
        *(uint32_u *)&local_198[124] = v377;
        if (v379 == 0) {
            *(uint64_u *)&local_1d8[40] = 0;
            *(uint64_u *)&local_198[32] = 0;
        } else {
            v380 = (((uint64_t)v379 << 2) + 15) & 0xfffffffffffffff0;
            __chkstk();
            v381 = v12 - v380;
            *(uint64_u *)&local_1d8[40] = v381;
            __chkstk();
            v12 = v381 - v380;
            *(uint64_u *)&local_198[32] = v12;
        }
        *(uint64_u *)&local_198[128] = v84;
        *(uint64_u *)&local_1d8[48] = 0x100000000;
        v382 = (uint64_t)((v379 - 1) >> 5) << 2;
        *(uint32_u *)&local_198[160] = (uint16_t)v83;
        *(uint64_u *)&local_1d8[24] = v382 + 4;
        *(uint64_u *)&local_198[64] = (uint32_t)(v382 + 19) & 0xfffffff0;
        v383 = 0;
        v384 = 0;
        v385 = 0;
        do {
            *(uint64_u *)&local_198[40] = v383;
            v386 = *(uint32_u *)(local_1d8 + v383 + 48);
            v387 = *(uint64_u *)&local_198[64];
            __chkstk();
            v12 = v12 - v387;
            v388 = v12 - 32;
            memset(((void *)(v12)), 0, *(uint64_u *)&local_1d8[24]);
            v389 = *(uint64_u *)&local_198[104];
            v390 = *(uint64_u *)&local_198[32];
            *(uint32_u *)&local_198[144] = v386;
            v391 = v386 == 0;
            v392 = v391 ? *(uint64_u *)&local_1d8[40] : v390;
            *(uint64_u *)&local_198[136] = v391 ? *(uint64_u *)&local_198[112] : v389;
            v393 = (uint64_t)(v391 ? *(uint32_u *)&local_198[168] : (uint32_t)*(uint64_u *)&local_198[128]) << 1;
            if (v392 == 0) {
                v394 = 0;
                do {
                    v395 = *(uint16_u *)(*(uint64_u *)&local_198[136] + v394);
                    v396 = *(uint32_u *)&local_198[160];
                    v397 = v395 < v396 ? (v395 << 4) + *(uint64_u *)&local_198[24] : ((uint64_t)(v395 - v396) << 4) + (uint64_t)v170;
                    v398 = *(uint16_u *)(v397 + 4);
                    v399 = (uint32_t)1 << ((uint8_t)v398 & 0x1f);
                    v400 = *(uint16_u *)(v397 + 6);
                    v401 = *(uint16_u *)(v397 + 8);
                    v402 = v12 + ((uint64_t)((uint32_t)v398 >> 5) << 2);
                    v403 = *(uint32_u *)v402;
                    if (*(uint32_u *)&local_198[144] == 0) {
                        if ((v399 & v403) == 0) {
                            *(uint32_u *)v402 = v399 | v403;
                            v385 = v385 + 1;
                        }
                        v404 = v12 + ((uint64_t)((uint32_t)v400 >> 5) << 2);
                        v405 = *(uint32_u *)v404;
                        if (!((v405 >> ((uint32_t)v400 & 0x1f)) & 1)) {
                            *(uint32_u *)v404 = ((uint32_t)1 << ((uint8_t)v400 & 0x1f)) | v405;
                            v385 = v385 + 1;
                        }
                        v406 = (uint32_t)v401 >> 5;
                        v407 = *(uint32_u *)(v12 + (v406 << 2));
                        if ((v407 >> ((uint32_t)v401 & 0x1f)) & 1) goto continue_b261;
                        v408 = (uint32_t)1 << ((uint8_t)v401 & 0x1f);
                        v409 = v407;
                        v385 = v385 + 1;
                    } else {
                        if ((v399 & v403) == 0) {
                            *(uint32_u *)v402 = v399 | v403;
                            v384 = v384 + 1;
                        }
                        v410 = v12 + ((uint64_t)((uint32_t)v400 >> 5) << 2);
                        v411 = *(uint32_u *)v410;
                        if (!((v411 >> ((uint32_t)v400 & 0x1f)) & 1)) {
                            *(uint32_u *)v410 = ((uint32_t)1 << ((uint8_t)v400 & 0x1f)) | v411;
                            v384 = v384 + 1;
                        }
                        v406 = (uint32_t)v401 >> 5;
                        v412 = *(uint32_u *)(v12 + (v406 << 2));
                        if ((v412 >> ((uint32_t)v401 & 0x1f)) & 1) goto continue_b261;
                        v408 = (uint32_t)1 << ((uint8_t)v401 & 0x1f);
                        v409 = v412;
                        v384 = v384 + 1;
                    }
                    *(uint32_u *)(v12 + (v406 << 2)) = v408 | v409;
                continue_b261:
                    v170 = *(ptr_u *)&local_198[152];
                    v394 = v394 + 2;
                } while (v393 != v394);
            } else {
                *(uint64_u *)&local_198[96] = v393;
                v413 = 0;
                do {
                    v414 = *(uint16_u *)(*(uint64_u *)&local_198[136] + v413);
                    v415 = *(uint32_u *)&local_198[160];
                    v416 = v414 >= v415 ? ((uint64_t)(v414 - v415) << 4) + (uint64_t)v170 : (v414 << 4) + *(uint64_u *)&local_198[24];
                    v417 = *(uint16_u *)(v416 + 4);
                    v418 = *(uint16_u *)(v416 + 6);
                    v419 = *(uint16_u *)(v416 + 8);
                    v420 = v12 + ((uint64_t)((uint32_t)v417 >> 5) << 2);
                    v421 = *(uint32_u *)v420;
                    if (!((v421 >> ((uint32_t)v417 & 0x1f)) & 1)) {
                        v422 = *(uint32_u *)&local_198[144];
                        v423 = v422 == 0;
                        v424 = v423 ? v385 : v384;
                        v425 = v424 + 1;
                        v170 = *(ptr_u *)&local_198[152];
                        *(uint32_u *)v420 = ((uint32_t)1 << ((uint8_t)v417 & 0x1f)) | v421;
                        *(uint32_u *)(v392 + ((uint64_t)v424 << 2)) = v417;
                        v384 = v422 != 0 ? v425 : v384;
                        v385 = v423 ? v425 : v385;
                        v393 = *(uint64_u *)&local_198[96];
                    }
                    v426 = v12 + ((uint64_t)((uint32_t)v418 >> 5) << 2);
                    v427 = *(uint32_u *)v426;
                    if (!((v427 >> ((uint32_t)v418 & 0x1f)) & 1)) {
                        v428 = *(uint32_u *)&local_198[144];
                        v429 = v428 == 0;
                        v430 = v429 ? v385 : v384;
                        v431 = v430 + 1;
                        *(uint32_u *)v426 = ((uint32_t)1 << ((uint8_t)v418 & 0x1f)) | v427;
                        *(uint32_u *)(v392 + ((uint64_t)v430 << 2)) = v418;
                        v384 = v428 != 0 ? v431 : v384;
                        v385 = v429 ? v431 : v385;
                        v393 = *(uint64_u *)&local_198[96];
                    }
                    v432 = v12 + ((uint64_t)((uint32_t)v419 >> 5) << 2);
                    v433 = *(uint32_u *)v432;
                    if (!((v433 >> ((uint32_t)v419 & 0x1f)) & 1)) {
                        v434 = *(uint32_u *)&local_198[144];
                        v435 = v434 == 0;
                        v436 = v435 ? v385 : v384;
                        v437 = v436 + 1;
                        *(uint32_u *)v432 = ((uint32_t)1 << ((uint8_t)v419 & 0x1f)) | v433;
                        *(uint32_u *)(v392 + ((uint64_t)v436 << 2)) = v419;
                        v393 = *(uint64_u *)&local_198[96];
                        v384 = v434 != 0 ? v437 : v384;
                        v385 = v435 ? v437 : v385;
                    }
                    v413 = v413 + 2;
                } while (v393 != v413);
            }
            v438 = *(uint64_u *)&local_198[40];
            v383 = v438 + 4;
        } while (v438 != 4);
        v439 = *(uint64_u *)&local_198[128];
        v440 = *(uint64_u *)&local_258[96];
        v441 = *(uint64_u *)&local_258[88];
        v442 = *(uint32_u *)&local_198[124];
        v443 = v384;
        *(uint64_u *)(v12 - 8) = 0;
        *(uint32_u *)v388 = v442;
        v444 = *(uint64_u *)&local_198[168];
        *(uint64_u *)(v12 - 16) = v440;
        *(uint64_u *)(v12 - 24) = v441;
        v376 = (struct s_1409f99c0_33 *)sub_1454c44b0(v444, v439, v385, v443, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
        v445 = *(uint32_u *)&local_1d8[4];
        v446 = *(ptr_u *)&local_1d8[8];
        v376->f0xdc_32 = v445;
        memcpy(((void *)(v376->f0xd0_64)), v446, (uint64_t)v445 << 3);
        v447 = a8;
        v376->f0xe2_16 = a7;
        v376->f0xe4_8 = v447;
        v376->f0x3c_32 = v385;
        memcpy(((void *)(v376->f0x30_64)), ((void *)(*(uint64_u *)&local_1d8[40])), (uint64_t)v385 << 2);
        v376->f0x9c_32 = v384;
        memcpy(((void *)(v376->f0x90_64)), ((void *)(*(uint64_u *)&local_198[32])), v443 << 2);
        v448 = (uint32_t)*(uint64_u *)&local_198[56] + *(uint32_u *)&local_198[160];
        if (v448 == 0) {
            v449 = __clobbered_rcx;
            v450 = *(ptr_u *)&local_198[112];
            v451 = 0;
            v452 = *(ptr_u *)&local_1d8[32];
            v453 = *(ptr_u *)&local_198[104];
            v454 = 0xffffffff;
        } else {
            v455 = (uint64_t)v448 << 3;
            v456 = (v455 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v451 = v12 - v456;
            v452 = *(ptr_u *)&local_1d8[32];
            v453 = *(ptr_u *)&local_198[104];
            v450 = *(ptr_u *)&local_198[112];
            v449 = v451 + v455;
            v457 = v451;
            do {
                *(uint16_u *)v457 = 0xffff;
                *(uint32_u *)(v457 + 4) = 0xffffffff;
                v457 = v457 + 8;
            } while (v457 != v449);
            v454 = 0xffffffff;
        }
        v458 = (v449 & 0xffffffffffff0000) | 1;
        for (;;) {
            v459 = v458 - 1;
            v460 = *(uint16_u *)(((char *)(v450)) + ((uint64_t)v459 << 1));
            v461 = *(uint32_u *)&local_198[160];
            v462 = v460 - v461;
            *(uint64_u *)(v451 + ((uint64_t)v460 << 3)) = v459;
            if (v460 >= v461) {
                v463 = *(ptr_u *)&local_198[152];
                v464 = v462 << 4;
                v465 = v376->f0x40_64;
                v466 = (uint32_t)v459 << 4;
                v467 = *(uint64_u *)&local_198[48] + v462;
            } else {
                v463 = *(ptr_u *)&local_198[24];
                v464 = (uint32_t)v460 << 4;
                v465 = v376->f0x40_64;
                v466 = (uint32_t)v459 << 4;
                v467 = v460 + (uint64_t)v452;
            }
            *(uint128_u *)(v465 + v466) = *(uint128_u *)(((char *)(v463)) + v464);
            *(uint8_t *)(v376->f0x50_64 + v459) = *(uint8_t *)v467;
            v468 = (uint32_t)v458 + 1;
            if (*(uint32_u *)&local_198[168] > (uint16_t)v458) {
                v458 = v468;
            } else {
                break;
            }
        }
        v469 = (v468 & 0xffffffffffff0000) | 1;
        for (;;) {
            v470 = v469 - 1;
            v471 = *(uint16_u *)(((char *)(v453)) + ((uint64_t)v470 << 1));
            *(uint64_u *)(v451 + ((uint64_t)v471 << 3)) = v454 + v470 + 1;
            v472 = *(uint32_u *)&local_198[160];
            v473 = v471 - v472;
            if (v471 >= v472) {
                v474 = *(ptr_u *)&local_198[152];
                v475 = v473 << 4;
                v476 = v376->f0xa0_64;
                v477 = (uint32_t)v470 << 4;
                v478 = *(uint64_u *)&local_198[48] + v473;
            } else {
                v474 = *(ptr_u *)&local_198[24];
                v475 = (uint32_t)v471 << 4;
                v476 = v376->f0xa0_64;
                v477 = (uint32_t)v470 << 4;
                v478 = v471 + (uint64_t)v452;
            }
            *(uint128_u *)(v476 + v477) = *(uint128_u *)(((char *)(v474)) + v475);
            *(uint8_t *)(v376->f0xb0_64 + v470) = *(uint8_t *)v478;
            v479 = (uint32_t)v469 + 1;
            if (__builtin_expect(!!(v439 > (uint16_t)v469), 1)) {
                v469 = v479;
            } else {
                break;
            }
        }
        v480 = (v479 & 0xffffffffffff0000) | 1;
        for (;;) {
            v481 = v480 - 1;
            v482 = *(uint16_u *)(((char *)(v450)) + ((uint64_t)v481 << 1));
            if (*(uint32_u *)&local_198[160] <= v482) {
                v483 = v376->f0x40_64 + ((uint32_t)v481 << 4);
                v484 = (void *)(v483 + 10);
                v485 = *(uint16_u *)v484;
                if (v485 != 0xffff) {
                    v486 = v451 + ((uint64_t)v485 << 3);
                    if (*(uint32_u *)(v486 + 4) != 0) {
                        v487 = 0xffff;
                    } else {
                        v487 = *(uint16_u *)v486;
                    }
                    *(uint16_u *)v484 = v487;
                }
                v488 = (void *)(v483 + 12);
                v489 = *(uint16_u *)v488;
                if (v489 != 0xffff) {
                    v490 = v451 + ((uint64_t)v489 << 3);
                    if (*(uint32_u *)(v490 + 4) != 0) {
                        v491 = 0xffff;
                    } else {
                        v491 = *(uint16_u *)v490;
                    }
                    *(uint16_u *)v488 = v491;
                }
                v492 = (void *)(v483 + 14);
                v493 = *(uint16_u *)v492;
                if (v493 == 0xffff) goto continue_1409fb6c1;
                v494 = v451 + ((uint64_t)v493 << 3);
                if (*(uint32_u *)(v494 + 4) != 0) {
                    *(uint16_u *)v492 = 0xffff;
                } else {
                    *(uint16_u *)v492 = *(uint16_u *)v494;
                }
            } else {
                v495 = (uint64_t)v482 * 6;
                v496 = *(uint16_u *)(*(uint64_u *)&local_198[80] + v495);
                if (v496 != 0xffff) {
                    v497 = v451 + ((uint64_t)v496 << 3);
                    if (__builtin_expect(!!(*(uint32_u *)(v497 + 4) != 0), 0)) {
                        v498 = 0xffff;
                    } else {
                        v498 = *(uint16_u *)v497;
                    }
                    *(uint16_u *)(v376->f0x40_64 + ((uint32_t)v481 << 4) + 10) = v498;
                }
                v499 = *(uint64_u *)&local_198[80] + v495;
                v500 = *(uint16_u *)(v499 + 2);
                if (v500 != 0xffff) {
                    v501 = v451 + ((uint64_t)v500 << 3);
                    if (*(uint32_u *)(v501 + 4) != 0) {
                        v502 = 0xffff;
                    } else {
                        v502 = *(uint16_u *)v501;
                    }
                    *(uint16_u *)(v376->f0x40_64 + ((uint32_t)v481 << 4) + 12) = v502;
                }
                v503 = *(uint16_u *)(v499 + 4);
                if (v503 == 0xffff) goto continue_1409fb6c1;
                v504 = v451 + ((uint64_t)v503 << 3);
                v505 = (void *)v376->f0x40_64;
                if (*(uint32_u *)(v504 + 4) != 0) {
                    *(uint16_u *)(((char *)(v505)) + ((uint32_t)v481 << 4) + 14) = 0xffff;
                } else {
                    *(uint16_u *)(((char *)(v505)) + ((uint32_t)v481 << 4) + 14) = *(uint16_u *)v504;
                }
            }
        continue_1409fb6c1:
            v506 = (uint32_t)v480 + 1;
            if (*(uint32_u *)&local_198[168] > (uint16_t)v480) {
                v480 = v506;
            } else {
                break;
            }
        }
        v507 = (v506 & 0xffffffffffff0000) | 1;
        for (;;) {
            v508 = v507 - 1;
            v509 = *(uint16_u *)(((char *)(v453)) + ((uint64_t)v508 << 1));
            if (__builtin_expect(!!(*(uint32_u *)&local_198[160] <= v509), 0)) {
                v510 = v376->f0xa0_64 + ((uint32_t)v508 << 4);
                v511 = (void *)(v510 + 10);
                v512 = *(uint16_u *)v511;
                if (v512 != 0xffff) {
                    v513 = v451 + ((uint64_t)v512 << 3);
                    if (*(uint32_u *)(v513 + 4) != 1) {
                        v514 = 0xffff;
                    } else {
                        v514 = *(uint16_u *)v513;
                    }
                    *(uint16_u *)v511 = v514;
                }
                v515 = (void *)(v510 + 12);
                v516 = *(uint16_u *)v515;
                if (v516 != 0xffff) {
                    v517 = v451 + ((uint64_t)v516 << 3);
                    if (*(uint32_u *)(v517 + 4) != 1) {
                        v518 = 0xffff;
                    } else {
                        v518 = *(uint16_u *)v517;
                    }
                    *(uint16_u *)v515 = v518;
                }
                v519 = (void *)(v510 + 14);
                v520 = *(uint16_u *)v519;
                if (v520 == 0xffff) goto continue_b189;
                v521 = v451 + ((uint64_t)v520 << 3);
                if (*(uint32_u *)(v521 + 4) != 1) {
                    *(uint16_u *)v519 = 0xffff;
                } else {
                    *(uint16_u *)v519 = *(uint16_u *)v521;
                }
            } else {
                v522 = (uint64_t)v509 * 6;
                v523 = *(uint16_u *)(*(uint64_u *)&local_198[80] + v522);
                if (v523 != 0xffff) {
                    v524 = v451 + ((uint64_t)v523 << 3);
                    if (__builtin_expect(!!(*(uint32_u *)(v524 + 4) != 1), 0)) {
                        v525 = 0xffff;
                    } else {
                        v525 = *(uint16_u *)v524;
                    }
                    *(uint16_u *)(v376->f0xa0_64 + ((uint32_t)v508 << 4) + 10) = v525;
                }
                v526 = *(uint64_u *)&local_198[80] + v522;
                v527 = *(uint16_u *)(v526 + 2);
                if (v527 != 0xffff) {
                    v528 = v451 + ((uint64_t)v527 << 3);
                    if (__builtin_expect(!!(*(uint32_u *)(v528 + 4) != 1), 0)) {
                        v529 = 0xffff;
                    } else {
                        v529 = *(uint16_u *)v528;
                    }
                    *(uint16_u *)(v376->f0xa0_64 + ((uint32_t)v508 << 4) + 12) = v529;
                }
                v530 = *(uint16_u *)(v526 + 4);
                if (v530 == 0xffff) goto continue_b189;
                v531 = v451 + ((uint64_t)v530 << 3);
                v532 = (void *)v376->f0xa0_64;
                if (__builtin_expect(!!(*(uint32_u *)(v531 + 4) != 1), 0)) {
                    *(uint16_u *)(((char *)(v532)) + ((uint32_t)v508 << 4) + 14) = 0xffff;
                } else {
                    *(uint16_u *)(((char *)(v532)) + ((uint32_t)v508 << 4) + 14) = *(uint16_u *)v531;
                }
            }
        continue_b189:
            if (v439 > (uint16_t)v507) {
                v507 = (uint32_t)v507 + 1;
            } else {
                break;
            }
        }
    }
    sub_144ec6720();
    v533 = *(ptr_u *)&local_198[8];
    v534 = *(uint32_u *)local_198;
    if (__builtin_expect(!!(v534 != 0), 0)) {
        v535 = (uint64_t)v534 * 272;
        v536 = 0;
        do {
            v537 = ((char *)(v533)) + v536;
            if (!sub_overflow_s8(0, *(uint8_t *)v537)) {
                *(uint8_t *)v537 = 128;
            }
            v538 = ((char *)(v537)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v538)) {
                *(uint8_t *)v538 = 128;
            }
            v539 = ((char *)(v537)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v539)) {
                *(uint8_t *)v539 = 128;
            }
            v540 = ((char *)(v537)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v540)) {
                *(uint8_t *)v540 = 128;
            }
            v541 = ((char *)(v537)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v541)) {
                *(uint8_t *)v541 = 128;
            }
            v542 = ((char *)(v537)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v542)) {
                *(uint8_t *)v542 = 128;
            }
            v543 = ((char *)(v537)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v543)) {
                *(uint8_t *)v543 = 128;
            }
            v544 = ((char *)(v537)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v544)) {
                *(uint8_t *)v544 = 128;
            }
            v545 = ((char *)(v537)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v545)) {
                *(uint8_t *)v545 = 128;
            }
            v546 = ((char *)(v537)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v546)) {
                *(uint8_t *)v546 = 128;
            }
            v547 = ((char *)(v537)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v547)) {
                *(uint8_t *)v547 = 128;
            }
            v548 = ((char *)(v537)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v548)) {
                *(uint8_t *)v548 = 128;
            }
            v549 = ((char *)(v537)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v549)) {
                *(uint8_t *)v549 = 128;
            }
            v550 = ((char *)(v537)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v550)) {
                *(uint8_t *)v550 = 128;
            }
            v551 = ((char *)(v537)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v551)) {
                *(uint8_t *)v551 = 128;
            }
            v552 = ((char *)(v537)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v552)) {
                *(uint8_t *)v552 = 128;
            }
            v536 = v536 + 272;
        } while (v535 != v536);
        v533 = *(ptr_u *)&local_198[8];
    }
    *(uint32_u *)&local_198[4] = 0;
    if (__builtin_expect(!!(v533 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v533)));
    }
    *(uint64_u *)&local_198[8] = 0;
    *(uint32_u *)local_198 = 0;
    sub_144ec6670();
    v553 = *(ptr_u *)&local_198[8];
    v554 = *(uint32_u *)local_198;
    if (v554 != 0) {
        v555 = (uint64_t)v554 * 272;
        v556 = 0;
        do {
            v557 = ((char *)(v553)) + v556;
            if (!sub_overflow_s8(0, *(uint8_t *)v557)) {
                *(uint8_t *)v557 = 128;
            }
            v558 = ((char *)(v557)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v558)) {
                *(uint8_t *)v558 = 128;
            }
            v559 = ((char *)(v557)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v559)) {
                *(uint8_t *)v559 = 128;
            }
            v560 = ((char *)(v557)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v560)) {
                *(uint8_t *)v560 = 128;
            }
            v561 = ((char *)(v557)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v561)) {
                *(uint8_t *)v561 = 128;
            }
            v562 = ((char *)(v557)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v562)) {
                *(uint8_t *)v562 = 128;
            }
            v563 = ((char *)(v557)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v563)) {
                *(uint8_t *)v563 = 128;
            }
            v564 = ((char *)(v557)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v564)) {
                *(uint8_t *)v564 = 128;
            }
            v565 = ((char *)(v557)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v565)) {
                *(uint8_t *)v565 = 128;
            }
            v566 = ((char *)(v557)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v566)) {
                *(uint8_t *)v566 = 128;
            }
            v567 = ((char *)(v557)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v567)) {
                *(uint8_t *)v567 = 128;
            }
            v568 = ((char *)(v557)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v568)) {
                *(uint8_t *)v568 = 128;
            }
            v569 = ((char *)(v557)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v569)) {
                *(uint8_t *)v569 = 128;
            }
            v570 = ((char *)(v557)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v570)) {
                *(uint8_t *)v570 = 128;
            }
            v571 = ((char *)(v557)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v571)) {
                *(uint8_t *)v571 = 128;
            }
            v572 = ((char *)(v557)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v572)) {
                *(uint8_t *)v572 = 128;
            }
            v556 = v556 + 272;
        } while (v555 != v556);
        v553 = *(ptr_u *)&local_198[8];
    }
    *(uint32_u *)&local_198[4] = 0;
    if (v553 != NULL) {
        sub_144d9c130(((uint64_t)(v553)));
    }
    return (uint64_t)v376;
}

void *sub_1409fbec0(struct s_1409fbec0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm5;
    struct s_1409fbec0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v35;
    uint8_t v9;
    void *v11, *v14, *v17, *v33, *v36, *v37, *v38, *v41, *v50, *v55;
    uint128_t v15, v39, v40, v44, v45, v46, v51, v52, v54, v56, v57, v58, v59, v60, v61;
    uint64_t v32, v53;
    struct s_1409fbec0_33 *v34;
    double v42, v43, v47;
    v256_t v48, v49;

    v1 = (struct s_1409fbec0_32 *)a1->f0x0_64;
    v2 = (uint16_t)a2 > (uint16_t)a3 ? a2 : a3;
    v3 = (uint16_t)a2 < (uint16_t)a3 ? a2 : a3;
    v4 = (v2 & 0xffff) | (v3 << 16);
    v5 = ((v3 & 0xffff) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = v7 >> 7;
    v9 = (uint8_t)v7 & 0x7f;
    for (;;) {
        v10 = v1->f0x0_32;
        if (__builtin_expect(!!(v10 != 0), 1)) {
            v11 = (void *)v1->f0x8_64;
            v12 = v10 - 1;
            v13 = v12 & v8;
            for (;;) {
                v14 = ((char *)(v11)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v17)) + (v19 << 4)) != v4) goto continue_1409fc153;
                        v21 = v19 | (v13 << 4);
                        v20 = v10 << 4;
                        if (v21 == v20) {
                            v22 = v21;
                            goto break_b9;
                        }
                        v22 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) goto break_b9;
                            v23 = v22 + 1;
                            if (v20 == v23) {
                                v22 = v20;
                                goto break_b9;
                            }
                            v22 = v23;
                        }
                    continue_1409fc153:
                        v24 = (v18 - 1) & v18;
                        v18 = v24;
                    } while (v18 != 0);
                }
                v25 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v25 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v26 = v1->f0x4_32;
            if (v26 == v10 * 1392 / 100) {
                v27 = v26;
                goto continue_b20;
            }
            v28 = ctz32(v25);
            *(uint8_t *)(((char *)(v14)) + v28) = v9;
            v1->f0x4_32 = v1->f0x4_32 + 1;
            v29 = (v13 << 4) | v28;
            v11 = (void *)v1->f0x8_64;
            v30 = v1->f0x0_32 << 4;
            if (__builtin_expect(!!(v29 == v30), 0)) {
                v22 = v29;
            } else {
                v22 = v29;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + (v22 & 0xf)))) break;
                    v31 = v22 + 1;
                    if (__builtin_expect(!!(v30 == v31), 0)) {
                        v22 = v30;
                        break;
                    }
                    v22 = v31;
                }
            }
            v32 = ((v22 & 0xf) << 4) + ((uint64_t)(v22 >> 4) * 272 + (uint64_t)v11);
            *(uint32_u *)(v32 + 16) = v4;
            *(uint64_u *)(v32 + 20) = 0xffffffffffffffff;
            *(uint16_u *)(v32 + 28) = 0xffff;
            break;
        }
        v27 = 0;
    continue_b20:
        sub_1409fc520(v1, v27 << 1);
        xmm5 = __clobbered_xmm5;
    }
break_b9:
    v33 = ((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + ((v22 & 0xf) << 4) + 20;
    if (*(uint16_u *)v33 == 0xffff) {
        v34 = (struct s_1409fbec0_33 *)a1->f0x40_64;
        v35 = v34->f0x4_32;
        *(uint16_u *)v33 = a1->f0x48_16 + (uint16_t)v35;
        v36 = (void *)a1->f0x8_64;
        v37 = (void *)a1->f0x30_64;
        v38 = ((char *)(v37)) + (uint64_t)(uint16_t)v3 * 6;
        v39 = *(uint128_t *)(((char *)(v36)) + 144);
        v40 = *(uint128_t *)(((char *)(v36)) + 160);
        v41 = ((char *)(v37)) + (uint64_t)(uint16_t)v2 * 6;
        v42 = (double)as_f32((uint32_t)v39);
        v43 = (double)as_f32((uint32_t)v40);
        v44 = insert128((uint128_t)*(uint32_u *)v38, *(uint16_u *)(((char *)(v38)) + 4), 32, 16);
        v45 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v39, v39, 1, 2, 6, 7));
        v46 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v40, v40, 1, 2, 6, 7));
        v47 = f64_fma(v42, (double)(int32_t)*(int16_u *)v41, v43);
        v48 = v_shuffle64x4(v_shuffle64x4(zext256_128(v45), zext256_128(v45), 0, 0, 1, 3), zext256_128(insert128(v39, as_u64(v42), 0, 64)), 4, 1, 2, 3);
        v49 = v_shuffle64x4(v_shuffle64x4(zext256_128(v46), zext256_128(v46), 0, 0, 1, 3), zext256_128(insert128(v40, as_u64(v43), 0, 64)), 4, 1, 2, 3);
        v50 = (void *)v34->f0x8_64;
        v51 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v44, v44, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v48, v48, 0, 1, 2, 0), v_shuffle64x4(v49, v49, 0, 1, 2, 0)));
        v52 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v53 = v_fconvert64to32x2(v_fmuladd64x2(v45, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(((char *)(v41)) + 2))), v46));
        v54 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v34->f0x4_32 = v35 + 1;
        v55 = ((char *)(v50)) + ((uint64_t)v35 << 3);
        *(uint32_u *)v55 = ror32(v4, 16);
        v56 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v_shuffle32x4(insert128(insert128(insert128(xmm5, as_u64(v47), 0, 64), as_u32((float)v47), 0, 32), v53, 64, 64), (uint128_t)v53, 0, 2, 5, 7), v51), v54), 0, 0, 1, 2, 7);
        v57 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v52, v51), v54), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v60 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v61 = rcpps(v60);
        *(uint32_u *)(((char *)(v55)) + 4) = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v61, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v61, v61), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    }
    return v33;
}

void sub_1409fc250(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v8, v17, v23;
    void *v2, *v3, *v4, *v12, *v22, *v26, *v27, *v29, *v31;
    int64_t v6, v7, v10, v11, v13, v16, v18, v19, v20, v21, v24;
    float v9, v14, v15, v25, v28, v30;
    uint8_t local_58[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 128), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1409fc6e0(((struct s_140095400_0 *)(local_58)), a1, a2);
                v3 = *(ptr_u *)local_58;
                v4 = *(ptr_u *)&local_58[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_1409fc250(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1409fc250(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 129) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 2) - 1;
        v7 = v1 >> 3;
        v6 = v5 >> 1;
        for (;;) {
            v8 = v7 - 1;
            v9 = *(float_u *)(((char *)(a1)) + (v7 << 2) - 4);
            if (v7 > v6) {
                v10 = v8;
            } else {
                v11 = v8;
                do {
                    v12 = ((char *)(a1)) + (v11 << 3);
                    if (*(float_u *)(((char *)(v12)) + 4) > *(float_u *)(((char *)(v12)) + 8)) {
                        v10 = (v11 << 1) + 1;
                    } else {
                        v10 = (v11 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v11 << 2)) = *(uint32_u *)(((char *)(a1)) + (v10 << 2));
                    v11 = v10;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 4) == 0 && v10 == v6) {
                *(uint32_u *)(((char *)(a1)) + (v6 << 2)) = *(uint32_u *)(((char *)(a1)) + (v1 & 0xfffffffffffffffc) - 4);
                v10 = v5;
            }
            if (__builtin_expect(!!(v10 >= v7), 0)) {
                for (;;) {
                    v13 = (v10 - 1) >> 1;
                    v14 = *(float_u *)(((char *)(a1)) + (v13 << 2));
                    if (!(v9 > v14)) break;
                    *(float_u *)(((char *)(a1)) + (v10 << 2)) = v14;
                    if (v13 < v7) {
                        v10 = v13;
                        goto continue_b29;
                    }
                    v10 = v13;
                }
            }
        continue_b29:
            *(float_u *)(((char *)(a1)) + (v10 << 2)) = v9;
            if (v7 > 1) {
                v7 = v8;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 5) {
            return;
        }
        do {
            a2 = ((char *)(a2)) - 4;
            v15 = *(float_u *)a2;
            *(uint32_u *)a2 = *(uint32_u *)a1;
            v16 = (uint64_t)a2 - (uint64_t)a1;
            v17 = v16 >> 2;
            v18 = v17 - 1;
            v19 = v18 >> 1;
            if (__builtin_expect(!!(v19 < 1), 0)) {
                v20 = 0;
            } else {
                v21 = 0;
                do {
                    v22 = ((char *)(a1)) + (v21 << 3);
                    if (*(float_u *)(((char *)(v22)) + 4) > *(float_u *)(((char *)(v22)) + 8)) {
                        v20 = (v21 << 1) + 1;
                    } else {
                        v20 = (v21 << 1) + 2;
                    }
                    *(uint32_u *)(((char *)(a1)) + (v21 << 2)) = *(uint32_u *)(((char *)(a1)) + (v20 << 2));
                    v21 = v20;
                } while (v21 < v19);
            }
            if (((uint8_t)v16 & 4) == 0 && v20 == v19) {
                *(uint32_u *)(((char *)(a1)) + (v19 << 2)) = *(uint32_u *)(((char *)(a1)) + (v17 << 2) - 4);
                v20 = v18;
            }
            if (v20 < 1) goto continue_b47;
            for (;;) {
                v23 = v20 - 1;
                v24 = v23 >> 1;
                v25 = *(float_u *)(((char *)(a1)) + (v24 << 2));
                if (!(v15 > v25)) break;
                *(float_u *)(((char *)(a1)) + (v20 << 2)) = v25;
                if (v23 <= 1) {
                    v20 = 0;
                    break;
                }
                v20 = v24;
            }
        continue_b47:
            *(float_u *)(((char *)(a1)) + (v20 << 2)) = v15;
        } while (v16 > 4);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v26 = ((char *)(a1)) + 4;
    if (v26 == a2) {
        return;
    }
    v27 = a1;
    do {
        v28 = *(float_u *)(((char *)(v27)) + 4);
        if (__builtin_expect(!!(*(float_u *)a1 > v28), 0)) {
            sub_140301860(a1, v26, ((char *)(v27)) + 8);
            v29 = a1;
        } else {
            v30 = *(float_u *)(((char *)(v26)) - 4);
            v29 = v26;
            while (v30 > v28) {
                *(float_u *)v29 = v30;
                v30 = *(float_u *)(((char *)(v29)) - 8);
                v29 = ((char *)(v29)) - 4;
            }
        }
        *(float_u *)v29 = v28;
        v31 = ((char *)(v26)) + 4;
        v27 = v26;
        v26 = v31;
    } while (v26 != a2);
    return;
}

void sub_1409fc520(struct s_1409fc520_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v24, *v26;
    uint32_t v2, v19, v20, v21, v22, v23, v28, v29;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v25;
    uint128_t v27;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v1))); return;
        }
        return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    for (;;) {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b12;
            v18 = ((char *)(v15)) + (v16 << 4);
            v19 = *(uint32_u *)v18;
            v24 = (void *)a1->f0x8_64;
            v20 = a1->f0x0_32 - 1;
            v21 = ((v19 >> 16) ^ v19) * 0x85ebca6b;
            v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
            v23 = (v22 >> 16) ^ v22;
            v25 = (v23 >> 7) & v20;
            for (;;) {
                v26 = ((char *)(v24)) + v25 * 272;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v28 != 0) break;
                v25 = ((uint32_t)v25 + 1) & v20;
            }
            v29 = ctz32(v28);
            *(uint8_t *)(((char *)(v26)) + v29) = (uint8_t)v23 & 0x7f;
            *(uint128_u *)(((char *)(v26)) + (v29 << 4) + 16) = *(uint128_u *)v18;
            *(uint8_t *)v17 = 128;
        continue_b12:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
        if ((uint64_t)v14 == v13) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    return;
}

void sub_1409fc6e0(struct s_1409fc6e0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v11, *v13, *v17;
    float v7, v8, v10, v12;
    uint32_t v9, v14, v15, v16, v18, v19, v20, v21;

    v1 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3 << 2);
    sub_1456e5e40(a2, v1, ((char *)(a3)) - 4);
    v2 = v1;
    while ((uint64_t)v2 > (uint64_t)a2) {
        v3 = ((char *)(v2)) - 4;
        if (f32_lessgreater(*(float_u *)v3, *(float_u *)v2)) break;
        v2 = v3;
    }
    v4 = ((char *)(v1)) + 4;
    while ((uint64_t)v4 < (uint64_t)a3) {
        if (f32_lessgreater(*(float_u *)v4, *(float_u *)v2)) break;
        v4 = ((char *)(v4)) + 4;
    }
    v5 = v4;
    v6 = v2;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v7 = *(float_u *)v2;
            v8 = *(float_u *)v4;
            if (__builtin_expect(!!(!(v8 > v7)), 0)) {
                if (v7 > v8) goto L_b11;
                if (v4 != v5) {
                    *(float_u *)v5 = v8;
                    v9 = *(uint32_u *)v5;
                    *(uint32_u *)v4 = v9;
                }
                v5 = ((char *)(v5)) + 4;
            }
            v4 = ((char *)(v4)) + 4;
            continue;
        }
    L_b11:
        if ((uint64_t)v6 > (uint64_t)a2) {
            for (;;) {
                v10 = *(float_u *)v2;
                v11 = ((char *)(v6)) - 4;
                v12 = *(float_u *)v11;
                if (!(v10 > v12)) {
                    if (v12 > v10) break;
                    v13 = ((char *)(v2)) - 4;
                    if (v6 == v2) {
                        v2 = v13;
                    } else {
                        *(float_u *)v13 = v12;
                        v14 = *(uint32_u *)v13;
                        *(uint32_u *)v11 = v14;
                        v2 = v13;
                    }
                }
                if ((uint64_t)v11 <= (uint64_t)a2) goto L_b20;
                v6 = v11;
            }
        }
        v11 = v6;
    L_b20:
        if (v4 == a3 && v11 == a2) {
            a1->f0x0_64 = (uint64_t)v2;
            a1->f0x8_64 = (uint64_t)v5;
            return;
        }
        if (__builtin_expect(!!(v11 == a2), 0)) {
            v15 = *(uint32_u *)v2;
            if (v5 == v4) {
                v16 = v15;
            } else {
                *(uint32_u *)v2 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v15;
                v16 = *(uint32_u *)v2;
            }
            *(uint32_u *)v2 = *(uint32_u *)v4;
            *(uint32_u *)v4 = v16;
            v4 = ((char *)(v4)) + 4;
            v2 = ((char *)(v2)) + 4;
            v5 = ((char *)(v5)) + 4;
            v6 = a2;
        } else {
            v6 = ((char *)(v11)) - 4;
            if (v4 == a3) {
                v17 = ((char *)(v2)) - 4;
                v18 = *(uint32_u *)v17;
                if (v11 == v2) {
                    v19 = v18;
                } else {
                    v20 = *(uint32_u *)v6;
                    *(uint32_u *)v6 = v18;
                    *(uint32_u *)v17 = v20;
                    v19 = v20;
                }
                v5 = ((char *)(v5)) - 4;
                *(uint32_u *)v17 = *(uint32_u *)v5;
                *(uint32_u *)v5 = v19;
                v2 = v17;
            } else {
                v21 = *(uint32_u *)v4;
                *(uint32_u *)v4 = *(uint32_u *)v6;
                *(uint32_u *)v6 = v21;
                v4 = ((char *)(v4)) + 4;
            }
        }
    }
}
