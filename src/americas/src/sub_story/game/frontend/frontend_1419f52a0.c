#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f52a0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14550ab60.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"

uint64_t sub_1419f52a0(void *a1, struct class_1465f4440 *a2)
{
    struct s_14550ab60_2 *v1;
    void *v2, *v4, *v6, *v8, *v19, *v27, *v43, *v47;
    uint16_t v3, v5, v24, v25, v29, v45, v52;
    uint32_t v7, v11, v17, v33, v49, v54;
    uint128_t v9;
    uint64_t v10, v13, v14, v18, v20, v21, v22, v23, v28, v30, v31, v32, v35, v36, v37, v39, v41, v42,
        v44, v48, v51, v53;
    struct s_1419f52a0_32 *v12;
    struct s_1419f52a0_33 *v15, *v16;
    uint32_t v26, v34;
    struct s_1419f52a0_34 *v38, *v46;
    struct s_140048b50_0 *v40;
    struct s_1419f52a0_35 *v50;
    uint128_t local_278;
    uint8_t local_260[8];
    uint32_t local_254;
    uint64_t local_250;
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint64_t local_238;
    uint8_t local_230[8];
    uint32_t local_228;
    uint32_t local_224;
    uint64_t local_220;
    uint64_t local_218;
    uint8_t local_210[37];
    uint128_t local_1e8;
    uint8_t local_1d8[12];
    uint8_t local_1cc[3];
    uint8_t local_1c9[113];
    uint8_t local_158[256];

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_14550ab60_2 *)sub_141972d70(a1, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    sub_14550ab60(local_158, 256, v1);
    sub_14550ab60(local_158, 256, v1);
    sub_14550ab60(local_1d8, 128, v1);
    sub_14550ab60(local_1d8, 128, v1);
    v2 = (void *)strstr(local_158, "lineHeight=");
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint16_t)atoi(v2 + 11);
    }
    v4 = (void *)strstr(local_158, "base=");
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = (uint16_t)atoi(v4 + 5);
    }
    v6 = (void *)strstr(local_158, "scaleW=");
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v7 = (uint32_t)atoi(v6 + 7);
    }
    v8 = (void *)strstr(local_158, "scaleH=");
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v9 = insert128(__clobbered_xmm0, as_u32((float)(int32_t)atoi(v8 + 7)), 0, 32);
    }
    v10 = atoi(local_1cc);
    v11 = v10;
    v12 = (struct s_1419f52a0_32 *)sub_144f97130(64);
    v13 = a2->f0x24_32;
    *(uint64_u *)local_210 = a2->f0x18_64;
    *(uint64_u *)&local_210[8] = v13;
    *(uint128_u *)&local_210[16] = 0;
    *(uint64_u *)&local_210[29] = 0;
    local_1e8 = 0;
    local_278 = 0;
    v12->f0x0_64 = sub_145204e60(0, (void *)a2 + 8, 0, 2, local_210, 8, 0, &local_1e8, __unset(stack_48), __unset(stack_50));
    local_218 = (uint64_t)a2;
    v12->f0x20_64 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(insert128(__clobbered_xmm2, as_u32((float)(int32_t)v7), 0, 32), v9, 0, 4, 2, 3));
    v14 = (int32_t)v10;
    v12->f0x28_f32 = 1.0f / (float)(int32_t)(v7 / a2->f0x8_16);
    v12->f0x34_16 = v3;
    v12->f0x36_16 = v5;
    v12->f0x2c_16 = v10;
    v12->f0x38_8 = 0;
    v15 = (struct s_1419f52a0_33 *)sub_144f97130(mulhi_u64(v14, 14) == 0 ? v14 * 14 : 0xffffffffffffffff);
    v12->f0x8_64 = (uint64_t)v15;
    local_238 = (uint64_t)v1;
    local_250 = (uint64_t)v15;
    local_220 = (uint64_t)v12;
    local_254 = v10;
    if ((int32_t)v10 < 1) {
        *(uint64_u *)local_260 = 0;
        v16 = v15;
        v17 = ((uint64_t)local_1d8 & 0xffffffffffff0000) | 0xffff;
    } else {
        v17 = 0xffffffff;
        v18 = 0x40000000;
        do {
            *(uint32_u *)local_230 = v17;
            sub_14550ab60(local_158, 256, v1);
            strtok_s(local_158, &g_1467887bc, local_210);
            v19 = (void *)strtok_s(0, &g_1467887bc, local_210);
            v20 = *(uint64_u *)atoi;
            *(uint32_u *)local_260 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(v19);
            *(uint32_u *)local_240 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(strtok_s(0, &g_1467887bc, local_210));
            *(uint32_u *)local_248 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(strtok_s(0, &g_1467887bc, local_210));
            local_224 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(strtok_s(0, &g_1467887bc, local_210));
            local_228 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v20))(strtok_s(0, &g_1467887bc, local_210));
            v21 = ((fn_t)v20)(strtok_s(0, &g_1467887bc, local_210));
            v22 = ((fn_t)v20)(strtok_s(0, &g_1467887bc, local_210));
            v23 = ((fn_t)v20)(strtok_s(0, &g_1467887bc, local_210));
            v24 = *(uint32_u *)local_240;
            v1 = (struct s_14550ab60_2 *)local_238;
            v25 = *(uint32_u *)local_260;
            v15->f0x0_16 = v25;
            v15->f0x4_16 = *(uint32_u *)local_248;
            v15->f0x2_16 = v24;
            v15->f0x8_8 = local_224;
            v15->f0x9_8 = local_228;
            v15->f0xa_8 = (uint8_t)v21 + 16;
            v26 = *(uint32_u *)local_230;
            v15->f0xb_8 = (uint8_t)v22 + 16;
            v15->f0xc_8 = v23;
            v15->f0xd_8 = 0;
            v18 = (int32_t)v18 >= v25 ? (uint32_t)v25 : (uint32_t)v18;
            v17 = v26 > v25 ? (uint32_t)v26 : (uint32_t)v25;
            v15 = (void *)v15 + 14;
            v11 = v11 - 1;
        } while (v11 != 0);
        *(uint64_u *)local_260 = v18;
        v16 = (struct s_1419f52a0_33 *)local_250;
        v11 = local_254;
        v12 = (struct s_1419f52a0_32 *)local_220;
    }
    sub_1419f63a0(v16, v15, ((int64_t)((uint64_t)v15 - (uint64_t)v16) >> 1) * 7905747460161236407);
    v27 = (void *)local_250;
    v28 = *(uint16_u *)v27;
    if (__builtin_expect(!!((int32_t)v11 < 2), 0)) {
        v29 = *(uint64_u *)local_260;
    } else {
        v29 = *(uint64_u *)local_260;
        v30 = v11;
        v31 = (v30 << 4) - (v30 << 1);
        v32 = 14;
        do {
            v33 = v28 + 1;
            v28 = v33 == *(uint16_u *)(v27 + v32) ? v33 : (uint32_t)v28;
            v32 = v32 + 14;
        } while (v31 != v32);
    }
    v12->f0x2e_16 = v29;
    v12->f0x32_16 = v17;
    v12->f0x30_16 = v28;
    v12->f0x2c_16 = v11;
    sub_14550ab60(local_1d8, 128, v1);
    v34 = (uint32_t)atoi(local_1c9);
    v35 = (int64_t)v34 << 2;
    v36 = sub_144f97130(v34 < 0 ? 0xffffffffffffffff : v35);
    *(uint64_u *)local_240 = v36;
    v12->f0x10_64 = v36;
    v37 = (int64_t)v34 * 6;
    v38 = (struct s_1419f52a0_34 *)sub_144f97130(mulhi_u64((uint64_t)v34, 6) == 0 ? v37 : 0xffffffffffffffff);
    if (v34 < 1) {
        sub_140048b50(local_238);
        sub_1419f59f0(v38, (void *)v38 + v37, (int64_t)v34);
        if (v38 == NULL) {
            v12->f0x18_64 = *(uint64_u *)(*(uint8_t *)(local_218 + 15) == 61 ? (uint64_t)&g_1475eae88 : (uint64_t)&g_1475eae80);
            return (uint64_t)v12;
        }
    } else {
        v39 = *(uint64_u *)atoi;
        v40 = (struct s_140048b50_0 *)local_238;
        *(uint64_u *)local_248 = v34;
        *(uint64_u *)local_230 = ((int64_t)v34 << 1) + v35;
        v41 = 0;
        do {
            sub_14550ab60(local_158, 256, v40);
            strtok_s(local_158, &g_1467887bc, local_210);
            v42 = ((fn_t)v39)(strtok_s(0, &g_1467887bc, local_210));
            v43 = (void *)v38 + v41;
            *(uint16_u *)v43 = v42;
            *(uint16_u *)(v43 + 2) = ((uint16_t (*)(FD_ANYARGS))((fn_t)v39))(strtok_s(0, &g_1467887bc, local_210));
            *(uint16_u *)(v43 + 4) = ((uint16_t (*)(FD_ANYARGS))((fn_t)v39))(strtok_s(0, &g_1467887bc, local_210));
            v41 = v41 + 6;
        } while (*(uint64_u *)local_230 != v41);
        sub_140048b50(v40);
        v44 = *(uint64_u *)local_248;
        sub_1419f59f0(v38, (void *)v38 + v44 * 6, v44);
        v12 = (struct s_1419f52a0_32 *)local_220;
        v45 = *(uint64_u *)local_260;
        v46 = v38;
        v47 = *(ptr_u *)local_240;
        v48 = 0;
        v49 = 0xffffffff;
        v50 = NULL;
        v51 = local_250;
        do {
            v52 = v46->f0x0_16;
            *(uint32_u *)(v47 + (v48 << 2)) = v46->f0x2_32;
            if (v49 != v52) {
                if (v45 <= v52 && v12->f0x32_16 >= v52) {
                    if (__builtin_expect(!!((uint16_t)v28 < v52), 0)) {
                        v50 = (struct s_1419f52a0_35 *)sub_142496c50(v12->f0x8_64, (uint16_t)local_254, v52);
                        v44 = *(uint64_u *)local_248;
                        v47 = *(ptr_u *)local_240;
                        v51 = local_250;
                    } else {
                        v53 = v52 - (uint64_t)v45;
                        v50 = (struct s_1419f52a0_35 *)((v53 << 4) - (v53 << 1) + v51);
                    }
                    if (__builtin_expect(!!(v50 != NULL), 1)) {
                        v50->f0x6_16 = v48;
                        v50->f0xd_8 = 1;
                        v54 = v46->f0x0_16;
                        goto continue_b25;
                    }
                }
                v54 = v52;
                v50 = NULL;
            } else {
                if (v50 != NULL) {
                    v50->f0xd_8 = v50->f0xd_8 + 1;
                }
                v54 = v49;
            }
        continue_b25:
            v48 = v48 + 1;
            v46 = (void *)v46 + 6;
            v49 = v54;
        } while (v44 != v48);
    }
    sub_144d9c130(v38);
    v12->f0x18_64 = *(uint64_u *)(*(uint8_t *)(local_218 + 15) == 61 ? (uint64_t)&g_1475eae88 : (uint64_t)&g_1475eae80);
    return (uint64_t)v12;
}

