#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141216790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140796ea0.h"
#include "americas/src/sub_story/game/audio/audio_1407fe7c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/script/script_14154ba10.h"
#include "americas/src/sub_story/game/audio/audio_142079dc0.h"
#include "americas/src/sub_story/game/audio/audio_143b5d170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f61a90.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_1452a1f30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_14652bdf0::sub_141216790(uint32_t a2, uint32_t a3, struct s_1400720b0_36 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v4, v5, v12, v34, v36, v37, v38, v41, v44, v48, v49, v50, v52, v53, v56, v57, v58, v59,
        v61, v62, v65, v66, v67, v71, v73, v75, v76, v77, v79, v80, v81, v82, v83, v86, v87, v90, v91,
        v92, v96, v100, v101;
    uint64_t v2, v3, v6, v8, v14, v16, v19, v54, v69, v72, v78, v94, v104, v108, v109;
    void *v7, *v11, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v39, *v42, *v46, *v51, *v63, *v68, *v70, *v74, *v84, *v88, *v93, *v95, *v97, *v99;
    struct s_141216790_33 *v9;
    struct s_141216790_34 *v10;
    struct s_141216790_35 *v13;
    int32_t v15, v18, v47, v103, v105;
    int64_t v17;
    struct s_141216790_36 *v35;
    struct class_146400e18 *v40;
    uint16_t v43, v55;
    uint8_t v45;
    uint128_t v60, v64, v85, v89;
    struct s_141216790_40 *v98;
    struct s_141216790_37 *v102;
    bool v106, v107;
    uint8_t local_478[24];
    uint8_t local_458[64];
    uint8_t local_3f8[48];
    uint8_t local_3c8[48];
    uint8_t local_398[48];
    uint8_t local_368[48];
    uint8_t local_338[48];
    uint8_t local_308[48];
    uint8_t local_2d8[24];
    uint8_t local_2b8[64];
    uint8_t local_258[48];
    uint8_t local_228[48];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint8_t local_168[160];
    uint8_t local_c8[72];
    uint8_t local_80[40];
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
    local_58 = xmm6;
    v1 = a3;
    v2 = (((uint64_t)a2 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)local_478 - v2;
    *(uint32_u *)&local_80[4] = 0;
    *(ptr_u *)&local_c8[56] = a4;
    *(uint64_u *)&local_80[8] = v3;
    *(uint32_u *)local_80 = a2;
    v4 = a4->f0x44_32;
    if (v4 != 0) {
        v5 = a6;
        v6 = (uint64_t)v4 << 3;
        v7 = *(ptr_u *)(*(uint64_u *)&local_c8[56] + 72);
        v8 = 0;
        do {
            v9 = ((struct s_1400720b0_38 *)(*(ptr_u *)(((char *)(v7)) + v8)));
            if (__builtin_expect(!!(v9->f0x79_8 == 0), 0)) {
                v10 = (struct s_141216790_34 *)sub_141217070(v9, v5);
                v11 = (void *)v10->f0x8_64;
                sub_1412170b0(((struct s_140003fc0_0 *)(local_80)), ((void *)(((uint64_t)*(uint32_u *)&local_80[4] << 2) + *(uint64_u *)&local_80[8])), v11, ((char *)(v11)) + ((uint64_t)v10->f0x4_32 << 2));
            }
            v8 = v8 + 8;
        } while (v6 != v8);
    }
    v12 = a5;
    v13 = (struct s_141216790_35 *)this->vt->vf13(this);
    if (__builtin_expect(!!(v13 == NULL), 1)) {
        v14 = *(uint32_u *)&local_80[4];
    } else {
        v14 = *(uint32_u *)&local_80[4];
        v15 = v13->f0x4_32;
        if (__builtin_expect(!!(v15 > 0), 0)) {
            *(ptr_u *)&local_168[56] = v13;
            *(uint32_u *)&local_c8[48] = v15;
            *(ptr_u *)&local_168[72] = local_228;
            *(ptr_u *)&local_168[80] = local_1f8;
            *(ptr_u *)&local_168[64] = local_258;
            *(ptr_u *)&local_168[104] = local_168;
            *(ptr_u *)&local_168[88] = local_1c8;
            *(ptr_u *)&local_168[96] = local_198;
            *(ptr_u *)&local_168[120] = local_3c8;
            *(ptr_u *)&local_168[128] = local_398;
            *(ptr_u *)&local_168[112] = local_3f8;
            *(ptr_u *)&local_168[152] = local_308;
            v16 = *(uint64_u *)&local_80[8];
            *(ptr_u *)&local_168[136] = local_368;
            *(ptr_u *)&local_168[144] = local_338;
            *(uint64_u *)&local_c8[64] = v16;
            v17 = 0;
            v18 = v15;
            while ((int32_t)v17 < v18) {
                v19 = (uint64_t)(((int64_t)(int32_t)v14 << 2) + 15) & 0xfffffffffffffff0;
                __chkstk();
                v3 = v3 - v19;
                v20 = *(ptr_u *)&local_168[64];
                v21 = *(ptr_u *)&local_168[72];
                *(ptr_u *)&local_2d8[16] = local_2b8;
                *(ptr_u *)&local_478[16] = local_458;
                *(uint32_u *)&local_c8[4] = 0;
                *(uint64_u *)local_2d8 = 8;
                *(uint64_u *)local_2b8 = 0x8080808080808080;
                *(uint64_u *)&local_2b8[8] = 0x8080808080808080;
                *(uint64_u *)&local_2b8[48] = 0x8080808080808080;
                *(uint64_u *)&local_2b8[56] = 0x8080808080808080;
                *(uint64_u *)local_478 = 8;
                *(uint64_u *)local_458 = 0x8080808080808080;
                *(uint64_u *)&local_458[8] = 0x8080808080808080;
                *(uint64_u *)&local_458[48] = 0x8080808080808080;
                *(uint64_u *)&local_458[56] = 0x8080808080808080;
                *(uint64_u *)&local_c8[8] = v3;
                *(uint64_u *)&local_c8[32] = v3;
                v22 = *(ptr_u *)&local_168[152];
                *(uint32_u *)local_c8 = v14;
                *(uint64_u *)v20 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v20)) + 8) = 0x8080808080808080;
                v23 = *(ptr_u *)&local_168[80];
                *(uint64_u *)v21 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v21)) + 8) = 0x8080808080808080;
                v24 = *(ptr_u *)&local_168[88];
                *(uint64_u *)v23 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v23)) + 8) = 0x8080808080808080;
                v25 = *(ptr_u *)&local_168[96];
                *(uint64_u *)v24 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v24)) + 8) = 0x8080808080808080;
                v26 = *(ptr_u *)&local_168[104];
                *(uint64_u *)v25 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v25)) + 8) = 0x8080808080808080;
                v27 = *(ptr_u *)&local_168[112];
                *(uint64_u *)v26 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v26)) + 8) = 0x8080808080808080;
                v28 = *(ptr_u *)&local_168[120];
                *(uint64_u *)v27 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v27)) + 8) = 0x8080808080808080;
                v29 = *(ptr_u *)&local_168[128];
                *(uint64_u *)v28 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v28)) + 8) = 0x8080808080808080;
                v30 = *(ptr_u *)&local_168[136];
                *(uint64_u *)v29 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v29)) + 8) = 0x8080808080808080;
                v31 = *(ptr_u *)&local_168[144];
                *(uint64_u *)v30 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v30)) + 8) = 0x8080808080808080;
                *(uint64_u *)v31 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v31)) + 8) = 0x8080808080808080;
                *(uint64_u *)v22 = 0x8080808080808080;
                *(uint64_u *)(((char *)(v22)) + 8) = 0x8080808080808080;
                *(uint64_u *)&local_168[48] = sub_141217740(v13, v17, ((uint64_t)(local_2d8)), ((uint64_t)(local_478)));
                if ((uint32_t)v14 == 0) {
                    *(uint64_u *)&local_80[16] = 0;
                    *(uint32_u *)&local_80[36] = 0;
                } else {
                    v32 = *(ptr_u *)&local_c8[64];
                    *(uint64_u *)&local_80[16] = v14;
                    *(uint32_u *)&local_80[36] = 0;
                    *(uint32_u *)&local_80[32] = v1;
                    v33 = ((char *)(v32)) + ((uint64_t)(uint32_t)v14 << 2);
                    do {
                        v33 = ((char *)(v33)) - 4;
                        v34 = *(uint32_u *)v33;
                        if (v34 == 0x1ffff) continue;
                        v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                        v36 = v34 & 0x1ffff;
                        v37 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
                        if ((v34 ^ v37) > 0x1ffff || (v38 = v35->f0x30_32, (v37 & v38) != v38)) continue;
                        v39 = (void *)v35->f0x0_64;
                        if (v39 == NULL) continue;
                        v40 = ((struct class_146400e18 *)(*(ptr_u *)&g_14ab83d78));
                        v41 = v40->f0xc_32;
                        v42 = ((char *)(v39)) + v36 * v35->f0x8_32;
                        v43 = *(uint16_u *)(((char *)(v42)) + 76);
                        v44 = v43 - v41;
                        v45 = (v41 + v40->f0x9c_32 > v43) & (v43 >= v41);
                        if (v45 == 1) {
                            v46 = (void *)v40->f0xa0_64;
                            *(uint64_u *)&local_c8[16] = v44;
                            v47 = *(uint32_u *)(*(uint64_u *)(((char *)(v46)) + ((uint64_t)v44 << 3)) + 12);
                            if (__builtin_expect(!!(v47 > 0), 0)) {
                                v48 = *(uint32_u *)local_2d8;
                                if (v48 != 0) {
                                    v49 = v48;
                                    v50 = v47;
                                    v51 = *(ptr_u *)&local_2d8[16];
                                    goto L_b21;
                                }
                            }
                            v1 = *(uint32_u *)&local_80[32];
                            goto L_b27;
                        }
                        v52 = *(uint32_u *)local_2d8;
                        if (v52 != 0) {
                            v51 = *(ptr_u *)&local_2d8[16];
                            *(uint64_u *)&local_c8[16] = v44;
                            v49 = v52;
                            v50 = 1;
                        L_b21:
                            v53 = v49 - 1;
                            v54 = 0;
                            do {
                                *(uint16_u *)&local_80[30] = v43;
                                if (v45 != 0) {
                                    v55 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v40->f0xa0_64 + (*(uint64_u *)&local_c8[16] << 3)) + 16) + v54 * 24 + 12);
                                    *(uint16_u *)&local_80[30] = v55;
                                    v56 = v55;
                                } else {
                                    v56 = v43;
                                }
                                v57 = v56 * 0x85ebca6b;
                                v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                                v59 = (v58 >> 16) ^ v58;
                                v60 = (uint8_t)v59 & 0x7f;
                                v61 = v59 >> 7;
                                for (;;) {
                                    v62 = v61 & v53;
                                    v63 = ((char *)(v51)) + (uint64_t)v62 * 48;
                                    v64 = *(uint128_t *)v63;
                                    v65 = movemask8x16(v_eq8x16(v64, v_shuffle8x16(v60, v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v65 != 0) {
                                        v66 = (uint16_t)v65;
                                        for (;;) {
                                            *(uint32_u *)&local_c8[52] = v66;
                                            *(ptr_u *)&local_c8[40] = v51;
                                            *(uint64_u *)&local_c8[24] = ctz32(v66);
                                            v67 = *(uint64_u *)&local_c8[24];
                                            if (*(uint16_u *)(((char *)(v63)) + (*(uint64_u *)&local_c8[24] << 1) + 16) == *(uint16_u *)&local_80[30]) {
                                                v1 = *(uint32_u *)&local_80[32];
                                                if ((v67 | (v62 << 4)) == -1) {
                                                    v51 = *(ptr_u *)&local_c8[40];
                                                    goto break_b26;
                                                }
                                                v68 = *(ptr_u *)&local_c8[64];
                                                v69 = (uint32_t)*(uint64_u *)&local_80[16] - 1;
                                                *(uint64_u *)&local_80[16] = v69;
                                                v70 = ((char *)(v68)) + (v69 << 2);
                                                if (v70 != v33) {
                                                    *(uint32_u *)v33 = *(uint32_u *)v70;
                                                    v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
                                                }
                                                v71 = *(uint32_u *)&local_80[36];
                                                v72 = *(uint64_u *)&local_c8[32] + ((uint64_t)v71 << 2);
                                                *(uint32_u *)v72 = 0x1ffff;
                                                v73 = ((uint64_t)v42 - v35->f0x0_64) / v35->f0x8_32;
                                                v74 = (void *)v35->f0x28_64;
                                                *(uint32_u *)&local_80[36] = v71 + 1;
                                                v75 = v73 & 0x1ffff;
                                                *(uint32_u *)v72 = (*(uint32_u *)(((char *)(v74)) + ((uint64_t)v75 << 2)) & 0xfffe0000) | v75;
                                                goto L_b27;
                                            }
                                            v76 = *(uint32_u *)&local_c8[52];
                                            v51 = *(ptr_u *)&local_c8[40];
                                            v77 = (v76 - 1) & v76;
                                            if (v77 == 0) break;
                                            v66 = v77;
                                        }
                                    }
                                    if (movemask8x16(v_select8x16(v64, v_neg8x16(v64), v64) & v_ne8x16(v64, 0)) != 0) {
                                        v1 = *(uint32_u *)&local_80[32];
                                        break;
                                    }
                                    v61 = v62 + 1;
                                }
                            break_b26:
                                v54 = v54 + 1;
                            } while (v54 != v50);
                        }
                    L_b27:
                        v78 = sub_144f61a90(v42);
                        v79 = *(uint32_u *)local_478;
                        if (v79 == 0) continue;
                        v80 = v79 - 1;
                        v81 = (uint32_t)(uint16_t)v78 * 0x85ebca6b;
                        v82 = ((v81 >> 13) ^ v81) * 0xc2b2ae35;
                        v83 = (v82 >> 16) ^ v82;
                        v84 = *(ptr_u *)&local_478[16];
                        v85 = (uint8_t)v83 & 0x7f;
                        v86 = v83 >> 7;
                        for (;;) {
                            v87 = v86 & v80;
                            v88 = ((char *)(v84)) + (uint64_t)v87 * 48;
                            v89 = *(uint128_t *)v88;
                            v90 = movemask8x16(v_eq8x16(v89, v_shuffle8x16(v85, v85, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (__builtin_expect(!!(v90 != 0), 0)) {
                                v91 = (uint16_t)v90;
                                for (;;) {
                                    v92 = ctz32(v91);
                                    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v88)) + ((uint64_t)v92 << 1) + 16) == (uint16_t)v78), 0)) {
                                        if ((v92 | (v87 << 4)) == -1) goto break_b31;
                                        v93 = *(ptr_u *)&local_c8[64];
                                        v94 = (uint32_t)*(uint64_u *)&local_80[16] - 1;
                                        *(uint64_u *)&local_80[16] = v94;
                                        v95 = ((char *)(v93)) + (v94 << 2);
                                        if (v95 != v33) {
                                            *(uint32_u *)v33 = *(uint32_u *)v95;
                                        }
                                        v96 = *(uint32_u *)&local_80[36];
                                        v97 = *(ptr_u *)&local_c8[32];
                                        v98 = ((struct s_141216790_40 *)(*(ptr_u *)&g_14ab7f648));
                                        *(uint32_u *)&local_80[36] = v96 + 1;
                                        v99 = ((char *)(v97)) + ((uint64_t)v96 << 2);
                                        *(uint32_u *)v99 = 0x1ffff;
                                        v1 = *(uint32_u *)&local_80[32];
                                        v100 = (uint32_t)(((uint64_t)v42 - v98->f0x0_64) / v98->f0x8_32) & 0x1ffff;
                                        *(uint32_u *)v99 = (*(uint32_u *)(v98->f0x28_64 + ((uint64_t)v100 << 2)) & 0xfffe0000) | v100;
                                        goto break_b31;
                                    }
                                    v101 = (v91 - 1) & v91;
                                    if (v101 == 0) break;
                                    v91 = v101;
                                }
                            }
                            if (movemask8x16(v_select8x16(v89, v_neg8x16(v89), v89) & v_ne8x16(v89, 0)) != 0) break;
                            v86 = v87 + 1;
                        }
                    break_b31:;
                    } while ((uint64_t)v33 != *(uint64_u *)&local_c8[64]);
                }
                *(uint32_u *)&local_c8[4] = *(uint32_u *)&local_80[36];
                v102 = ((struct s_1400720b0_36 *)(*(ptr_u *)&local_c8[56]));
                v103 = a5;
                v104 = sub_141217330(v102, ((struct s_1400095e0_32 *)(local_c8)), v1, (uint32_t)v103);
                v105 = v102->f0x94_32;
                v1 = v104;
                v106 = (int32_t)v104 < v103;
                v107 = (int32_t)v102->f0x90_32 <= v105;
                ((void (*)(FD_ANYARGS))sub_141217560)(local_478, (uint8_t)v105);
                v108 = *(uint64_u *)&local_478[16];
                if (__builtin_expect(!!((uint64_t)local_458 != v108 && v108 != 0), 1)) {
                    sub_144d9c130(v108);
                }
                sub_141217560(((struct s_1400056a0_0 *)(local_2d8)));
                v109 = *(uint64_u *)&local_2d8[16];
                v14 = *(uint64_u *)&local_80[16];
                if (__builtin_expect(!!((uint64_t)local_2b8 != v109 && v109 != 0), 1)) {
                    sub_144d9c130(v109);
                }
                if (__builtin_expect(!!((v106 & v107) == 0), 0)) {
                    return v1;
                }
                v17 = *(uint64_u *)&local_168[48];
                v18 = *(uint32_u *)&local_c8[48];
                v13 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_168[56]));
                v12 = v103;
            }
            *(uint32_u *)&local_80[4] = v14;
        }
    }
    if (__builtin_expect(!!((uint32_t)v14 == 0), 1)) {
        return v1;
    }
    v1 = (uint32_t)sub_141217330(((struct s_1400720b0_36 *)(*(uint64_u *)&local_c8[56])), ((struct s_1400095e0_32 *)(local_80)), v1, v12);
    return v1;
}

