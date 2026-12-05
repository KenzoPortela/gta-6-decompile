#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a79920.h"
#include "unsorted/140004380.h"
#include "unsorted/1400093e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140052c00.h"
#include "unsorted/14005aef0.h"
#include "unsorted/14006d200.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140117740.h"
#include "unsorted/140117760.h"
#include "unsorted/14019a000.h"
#include "unsorted/14025ef10.h"
#include "unsorted/1403e0520.h"
#include "unsorted/1404b5930.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140692440.h"
#include "unsorted/140695b10.h"
#include "unsorted/1407dad90.h"
#include "unsorted/140867120.h"
#include "unsorted/14139bd80.h"
#include "unsorted/142b98300.h"
#include "unsorted/14428ba90.h"
#include "unsorted/1442a8950.h"
#include "unsorted/144db77b0.h"
#include "unsorted/144decf20.h"
#include "unsorted/144e77710.h"
#include "unsorted/144efd710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fc3c00.h"
#include "unsorted/144fc3ce0.h"
#include "unsorted/144ffa940.h"
#include "unsorted/145054ec0.h"
#include "unsorted/145088850.h"
#include "unsorted/145121fe0.h"
#include "unsorted/1451fb610.h"
#include "unsorted/1452bd4a0.h"
#include "unsorted/1452e5600.h"
#include "unsorted/1453c6320.h"
#include "unsorted/14556cf70.h"
#include "unsorted/1455cb2c0.h"
#include "unsorted/1455cb320.h"