void sub_1419f59f0(struct s_1419f59f0_0 *a1, struct s_1419f59f0_1 *a2, uint64_t a3)
{
    int64_t v1, v4, v5, v6, v9, v13, v14, v15, v16, v27, v32, v38, v45, v56, v57, v72, v87;
    struct s_1419f59f0_1 *v2, *v24, *v44, *v50, *v112, *v115, *v120, *v123, *v132;
    int64_t v3, v19, v26, v28, v29, v30, v31, v33, v39;
    void *v7, *v8, *v10, *v17, *v18, *v20, *v21, *v22, *v34, *v35, *v36, *v37, *v40, *v41, *v42, *v43,
        *v51, *v58, *v61, *v64, *v65, *v68, *v73, *v77, *v78, *v79, *v84, *v85, *v88, *v90, *v93, *v94,
        *v97, *v100, *v105, *v106, *v111, *v124, *v127, *v133, *v136, *v137, *v140, *v143;
    uint16_t v11, v25, v46, v47, v48, v52, v54, v59, v60, v62, v66, v69, v71, v74, v75, v80, v82, v86,
        v89, v91, v95, v98, v101, v102, v103, v107, v109, v116, v117, v118, v121, v122, v125, v128, v130,
        v134, v138, v141, v146;
    uint32_t v12, v23, v49, v53, v55, v63, v67, v70, v76, v81, v83, v92, v96, v99, v104, v108, v110, v119,
        v126, v129, v131, v135, v139, v142, v147;
    struct s_1419f59f0_0 *v113, *v114, *v144, *v145, *v148, *v149;
    uint32_t local_50;
    uint16_t local_4c;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 198) {
        v2 = a2;
        do {
            v3 = v1 / 12;
            if ((int64_t)a3 < 1) {
                v4 = v1 / 6;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = (void *)a1 + v5 * 6;
                v8 = (void *)a1 + ((v6 + (v5 & 0xfffffffffffffffe)) << 1);
                for (;;) {
                    v9 = v3 - 1;
                    v10 = (void *)a1 + v9 * 6;
                    v11 = *(uint16_u *)v10;
                    v12 = *(uint32_u *)(v10 + 2);
                    if (v3 > (int64_t)v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v16 = v15 + 2;
                            v13 = v15 + 1;
                            if (*(uint16_u *)((void *)a1 + v16 * 6) >= *(uint16_u *)((void *)a1 + v13 * 6)) {
                                v13 = v16;
                            }
                            v17 = (void *)a1 + v13 * 6;
                            v18 = (void *)a1 + v14 * 6;
                            *(uint16_u *)(v18 + 4) = *(uint16_u *)(v17 + 4);
                            *(uint32_u *)v18 = *(uint32_u *)v17;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 1)) {
                        *(uint16_u *)(v8 + 4) = *(uint16_u *)(v7 + 4);
                        *(uint32_u *)v8 = *(uint32_u *)v7;
                        v13 = v5;
                    }
                    if ((int64_t)v13 >= v3) {
                        for (;;) {
                            v19 = (int64_t)(v13 - 1) >> 1;
                            v20 = (void *)a1 + v19 * 6;
                            if (*(uint16_u *)v20 >= v11) break;
                            v21 = (void *)a1 + v13 * 6;
                            *(uint16_u *)(v21 + 4) = *(uint16_u *)(v20 + 4);
                            *(uint32_u *)v21 = *(uint32_u *)v20;
                            if (v19 < v3) {
                                v13 = v19;
                                break;
                            }
                            v13 = v19;
                        }
                    }
                    v22 = (void *)a1 + v13 * 6;
                    *(uint16_u *)v22 = v11;
                    *(uint32_u *)(v22 + 2) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 7) {
                    return;
                }
                for (;;) {
                    v23 = *(uint32_u *)((void *)a2 - 4);
                    v24 = (void *)a2 - 6;
                    v25 = v24->f0x0_16;
                    *(uint16_u *)((void *)a2 - 2) = a1->f0x4_16;
                    v24->f0x0_32 = a1->f0x0_32;
                    v26 = (uint64_t)v24 - (uint64_t)a1;
                    v27 = (v26 >> 1) * -6148914691236517205;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v33 = v32 + 2;
                            v30 = v32 + 1;
                            if (*(uint16_u *)((void *)a1 + v33 * 6) >= *(uint16_u *)((void *)a1 + v30 * 6)) {
                                v30 = v33;
                            }
                            v34 = (void *)a1 + v30 * 6;
                            v35 = (void *)a1 + v31 * 6;
                            *(uint16_u *)(v35 + 4) = *(uint16_u *)(v34 + 4);
                            *(uint32_u *)v35 = *(uint32_u *)v34;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v36 = (void *)a1 + v28 * 6;
                        v37 = (void *)a1 + v29 * 6;
                        *(uint16_u *)(v37 + 4) = *(uint16_u *)(v36 + 4);
                        *(uint32_u *)v37 = *(uint32_u *)v36;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b105;
                    for (;;) {
                        v38 = v30 - 1;
                        v39 = v38 >> 1;
                        v40 = (void *)a1 + ((v39 + (v38 & 0xfffffffffffffffe)) << 1);
                        if (*(uint16_u *)v40 >= v25) break;
                        v41 = (void *)a1 + v30 * 6;
                        *(uint16_u *)(v41 + 4) = *(uint16_u *)(v40 + 4);
                        *(uint32_u *)v41 = *(uint32_u *)v40;
                        if (v38 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v39;
                    }
                continue_b105:
                    v42 = (void *)a1 + v30 * 6;
                    *(uint16_u *)v42 = v25;
                    *(uint32_u *)(v42 + 2) = v23;
                    if (v26 <= 6) {
                        return;
                    }
                    a2 = v24;
                }
            }
            v43 = (void *)a2 - 6;
            v44 = (void *)a1 + v3 * 6;
            v45 = (uint64_t)v43 - (uint64_t)a1;
            if ((int64_t)v45 < 241) {
                v46 = v44->f0x0_16;
                if (v46 >= a1->f0x0_16) {
                    v47 = v46;
                } else {
                    v48 = v44->f0x4_16;
                    local_4c = v48;
                    v49 = v44->f0x0_32;
                    local_50 = v49;
                    v44->f0x4_16 = a1->f0x4_16;
                    v44->f0x0_32 = a1->f0x0_32;
                    a1->f0x4_16 = v48;
                    v47 = v44->f0x0_16;
                    a1->f0x0_32 = v49;
                }
                if (*(uint16_u *)v43 >= v47) {
                    v50 = v44;
                } else {
                    v51 = (void *)a2 - 2;
                    v52 = *(uint16_u *)v51;
                    local_4c = v52;
                    v53 = *(uint32_u *)v43;
                    local_50 = v53;
                    *(uint16_u *)v51 = v44->f0x4_16;
                    *(uint32_u *)v43 = v44->f0x0_32;
                    v44->f0x4_16 = v52;
                    v44->f0x0_32 = v53;
                    if (v44->f0x0_16 >= a1->f0x0_16) {
                        v50 = v44;
                    } else {
                        v54 = v44->f0x4_16;
                        local_4c = v54;
                        v55 = v44->f0x0_32;
                        local_50 = v55;
                        v44->f0x4_16 = a1->f0x4_16;
                        v44->f0x0_32 = a1->f0x0_32;
                        a1->f0x4_16 = v54;
                        a1->f0x0_32 = v55;
                        v50 = v44;
                    }
                }
            } else {
                v56 = ((v45 >> 1) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
                v57 = v56 * 6;
                v58 = (void *)a1 + v57;
                v59 = *(uint16_u *)v58;
                if (v59 >= a1->f0x0_16) {
                    v60 = v59;
                } else {
                    v61 = v58 + 4;
                    v62 = *(uint16_u *)v61;
                    local_4c = v62;
                    v63 = *(uint32_u *)v58;
                    local_50 = v63;
                    *(uint16_u *)v61 = a1->f0x4_16;
                    *(uint32_u *)v58 = a1->f0x0_32;
                    a1->f0x4_16 = v62;
                    v60 = *(uint16_u *)v58;
                    a1->f0x0_32 = v63;
                }
                v64 = (void *)a1 + v56 * 12;
                if (*(uint16_u *)v64 < v60) {
                    v65 = v64 + 4;
                    v66 = *(uint16_u *)v65;
                    local_4c = v66;
                    v67 = *(uint32_u *)v64;
                    local_50 = v67;
                    v68 = v58 + 4;
                    *(uint16_u *)v65 = *(uint16_u *)v68;
                    *(uint32_u *)v64 = *(uint32_u *)v58;
                    *(uint16_u *)v68 = v66;
                    *(uint32_u *)v58 = v67;
                    if (*(uint16_u *)v58 < a1->f0x0_16) {
                        v69 = *(uint16_u *)v68;
                        local_4c = v69;
                        v70 = *(uint32_u *)v58;
                        local_50 = v70;
                        *(uint16_u *)v68 = a1->f0x4_16;
                        *(uint32_u *)v58 = a1->f0x0_32;
                        a1->f0x4_16 = v69;
                        a1->f0x0_32 = v70;
                    }
                }
                v71 = v44->f0x0_16;
                v72 = ((-v56 << 1) - v56) << 1;
                v73 = (void *)v44 + v72;
                if (v71 >= *(uint16_u *)v73) {
                    v74 = v71;
                } else {
                    v75 = v44->f0x4_16;
                    local_4c = v75;
                    v76 = v44->f0x0_32;
                    local_50 = v76;
                    v77 = v73 + 4;
                    v44->f0x4_16 = *(uint16_u *)v77;
                    v44->f0x0_32 = *(uint32_u *)v73;
                    *(uint16_u *)v77 = v75;
                    *(uint32_u *)v73 = v76;
                    v74 = v44->f0x0_16;
                }
                v78 = (void *)v44 + v57;
                if (*(uint16_u *)v78 < v74) {
                    v79 = v78 + 4;
                    v80 = *(uint16_u *)v79;
                    local_4c = v80;
                    v81 = *(uint32_u *)v78;
                    local_50 = v81;
                    *(uint16_u *)v79 = v44->f0x4_16;
                    *(uint32_u *)v78 = v44->f0x0_32;
                    v44->f0x4_16 = v80;
                    v44->f0x0_32 = v81;
                    if (v44->f0x0_16 < *(uint16_u *)v73) {
                        v82 = v44->f0x4_16;
                        local_4c = v82;
                        v83 = v44->f0x0_32;
                        local_50 = v83;
                        v84 = v73 + 4;
                        v44->f0x4_16 = *(uint16_u *)v84;
                        v44->f0x0_32 = *(uint32_u *)v73;
                        *(uint16_u *)v84 = v82;
                        *(uint32_u *)v73 = v83;
                    }
                }
                v85 = v43 + v72;
                v86 = *(uint16_u *)v85;
                v87 = v56 << 1;
                v88 = v43 + (((-v87 << 1) - v87) << 1);
                if (v86 >= *(uint16_u *)v88) {
                    v89 = v86;
                } else {
                    v90 = v85 + 4;
                    v91 = *(uint16_u *)v90;
                    local_4c = v91;
                    v92 = *(uint32_u *)v85;
                    local_50 = v92;
                    v93 = v88 + 4;
                    *(uint16_u *)v90 = *(uint16_u *)v93;
                    *(uint32_u *)v85 = *(uint32_u *)v88;
                    *(uint16_u *)v93 = v91;
                    *(uint32_u *)v88 = v92;
                    v89 = *(uint16_u *)v85;
                }
                if (*(uint16_u *)v43 < v89) {
                    v94 = (void *)a2 - 2;
                    v95 = *(uint16_u *)v94;
                    local_4c = v95;
                    v96 = *(uint32_u *)v43;
                    local_50 = v96;
                    v97 = v85 + 4;
                    *(uint16_u *)v94 = *(uint16_u *)v97;
                    *(uint32_u *)v43 = *(uint32_u *)v85;
                    *(uint16_u *)v97 = v95;
                    *(uint32_u *)v85 = v96;
                    if (*(uint16_u *)v85 < *(uint16_u *)v88) {
                        v98 = *(uint16_u *)v97;
                        local_4c = v98;
                        v99 = *(uint32_u *)v85;
                        local_50 = v99;
                        v100 = v88 + 4;
                        *(uint16_u *)v97 = *(uint16_u *)v100;
                        *(uint32_u *)v85 = *(uint32_u *)v88;
                        *(uint16_u *)v100 = v98;
                        *(uint32_u *)v88 = v99;
                    }
                }
                v101 = v44->f0x0_16;
                if (v101 >= *(uint16_u *)v58) {
                    v102 = v101;
                } else {
                    v103 = v44->f0x4_16;
                    local_4c = v103;
                    v104 = v44->f0x0_32;
                    local_50 = v104;
                    v105 = v58 + 4;
                    v44->f0x4_16 = *(uint16_u *)v105;
                    v44->f0x0_32 = *(uint32_u *)v58;
                    *(uint16_u *)v105 = v103;
                    v102 = v44->f0x0_16;
                    *(uint32_u *)v58 = v104;
                }
                if (*(uint16_u *)v85 >= v102) {
                    v50 = v44;
                } else {
                    v106 = v85 + 4;
                    v107 = *(uint16_u *)v106;
                    local_4c = v107;
                    v108 = *(uint32_u *)v85;
                    local_50 = v108;
                    *(uint16_u *)v106 = v44->f0x4_16;
                    *(uint32_u *)v85 = v44->f0x0_32;
                    v44->f0x4_16 = v107;
                    v44->f0x0_32 = v108;
                    if (v44->f0x0_16 >= *(uint16_u *)v58) {
                        v50 = v44;
                    } else {
                        v109 = v44->f0x4_16;
                        local_4c = v109;
                        v110 = v44->f0x0_32;
                        local_50 = v110;
                        v111 = v58 + 4;
                        v44->f0x4_16 = *(uint16_u *)v111;
                        v44->f0x0_32 = *(uint32_u *)v58;
                        *(uint16_u *)v111 = v109;
                        *(uint32_u *)v58 = v110;
                        v50 = v44;
                    }
                }
            }
            while ((uint64_t)v50 > (uint64_t)a1) {
                v112 = (void *)v50 - 6;
                if (v50->f0x0_16 != v112->f0x0_16) break;
                v50 = v112;
            }
            v113 = (void *)v44 + 6;
            while ((uint64_t)v113 < (uint64_t)a2) {
                if (v50->f0x0_16 != v113->f0x0_16) break;
                v113 = (void *)v113 + 6;
            }
            v114 = v113;
            v115 = v50;
            for (;;) {
                if ((uint64_t)v113 < (uint64_t)a2) {
                    v116 = v50->f0x0_16;
                    v117 = v113->f0x0_16;
                    if (v116 >= v117) {
                        if (v116 > v117) goto L_b42;
                        if (v113 != v114) {
                            v118 = v114->f0x4_16;
                            local_4c = v118;
                            v119 = v114->f0x0_32;
                            local_50 = v119;
                            v114->f0x4_16 = v113->f0x4_16;
                            v114->f0x0_32 = v113->f0x0_32;
                            v113->f0x4_16 = v118;
                            v113->f0x0_32 = v119;
                        }
                        v114 = (void *)v114 + 6;
                    }
                    v113 = (void *)v113 + 6;
                    continue;
                }
            L_b42:
                if ((uint64_t)v115 <= (uint64_t)a1) {
                    v120 = v115;
                } else {
                    do {
                        v120 = (void *)v115 - 6;
                        v121 = v120->f0x0_16;
                        v122 = v50->f0x0_16;
                        if (v121 >= v122) {
                            if (v121 > v122) {
                                v120 = v115;
                                goto L_b52;
                            }
                            v123 = (void *)v50 - 6;
                            if (__builtin_expect(!!(v115 == v50), 1)) {
                                v50 = v123;
                            } else {
                                v124 = (void *)v50 - 2;
                                v125 = *(uint16_u *)v124;
                                local_4c = v125;
                                v126 = v123->f0x0_32;
                                local_50 = v126;
                                v127 = (void *)v115 - 2;
                                *(uint16_u *)v124 = *(uint16_u *)v127;
                                v123->f0x0_32 = v120->f0x0_32;
                                *(uint16_u *)v127 = v125;
                                v120->f0x0_32 = v126;
                                v50 = v123;
                            }
                        }
                        v115 = v120;
                    } while ((uint64_t)v115 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v113 == a2 && (void *)v120 == a1) break;
                if ((void *)v120 == a1) {
                    if (v114 != v113) {
                        v128 = v50->f0x4_16;
                        v50->f0x4_16 = v114->f0x4_16;
                        v129 = v50->f0x0_32;
                        v50->f0x0_32 = v114->f0x0_32;
                        v114->f0x4_16 = v128;
                        v114->f0x0_32 = v129;
                    }
                    v130 = v50->f0x4_16;
                    local_4c = v130;
                    v131 = v50->f0x0_32;
                    local_50 = v131;
                    v50->f0x4_16 = v113->f0x4_16;
                    v50->f0x0_32 = v113->f0x0_32;
                    v113->f0x4_16 = v130;
                    v113->f0x0_32 = v131;
                    v113 = (void *)v113 + 6;
                    v50 = (void *)v50 + 6;
                    v114 = (void *)v114 + 6;
                    v115 = v120;
                } else {
                    v115 = (void *)v120 - 6;
                    if ((void *)v113 == a2) {
                        v132 = (void *)v50 - 6;
                        if (v120 != v50) {
                            v133 = (void *)v120 - 2;
                            v134 = *(uint16_u *)v133;
                            v135 = v115->f0x0_32;
                            v136 = (void *)v50 - 2;
                            *(uint16_u *)v133 = *(uint16_u *)v136;
                            v115->f0x0_32 = v132->f0x0_32;
                            *(uint16_u *)v136 = v134;
                            v132->f0x0_32 = v135;
                        }
                        v137 = (void *)v50 - 2;
                        v138 = *(uint16_u *)v137;
                        local_4c = v138;
                        v139 = v132->f0x0_32;
                        local_50 = v139;
                        v140 = (void *)v114 - 2;
                        *(uint16_u *)v137 = *(uint16_u *)v140;
                        v114 = (void *)v114 - 6;
                        v132->f0x0_32 = v114->f0x0_32;
                        *(uint16_u *)v140 = v138;
                        v114->f0x0_32 = v139;
                        v50 = v132;
                    } else {
                        v141 = v113->f0x4_16;
                        local_4c = v141;
                        v142 = v113->f0x0_32;
                        local_50 = v142;
                        v143 = (void *)v120 - 2;
                        v113->f0x4_16 = *(uint16_u *)v143;
                        v113->f0x0_32 = v115->f0x0_32;
                        *(uint16_u *)v143 = v141;
                        v115->f0x0_32 = v142;
                        v113 = (void *)v113 + 6;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v50 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v114)), 0)) {
                sub_1419f59f0(v114, a2, a3);
                v2 = v50;
                a2 = v50;
                v114 = a1;
            } else {
                sub_1419f59f0(a1, v50, a3);
                v2 = a2;
                a1 = v114;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 197);
        a1 = v114;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x6_16 == a2) {
        return;
    }
    v144 = a1;
    v145 = (void *)a1 + 6;
    for (;;) {
        v146 = v144->f0x6_16;
        v147 = v144->f0x8_32;
        if (__builtin_expect(!!(v146 < a1->f0x0_16), 0)) {
            sub_145744e50(a1, v145, (void *)v144 + 12);
            v148 = a1;
        } else if (v146 >= *(uint16_u *)((void *)v145 - 6)) {
            v148 = v145;
        } else {
            v149 = v145;
            for (;;) {
                v148 = (void *)v149 - 6;
                v149->f0x4_16 = *(uint16_u *)((void *)v149 - 2);
                v149->f0x0_32 = v148->f0x0_32;
                if (v146 < *(uint16_u *)((void *)v149 - 12)) {
                    v149 = v148;
                } else {
                    break;
                }
            }
        }
        v148->f0x0_16 = v146;
        v148->f0x2_32 = v147;
        if ((void *)&v145->f0x6_16 != a2) {
            v144 = v145;
            v145 = (void *)v145 + 6;
        } else {
            break;
        }
    }
    return;
}

void sub_1419f63a0(struct s_1419f63a0_0 *a1, struct s_1419f63a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v5, v7, v8, v9, v14, v15, v16, v18, v20, v23, v28, v30, v35, v37, v39, v42, v44,
        v47, v52, v55, v56, v57, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v74, v76, v77,
        v78, v79, v81, v83, v84, v85, v86, v90, v91, v93, v94, v95, v97, v98, v99, v100, v102, v103, v108,
        v110, v112, v113, v115, v117, v118, v119, v121, v124, v125, v127, v128, v130, v131, v132, v133,
        v135, v142, v143, v144, v149, v151, v153, v154, v155, v156, v157, v158, v159, v161, v163, v165,
        v166, v169, v171, v172, v173, v175, v181;
    struct s_1419f63a0_1 *v2, *v26, *v51, *v58, *v136, *v139, *v145, *v148, *v160;
    int64_t v4, v6, v12, v13, v21, v29, v31, v32, v33, v34, v36, v45;
    void *v10, *v17, *v19, *v22, *v24, *v25, *v38, *v40, *v41, *v43, *v46, *v48, *v49, *v50, *v60, *v71,
        *v75, *v80, *v82, *v88, *v92, *v96, *v101, *v104, *v106, *v109, *v111, *v114, *v116, *v120, *v126,
        *v129, *v134, *v150, *v152, *v162, *v164, *v167, *v170, *v174;
    uint16_t v11, v27, v53, v54, v72, v73, v87, v89, v105, v107, v122, v123, v140, v141, v146, v147, v178;
    struct s_1419f63a0_0 *v137, *v138, *v168, *v176, *v177, *v179, *v180;
    uint8_t local_60[14];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 462) {
        v2 = a2;
        do {
            v3 = mulhi_u64(v1 >> 1, 0x4924924924924925);
            v4 = v3 >> 2;
            if ((int64_t)a3 < 1) {
                v5 = (v3 >> 1) - 1;
                v6 = v5 >> 1;
                v7 = (v5 << 4) - ((v3 & 0xfffffffffffffffe) - 2) + (uint64_t)a1;
                v8 = v6 * 14 + (uint64_t)a1;
                for (;;) {
                    v9 = v4 - 1;
                    v10 = (void *)a1 + ((v9 << 4) - ((v4 << 1) - 2));
                    v11 = *(uint16_u *)v10;
                    *(uint32_u *)&local_60[8] = *(uint32_u *)(v10 + 10);
                    *(uint64_u *)local_60 = *(uint64_u *)(v10 + 2);
                    if (v4 > v6) {
                        v12 = v9;
                    } else {
                        v13 = v9;
                        do {
                            v14 = v13 << 1;
                            v12 = v14 + 1;
                            v15 = v14 + 2;
                            v16 = v13 << 2;
                            if (*(uint16_u *)((void *)a1 + ((v15 << 4) - (v16 + 4))) >= *(uint16_u *)((void *)a1 + ((v12 << 4) - (v16 + 2)))) {
                                v12 = v15;
                            }
                            v17 = (void *)a1 + v12 * 14;
                            v18 = *(uint64_u *)v17;
                            v19 = (void *)a1 + ((v13 << 4) - v14);
                            *(uint64_u *)(v19 + 6) = *(uint64_u *)(v17 + 6);
                            *(uint64_u *)v19 = v18;
                            v13 = v12;
                        } while (v13 < v6);
                    }
                    if (((uint8_t)(v3 >> 1) & 1) == 0 && v12 == v6) {
                        v20 = *(uint64_u *)v7;
                        *(uint64_u *)(v8 + 6) = *(uint64_u *)(v7 + 6);
                        *(uint64_u *)v8 = v20;
                        v12 = v5;
                    }
                    if (__builtin_expect(!!(v12 >= v4), 0)) {
                        for (;;) {
                            v21 = (v12 - 1) >> 1;
                            v22 = (void *)a1 + v21 * 14;
                            if (*(uint16_u *)v22 >= v11) break;
                            v23 = *(uint64_u *)v22;
                            v24 = (void *)a1 + ((v12 << 4) - (v12 << 1));
                            *(uint64_u *)(v24 + 6) = *(uint64_u *)(v22 + 6);
                            *(uint64_u *)v24 = v23;
                            if (v21 < v4) {
                                v12 = v21;
                                break;
                            }
                            v12 = v21;
                        }
                    }
                    v25 = (void *)a1 + ((v12 << 4) - (v12 << 1));
                    *(uint16_u *)v25 = v11;
                    *(uint64_u *)(v25 + 2) = *(uint64_u *)local_60;
                    *(uint32_u *)(v25 + 10) = *(uint32_u *)&local_60[8];
                    if (v4 > 1) {
                        v4 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 15) {
                    return;
                }
                for (;;) {
                    v26 = (void *)a2 - 14;
                    v27 = v26->f0x0_16;
                    *(uint32_u *)&local_60[8] = *(uint32_u *)((void *)a2 - 4);
                    *(uint64_u *)local_60 = *(uint64_u *)((void *)a2 - 12);
                    v28 = a1->f0x6_64;
                    v26->f0x0_64 = a1->f0x0_64;
                    *(uint64_u *)((void *)a2 - 8) = v28;
                    v29 = (uint64_t)v26 - (uint64_t)a1;
                    v30 = (v29 >> 1) * 7905747460161236407;
                    v31 = v30 - 1;
                    v32 = v31 >> 1;
                    if (v32 < 1) {
                        v33 = 0;
                    } else {
                        v34 = 0;
                        do {
                            v35 = v34 << 1;
                            v33 = v35 + 1;
                            v36 = v35 + 2;
                            v37 = v34 << 2;
                            if (*(uint16_u *)((void *)a1 + ((v36 << 4) - (v37 + 4))) >= *(uint16_u *)((void *)a1 + ((v33 << 4) - (v37 + 2)))) {
                                v33 = v36;
                            }
                            v38 = (void *)a1 + v33 * 14;
                            v39 = *(uint64_u *)v38;
                            v40 = (void *)a1 + ((v34 << 4) - v35);
                            *(uint64_u *)(v40 + 6) = *(uint64_u *)(v38 + 6);
                            *(uint64_u *)v40 = v39;
                            v34 = v33;
                        } while (v34 < v32);
                    }
                    if (((uint8_t)v30 & 1) == 0 && v33 == v32) {
                        v41 = (void *)a1 + v31 * 14;
                        v42 = *(uint64_u *)v41;
                        v43 = (void *)a1 + ((v32 << 4) - (v32 << 1));
                        *(uint64_u *)(v43 + 6) = *(uint64_u *)(v41 + 6);
                        *(uint64_u *)v43 = v42;
                        v33 = v31;
                    }
                    if (v33 < 1) goto continue_b105;
                    for (;;) {
                        v44 = v33 - 1;
                        v45 = v44 >> 1;
                        v46 = (void *)a1 + v45 * 14;
                        if (*(uint16_u *)v46 >= v27) break;
                        v47 = *(uint64_u *)v46;
                        v48 = (void *)a1 + ((v33 << 4) - (v33 << 1));
                        *(uint64_u *)(v48 + 6) = *(uint64_u *)(v46 + 6);
                        *(uint64_u *)v48 = v47;
                        if (v44 <= 1) {
                            v33 = 0;
                            break;
                        }
                        v33 = v45;
                    }
                continue_b105:
                    v49 = (void *)a1 + ((v33 << 4) - (v33 << 1));
                    *(uint16_u *)v49 = v27;
                    *(uint64_u *)(v49 + 2) = *(uint64_u *)local_60;
                    *(uint32_u *)(v49 + 10) = *(uint32_u *)&local_60[8];
                    if (v29 <= 14) {
                        return;
                    }
                    a2 = v26;
                }
            }
            v50 = (void *)a2 - 14;
            v51 = (void *)a1 + ((v4 << 4) - (v4 << 1));
            v52 = (uint64_t)v50 - (uint64_t)a1;
            if ((int64_t)v52 < 561) {
                v53 = v51->f0x0_16;
                if (v53 >= a1->f0x0_16) {
                    v54 = v53;
                } else {
                    v55 = v51->f0x0_64;
                    *(uint64_u *)&local_60[6] = v51->f0x6_64;
                    *(uint64_u *)local_60 = v55;
                    v56 = a1->f0x0_64;
                    v51->f0x6_64 = a1->f0x6_64;
                    v51->f0x0_64 = v56;
                    v57 = *(uint64_u *)local_60;
                    a1->f0x6_64 = *(uint64_u *)&local_60[6];
                    v54 = v51->f0x0_16;
                    a1->f0x0_64 = v57;
                }
                if (*(uint16_u *)v50 >= v54) {
                    v58 = v51;
                } else {
                    v59 = *(uint64_u *)v50;
                    v60 = (void *)a2 - 8;
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v60;
                    *(uint64_u *)local_60 = v59;
                    v61 = v51->f0x0_64;
                    *(uint64_u *)v60 = v51->f0x6_64;
                    *(uint64_u *)v50 = v61;
                    v62 = *(uint64_u *)local_60;
                    v51->f0x6_64 = *(uint64_u *)&local_60[6];
                    v51->f0x0_64 = v62;
                    if (v51->f0x0_16 >= a1->f0x0_16) {
                        v58 = v51;
                    } else {
                        v63 = v51->f0x0_64;
                        *(uint64_u *)&local_60[6] = v51->f0x6_64;
                        *(uint64_u *)local_60 = v63;
                        v64 = a1->f0x0_64;
                        v51->f0x6_64 = a1->f0x6_64;
                        v51->f0x0_64 = v64;
                        v65 = *(uint64_u *)local_60;
                        a1->f0x6_64 = *(uint64_u *)&local_60[6];
                        a1->f0x0_64 = v65;
                        v58 = v51;
                    }
                }
            } else {
                v66 = (v52 >> 1) * 0x6db6db6db6db6db7 + 1;
                v67 = v66 >> 3;
                v68 = v67 << 1;
                v69 = v67 << 4;
                v70 = v69 - v68;
                v71 = (void *)a1 + v70;
                v72 = *(uint16_u *)v71;
                if (v72 >= a1->f0x0_16) {
                    v73 = v72;
                } else {
                    v74 = *(uint64_u *)v71;
                    v75 = v71 + 6;
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v75;
                    *(uint64_u *)local_60 = v74;
                    v76 = a1->f0x0_64;
                    *(uint64_u *)v75 = a1->f0x6_64;
                    *(uint64_u *)v71 = v76;
                    v77 = *(uint64_u *)local_60;
                    a1->f0x6_64 = *(uint64_u *)&local_60[6];
                    a1->f0x0_64 = v77;
                    v73 = *(uint16_u *)v71;
                }
                v78 = (v67 + (v66 & 0xfffffffffffffff8)) * 3 + (uint64_t)a1 + v67;
                if (*(uint16_u *)v78 < v73) {
                    v79 = *(uint64_u *)v78;
                    v80 = (void *)(v78 + 6);
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v80;
                    *(uint64_u *)local_60 = v79;
                    v81 = *(uint64_u *)v71;
                    v82 = v71 + 6;
                    *(uint64_u *)v80 = *(uint64_u *)v82;
                    *(uint64_u *)v78 = v81;
                    v83 = *(uint64_u *)local_60;
                    *(uint64_u *)v82 = *(uint64_u *)&local_60[6];
                    *(uint64_u *)v71 = v83;
                    if (*(uint16_u *)v71 < a1->f0x0_16) {
                        v84 = *(uint64_u *)v71;
                        *(uint64_u *)&local_60[6] = *(uint64_u *)v82;
                        *(uint64_u *)local_60 = v84;
                        v85 = a1->f0x0_64;
                        *(uint64_u *)v82 = a1->f0x6_64;
                        v86 = *(uint64_u *)local_60;
                        *(uint64_u *)v71 = v85;
                        a1->f0x6_64 = *(uint64_u *)&local_60[6];
                        a1->f0x0_64 = v86;
                    }
                }
                v87 = v51->f0x0_16;
                v88 = (void *)v51 + (v68 - v69);
                if (v87 >= *(uint16_u *)v88) {
                    v89 = v87;
                } else {
                    v90 = v51->f0x0_64;
                    *(uint64_u *)&local_60[6] = v51->f0x6_64;
                    *(uint64_u *)local_60 = v90;
                    v91 = *(uint64_u *)v88;
                    v92 = v88 + 6;
                    v51->f0x6_64 = *(uint64_u *)v92;
                    v51->f0x0_64 = v91;
                    v93 = *(uint64_u *)local_60;
                    *(uint64_u *)v92 = *(uint64_u *)&local_60[6];
                    *(uint64_u *)v88 = v93;
                    v89 = v51->f0x0_16;
                }
                v94 = v70 + (uint64_t)v51;
                if (*(uint16_u *)v94 < v89) {
                    v95 = *(uint64_u *)v94;
                    v96 = (void *)(v94 + 6);
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v96;
                    *(uint64_u *)local_60 = v95;
                    v97 = v51->f0x0_64;
                    *(uint64_u *)v96 = v51->f0x6_64;
                    *(uint64_u *)v94 = v97;
                    v98 = *(uint64_u *)local_60;
                    v51->f0x6_64 = *(uint64_u *)&local_60[6];
                    v51->f0x0_64 = v98;
                    if (v51->f0x0_16 < *(uint16_u *)v88) {
                        v99 = v51->f0x0_64;
                        *(uint64_u *)&local_60[6] = v51->f0x6_64;
                        *(uint64_u *)local_60 = v99;
                        v100 = *(uint64_u *)v88;
                        v101 = v88 + 6;
                        v51->f0x6_64 = *(uint64_u *)v101;
                        v51->f0x0_64 = v100;
                        v102 = *(uint64_u *)local_60;
                        *(uint64_u *)v101 = *(uint64_u *)&local_60[6];
                        *(uint64_u *)v88 = v102;
                    }
                }
                v103 = -v67;
                v104 = v50 + ((v103 << 4) - (v103 - v67));
                v105 = *(uint16_u *)v104;
                v106 = v50 + ((v67 << 2) - (v67 << 5));
                if (v105 >= *(uint16_u *)v106) {
                    v107 = v105;
                } else {
                    v108 = *(uint64_u *)v104;
                    v109 = v104 + 6;
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v109;
                    *(uint64_u *)local_60 = v108;
                    v110 = *(uint64_u *)v106;
                    v111 = v106 + 6;
                    *(uint64_u *)v109 = *(uint64_u *)v111;
                    *(uint64_u *)v104 = v110;
                    v112 = *(uint64_u *)local_60;
                    *(uint64_u *)v111 = *(uint64_u *)&local_60[6];
                    *(uint64_u *)v106 = v112;
                    v107 = *(uint16_u *)v104;
                }
                if (*(uint16_u *)v50 < v107) {
                    v113 = *(uint64_u *)v50;
                    v114 = (void *)a2 - 8;
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v114;
                    *(uint64_u *)local_60 = v113;
                    v115 = *(uint64_u *)v104;
                    v116 = v104 + 6;
                    *(uint64_u *)v114 = *(uint64_u *)v116;
                    *(uint64_u *)v50 = v115;
                    v117 = *(uint64_u *)local_60;
                    *(uint64_u *)v116 = *(uint64_u *)&local_60[6];
                    *(uint64_u *)v104 = v117;
                    if (*(uint16_u *)v104 < *(uint16_u *)v106) {
                        v118 = *(uint64_u *)v104;
                        *(uint64_u *)&local_60[6] = *(uint64_u *)v116;
                        *(uint64_u *)local_60 = v118;
                        v119 = *(uint64_u *)v106;
                        v120 = v106 + 6;
                        *(uint64_u *)v116 = *(uint64_u *)v120;
                        *(uint64_u *)v104 = v119;
                        v121 = *(uint64_u *)local_60;
                        *(uint64_u *)v120 = *(uint64_u *)&local_60[6];
                        *(uint64_u *)v106 = v121;
                    }
                }
                v122 = v51->f0x0_16;
                if (v122 >= *(uint16_u *)v71) {
                    v123 = v122;
                } else {
                    v124 = v51->f0x0_64;
                    *(uint64_u *)&local_60[6] = v51->f0x6_64;
                    *(uint64_u *)local_60 = v124;
                    v125 = *(uint64_u *)v71;
                    v126 = v71 + 6;
                    v51->f0x6_64 = *(uint64_u *)v126;
                    v51->f0x0_64 = v125;
                    v127 = *(uint64_u *)local_60;
                    *(uint64_u *)v126 = *(uint64_u *)&local_60[6];
                    *(uint64_u *)v71 = v127;
                    v123 = v51->f0x0_16;
                }
                if (*(uint16_u *)v104 >= v123) {
                    v58 = v51;
                } else {
                    v128 = *(uint64_u *)v104;
                    v129 = v104 + 6;
                    *(uint64_u *)&local_60[6] = *(uint64_u *)v129;
                    *(uint64_u *)local_60 = v128;
                    v130 = v51->f0x0_64;
                    *(uint64_u *)v129 = v51->f0x6_64;
                    *(uint64_u *)v104 = v130;
                    v131 = *(uint64_u *)local_60;
                    v51->f0x6_64 = *(uint64_u *)&local_60[6];
                    v51->f0x0_64 = v131;
                    if (v51->f0x0_16 >= *(uint16_u *)v71) {
                        v58 = v51;
                    } else {
                        v132 = v51->f0x0_64;
                        *(uint64_u *)&local_60[6] = v51->f0x6_64;
                        *(uint64_u *)local_60 = v132;
                        v133 = *(uint64_u *)v71;
                        v134 = v71 + 6;
                        v51->f0x6_64 = *(uint64_u *)v134;
                        v51->f0x0_64 = v133;
                        v135 = *(uint64_u *)local_60;
                        *(uint64_u *)v134 = *(uint64_u *)&local_60[6];
                        *(uint64_u *)v71 = v135;
                        v58 = v51;
                    }
                }
            }
            while ((uint64_t)v58 > (uint64_t)a1) {
                v136 = (void *)v58 - 14;
                if (v58->f0x0_16 != v136->f0x0_16) break;
                v58 = v136;
            }
            v137 = (void *)v51 + 14;
            while ((uint64_t)v137 < (uint64_t)a2) {
                if (v58->f0x0_16 != v137->f0x0_16) break;
                v137 = (void *)v137 + 14;
            }
            v138 = v137;
            v139 = v58;
            for (;;) {
                if ((uint64_t)v137 < (uint64_t)a2) {
                    v140 = v58->f0x0_16;
                    v141 = v137->f0x0_16;
                    if (v140 >= v141) {
                        if (v140 > v141) goto L_b42;
                        if (v137 != v138) {
                            v142 = v138->f0x0_64;
                            *(uint64_u *)&local_60[6] = v138->f0x6_64;
                            v143 = v137->f0x0_64;
                            *(uint64_u *)local_60 = v142;
                            v138->f0x6_64 = v137->f0x6_64;
                            v138->f0x0_64 = v143;
                            v144 = *(uint64_u *)local_60;
                            v137->f0x6_64 = *(uint64_u *)&local_60[6];
                            v137->f0x0_64 = v144;
                        }
                        v138 = (void *)v138 + 14;
                    }
                    v137 = (void *)v137 + 14;
                    continue;
                }
            L_b42:
                if ((uint64_t)v139 <= (uint64_t)a1) {
                    v145 = v139;
                } else {
                    do {
                        v145 = (void *)v139 - 14;
                        v146 = v145->f0x0_16;
                        v147 = v58->f0x0_16;
                        if (v146 >= v147) {
                            if (v146 > v147) {
                                v145 = v139;
                                goto L_b52;
                            }
                            v148 = (void *)v58 - 14;
                            if (v139 == v58) {
                                v58 = v148;
                            } else {
                                v149 = v148->f0x0_64;
                                v150 = (void *)v58 - 8;
                                *(uint64_u *)&local_60[6] = *(uint64_u *)v150;
                                *(uint64_u *)local_60 = v149;
                                v151 = v145->f0x0_64;
                                v152 = (void *)v139 - 8;
                                *(uint64_u *)v150 = *(uint64_u *)v152;
                                v148->f0x0_64 = v151;
                                v153 = *(uint64_u *)local_60;
                                *(uint64_u *)v152 = *(uint64_u *)&local_60[6];
                                v145->f0x0_64 = v153;
                                v58 = v148;
                            }
                        }
                        v139 = v145;
                    } while ((uint64_t)v139 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v137 == a2 && (void *)v145 == a1) break;
                if ((void *)v145 == a1) {
                    if (v138 != v137) {
                        v154 = v58->f0x0_64;
                        *(uint64_u *)&local_60[6] = v58->f0x6_64;
                        v155 = v138->f0x0_64;
                        *(uint64_u *)local_60 = v154;
                        v58->f0x6_64 = v138->f0x6_64;
                        v58->f0x0_64 = v155;
                        v156 = *(uint64_u *)local_60;
                        v138->f0x6_64 = *(uint64_u *)&local_60[6];
                        v138->f0x0_64 = v156;
                    }
                    v157 = v58->f0x0_64;
                    *(uint64_u *)&local_60[6] = v58->f0x6_64;
                    v158 = v137->f0x0_64;
                    *(uint64_u *)local_60 = v157;
                    v58->f0x6_64 = v137->f0x6_64;
                    v58->f0x0_64 = v158;
                    v159 = *(uint64_u *)local_60;
                    v137->f0x6_64 = *(uint64_u *)&local_60[6];
                    v137->f0x0_64 = v159;
                    v137 = (void *)v137 + 14;
                    v58 = (void *)v58 + 14;
                    v138 = (void *)v138 + 14;
                    v139 = v145;
                } else {
                    v139 = (void *)v145 - 14;
                    if ((void *)v137 == a2) {
                        v160 = (void *)v58 - 14;
                        if (v145 != v58) {
                            v161 = v139->f0x0_64;
                            v162 = (void *)v145 - 8;
                            *(uint64_u *)&local_60[6] = *(uint64_u *)v162;
                            *(uint64_u *)local_60 = v161;
                            v163 = v160->f0x0_64;
                            v164 = (void *)v58 - 8;
                            *(uint64_u *)v162 = *(uint64_u *)v164;
                            v139->f0x0_64 = v163;
                            v165 = *(uint64_u *)local_60;
                            *(uint64_u *)v164 = *(uint64_u *)&local_60[6];
                            v160->f0x0_64 = v165;
                        }
                        v166 = v160->f0x0_64;
                        v167 = (void *)v58 - 8;
                        *(uint64_u *)&local_60[6] = *(uint64_u *)v167;
                        *(uint64_u *)local_60 = v166;
                        v168 = (void *)v138 - 14;
                        v169 = v168->f0x0_64;
                        v170 = (void *)v138 - 8;
                        *(uint64_u *)v167 = *(uint64_u *)v170;
                        v160->f0x0_64 = v169;
                        v171 = *(uint64_u *)local_60;
                        *(uint64_u *)v170 = *(uint64_u *)&local_60[6];
                        v168->f0x0_64 = v171;
                        v58 = v160;
                        v138 = v168;
                    } else {
                        v172 = v137->f0x0_64;
                        *(uint64_u *)&local_60[6] = v137->f0x6_64;
                        *(uint64_u *)local_60 = v172;
                        v173 = v139->f0x0_64;
                        v174 = (void *)v145 - 8;
                        v137->f0x6_64 = *(uint64_u *)v174;
                        v137->f0x0_64 = v173;
                        v175 = *(uint64_u *)local_60;
                        *(uint64_u *)v174 = *(uint64_u *)&local_60[6];
                        v139->f0x0_64 = v175;
                        v137 = (void *)v137 + 14;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v58 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v138)), 0)) {
                sub_1419f63a0(v138, a2, a3);
                v2 = v58;
                a2 = v58;
                v138 = a1;
            } else {
                sub_1419f63a0(a1, v58, a3);
                v2 = a2;
                a1 = v138;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 461);
        a1 = v138;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0xe_16 == a2) {
        return;
    }
    v176 = a1;
    v177 = (void *)a1 + 14;
    for (;;) {
        v178 = v176->f0xe_16;
        *(uint32_u *)&local_60[8] = v176->f0x18_32;
        *(uint64_u *)local_60 = v176->f0x10_64;
        if (v178 >= a1->f0x0_16) {
            if (v178 >= *(uint16_u *)((void *)v177 - 14)) {
                v179 = v177;
            } else {
                v180 = v177;
                for (;;) {
                    v179 = (void *)v180 - 14;
                    v181 = v179->f0x0_64;
                    v180->f0x6_64 = *(uint64_u *)((void *)v180 - 8);
                    v180->f0x0_64 = v181;
                    if (v178 < *(uint16_u *)((void *)v180 - 28)) {
                        v180 = v179;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v177, (void *)v176 + 28);
            v179 = a1;
        }
        v179->f0x0_16 = v178;
        v179->f0x2_64 = *(uint64_u *)local_60;
        v179->f0xa_32 = *(uint32_u *)&local_60[8];
        if ((void *)&v177->f0xe_16 != a2) {
            v176 = v177;
            v177 = (void *)v177 + 14;
        } else {
            break;
        }
    }
    return;
}