void *sub_141217070(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + *(uint64_u *)(g_14652d498 + ((uint64_t)a2 << 3));
}

uint64_t class_14652bed0::vf13()
{
    uint64_t v1;

    v1 = this->f0x58_64;
    return v1 == 0 ? v1 : v1 + 8;
}

uint64_t class_14652be60::vf13()
{
    uint64_t v1;

    v1 = this->f0x58_64;
    return v1 == 0 ? v1 : v1 + 16;
}

void sub_1412170b0(struct s_1412170b0_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    int64_t v1;
    uint64_t v2, v5, v7, v9, v10, v11, v16, v18, v19, v21, v23, v24, v26, v27, v29, v31, v39, v40, v41,
        v43, v45;
    bool v3, v38;
    int32_t v4, v6, v13, v14;
    void *v8, *v12, *v15, *v17, *v20, *v22, *v30, *v42, *v44, *v46, *v47;
    v256_t v25, v28, v32, v33, v34, v35;
    uint128_t v36, v37;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = v1 >> 2;
    v3 = (uint32_t)((uint64_t)v1 >> 2) == 0;
    if (v3) {
        return;
    }
    v4 = a1->f0x4_32;
    v5 = a1->f0x8_64;
    v6 = v4 + v2;
    v7 = (uint64_t)v4 << 2;
    v8 = (void *)(v5 + v7);
    if (__builtin_expect(!!(v6 > a1->f0x0_32), 0)) {
        if (v4 >= 2) {
            v9 = v7 - 4;
            v10 = 0;
            do {
                v11 = v10 + 4;
                *(uint32_u *)v11 = *(uint32_u *)(v5 + v10 + 4);
                v10 = v11;
            } while (v9 != v10);
        }
        if (v5 == 0) {
            a1->f0x8_64 = 0;
        }
        a1->f0x0_32 = v6;
    }
    if (__builtin_expect(!!(v8 != a2), 0)) {
        v12 = (void *)a1->f0x8_64;
        v13 = (uint32_t)(((uint64_t)a2 - v5) >> 2);
        v14 = v4 - v13;
        v15 = ((char *)(v12)) + v7;
        v16 = (uint64_t)v13 << 2;
        v17 = ((char *)(v12)) + v16;
        if (__builtin_expect(!!(v14 >= (uint32_t)((uint64_t)v1 >> 2)), 0)) {
            v18 = (uint32_t)((uint64_t)v1 >> 2);
            v19 = v18 << 2;
            v20 = ((char *)(v15)) - v19;
            if (!v3) {
                v21 = -v19;
                v22 = v15;
                v23 = 0;
                do {
                    if (v22 != NULL) {
                        *(uint32_u *)v22 = *(uint32_u *)(((char *)(v22)) - v19);
                    }
                    v23 = v23 - 4;
                    v22 = ((char *)(v22)) + 4;
                } while (v21 != v23);
            }
            if (__builtin_expect(!!(v20 != v17), 0)) {
                v24 = -v19;
                v25 = concat256_128(ymm4h, xmm4);
                v26 = v7 - ((v18 + v13) << 2) - 4;
                v27 = ((v26 >> 2) + 8) & 0xfffffffffffffff8;
                v28 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v26), zext256_64(v26), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v29 = 0;
                v30 = ((char *)(v15)) - 32;
                do {
                    v31 = v29 + 8;
                    v32 = v_shuffle64x4(zext256_64(v29), zext256_64(v29), 0, 0, 0, 0);
                    v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v32, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v28)));
                    v34 = xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v_eq32x8(v25, v25));
                    v35 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v34, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v34)), u128(0x20008000a, 0x40006000c000e))), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v24,   v30,   trunc128_256(v35),   extract128_256(v35, 128),   &v36,   &v37);
                    __unknown("unlifted vpmaskmovd mem=rw",   v30,   trunc128_256(v35),   v37,   extract128_256(v35, 128),   v36);
                    v29 = v31;
                    v30 = ((char *)(v30)) - 32;
                } while (v27 != v29);
            }
            while (a3 != a4) {
                *(uint32_u *)v17 = *(uint32_u *)a3;
                a3 = ((char *)(a3)) + 4;
                v17 = ((char *)(v17)) + 4;
            }
        } else {
            v38 = v13 == v4;
            if (!v38) {
                v39 = v7 - v16;
                v40 = (uint64_t)v15 + ((uint64_t)(uint32_t)((uint64_t)v1 >> 2) << 2) - ((uint64_t)v14 << 2);
                v41 = 0;
                do {
                    v42 = (void *)(v40 + v41);
                    if (v42 != NULL) {
                        *(uint32_u *)v42 = *(uint32_u *)(((char *)(v17)) + v41);
                    }
                    v41 = v41 + 4;
                } while (v39 != v41);
            }
            v43 = (uint64_t)v14 << 2;
            v44 = ((char *)(a3)) + v43;
            if (!v38) {
                v45 = 0;
                do {
                    *(uint32_u *)(((char *)(v17)) + v45) = *(uint32_u *)(((char *)(a3)) + v45);
                    v45 = v45 + 4;
                } while (v43 != v45);
            }
            if (v44 == a4) {
                a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 2);
                return;
            }
            v46 = ((char *)(v17)) + v43;
            do {
                if (v46 != NULL) {
                    *(uint32_u *)v46 = *(uint32_u *)v44;
                }
                v44 = ((char *)(v44)) + 4;
                v46 = ((char *)(v46)) + 4;
            } while (v44 != a4);
        }
    } else {
        if (a3 == a4) {
            a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 2);
            return;
        }
        v47 = (void *)(v7 + a1->f0x8_64);
        do {
            if (v47 != NULL) {
                *(uint32_u *)v47 = *(uint32_u *)a3;
            }
            a3 = ((char *)(a3)) + 4;
            v47 = ((char *)(v47)) + 4;
        } while (a3 != a4);
    }
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)((uint64_t)v1 >> 2);
    return;
}

