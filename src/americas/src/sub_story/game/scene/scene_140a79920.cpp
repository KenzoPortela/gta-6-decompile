#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a79920.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034cb0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_14005aef0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117740.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/audio/audio_1403e0520.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/network/network_1407dad90.h"
#include "americas/src/sub_story/game/system/system_140867120.h"
#include "americas/src/sub_story/game/scene/scene_14139bd80.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/scene/scene_1442a8950.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/scene/scene_144efd710.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/scene/scene_144fc3c00.h"
#include "americas/src/sub_story/game/scene/scene_144fc3ce0.h"
#include "americas/src/sub_story/game/scene/scene_144ffa940.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_1452bd4a0.h"
#include "americas/src/sub_story/game/scene/scene_1452e5600.h"
#include "americas/src/sub_story/game/script/script_1453c6320.h"
#include "americas/src/sub_story/game/scene/scene_14556cf70.h"
#include "americas/src/sub_story/game/scene/scene_1455cb2c0.h"
#include "americas/src/sub_story/game/scene/scene_1455cb320.h"

void sub_140a79920(struct s_140a79920_0 *a1, struct s_140a79920_1 *a2, struct s_140a79920_2 *a3)
{
    uint128_t xmm0;
    uint8_t v1, v25, v26, v27, v28, v29, v30, v31, v73, v80, v91, v106, v120, v141, v142;
    struct s_140a79920_33 *v2;
    struct s_140a79920_34 *v3;
    struct s_140a79920_38 *v4;
    float v5, v15, v33;
    uint128_t v6, v16, v72, v76, v85, v89, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153,
        v154, v155, v156;
    uint32_t v7, v21, v34, v35, v41, v48, v62, v77, v78, v79, v94, v99, v101, v104, v111, v112, v114,
        v118, v124, v128, v130, v134, v135, v138;
    struct s_140a79920_32 *v8, *v10, *v36, *v51, *v95;
    uint64_t v9, v11, v17, v18, v19, v20, v23, v37, v43, v44, v45, v46, v47, v49, v52, v53, v60, v63,
        v64, v65, v71, v75, v81, v83, v84, v87, v88, v92, v93, v97, v102, v103, v105, v108, v109, v115,
        v116, v119, v122, v123, v126, v127, v133, v139, v163, v164;
    void *v12, *v22, *v24, *v32, *v38, *v42, *v50, *v54, *v59, *v86, *v90, *v96, *v100, *v113, *v117,
        *v129, *v131, *v137, *v162;
    struct s_140a79920_48 *v13;
    struct s_14139bd80_0 *v14;
    struct s_140a79920_36 *v39;
    struct s_14139bd80_0 *v40;
    struct s_140a79920_40 *v55;
    struct s_140a79920_41 *v56;
    struct s_140a79920_49 *v57;
    int32_t v58, v66, v67, v68, v69, v161;
    struct s_14428dda0_0 *v61;
    struct s_1455cb320_0 *v70;
    struct s_1452e5600_0 *v74;
    struct s_14428db70_0 *v82;
    struct s_140a79920_35 *v98;
    struct s_14025ef10_0 *v107;
    struct s_140a79920_43 *v110;
    struct s_14025ef10_0 *v121;
    struct s_145054ec0_0 *v125;
    struct s_1452bd4a0_1 *v132;
    struct s_140a79920_44 *v136;
    struct s_1407dad90_1 *v140;
    bool v143;
    struct s_140a79920_42 *v157;
    struct s_140a79920_45 *v158;
    struct s_140a79920_46 *v159;
    struct s_140a79920_47 *v160;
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
        v16 = insert128(xmm0, as_u32(v15), 0, 32);
        if (!(v15 > 0.0f)) {
            sub_1442a7a60(v14, a2->f0x10_32);
        } else {
            *(uint32_u *)local_2f8 = a2->f0x10_32;
            sub_14139bd80(v14, local_2f8, v16);
        }
        break;
    case 3:
        *(ptr_u *)local_88 = local_2f8;
        *(ptr_u *)local_2f8 = a2;
        *(ptr_u *)&local_88[8] = (void *)sub_142b9d5b0;
        *(ptr_u *)&local_88[16] = (void *)sub_1401167b0;
        v17 = (uint64_t)sub_140004380;
        v18 = (uint64_t)local_88;
        v19 = (uint64_t)sub_142b9d5b0;
        *(uint64_u *)(v18 + 24) = v17;
        v20 = (v19 & 0xffffffffffffff00) | 4;
        sub_14005aef0(((void *)(a1->f0x8_64)), v20, ((struct s_140007b80_0 *)(v18)));
        break;
    case 4:
        *(ptr_u *)local_a8 = local_2f8;
        *(ptr_u *)&local_a8[8] = (void *)sub_142b9d600;
        *(ptr_u *)&local_a8[16] = (void *)sub_140004380;
        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
        sub_14005aef0(((void *)(a1->f0x8_64)), 4, ((struct s_140007b80_0 *)(local_a8)));
        v21 = *(uint8_t *)&g_14abc3b18;
        *(uint32_u *)local_308 = 0xff7fffff;
        local_2fc = 0;
        v22 = (void *)a1->f0x8_64;
        v23 = (uint64_t)(v21 << 1) * 3;
        v24 = ((char *)(v22)) + v23;
        v25 = *(uint8_t *)(((char *)(v24)) + 24);
        if (v25 != 30) {
            v26 = v25;
        } else {
            v27 = *(uint8_t *)(((char *)(v24)) + 25);
            if (v27 != 30) {
                v26 = v27;
            } else {
                v28 = *(uint8_t *)(((char *)(v24)) + 26);
                if (v28 != 30) {
                    v26 = v28;
                } else {
                    v29 = *(uint8_t *)(((char *)(v24)) + 27);
                    if (v29 != 30) {
                        v26 = v29;
                    } else {
                        v30 = *(uint8_t *)(((char *)(v24)) + 28);
                        if (v30 != 30) {
                            v26 = v30;
                        } else {
                            v31 = *(uint8_t *)(((char *)(v24)) + 29);
                            if (v31 == 30) goto L_b22;
                            v26 = v31;
                        }
                    }
                }
            }
        }
        v32 = *(ptr_u *)(((char *)(v22)) + ((uint64_t)v26 << 3) + 160);
        if (v32 != NULL) {
            if ((uint8_t)sub_144efd710(((struct s_1400716e0_0 *)(((char *)(v32)) + 168)), 0x833288fb3fd1f6f8, local_308) != 0) {
                v33 = *(float_u *)local_308;
                v34 = f32_to_i64_trunc(f32_round_trunc(v33 + as_f32((uint32_t)(((uint128_t)as_u32(v33) & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3effffff3effffff, 0x3effffff3effffff)))));
                if (v34 <= 1) {
                    local_2fc = *(uint32_u *)(g_14633bd2c + ((uint64_t)v34 << 2));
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
        v35 = a1->f0x64_32;
        if (v35 == 0) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v36 = (struct s_140a79920_32 *)a1->f0x68_64;
        v37 = (uint64_t)v35 * 56 + (uint64_t)v36;
        do {
            if (*(uint8_t *)(v36->f0x0_64 + 26) != 2) goto continue_140a79cf7;
            v38 = (void *)a1->f0x8_64;
            v39 = (struct s_140a79920_36 *)sub_140695b10(v38, 4, v36->f0x14_32);
            if (v39 == NULL) {
                v39 = (struct s_140a79920_36 *)sub_140695b10(v38, 4, 0x7d8f3db3);
                if (v39 == NULL) goto continue_140a79cf7;
            }
            v40 = (struct s_14139bd80_0 *)v39->f0x40_64;
            v41 = a1->f0x74_32;
            if (v41 != 0) {
                v42 = (void *)a1->f0x78_64;
                v43 = (uint64_t)v41 << 2;
                do {
                    sub_14139bd80(v40, v42, 1.0f);
                    v42 = ((char *)(v42)) + 4;
                    v43 = v43 - 4;
                } while (v43 != 0);
            }
            if ((int8_t)a1->f0x1f1_8 <= -1) {
                *(uint32_u *)local_2f8 = 0x339cd373;
                sub_14139bd80(v40, local_2f8, 1.0f);
            }
        continue_140a79cf7:
            v36 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v36)) + 56));
        } while ((uint64_t)v36 != v37);
        break;
    case 5:
        if ((a2->f0x3_8 != 0) ^ ((int8_t)a1->f0x1f1_8 > -1)) {
            *(ptr_u *)local_e8 = local_2f8;
            *(ptr_u *)local_2f8 = a2;
            *(ptr_u *)&local_e8[8] = (void *)sub_142b9d680;
            *(ptr_u *)&local_e8[16] = (void *)sub_1401167b0;
            v44 = (uint64_t)sub_140004380;
            v45 = (uint64_t)local_e8;
            v46 = (uint64_t)sub_142b9d680;
            *(uint64_u *)(v45 + 24) = v44;
            v47 = (v46 & 0xffffffffffffff00) | 4;
            sub_14005aef0(((void *)(a1->f0x8_64)), v47, ((struct s_140007b80_0 *)(v45)));
        }
        break;
    case 6:
        v48 = a1->f0x64_32;
        if (v48 == 0) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v49 = a2->f0x8_64;
        v50 = (void *)a1->f0x8_64;
        v51 = (struct s_140a79920_32 *)a1->f0x68_64;
        v52 = (uint64_t)v48 * 56;
        v53 = 0;
        do {
            v54 = ((char *)((void *)v51)) + v53;
            if (*(uint64_u *)(((char *)(v54)) + 24) != v49) goto continue_b71;
            v55 = ((struct s_14000bb40_32 *)(*(ptr_u *)v54));
            if (v55->f0x1a_8 != 3) goto continue_b71;
            v56 = (struct s_140a79920_41 *)sub_140695b10(v50, 255, *(uint32_u *)(((char *)(v54)) + 20));
            if (v56 == NULL) {
                v56 = (struct s_140a79920_41 *)sub_140695b10(v50, 255, 0x7d8f3db3);
                if (v56 == NULL) goto continue_b71;
            }
            v57 = (struct s_140a79920_49 *)sub_144ffa940(((void *)(v56->f0x40_64)));
            v58 = v57->f0x4_32;
            if (v58 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v59 = (void *)v57->f0x8_64;
            v60 = (int64_t)v58 * 208;
            while (*(uint64_u *)v59 != (uint64_t)v55) {
                if (v60 == 208) {
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                    return;
                }
                v59 = ((char *)(v59)) + 208;
                v60 = v60 - 208;
            }
            v61 = (struct s_14428dda0_0 *)sub_1455cb2c0(v59);
            sub_14428dda0(v61, a2->f0x10_32, a2->f0x14_32);
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        continue_b71:
            v53 = v53 + 56;
        } while (v52 != v53);
        break;
    case 7:
        v62 = a2->f0x4_32;
        *(ptr_u *)local_108 = local_2f8;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_108[8] = (void *)sub_142b9d6e0;
        *(ptr_u *)&local_108[16] = (void *)sub_1401167b0;
        *(uint32_u *)local_308 = v62;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_108;
        v65 = (uint64_t)sub_142b9d6e0;
        goto L_b93;
    case 8:
        v66 = a2->f0x3_8;
        *(ptr_u *)local_128 = local_2f8;
        *(ptr_u *)&local_128[8] = (void *)sub_142b9d700;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_128[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v66 * 0.003921569f;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_128;
        v65 = (uint64_t)sub_142b9d700;
        goto L_b93;
    case 9:
        v67 = a2->f0x3_8;
        *(ptr_u *)local_148 = local_2f8;
        *(ptr_u *)&local_148[8] = (void *)sub_142b9dfd0;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_148[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v67 * 0.003921569f;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_148;
        v65 = (uint64_t)sub_142b9dfd0;
        goto L_b93;
    case 10:
        v68 = a2->f0x3_8;
        *(ptr_u *)local_168 = local_2f8;
        *(ptr_u *)&local_168[8] = (void *)sub_142b9e8a0;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_168[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v68 * 0.003921569f;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_168;
        v65 = (uint64_t)sub_142b9e8a0;
        goto L_b93;
    case 11:
        v69 = a2->f0x3_8;
        *(ptr_u *)local_188 = local_2f8;
        *(ptr_u *)&local_188[8] = (void *)sub_142b9f170;
        *(ptr_u *)local_2f8 = local_308;
        *(ptr_u *)&local_188[16] = (void *)sub_1401167b0;
        *(float_u *)local_308 = (float)v69 * 0.003921569f;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_188;
        v65 = (uint64_t)sub_142b9f170;
        goto L_b93;
    case 12:
        a1->f0x1dc_f32 = (float)(int32_t)(uint32_t)a2->f0x3_8 * 0.003921569f;
        break;
    case 13:
        v70 = (struct s_1455cb320_0 *)sub_142b9fa40(a1, a2->f0x8_64);
        if (v70 != NULL) {
            v71 = a2->f0x28_64;
            v72 = a2->f0x24_32;
            v73 = a2->f0x30_8;
            *(uint128_t *)local_2f8 = *(uint128_u *)&a2->f0x14_32;
            *(uint128_t *)&local_2f8[16] = v_shuffle32x4(v_shuffle32x4(insert128(v72, v71, 64, 64), (uint128_t)v71, 0, 2, 5, 7), v72, 0, 1, 2, 4);
            sub_1455cb320(v70, a2->f0x10_32, local_2f8, v73);
        }
        break;
    case 14:
        v74 = (struct s_1452e5600_0 *)sub_142b9fa40(a1, a2->f0x8_64);
        if (v74 != NULL) {
            v75 = a2->f0x1c_64;
            v76 = a2->f0x18_32;
            v77 = a2->f0x30_32;
            v78 = a2->f0x2c_32;
            v79 = a2->f0x28_32;
            v80 = a2->f0x24_8;
            local_2b8 = v_shuffle32x4(v_shuffle32x4(insert128(v76, v75, 64, 64), (uint128_t)v75, 0, 2, 5, 7), v76, 0, 1, 2, 4);
            v81 = sub_1452e5600(v74, a2->f0x10_32, a2->f0x14_32, ((struct s_140a2e3c0_0 *)(&local_2b8)), v80, v79, v78, v77);
            if (a3 != NULL) {
                a3->f0x40_8 = v81;
            }
        }
        break;
    case 15:
        v82 = (struct s_14428db70_0 *)sub_142b9fb00(a1, a2->f0x8_64);
        if (v82 != NULL) {
            sub_14428db70(v82, a2->f0x12_8, a2->f0x13_8, insert128(xmm0, as_u32((float)(int32_t)(uint32_t)a2->f0x10_16 * 1.5259022e-5f), 0, 32));
        }
        break;
    case 16:
        v83 = ((uint64_t)(sub_142b9fb00(a1, a2->f0x8_64)));
        if (v83 != 0) {
            v84 = a2->f0x14_64;
            v85 = a2->f0x10_32;
            v86 = (void *)(v83 + 96);
            *(uint128_t *)v86 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v85, v84, 64, 64), (uint128_t)v84, 0, 2, 5, 7), v85, 0, 1, 2, 4), *(uint128_u *)v86);
        }
        break;
    case 17:
        v87 = ((uint64_t)(sub_142b9fb00(a1, a2->f0x8_64)));
        if (v87 != 0) {
            v88 = a2->f0x14_64;
            v89 = a2->f0x10_32;
            v90 = (void *)(v87 + 112);
            *(uint128_t *)v90 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v89, v88, 64, 64), (uint128_t)v88, 0, 2, 5, 7), v89, 0, 1, 2, 4), *(uint128_u *)v90);
        }
        break;
    case 18:
        v91 = a2->f0x3_8 != 0;
        *(uint8_t *)local_308 = v91;
        a1->f0x1f1_8 = (a1->f0x1f1_8 & 0xfd) | (v91 << 1);
        *(ptr_u *)local_2f8 = local_308;
        local_228 = (uint64_t)local_2f8;
        v65 = (uint64_t)sub_142b9fc00;
        v64 = (uint64_t)&local_228;
        v92 = (uint64_t)sub_1401167b0;
        v63 = (uint64_t)sub_140004380;
        goto L_b82;
    case 19:
        local_1a8 = (uint64_t)local_2f8;
        v65 = (uint64_t)sub_142b9fbc0;
        v64 = (uint64_t)&local_1a8;
        v92 = (uint64_t)sub_140004380;
        v63 = (uint64_t)sub_140004380;
        goto L_b82;
    case 20:
        *(ptr_u *)local_1c8 = local_2f8;
        *(ptr_u *)&local_1c8[8] = (void *)sub_142b9fbd0;
        *(ptr_u *)&local_1c8[16] = (void *)sub_140004380;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_1c8;
        v65 = (uint64_t)sub_142b9fbd0;
        goto L_b93;
    case 21:
        *(ptr_u *)local_1e8 = local_2f8;
        *(ptr_u *)&local_1e8[8] = (void *)sub_142b9fbe0;
        *(ptr_u *)&local_1e8[16] = (void *)sub_140004380;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_1e8;
        v65 = (uint64_t)sub_142b9fbe0;
        goto L_b93;
    case 22:
        *(ptr_u *)local_208 = local_2f8;
        *(ptr_u *)&local_208[8] = (void *)sub_142b9fbf0;
        *(ptr_u *)&local_208[16] = (void *)sub_140004380;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_208;
        v65 = (uint64_t)sub_142b9fbf0;
        goto L_b93;
    case 23:
        v93 = a2->f0x8_64;
        if (v93 == 0) {
            v94 = a1->f0x64_32;
            if (v94 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v95 = (struct s_140a79920_32 *)a1->f0x68_64;
            v96 = ((char *)((void *)a1)) + 176;
            v97 = (uint64_t)v94 * 56 + (uint64_t)v95;
            do {
                v98 = (struct s_140a79920_35 *)v95->f0x0_64;
                if (v98->f0x1a_8 != 2) goto continue_b119;
                v99 = a1->f0xb4_32;
                if (v99 != 0) {
                    v100 = (void *)a1->f0xb8_64;
                    v101 = v98->f0x750_32;
                    v102 = ((uint64_t)v99 << 3) + ((uint64_t)v99 << 4);
                    v103 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v100)) + v103) == v101) goto continue_b119;
                        v103 = v103 + 24;
                    } while (v102 != v103);
                }
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_2f8))->ctor_6(1, 0, &g_14abbebc8);
                *(ptr_u *)local_2f8 = (void *)&g_14633d350;
                v104 = v98->f0x1ac_32;
                *(uint32_u *)&local_2f8[48] = v98->f0x750_32;
                *(uint32_u *)&local_2f8[52] = v104;
                v105 = sub_144db7870(((void *)(a1->f0x8_64)));
                v106 = *(uint8_t *)(v105 + *(uint8_t *)&g_14abc3ab0 + 192);
                if (v106 == 255) {
                    v107 = NULL;
                } else {
                    v107 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v105 + ((uint64_t)v106 << 3) + 16)));
                }
                v108 = ((uint64_t)(sub_142b9fc20(((struct s_140003fc0_0 *)(v96)))));
                *(uint32_u *)v108 = v98->f0x750_32;
                sub_14025ef10(v107, ((struct class_14667a880 *)(local_2f8)), ((struct s_14019ab30_1 *)(v108 + 8)), 1);
            continue_b119:
                v95 = ((struct s_1403e0bc0_32 *)(((char *)((void *)v95)) + 56));
            } while ((uint64_t)v95 != v97);
        } else {
            v109 = ((uint64_t)(sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), v93, 0)));
            if (v109 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v110 = ((struct s_140a79920_43 *)(*(ptr_u *)v109));
            v111 = a1->f0xb4_32;
            if (v111 == 0) {
                v112 = v110->f0x750_32;
            } else {
                v113 = (void *)a1->f0xb8_64;
                v114 = v110->f0x750_32;
                v115 = ((uint64_t)v111 << 3) + ((uint64_t)v111 << 4);
                v116 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v113)) + v116) == v114) {
                        sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                        return;
                    }
                    v116 = v116 + 24;
                } while (v115 != v116);
                v112 = v114;
            }
            v117 = ((char *)((void *)a1)) + 176;
            ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_2f8))->ctor_6(1, 0, &g_14abbebc8);
            *(ptr_u *)local_2f8 = (void *)&g_14633d350;
            v118 = v110->f0x1ac_32;
            *(uint32_u *)&local_2f8[48] = v112;
            *(uint32_u *)&local_2f8[52] = v118;
            v119 = sub_144db7870(((void *)(a1->f0x8_64)));
            v120 = *(uint8_t *)(v119 + *(uint8_t *)&g_14abc3ab0 + 192);
            if (v120 == 255) {
                v121 = NULL;
            } else {
                v121 = ((struct s_14019ab30_0 *)(*(ptr_u *)(v119 + ((uint64_t)v120 << 3) + 16)));
            }
            v122 = ((uint64_t)(sub_142b9fc20(((struct s_140003fc0_0 *)(v117)))));
            *(uint32_u *)v122 = v110->f0x750_32;
            sub_14025ef10(v121, ((struct class_14667a880 *)(local_2f8)), ((struct s_14019ab30_1 *)(v122 + 8)), 1);
        }
        break;
    case 24:
        v123 = a2->f0x8_64;
        if (v123 == 0) {
            v124 = a1->f0xb4_32;
            if (v124 != 0) {
                v125 = (struct s_145054ec0_0 *)(a1->f0xb8_64 + 8);
                v126 = ((uint64_t)v124 << 3) + ((uint64_t)v124 << 4);
                do {
                    sub_145054ec0(v125);
                    v125 = ((struct s_14019ab30_1 *)(((char *)((void *)v125)) + 24));
                    v126 = v126 - 24;
                } while (v126 != 0);
            }
            a1->f0xb4_32 = 0;
        } else {
            v127 = ((uint64_t)(sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), v123, 0)));
            if (v127 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v128 = a1->f0xb4_32;
            if (v128 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v129 = (void *)a1->f0xb8_64;
            v130 = *(uint32_u *)(*(uint64_u *)v127 + 1872);
            v131 = ((char *)(v129)) + (uint64_t)v128 * 24;
            v132 = ((struct s_1404b6260_1 *)(((char *)(v129)) + 32));
            v133 = ((uint64_t)v128 << 3) + ((uint64_t)v128 << 4);
            while (*(uint32_u *)(((char *)((void *)v132)) - 32) != v130) {
                if (v133 == 24) {
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                    return;
                }
                v132 = ((struct s_1404b6260_1 *)(((char *)((void *)v132)) + 24));
                v133 = v133 - 24;
            }
            if (v133 == 24) {
                v134 = v128;
            } else {
                for (;;) {
                    *(uint32_u *)(((char *)((void *)v132)) - 32) = *(uint32_u *)(((char *)((void *)v132)) - 8);
                    sub_1452bd4a0(((struct s_14019ab30_1 *)(((char *)((void *)v132)) - 24)), v132);
                    if ((uint64_t)v132 + 16 != (uint64_t)v131) {
                        v132 = ((struct s_1404b6260_1 *)(((char *)((void *)v132)) + 24));
                    } else {
                        break;
                    }
                }
                v134 = a1->f0xb4_32;
                v129 = (void *)a1->f0xb8_64;
            }
            v135 = v134 - 1;
            a1->f0xb4_32 = v135;
            sub_145054ec0(((struct s_14019ab30_1 *)(((char *)(v129)) + (uint64_t)v135 * 24 + 8)));
        }
        break;
    case 25:
        a1->f0x1f1_8 = a1->f0x1f1_8 ^ 4;
        *(ptr_u *)local_2f8 = a1;
        *(ptr_u *)local_248 = local_2f8;
        *(ptr_u *)&local_248[8] = (void *)sub_142b9fd20;
        *(ptr_u *)&local_248[16] = (void *)sub_1401167b0;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_248;
        v65 = (uint64_t)&g_1467528c0;
        goto L_b93;
    case 26:
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144e7ac10)(((char *)((void *)a2)) + 4, 192)   == 0) {
            sub_140117760(((void *)(*(uint64_u *)&g_14ab83db8)), ((struct s_140117760_1 *)(local_2f8)), a1->f0xd4_32, 24, ((uint64_t)(((char *)((void *)a1)) + 208)));
            v136 = ((struct s_140a79920_44 *)(*(ptr_u *)local_2f8));
            if (v136 != NULL) {
                v137 = ((char *)((void *)v136)) + 4;
                v136->f0x14_64 = 0;
                *(uint128_u *)v137 = 0;
                sub_144fc3ce0(((struct s_140d1b0b0_1 *)(v137)), 26);
                sub_1451fb610(((char *)((void *)v136)) + 8, ((char *)((void *)a2)) + 4);
                v136->f0xc_64 = a2->f0x8_64;
                v136->f0x14_8 = a2->f0x10_8;
                v136->f0x15_8 = a2->f0x11_8;
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(v137)));
            }
            sub_140117740(((struct s_140117740_0 *)(local_2f8)));
        } else {
            if (a2->f0x8_64 == 0x7f7f7f7f) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            sub_144f16940(((char *)((void *)a2)) + 4, local_2f8);
            v138 = *(uint32_u *)local_2f8;
            if ((~v138 & 0xfffffff) == 0) {
                v139 = 0x3fffff;
            } else {
                sub_1453c6320(local_308, v138);
                v139 = *(uint32_u *)local_308;
            }
            v140 = (struct s_1407dad90_1 *)sub_14556cf70(v139);
            if (v140 != NULL) {
                *(uint64_u *)local_2f8 = 0xffffffff;
                *(uint16_u *)&local_2f8[8] = 255;
                v141 = a2->f0x11_8;
                local_2c0 = 0;
                v142 = a2->f0x10_8;
                *(uint64_u *)local_308 = a2->f0x8_64;
                sub_1407dad90(a1, v140, local_308, ((struct s_1407a03d0_1 *)(local_2f8)), v142, 0, ((uint64_t)(&local_2c0)), 0, 0x3fffff, v141);
            }
        }
        break;
    case 27:
        *(ptr_u *)local_268 = local_2f8;
        *(ptr_u *)local_2f8 = a2;
        *(ptr_u *)&local_268[8] = (void *)sub_142b9fd90;
        *(ptr_u *)&local_268[16] = (void *)sub_1401167b0;
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_268;
        v65 = (uint64_t)sub_142b9fd90;
        goto L_b93;
    case 28:
        v143 = a2->f0x3_8 != 0;
        *(uint8_t *)local_308 = v143;
        if (!(((int8_t)a1->f0x1f2_8 > -1) ^ v143)) {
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
        v63 = (uint64_t)sub_140004380;
        v64 = (uint64_t)local_2a8;
        v65 = (uint64_t)sub_142b9fdd0;
        goto L_b93;
    case 30:
        if (a3 == NULL) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        v144 = *(uint128_u *)&a2->f0x14_32;
        v145 = a2->f0x20_32;
        v146 = v_shuffle32x4(v145, v145, 0, 0, 0, 0);
        v147 = v_fadd32x4(v144, v144);
        v148 = v_shuffle32x4(v144, v144, 1, 2, 4, 7);
        v149 = v_shuffle32x4(v144, v144, 2, 0, 5, 7);
        v150 = v_shuffle32x4(v147, v147, 1, 2, 4, 7);
        v151 = v_shuffle32x4(v147, v147, 2, 0, 5, 7);
        v152 = *(uint128_u *)&a2->f0x24_8;
        v153 = v_fmuladd32x4(v149, v147, v_fmul32x4(v150, v146));
        v154 = v_fmuladd32x4(v_fneg32x4(v146), v151, v_fmul32x4(v148, v147));
        v155 = v_fmuladd32x4(v_fneg32x4(v151), v149, v_fneg32x4(v_fmuladd32x4(v148, v150, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v156 = (uint128_t)as_u32(a2->f0x10_f32 + -1.0f);
        *(uint128_t *)a3 = v_shuffle32x4(v154, v_shuffle32x4(v155, v153, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v153, v_shuffle32x4(v154, v155, 0, 5, 2, 3), 4, 5, 2, 3), v156, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a3)) + 32) = v_shuffle32x4(v_shuffle32x4(v155, v_shuffle32x4(v153, v154, 0, 5, 2, 3), 4, 5, 2, 3), v156, 0, 1, 2, 4);
        *(uint128_t *)(((char *)((void *)a3)) + 48) = v152;
        v157 = (struct s_140a79920_42 *)sub_142b9d480(a1->f0x64_32, ((struct s_1403e0bc0_32 *)(a1->f0x68_64)), a2->f0x8_64, 1);
        if (v157 == NULL) {
            sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
            return;
        }
        if (v157->f0x29_8 != 1) {
            v158 = (struct s_140a79920_45 *)sub_140695b10(((void *)(a1->f0x8_64)), 255, v157->f0x14_32);
            v159 = (struct s_140a79920_46 *)v157->f0x0_64;
            if (v159->f0x1a_8 != 5) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v160 = (struct s_140a79920_47 *)sub_144ded1e0(((void *)(v158->f0x40_64)));
            v161 = v160->f0x4_32;
            if (v161 == 0) {
                sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                return;
            }
            v162 = (void *)v160->f0x8_64;
            v163 = (int64_t)v161 * 112;
            while (*(uint64_u *)(((char *)(v162)) + 80) != (uint64_t)v159) {
                if (v163 == 112) {
                    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
                    return;
                }
                v162 = ((char *)(v162)) + 112;
                v163 = v163 - 112;
            }
            sub_1442921f0(v162, a3);
        } else {
            v157->f0x28_8 = v157->f0x28_8 | 0x20;
        }
        break;
    default:
        __unreachable();
    }
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
    return;
L_b82:
    *(uint64_u *)(v64 + 8) = v65;
    *(uint64_u *)(v64 + 16) = v92;
L_b93:
    *(uint64_u *)(v64 + 24) = v63;
    v164 = (v65 & 0xffffffffffffff00) | 255;
    sub_14005aef0(((void *)(a1->f0x8_64)), v164, ((struct s_140007b80_0 *)(v64)));
    sub_144fc3c00(((struct s_140d1b0b0_1 *)(a2)));
    return;
}