void sub_140a79920(struct s_140a79920_0 *a1, struct s_140a79920_1 *a2, struct s_140a79920_2 *a3)
{
    uint128_t xmm0;
    uint8_t v1, v24, v25, v26, v27, v28, v29, v30, v71, v78, v89, v102, v114, v134, v135;
    struct s_140a79920_33 *v2;
    struct s_140a79920_34 *v3;
    struct s_140a79920_38 *v4;
    float v5, v15, v32;
    uint128_t v6, v70, v74, v83, v87, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148, v149;
    uint32_t v7, v20, v33, v34, v40, v47, v60, v75, v76, v77, v92, v96, v98, v100, v107, v108, v110, v112,
        v118, v122, v124, v127, v128, v131;
    struct s_140a79920_32 *v8, *v10, *v35, *v36, *v50, *v93, *v94;
    uint64_t v9, v11, v16, v17, v18, v19, v22, v42, v43, v44, v45, v46, v48, v51, v58, v61, v62, v63,
        v69, v73, v79, v81, v82, v85, v86, v90, v91, v99, v101, v104, v105, v111, v113, v116, v117, v120,
        v121, v126, v132, v156, v157;
    void *v12, *v21, *v23, *v31, *v37, *v41, *v49, *v52, *v57, *v84, *v88, *v97, *v109, *v123, *v130,
        *v155;
    struct s_140a79920_48 *v13;
    struct s_14139bd80_0 *v14;
    struct s_140a79920_36 *v38;
    struct s_14139bd80_0 *v39;
    struct s_140a79920_40 *v53;
    struct s_140a79920_41 *v54;
    struct s_140a79920_49 *v55;
    int32_t v56, v64, v65, v66, v67, v154;
    struct s_14428dda0_0 *v59;
    struct s_1455cb320_0 *v68;
    struct s_1452e5600_0 *v72;
    struct s_14428db70_0 *v80;
    struct s_140a79920_35 *v95;
    struct s_14025ef10_0 *v103;
    struct s_140a79920_43 *v106;
    struct s_14025ef10_0 *v115;
    struct s_145054ec0_0 *v119;
    struct s_1452bd4a0_1 *v125;
    struct s_140a79920_44 *v129;
    struct s_1407dad90_1 *v133;
    bool v136;
    struct s_140a79920_42 *v150;
    struct s_140a79920_45 *v151;
    struct s_140a79920_46 *v152;
    struct s_140a79920_47 *v153;
    uint8_t local_308[8];
    uint32_t local_2fc;
    uint8_t local_2f8[56];
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint8_t local_2a8[24];
    uint8_t local_288[32];
    uint8_t local_268[24];
    uint8_t local_248[24];
    uint64_t local_228;
    uint8_t local_208[24];
    uint8_t local_1e8[24];
    uint8_t local_1c8[24];
    uint64_t local_1a8;
    uint8_t local_188[24];
    uint8_t local_168[24];
    uint8_t local_148[24];
    uint8_t local_128[24];
    uint8_t local_108[24];
    uint8_t local_e8[24];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[24];

    v1 = a2->f0x2_8;
    if (v1 > 30) {
        sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (struct s_140a79920_33 *)sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), a2->f0x8_64, 1);
        if (v2 != NULL) {
            v3 = (struct s_140a79920_34 *)sub_140695b10(((void *)(a1->f0x8_64)), 255, v2->f0x14_32);
            if (v3 != NULL) {
                sub_1442a8950(((struct s_1442a8950_0 *)(v3->f0x40_64)), ((struct s_14000bb40_32 *)(v2->f0x0_64)), insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x3_8 * 0.003921569f), 0, 32));
            }
        }
        break;
    case 1:
        v4 = (struct s_140a79920_38 *)sub_142b9d4f0(a1, a2->f0x8_64);
        if (v4 != NULL) {
            v5 = (float)(int32_t)(uint32_t)a2->f0x3_8 * 0.003921569f * *(float_u *)(v4->f0x0_64 + 1904);
            v4->f0x1bc_f32 = v5;
            v4->f0x1b9_8 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), insert128(0x437f0000, as_u32(f32_fma(f32_min_x86(1.0f, v5), 255.0f, 0.5f)), 0, 32))));
            __unknown("unlifted vcvtps2ph",   1000.0f,   &v6);
            v4->f0x1ba_16 = v6;
        }
        break;
    case 2:
        v7 = a1->f0x64_32;
        if (v7 == 0) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v8 = (struct s_140a79920_32 *)a1->f0x68_64;
        v9 = a2->f0x8_64;
        v10 = v8;
        v11 = 0;
        while (v10->f0x18_64 != v9 || *(uint8_t *)(v10->f0x0_64 + 26) != 2) {
            v11 = v11 + 1;
            if (v11 >= v7) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v10 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v10)) + 56));
        }
        v12 = (void *)a1->f0x8_64;
        v13 = (struct s_140a79920_48 *)sub_140695b10(v12, 4, *(uint32_u *)(((char *)((void *)v8)) + v11 * 56 + 20));
        if (v13 == NULL) {
            v13 = (struct s_140a79920_48 *)sub_140695b10(v12, 4, 0x7d8f3db3);
            if (v13 == NULL) break;
        }
        v14 = (struct s_14139bd80_0 *)v13->f0x40_64;
        v15 = (float)(int32_t)(uint32_t)a2->f0x3_8 * 0.003921569f;
        if (!(v15 > 0.0f)) {
            sub_1442a7a60(v14, a2->f0x10_32);
        } else {
            *(uint32_u *)local_2f8 = a2->f0x10_32;
            sub_14139bd80(v14, local_2f8, insert128(xmm0, as_u32(v15), 0, 32));
        }
        break;
    case 3:
        *(ptr_u *)local_88 = local_2f8;
        *(ptr_u *)local_2f8 = a2;
        *(ptr_u *)&local_88[8] = (void *)sub_142b9d5b0;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        v16 = (uint64_t)sub_140004380;
        v17 = (uint64_t)local_88;
        v18 = (uint64_t)sub_142b9d5b0;
        *(uint64_u *)(v17 + 24) = v16;
        v19 = (v18 & 0xffffffffffffff00) | 4;
        sub_14005aef0(((void *)(a1->f0x8_64)), v19, ((struct s_140007b80_0 *)(v17)));
        break;
    case 4:
        *(ptr_u *)local_a8 = local_2f8;
        *(ptr_u *)&local_a8[8] = (void *)sub_142b9d600;
        *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_14005aef0(((void *)(a1->f0x8_64)), 4, ((struct s_140007b80_0 *)(local_a8)));
        v20 = *(uint8_t *)&g_14abc3b18;
        *(uint32_u *)local_308 = 0xff7fffff;
        local_2fc = 0;
        v21 = (void *)a1->f0x8_64;
        v22 = (uint64_t)(v20 << 1) * 3;
        v23 = ((char *)(v21)) + v22;
        v24 = *(uint8_t *)(((char *)(v23)) + 24);
        if (v24 != 30) {
            v25 = v24;
        } else {
            v26 = *(uint8_t *)(((char *)(v23)) + 25);
            if (v26 != 30) {
                v25 = v26;
            } else {
                v27 = *(uint8_t *)(((char *)(v23)) + 26);
                if (v27 != 30) {
                    v25 = v27;
                } else {
                    v28 = *(uint8_t *)(((char *)(v23)) + 27);
                    if (v28 != 30) {
                        v25 = v28;
                    } else {
                        v29 = *(uint8_t *)(((char *)(v23)) + 28);
                        if (v29 != 30) {
                            v25 = v29;
                        } else {
                            v30 = *(uint8_t *)(((char *)(v23)) + 29);
                            if (v30 == 30) goto L_b22;
                            v25 = v30;
                        }
                    }
                }
            }
        }
        v31 = *(ptr_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 160);
        if (v31 != NULL) {
            if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v31)) + 168)), 0x833288fb3fd1f6f8, local_308) != 0) {
                v32 = *(float_u *)local_308;
                v33 = f32_to_i64_trunc(f32_round_trunc(v32 + as_f32((uint32_t)(((uint128_t)as_u32(v32) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)))));
                if (v33 <= 1) {
                    local_2fc = *(uint32_u *)(g_14633bd2c + ((uint64_t)v33 << 2));
                }
            }
        }
    L_b22:
        *(ptr_u *)local_c8 = local_2f8;
        *(ptr_u *)&local_c8[8] = (void *)sub_142b9d610;
        *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
        *(ptr_u *)local_2f8 = &local_2fc;
        *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
        sub_14005aef0(((void *)(a1->f0x8_64)), 4, ((struct s_140007b80_0 *)(local_c8)));
        v34 = a1->f0x64_32;
        if (v34 == 0) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v35 = (struct s_140a79920_32 *)a1->f0x68_64;
        v36 = v35;
        do {
            if (*(uint8_t *)(v36->f0x0_64 + 26) != 2) goto continue_140a79cf7;
            v37 = (void *)a1->f0x8_64;
            v38 = (struct s_140a79920_36 *)sub_140695b10(v37, 4, v36->f0x14_32);
            if (v38 == NULL) {
                v38 = (struct s_140a79920_36 *)sub_140695b10(v37, 4, 0x7d8f3db3);
                if (v38 == NULL) goto continue_140a79cf7;
            }
            v39 = (struct s_14139bd80_0 *)v38->f0x40_64;
            v40 = a1->f0x74_32;
            if (v40 != 0) {
                v41 = (void *)a1->f0x78_64;
                v42 = (uint64_t)v40 << 2;
                do {
                    sub_14139bd80(v39, v41, 1.0f);
                    v41 = ((char *)(v41)) + 4;
                    v42 = v42 - 4;
                } while (v42 != 0);
            }
            if ((int8_t)a1->f0x1f1_8 <= -1) {
                *(uint32_u *)local_2f8 = 0x339cd373;
                sub_14139bd80(v39, local_2f8, 1.0f);
            }
        continue_140a79cf7:
            v36 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v36)) + 56));
        } while ((uint64_t)v36 != (uint64_t)v34 * 56 + (uint64_t)v35);
        break;
    case 5:
        if ((a2->f0x3_8 != 0) ^ ((int8_t)a1->f0x1f1_8 > -1)) {
            *(ptr_u *)local_e8 = local_2f8;
            *(ptr_u *)local_2f8 = a2;
            *(ptr_u *)&local_e8[8] = (void *)sub_142b9d680;
            *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
            v43 = (uint64_t)sub_140004380;
            v44 = (uint64_t)local_e8;
            v45 = (uint64_t)sub_142b9d680;
            *(uint64_u *)(v44 + 24) = v43;
            v46 = (v45 & 0xffffffffffffff00) | 4;
            sub_14005aef0(((void *)(a1->f0x8_64)), v46, ((struct s_140007b80_0 *)(v44)));
        }
        break;
    case 6:
        v47 = a1->f0x64_32;
        if (v47 == 0) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v48 = a2->f0x8_64;
        v49 = (void *)a1->f0x8_64;
        v50 = (struct s_140a79920_32 *)a1->f0x68_64;
        v51 = 0;
        for (;;) {
            v52 = ((char *)((void *)v50)) + v51;
            if (*(uint64_u *)(((char *)(v52)) + 24) != v48) goto continue_b68;
            v53 = ((struct s_14000bb40_32 *)(*(ptr_u *)v52));
            if (v53->f0x1a_8 != 3) goto continue_b68;
            v54 = (struct s_140a79920_41 *)sub_140695b10(v49, 255, *(uint32_u *)(((char *)(v52)) + 20));
            if (v54 != NULL) break;
            v54 = (struct s_140a79920_41 *)sub_140695b10(v49, 255, 0x7d8f3db3);
            if (v54 != NULL) break;
        continue_b68:
            v51 = v51 + 56;
            if ((uint64_t)v47 * 56 == v51) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
        }
        v55 = (struct s_140a79920_49 *)sub_144ffa940(((void *)(v54->f0x40_64)));
        v56 = v55->f0x4_32;
        if (v56 == 0) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v57 = (void *)v55->f0x8_64;
        v58 = (int64_t)v56 * 208;
        while (*(uint64_u *)v57 != (uint64_t)v53) {
            if (v58 == 208) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v57 = ((char *)(v57)) + 208;
            v58 = v58 - 208;
        }
        v59 = (struct s_14428dda0_0 *)sub_1455cb2c0(v57);
        sub_14428dda0(v59, a2->f0x10_32, a2->f0x14_32);
        break;
    case 7:
        v60 = a2->f0x4_32;
        *(ptr_u *)local_108 = local_2f8;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_108[8] = (void *)sub_142b9d6e0;
        *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_308 = v60;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_108;
        v63 = (uint64_t)sub_142b9d6e0;
        goto L_b89;
    case 8:
        v64 = a2->f0x3_8;
        *(ptr_u *)local_128 = local_2f8;
        *(ptr_u *)&local_128[8] = (void *)sub_142b9d700;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v64 * 0.003921569f;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_128;
        v63 = (uint64_t)sub_142b9d700;
        goto L_b89;
    case 9:
        v65 = a2->f0x3_8;
        *(ptr_u *)local_148 = local_2f8;
        *(ptr_u *)&local_148[8] = (void *)sub_142b9dfd0;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v65 * 0.003921569f;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_148;
        v63 = (uint64_t)sub_142b9dfd0;
        goto L_b89;
    case 10:
        v66 = a2->f0x3_8;
        *(ptr_u *)local_168 = local_2f8;
        *(ptr_u *)&local_168[8] = (void *)sub_142b9e8a0;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_168[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v66 * 0.003921569f;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_168;
        v63 = (uint64_t)sub_142b9e8a0;
        goto L_b89;
    case 11:
        v67 = a2->f0x3_8;
        *(ptr_u *)local_188 = local_2f8;
        *(ptr_u *)&local_188[8] = (void *)sub_142b9f170;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v67 * 0.003921569f;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_188;
        v63 = (uint64_t)sub_142b9f170;
        goto L_b89;
    case 12:
        a1->f0x1dc_f32 = (float)(int32_t)(uint32_t)a2->f0x3_8 * 0.003921569f;
        break;
    case 13:
        v68 = (struct s_1455cb320_0 *)sub_142b9fa40(a1, a2->f0x8_64);
        if (v68 != NULL) {
            v69 = a2->f0x28_64;
            v70 = a2->f0x24_32;
            v71 = a2->f0x30_8;
            *(uint128_t *)local_2f8 = *(uint128_u *)&a2->f0x14_32;
            *(uint128_t *)&local_2f8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v70, v69, 64, 64), (uint128_t)v69, 0, 2, 5, 7), v70, 0, 1, 2, 4);
            sub_1455cb320(v68, a2->f0x10_32, local_2f8, v71);
        }
        break;
    case 14:
        v72 = (struct s_1452e5600_0 *)sub_142b9fa40(a1, a2->f0x8_64);
        if (v72 != NULL) {
            v73 = a2->f0x1c_64;
            v74 = a2->f0x18_32;
            v75 = a2->f0x30_32;
            v76 = a2->f0x2c_32;
            v77 = a2->f0x28_32;
            v78 = a2->f0x24_8;
            local_2b8 = v_shuffle32x4(v_shuffle32x4(insert128(v74, v73, 64, 64), (uint128_t)v73, 0, 2, 5, 7), v74, 0, 1, 2, 4);
            v79 = sub_1452e5600(v72, a2->f0x10_32, a2->f0x14_32, ((struct s_140a2e3c0_0 *)(&local_2b8)), v78, v77, v76, v75);
            if (a3 != NULL) {
                a3->f0x40_8 = v79;
            }
        }
        break;
    case 15:
        v80 = (struct s_14428db70_0 *)sub_142b9fb00(a1, a2->f0x8_64);
        if (v80 != NULL) {
            sub_14428db70(v80, a2->f0x12_8, a2->f0x13_8, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x10_16 * 1.5259022e-5f), 0, 32));
        }
        break;
    case 16:
        v81 = ((uint64_t)(sub_142b9fb00(a1, a2->f0x8_64)));
        if (v81 != 0) {
            v82 = a2->f0x14_64;
            v83 = a2->f0x10_32;
            v84 = (void *)(v81 + 96);
            *(uint128_t *)v84 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v83, v82, 64, 64), (uint128_t)v82, 0, 2, 5, 7), v83, 0, 1, 2, 4), *(uint128_u *)v84);
        }
        break;
    case 17:
        v85 = ((uint64_t)(sub_142b9fb00(a1, a2->f0x8_64)));
        if (v85 != 0) {
            v86 = a2->f0x14_64;
            v87 = a2->f0x10_32;
            v88 = (void *)(v85 + 112);
            *(uint128_t *)v88 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v87, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v87, 0, 1, 2, 4), *(uint128_u *)v88);
        }
        break;
    case 18:
        v89 = a2->f0x3_8 != 0;
        *(uint8_t *)local_308 = v89;
        a1->f0x1f1_8 = (a1->f0x1f1_8 & 0xfd) | (v89 << 1);
        *(ptr_u *)local_2f8 = local_308;
        local_228 = (uint64_t)local_2f8;
        v63 = (uint64_t)sub_142b9fc00;
        v62 = (uint64_t)&local_228;
        v90 = (uint64_t)sub_1401167b0;
        v61 = (uint64_t)sub_140004380;
        goto L_b78;
    case 19:
        local_1a8 = (uint64_t)local_2f8;
        v63 = (uint64_t)sub_142b9fbc0;
        v62 = (uint64_t)&local_1a8;
        v90 = (uint64_t)sub_140004380;
        v61 = (uint64_t)sub_140004380;
        goto L_b78;
    case 20:
        *(ptr_u *)local_1c8 = local_2f8;
        *(ptr_u *)&local_1c8[8] = (void *)sub_142b9fbd0;
        *(ptr_u *)&local_1c8[16] = (void *)sub_140004380;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_1c8;
        v63 = (uint64_t)sub_142b9fbd0;
        goto L_b89;
    case 21:
        *(ptr_u *)local_1e8 = local_2f8;
        *(ptr_u *)&local_1e8[8] = (void *)sub_142b9fbe0;
        *(ptr_u *)&local_1e8[16] = (void *)sub_140004380;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_1e8;
        v63 = (uint64_t)sub_142b9fbe0;
        goto L_b89;
    case 22:
        *(ptr_u *)local_208 = local_2f8;
        *(ptr_u *)&local_208[8] = (void *)sub_142b9fbf0;
        *(ptr_u *)&local_208[16] = (void *)sub_140004380;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_208;
        v63 = (uint64_t)sub_142b9fbf0;
        goto L_b89;
    case 23:
        v91 = a2->f0x8_64;
        if (v91 == 0) {
            v92 = a1->f0x64_32;
            if (v92 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v93 = (struct s_140a79920_32 *)a1->f0x68_64;
            v94 = v93;
            do {
                v95 = (struct s_140a79920_35 *)v94->f0x0_64;
                if (v95->f0x1a_8 != 2) goto continue_b115;
                v96 = a1->f0xb4_32;
                if (v96 != 0) {
                    v97 = (void *)a1->f0xb8_64;
                    v98 = v95->f0x750_32;
                    v99 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v97)) + v99) == v98) goto continue_b115;
                        v99 = v99 + 24;
                    } while (((uint64_t)v96 << 3) + ((uint64_t)v96 << 4) != v99);
                }
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_2f8))->ctor_6(1, 0, &g_14abbebc8);
                *(ptr_u *)local_2f8 = (void *)&g_14633d350;
                v100 = v95->f0x1ac_32;
                *(uint32_u *)&local_2f8[48] = v95->f0x750_32;
                *(uint32_u *)&local_2f8[52] = v100;
                v101 = sub_144db7870(((void *)(a1->f0x8_64)));
                v102 = *(uint8_t *)(v101 + *(uint8_t *)&g_14abc3ab0 + 192);
                if (v102 == 255) {
                    v103 = NULL;
                } else {
                    v103 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v101 + ((uint64_t)v102 << 3) + 16)));
                }
                v104 = ((uint64_t)(sub_142b9fc20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 176)))));
                *(uint32_u *)v104 = v95->f0x750_32;
                sub_14025ef10(v103, ((struct class_14667a880 *)(local_2f8)), ((struct s_14019ab30_1 *)(v104 + 8)), 1);
            continue_b115:
                v94 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v94)) + 56));
            } while ((uint64_t)v94 != (uint64_t)v92 * 56 + (uint64_t)v93);
        } else {
            v105 = ((uint64_t)(sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), v91, 0)));
            if (v105 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v106 = ((struct s_140a79920_43 *)(*(ptr_u *)v105));
            v107 = a1->f0xb4_32;
            if (v107 == 0) {
                v108 = v106->f0x750_32;
            } else {
                v109 = (void *)a1->f0xb8_64;
                v110 = v106->f0x750_32;
                v111 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v109)) + v111) == v110) {
                        sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                        return;
                    }
                    v111 = v111 + 24;
                } while (((uint64_t)v107 << 3) + ((uint64_t)v107 << 4) != v111);
                v108 = v110;
            }
            ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_2f8))->ctor_6(1, 0, &g_14abbebc8);
            *(ptr_u *)local_2f8 = (void *)&g_14633d350;
            v112 = v106->f0x1ac_32;
            *(uint32_u *)&local_2f8[48] = v108;
            *(uint32_u *)&local_2f8[52] = v112;
            v113 = sub_144db7870(((void *)(a1->f0x8_64)));
            v114 = *(uint8_t *)(v113 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v114 == 255) {
                v115 = NULL;
            } else {
                v115 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v113 + ((uint64_t)v114 << 3) + 16)));
            }
            v116 = ((uint64_t)(sub_142b9fc20(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 176)))));
            *(uint32_u *)v116 = v106->f0x750_32;
            sub_14025ef10(v115, ((struct class_14667a880 *)(local_2f8)), ((struct s_14019ab30_1 *)(v116 + 8)), 1);
        }
        break;
    case 24:
        v117 = a2->f0x8_64;
        if (v117 == 0) {
            v118 = a1->f0xb4_32;
            if (v118 != 0) {
                v119 = (struct s_145054ec0_0 *)(a1->f0xb8_64 + 8);
                v120 = ((uint64_t)v118 << 3) + ((uint64_t)v118 << 4);
                do {
                    sub_145054ec0(v119);
                    v119 = ((struct s_14019ab30_1 *)(((char *)((void *)v119)) + 24));
                    v120 = v120 - 24;
                } while (v120 != 0);
            }
            a1->f0xb4_32 = 0;
        } else {
            v121 = ((uint64_t)(sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), v117, 0)));
            if (v121 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v122 = a1->f0xb4_32;
            if (v122 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v123 = (void *)a1->f0xb8_64;
            v124 = *(uint32_u *)(*(uint64_u *)v121 + 1872);
            v125 = ((struct s_1404b6260_1 *)(((char *)(v123)) + 32));
            v126 = ((uint64_t)v122 << 3) + ((uint64_t)v122 << 4);
            while (*(uint32_u *)(((char *)((void *)v125)) - 32) != v124) {
                if (v126 == 24) {
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                    return;
                }
                v125 = ((struct s_1404b6260_1 *)(((char *)((void *)v125)) + 24));
                v126 = v126 - 24;
            }
            if (v126 == 24) {
                v127 = v122;
            } else {
                for (;;) {
                    *(uint32_u *)(((char *)((void *)v125)) - 32) = *(uint32_u *)(((char *)((void *)v125)) - 8);
                    sub_1452bd4a0(((struct s_14019ab30_1 *)(((char *)((void *)v125)) - 24)), v125);
                    if ((uint64_t)v125 + 16 != (uint64_t)v123 + (uint64_t)v122 * 24) {
                        v125 = ((struct s_1404b6260_1 *)(((char *)((void *)v125)) + 24));
                    } else {
                        break;
                    }
                }
                v127 = a1->f0xb4_32;
                v123 = (void *)a1->f0xb8_64;
            }
            v128 = v127 - 1;
            a1->f0xb4_32 = v128;
            sub_145054ec0(((struct s_14019ab30_1 *)(((char *)(v123)) + (uint64_t)v128 * 24 + 8)));
        }
        break;
    case 25:
        a1->f0x1f1_8 = a1->f0x1f1_8 ^ 4;
        *(ptr_u *)local_2f8 = a1;
        *(ptr_u *)local_248 = local_2f8;
        *(ptr_u *)&local_248[8] = (void *)sub_142b9fd20;
        *(ptr_u *)&local_248[16] = (void *)sub_1401167b0;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_248;
        v63 = (uint64_t)&g_1467528c0;
        goto L_b89;
    case 26:
        if ((uint8_t)sub_144e7ac10(((char *)((void *)a2)) + 4) == 0) {
            sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_2f8)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
            v129 = ((struct s_140a79920_44 *)(*(ptr_u *)local_2f8));
            if (v129 != NULL) {
                v130 = ((char *)((void *)v129)) + 4;
                v129->f0x14_64 = 0;
                *(uint128_u *)v130 = 0;
                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(v130)), 26);
                sub_1451fb610(((char *)((void *)v129)) + 8, ((char *)((void *)a2)) + 4);
                v129->f0xc_64 = a2->f0x8_64;
                v129->f0x14_8 = a2->f0x10_8;
                v129->f0x15_8 = a2->f0x11_8;
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(v130)));
            }
            sub_140117740(((struct s_140117740_0 *)(local_2f8)));
        } else {
            if (a2->f0x8_64 == 0x7f7f7f7f) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            sub_144f16940(((char *)((void *)a2)) + 4, local_2f8);
            v131 = *(uint32_u *)local_2f8;
            if ((~v131 & 0xfffffff) == 0) {
                v132 = 0x3fffff;
            } else {
                sub_1453c6320(local_308, v131);
                v132 = *(uint32_u *)local_308;
            }
            v133 = (struct s_1407dad90_1 *)sub_14556cf70(v132);
            if (v133 != NULL) {
                *(uint64_u *)local_2f8 = 0xffffffff;
                *(uint16_u *)&local_2f8[8] = 255;
                v134 = a2->f0x11_8;
                local_2c0 = 0;
                v135 = a2->f0x10_8;
                *(uint64_u *)local_308 = a2->f0x8_64;
                sub_1407dad90(a1, v133, local_308, ((struct s_1407a03d0_1 *)(local_2f8)), v135, 0, ((uint64_t)(&local_2c0)), 0, 0x3fffff, v134);
            }
        }
        break;
    case 27:
        *(ptr_u *)local_268 = local_2f8;
        *(ptr_u *)local_2f8 = a2;
        *(ptr_u *)&local_268[8] = (void *)sub_142b9fd90;
        *(ptr_u *)&local_268[16] = (void *)sub_1401167b0;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_268;
        v63 = (uint64_t)sub_142b9fd90;
        goto L_b89;
    case 28:
        v136 = a2->f0x3_8 != 0;
        *(uint8_t *)local_308 = v136;
        if (!(((int8_t)a1->f0x1f2_8 > -1) ^ v136)) {
            *(ptr_u *)local_288 = local_2f8;
            *(ptr_u *)&local_288[8] = (void *)sub_142b9fdb0;
            *(ptr_u *)&local_288[16] = (void *)sub_1401167b0;
            *(ptr_u *)local_2f8 = local_308;
            *(ptr_u *)&local_288[24] = (void *)sub_140004380;
            sub_14005aef0(((void *)(a1->f0x8_64)), 255, ((struct s_140007b80_0 *)(local_288)));
            a1->f0x1f2_8 = (a1->f0x1f2_8 & 0x7f) | (*(uint8_t *)local_308 << 7);
        }
        break;
    case 29:
        *(ptr_u *)local_2a8 = local_2f8;
        *(ptr_u *)local_2f8 = a2;
        *(ptr_u *)&local_2a8[8] = (void *)sub_142b9fdd0;
        *(ptr_u *)&local_2a8[16] = (void *)sub_1401167b0;
        v61 = (uint64_t)sub_140004380;
        v62 = (uint64_t)local_2a8;
        v63 = (uint64_t)sub_142b9fdd0;
        goto L_b89;
    case 30:
        if (a3 == NULL) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v137 = *(uint128_u *)&a2->f0x14_32;
        v138 = a2->f0x20_32;
        v139 = v_shuffle32x4(v138, v138, 0, 0, 0, 0);
        v140 = v_fadd32x4(v137, v137);
        v141 = v_shuffle32x4(v137, v137, 1, 2, 4, 7);
        v142 = v_shuffle32x4(v137, v137, 2, 0, 5, 7);
        v143 = v_shuffle32x4(v140, v140, 1, 2, 4, 7);
        v144 = v_shuffle32x4(v140, v140, 2, 0, 5, 7);
        v145 = *(uint128_u *)&a2->f0x24_8;
        v146 = v_fmuladd32x4(v142, v140, v_fmul32x4(v143, v139));
        v147 = v_fmuladd32x4(v_fneg32x4(v139), v144, v_fmul32x4(v141, v140));
        v148 = v_fmuladd32x4(v_fneg32x4(v144), v142, v_fneg32x4(v_fmuladd32x4(v141, v143, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v149 = (uint128_t)as_u32(a2->f0x10_f32 + -1.0f);
        *(uint128_t *)a3 = v_shuffle32x4(v147, v_shuffle32x4(v148, v146, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v146, v_shuffle32x4(v147, v148, 0, 5, 2, 3), 4, 5, 2, 3), v149, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_shuffle32x4(v_shuffle32x4(v148, v_shuffle32x4(v146, v147, 0, 5, 2, 3), 4, 5, 2, 3), v149, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a3)) + 48) = v145;
        v150 = (struct s_140a79920_42 *)sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), a2->f0x8_64, 1);
        if (v150 == NULL) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        if (v150->f0x29_8 != 1) {
            v151 = (struct s_140a79920_45 *)sub_140695b10(((void *)(a1->f0x8_64)), 255, v150->f0x14_32);
            v152 = (struct s_140a79920_46 *)v150->f0x0_64;
            if (v152->f0x1a_8 != 5) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v153 = (struct s_140a79920_47 *)sub_144ded1e0(((void *)(v151->f0x40_64)));
            v154 = v153->f0x4_32;
            if (v154 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v155 = (void *)v153->f0x8_64;
            v156 = (int64_t)v154 * 112;
            while (*(uint64_u *)(((char *)(v155)) + 80) != (uint64_t)v152) {
                if (v156 == 112) {
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                    return;
                }
                v155 = ((char *)(v155)) + 112;
                v156 = v156 - 112;
            }
            sub_1442921f0(v155, a3);
        } else {
            v150->f0x28_8 = v150->f0x28_8 | 0x20;
        }
        break;
    default:
        __unreachable();
    }
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
    return;
L_b78:
    *(uint64_u *)(v62 + 8) = v63;
    *(uint64_u *)(v62 + 16) = v90;
L_b89:
    *(uint64_u *)(v62 + 24) = v61;
    v157 = (v63 & 0xffffffffffffff00) | 255;
    sub_14005aef0(((void *)(a1->f0x8_64)), v157, ((struct s_140007b80_0 *)(v62)));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
    return;
}