int32_t sub_141217330(struct s_141217330_0 *a1, struct s_141217330_1 *a2, int32_t a3, int32_t a4)
{
    int32_t v1;
    uint32_t v2, v7, v9, v11, v12, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v26, v27, v30, v31,
        v32, v33;
    uint64_t v3, v4, v6;
    void *v5, *v10, *v13, *v19, *v28, *v34;
    struct s_141217330_32 *v8;
    uint128_t v25, v29, v35;
    struct s_1406dea10_0 *v36;
    uint128_t local_58;

    v1 = a2->f0x4_32;
    v2 = a3;
    if (((a3 >= a4) | (v1 < 1)) != 0) {
        return v2;
    }
    v3 = 0;
    do {
        v4 = sub_14154ba10(((struct s_14005bce0_43 *)(a1)), (uint32_t)v3, (uint32_t)v1);
        v5 = (void *)a2->f0x8_64;
        v6 = v3 << 2;
        sub_1407981c0(((char *)(v5)) + v6, ((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2));
        v7 = *(uint32_u *)(a2->f0x8_64 + v6);
        if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
            v9 = v7 & 0x1ffff;
            v10 = (void *)v8->f0x28_64;
            v11 = *(uint32_u *)(((char *)(v10)) + ((uint64_t)v9 << 2));
            if (__builtin_expect(!!((v7 ^ v11) <= 0x1ffff), 1)) {
                v12 = v8->f0x30_32;
                if (__builtin_expect(!!((v11 & v12) == v12), 1)) {
                    v13 = (void *)v8->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v8->f0x8_32;
                        v15 = v9 * v14;
                        v16 = v15 / v14;
                        v17 = a1->f0x80_32;
                        if (__builtin_expect(!!(v17 != 0), 0)) {
                            v18 = v16 & 0x1ffff;
                            v19 = (void *)a1->f0x88_64;
                            v20 = v17 - 1;
                            v21 = (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
                            v22 = ((v21 >> 16) ^ v21) * 0x85ebca6b;
                            v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
                            v24 = (v23 >> 16) ^ v23;
                            v25 = (uint8_t)v24 & 0x7f;
                            v26 = v24 >> 7;
                            for (;;) {
                                v27 = v26 & v20;
                                v28 = ((char *)(v19)) + (uint64_t)v27 * 80;
                                v29 = *(uint128_t *)v28;
                                v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (__builtin_expect(!!(v30 != 0), 0)) {
                                    v31 = (uint16_t)v30;
                                    do {
                                        v32 = ctz32(v31);
                                        if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 2) + 16) != v21) goto continue_141217519;
                                        if ((v32 | (v27 << 4)) != -1) goto L_b10;
                                        goto break_b8;
                                    continue_141217519:
                                        v33 = (v31 - 1) & v31;
                                        v31 = v33;
                                    } while (v31 != 0);
                                }
                                if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
                                v26 = v27 + 1;
                            }
                        }
                    break_b8:
                        v34 = ((char *)(v13)) + v15;
                        sub_144f92060(((uint64_t)(v34)), ((struct s_1401a1ca0_37 *)(&local_58)));
                        v35 = v_ashr32x4(v_ftosi_rtz32x4(v_fround_rdn32x4(local_58)), 5);
                        v36 = (struct s_1406dea10_0 *)sub_1452a1f30(a1, (uint32_t)v35, (uint32_t)(v35 >> 32));
                        if (v36 != NULL) {
                            v2 = v2 + (uint8_t)sub_1406dea10(v36, ((struct s_14001cf20_0 *)(v34)));
                            sub_142079dc0(a1, v34);
                            if ((int32_t)a1->f0x90_32 > (int32_t)a1->f0x94_32) {
                                return v2;
                            }
                        }
                    }
                }
            }
        }
    L_b10:
        v3 = v3 + 1;
        if (__builtin_expect(!!(v3 >= (uint64_t)v1), 0)) {
            return v2;
        }
    } while ((int32_t)v2 < a4);
    return v2;
}

void sub_141217560(struct s_141217560_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 48;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    v21 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(v21 != v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v21;
    a1->f0x0_32 = 8;
    return;
}

int32_t sub_141217740(struct s_141217740_0 *a1, int32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v12, v13, v14, v15, v23, v24, v25, v26;
    int32_t v2;
    void *v3, *v8, *v16, *v19, *v27;
    uint32_t v4, v5, v9, v10, v11, v17, v18, v20, v21, v22, v28, v29, v31, v32;
    struct s_141217740_32 *v7;
    bool v30;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = (uint32_t)a2;
    v2 = a1->f0x4_32;
    *(uint64_u *)&local_68[24] = a4;
    *(uint64_u *)&local_68[32] = a3;
    if (v2 <= a2) {
        return v1;
    }
    v3 = (void *)a1->f0x8_64;
    local_70 = (uint64_t)a1;
    local_74 = v2;
    v4 = *(uint32_u *)(((char *)(v3)) + (v1 << 4) + 4);
    local_78 = v4;
    v5 = v4;
    do {
        v6 = a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 4);
        if (v5 != *(uint32_u *)(v6 + 4)) {
            return v1;
        }
        v7 = ((struct s_141217740_32 *)(*(ptr_u *)(v6 + 8)));
        if (v7 == NULL) goto continue_b28;
        v8 = (void *)v7->f0x40_64;
        v9 = v7->f0x30_32 << 4;
        if (v9 == 0) {
            v10 = 0;
        } else {
            v10 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v10 >> 4) * 48 + (v10 & 0xf)))) break;
                v11 = v10 + 1;
                if (v9 == v11) {
                    v10 = v9;
                    break;
                }
                v10 = v11;
            }
        }
        v12 = (uint64_t)v9 * 3;
        v13 = (uint64_t)(v10 >> 4) * 48 + ((uint64_t)(v10 & 0xf) << 1);
        if (v13 != v12) {
            v14 = v12 + 16;
            v15 = v13 + 16;
            do {
                v16 = ((char *)(v8)) + v15;
                sub_141217a10(((struct s_1400056a0_0 *)(*(uint64_u *)&local_68[32])), ((struct s_1400155c0_1 *)(local_68)), v16);
                if (*(uint8_t *)&local_68[16] == 1) {
                    v17 = *(uint32_u *)&local_68[12];
                    *(uint16_u *)((uint64_t)(v17 >> 4) * 48 + *(uint64_u *)local_68 + ((uint64_t)(v17 & 0xf) << 1) + 16) = *(uint16_u *)v16;
                }
                if (__builtin_expect(!!(v10 == v9), 1)) {
                    v18 = v9;
                    goto continue_b18;
                }
                v18 = v10 + 1;
                for (;;) {
                    if (v18 >= v9) {
                        if (v18 == v9) {
                            v18 = v9;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 48 + (v18 & 0xf)))) break;
                    v18 = v18 + 1;
                }
            continue_b18:
                v15 = (uint64_t)(v18 >> 4) * 48 + ((uint64_t)(v18 & 0xf) << 1) + 16;
                v10 = v18;
            } while (v15 != v14);
        }
        v19 = (void *)v7->f0x1e0_64;
        v20 = v7->f0x1d0_32 << 4;
        if (v20 == 0) {
            v21 = 0;
        } else {
            v21 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v21 >> 4) * 48 + (v21 & 0xf)))) break;
                v22 = v21 + 1;
                if (v20 == v22) {
                    v21 = v20;
                    break;
                }
                v21 = v22;
            }
        }
        v23 = (uint64_t)v20 * 3;
        v24 = (uint64_t)(v21 >> 4) * 48 + ((uint64_t)(v21 & 0xf) << 1);
        if (v24 == v23) {
            a1 = (struct s_141217740_0 *)local_70;
            v5 = local_78;
            goto continue_b28;
        }
        v25 = v23 + 16;
        v26 = v24 + 16;
        for (;;) {
            v27 = ((char *)(v19)) + v26;
            sub_141217a10(((struct s_1400056a0_0 *)(*(uint64_u *)&local_68[24])), ((struct s_1400155c0_1 *)(local_68)), v27);
            if (*(uint8_t *)&local_68[16] == 1) {
                v28 = *(uint32_u *)&local_68[12];
                *(uint16_u *)((uint64_t)(v28 >> 4) * 48 + *(uint64_u *)local_68 + ((uint64_t)(v28 & 0xf) << 1) + 16) = *(uint16_u *)v27;
            }
            if (v21 != v20) {
                v29 = v21 + 1;
                for (;;) {
                    v30 = v29 == v20;
                    if (__builtin_expect(!!(v29 >= v20), 1)) {
                        if (v30) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v29 >> 4) * 48 + (v29 & 0xf)))) goto L_b37;
                    v29 = v29 + 1;
                }
                v29 = v20;
            } else {
                v29 = v20;
            }
        L_b37:
            v26 = (uint64_t)(v29 >> 4) * 48 + ((uint64_t)(v29 & 0xf) << 1) + 16;
            if (v26 == v25) {
                a1 = (struct s_141217740_0 *)local_70;
                v5 = local_78;
                break;
            }
            v21 = v29;
        }
    continue_b28:
        v31 = local_74;
        v32 = (uint32_t)v1 + 1;
        v1 = v32;
    } while (v32 != v31);
    return (uint64_t)v31;
}

void sub_141217a10(struct s_141217a10_0 *a1, struct s_141217a10_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    uint16_t v2;
    void *v7, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 != 0), 1)) {
            v2 = *(uint16_u *)a3;
            v3 = v1 - 1;
            v4 = (uint32_t)v2 * 0x85ebca6b;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v6 = (v5 >> 16) ^ v5;
            v7 = (void *)a1->f0x10_64;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v7)) + (uint64_t)v9 * 48;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    for (;;) {
                        v14 = ctz32(v13);
                        if (*(uint16_u *)(((char *)(v10)) + ((uint64_t)v14 << 1) + 16) == v2) {
                            v16 = v14 | (v9 << 4);
                            v15 = v1 << 4;
                            if (__builtin_expect(!!(v16 == v15), 1)) {
                                v17 = v15;
                            } else {
                                v18 = v16;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v18 >> 4) * 48 + (v18 & 0xf)))) {
                                        v17 = v18;
                                        goto L_b19;
                                    }
                                    v19 = v18 + 1;
                                    v18 = v19;
                                } while (v15 != v18);
                                v17 = v15;
                            }
                        L_b19:
                            a2->f0x8_32 = v15;
                            a2->f0xc_32 = v17;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v7;
                            return;
                        }
                        v20 = (v13 - 1) & v13;
                        if (v20 == 0) break;
                        v13 = v20;
                    }
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = a1->f0x4_32;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b22;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(((char *)(v10)) + v24) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v25 = (v9 << 4) | v24;
            v26 = (void *)a1->f0x10_64;
            v27 = a1->f0x0_32 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 48 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a2->f0x0_64 = (uint64_t)v26;
            a2->f0x8_32 = v27;
            a2->f0xc_32 = v28;
            a2->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b22:
        sub_143b5f8b0(a1, v23 << 1);
    }
    return;
}
