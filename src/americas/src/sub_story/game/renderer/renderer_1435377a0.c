#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435377a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14058ea60.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/animation/animation_141ae3a80.h"
#include "americas/src/sub_story/game/vfx/vfx_141aed790.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a840.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a960.h"
#include "americas/src/sub_story/game/renderer/renderer_14202abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14202ac50.h"
#include "americas/src/sub_story/game/renderer/renderer_14202acf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c370.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c420.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5c4d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddcc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eddd50.h"

void sub_1435377a0(void)
{
    uint16_t v1, v2, v3, v30, v85, v90, v95, v121;
    void *v4, *v7, *v8, *v12, *v14, *v21, *v25, *v27, *v33, *v35, *v36, *v38, *v39, *v41, *v46, *v52,
        *v60, *v63, *v74, *v77, *v86, *v89, *v91, *v94, *v96, *v122, *v125;
    uint64_t v5, v6, v10, v13, v17, v20, v22, v28, v31, v32, v34, v40, v42, v47, v53, v57, v59, v62, v68,
        v71, v73, v76, v82, v87, v88, v92, v93, v98, v104, v108, v109, v114, v115, v116, v123, v124;
    uint32_t v9, v11, v15, v18, v19, v26, v37, v58, v61, v66, v67, v69, v70, v72, v75, v80, v81, v83,
        v84;
    int32_t v16, v45, v49, v51, v55;
    struct s_1435377a0_33 *v23, *v24;
    struct s_1435377a0_34 *v29;
    struct s_1435377a0_35 *v43, *v44;
    struct s_1435377a0_36 *v48;
    int64_t v50, v56;
    struct s_1435377a0_37 *v54;
    struct s_1435377a0_38 *v64, *v65;
    struct s_1435377a0_39 *v78, *v79;
    uint128_t v97, v101, v103, v105, v106, v107, v112;
    v256_t v99, v100, v102, v110, v111, v113, v117, v118, v119, v120;
    uint64_t local_170;
    uint8_t local_168[24];
    uint8_t local_148[164];
    uint8_t local_a4;

    v1 = *(uint16_u *)&g_148766aa0;
    *(uint16_u *)&g_148766ac0 = 0;
    *(uint16_u *)&g_148766ad8 = 0;
    if (*(uint16_u *)&g_148766ac8 < v1) {
        sub_14202a840(v1);
    }
    *(uint16_u *)&g_148766ac0 = v1;
    v2 = *(uint16_u *)&g_148766ab0;
    if (*(uint16_u *)&g_148766ae0 < v2) {
        sub_14202a960(v2, *(uint16_u *)&g_148766ad8);
    }
    v3 = *(uint16_u *)&g_148766aa0;
    *(uint8_t *)&local_168[23] = 0;
    *(uint16_u *)&g_148766ad8 = v2;
    *(uint32_u *)&local_168[16] = 0;
    *(uint128_t *)local_168 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_148766ab8;
        v5 = 144;
        v6 = 0;
        do {
            v7 = *(ptr_u *)&g_148766a98;
            v8 = v4 + v5;
            memcpy(v8 - 136, v7 + (v5 - 136), 136);
            v6 = v6 + 1;
            *(uint64_u *)v8 = *(uint64_u *)(v7 + v5);
            v5 = v5 + 152;
        } while (v6 < *(uint16_u *)&g_148766aa0);
    }
    if (*(uint16_u *)&g_148766ab0 != 0) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
        v12 = NULL;
        v13 = 0;
        do {
            v14 = *(ptr_u *)&g_148766aa8;
            if (v9 != 0) {
                v15 = v9;
            } else {
                v16 = (uint32_t)sub_1400f6200(10);
                v17 = (uint64_t)(uint32_t)v16 << 3;
                v12 = (void *)sub_144f97130(v16 < 0 ? 0xffffffffffffffff : v17);
                if (v16 == 0) {
                    v9 = 0;
                    v10 = (v10 & 0xffffffffffffff00) | 1;
                    v11 = v11 + 1;
                    goto L_b21;
                }
                memset(v12, 0, v17);
                v15 = v16;
                v10 = (v10 & 0xffffffffffffff00) | 1;
            }
            v18 = v11 + 1;
            if ((((uint8_t)v10 == 0) | (v18 != v15)) == 0) {
                local_170 = v10;
                v19 = (uint32_t)sub_1400f6200(v15);
                v20 = (uint64_t)v19 << 3;
                v21 = (void *)sub_144f97130((int32_t)v19 < 0 ? 0xffffffffffffffff : v20);
                memset(v21, 0, v20);
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v12 + (v22 << 3));
                    while (v23 != NULL) {
                        v24 = (struct s_1435377a0_33 *)v23->f0x8_64;
                        v25 = v21 + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                        v23->f0x8_64 = *(uint64_u *)v25;
                        *(ptr_u *)v25 = v23;
                        v23 = v24;
                    }
                    v22 = v22 + 1;
                } while (v22 != v15);
                if (v12 != NULL) {
                    sub_144d9c130(v12);
                }
                v9 = v19;
                v12 = v21;
                v10 = local_170;
                v11 = v18;
            } else {
                v9 = v15;
                v11 = v18;
            }
        L_b21:
            v26 = *(uint32_u *)(v14 + v13 * 168 + 8);
            v27 = v12 + ((uint64_t)(v26 % v9) << 3);
            v28 = *(uint64_u *)v27;
            v29 = (struct s_1435377a0_34 *)sub_144f97130(16);
            if (v29 != NULL) {
                v29->f0x0_32 = v26;
                v29->f0x4_32 = v13;
                v29->f0x8_64 = v28;
            }
            *(ptr_u *)v27 = v29;
            v13 = v13 + 1;
            v30 = *(uint16_u *)&g_148766ab0;
        } while (v13 < v30);
        *(uint32_u *)&local_168[8] = v9;
        *(ptr_u *)local_168 = v12;
        *(uint8_t *)&local_168[23] = v10;
        *(uint32_u *)&local_168[16] = v11;
        if (v30 != 0) {
            local_170 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v31 = 0;
            v32 = 0;
            do {
                v33 = *(ptr_u *)&g_148766aa8;
                *(uint32_u *)&local_148[8] = 0;
                *(ptr_u *)local_148 = (void *)&g_14666d4a8;
                *(uint32_u *)&local_148[144] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v34 = *(uint64_u *)local_170;
                if (v34 == 0) {
                    *(uint64_u *)&local_148[148] = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v34 = *(uint64_u *)local_170;
                }
                if (v34 == 0) {
                    *(uint64_u *)&local_148[156] = 0;
                }
                local_a4 = 1;
                v35 = v33 + v31;
                v36 = v35 + 144;
                v37 = *(uint32_u *)v36;
                if (v37 == 0 || v37 == 0x8451f94f) {
                    v38 = *(ptr_u *)&g_148766ad0;
                    v39 = v38 + v31;
                    memcpy(v39 + 8, v35 + 8, 136);
                    *(uint32_u *)(v39 + 144) = *(uint32_u *)v36;
                    *(uint64_u *)(v39 + 148) = *(uint64_u *)(v35 + 148);
                    *(uint64_u *)(v39 + 156) = *(uint64_u *)(v35 + 156);
                    v40 = (uint64_t)v35 + 164;
                } else {
                    if ((uint8_t)sub_1435381e0(v35, local_168, local_148) == 0) goto continue_b132;
                    v38 = *(ptr_u *)&g_148766ad0;
                    v41 = v38 + v31;
                    memcpy(v41 + 8, &local_148[8], 136);
                    *(uint32_u *)(v41 + 144) = *(uint32_u *)&local_148[144];
                    *(uint128_u *)(v41 + 148) = *(uint128_u *)&local_148[148];
                    v40 = (uint64_t)&local_a4;
                }
                *(uint8_t *)(v38 + v31 + 164) = *(uint8_t *)v40;
            continue_b132:
                v32 = v32 + 1;
                v31 = v31 + 168;
            } while (v32 < *(uint16_u *)&g_148766ab0);
        }
        v42 = 0;
        do {
            v43 = *(ptr_u *)(v12 + (v42 << 3));
            while (v43 != NULL) {
                v44 = (struct s_1435377a0_35 *)v43->f0x8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 16);
                v43 = v44;
            }
            v42 = v42 + 1;
        } while (v42 != v9);
        if (v12 != NULL) {
            sub_144d9c130(v12);
        }
    }
    sub_145eddcc0();
    sub_145eddd50();
    v45 = *(uint32_u *)&g_148766b98;
    if (v45 >= 1) {
        v46 = *(ptr_u *)&g_148766b90;
        v47 = 0;
        for (;;) {
            v48 = *(ptr_u *)(v46 + (v47 << 3));
            if (v48 != NULL) break;
            v47 = v47 + 1;
            if ((uint64_t)v45 == v47) goto L_b44;
        }
        do {
            v48->f0x8_64 = 0;
            v48 = (struct s_1435377a0_36 *)v48->f0x10_64;
            if (v48 != NULL) continue;
            v49 = v47 + 1;
            if (v49 >= v45) continue;
            v50 = (int64_t)v49 + 1;
            for (;;) {
                v48 = *(ptr_u *)(v46 + (v50 << 3) - 8);
                if (v48 != NULL) break;
                if (v50 < v45) {
                    v50 = v50 + 1;
                } else {
                    break;
                }
            }
            v47 = v50 - 1;
        } while (v48 != NULL);
    }
L_b44:
    v51 = *(uint32_u *)&g_148766bb0;
    if (v51 >= 1) {
        v52 = *(ptr_u *)&g_148766ba8;
        v53 = 0;
        for (;;) {
            v54 = *(ptr_u *)(v52 + (v53 << 3));
            if (v54 != NULL) break;
            v53 = v53 + 1;
            if ((uint64_t)v51 == v53) goto L_b56;
        }
        do {
            v54->f0x8_64 = 0;
            v54 = (struct s_1435377a0_37 *)v54->f0x10_64;
            if (v54 != NULL) continue;
            v55 = v53 + 1;
            if (v55 >= v51) continue;
            v56 = (int64_t)v55 + 1;
            for (;;) {
                v54 = *(ptr_u *)(v52 + (v56 << 3) - 8);
                if (v54 != NULL) break;
                if (v56 < v51) {
                    v56 = v56 + 1;
                } else {
                    break;
                }
            }
            v53 = v56 - 1;
        } while (v54 != NULL);
    }
L_b56:
    if (*(uint16_u *)&g_148766ac0 != 0) {
        v57 = 0;
        v58 = v45;
        do {
            v59 = v57 * 152 + *(uint64_u *)&g_148766ab8;
            if (v58 == 0) {
                sub_145d5c420();
                v58 = *(uint32_u *)&g_148766b98;
            }
            v60 = (void *)(v59 + 8);
            v61 = *(uint32_u *)v60;
            v62 = v61 % v58;
            v63 = *(ptr_u *)&g_148766b90;
            v64 = *(ptr_u *)(v63 + (v62 << 3));
            v65 = v64;
            while (v65 != NULL) {
                if (v61 == v65->f0x0_32) goto continue_b69;
                v65 = (struct s_1435377a0_38 *)v65->f0x10_64;
            }
            v66 = *(uint32_u *)&g_148766ba0 + 1;
            *(uint32_u *)&g_148766ba0 = v66;
            if (v66 != v58 || *(uint8_t *)&g_148766ba7 == 0) {
                v67 = v61;
            } else {
                v68 = sub_1400f6200(v58);
                sub_145d5c4d0((uint32_t)v68);
                v69 = *(uint32_u *)v60;
                v70 = *(uint32_u *)&g_148766b98;
                v63 = *(ptr_u *)&g_148766b90;
                v62 = v69 % v70;
                v67 = v69;
                v64 = *(ptr_u *)(v63 + (v62 << 3));
                v58 = v70;
            }
            v65 = (struct s_1435377a0_38 *)sub_144f97130(24);
            if (v65 != NULL) {
                v65->f0x0_32 = v67;
                v65->f0x8_64 = 0;
                v65->f0x10_64 = (uint64_t)v64;
            }
            *(ptr_u *)(v63 + (v62 << 3)) = v65;
        continue_b69:
            v65->f0x8_64 = v59;
            v57 = v57 + 1;
        } while (v57 < *(uint16_u *)&g_148766ac0);
    }
    if (*(uint16_u *)&g_148766ad8 != 0) {
        v71 = 0;
        v72 = *(uint32_u *)&g_148766bb0;
        do {
            v73 = v71 * 168 + *(uint64_u *)&g_148766ad0;
            if (v72 == 0) {
                sub_145d5c370();
                v72 = *(uint32_u *)&g_148766bb0;
            }
            v74 = (void *)(v73 + 8);
            v75 = *(uint32_u *)v74;
            v76 = v75 % v72;
            v77 = *(ptr_u *)&g_148766ba8;
            v78 = *(ptr_u *)(v77 + (v76 << 3));
            v79 = v78;
            while (v79 != NULL) {
                if (v75 == v79->f0x0_32) goto continue_b85;
                v79 = (struct s_1435377a0_39 *)v79->f0x10_64;
            }
            v80 = *(uint32_u *)&g_148766bb8 + 1;
            *(uint32_u *)&g_148766bb8 = v80;
            if (v80 != v72 || *(uint8_t *)&g_148766bbf == 0) {
                v81 = v75;
            } else {
                v82 = sub_1400f6200(v72);
                sub_14202ac50((uint32_t)v82);
                v83 = *(uint32_u *)v74;
                v84 = *(uint32_u *)&g_148766bb0;
                v77 = *(ptr_u *)&g_148766ba8;
                v76 = v83 % v84;
                v81 = v83;
                v78 = *(ptr_u *)(v77 + (v76 << 3));
                v72 = v84;
            }
            v79 = (struct s_1435377a0_39 *)sub_144f97130(24);
            if (v79 != NULL) {
                v79->f0x0_32 = v81;
                v79->f0x8_64 = 0;
                v79->f0x10_64 = (uint64_t)v78;
            }
            *(ptr_u *)(v77 + (v76 << 3)) = v79;
        continue_b85:
            v79->f0x8_64 = v73;
            v71 = v71 + 1;
        } while (v71 < *(uint16_u *)&g_148766ad8);
    }
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    sub_141aed790(local_148);
    sub_14202abd0(&local_148[16]);
    v85 = *(uint16_u *)&local_148[26];
    if (v85 != 0) {
        v86 = *(ptr_u *)&local_148[16];
        v87 = (uint64_t)v85 * 168;
        v88 = 0;
        do {
            v89 = v86 + v88;
            VCALL(v89, 0)(v89, 0);
            v88 = v88 + 168;
        } while (v87 != v88);
        if (v86 != NULL) {
            sub_144d9c130(v86);
        }
    }
    v90 = *(uint16_u *)&local_148[10];
    if (v90 != 0) {
        v91 = *(ptr_u *)local_148;
        v92 = (uint64_t)v90 * 152;
        v93 = 0;
        do {
            v94 = v91 + v93;
            VCALL(v94, 0)(v94, 0);
            v93 = v93 + 152;
        } while (v92 != v93);
        if (v91 != NULL) {
            sub_144d9c130(v91);
        }
    }
    v95 = *(uint16_u *)&g_148766ac0;
    if (v95 != 0) {
        v96 = *(ptr_u *)&g_148766ab8;
        v97 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v98 = (uint64_t)((uint32_t)((uint64_t)v95 + 7) >> 3) * 1216;
        v99 = zext256_64((uint64_t)v95 - 1);
        v100 = v_shuffle64x4(v99, v99, 0, 0, 0, 0);
        v101 = trunc128_256(v100) ^ u128(0x8000000000000000, 0x8000000000000000);
        v102 = xor256(v100, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v103 = u128(0x1, 0x0);
        v104 = 0;
        v105 = u128(0x3, 0x2);
        v106 = u128(0x5, 0x4);
        v107 = u128(0x7, 0x6);
        do {
            v108 = v_truncsats32to16x4(v_sgt64x2(v103 ^ u128(0x8000000000000000, 0x8000000000000000), v101));
            v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ v97);
            if (((uint8_t)v109 & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 8) = 0;
            }
            if (((uint8_t)(v109 >> 16) & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 160) = 0;
            }
            v110 = concat256_128(v105, v103);
            v111 = concat256_128(v107, v106);
            v112 = v_truncsats32to16x8(v111);
            v113 = concat256_128(v112, v_truncsats32to16x8(v_sgt64x4(xor256(v110, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v102)));
            v114 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v113, v113, 0, 2, 1, 3), 128) ^ v97);
            if (((uint8_t)v114 & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 312) = 0;
            }
            if (((uint8_t)(v114 >> 16) & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 464) = 0;
            }
            v115 = v_truncsats32to16x4(v_sgt64x2(v106 ^ u128(0x8000000000000000, 0x8000000000000000), v101));
            v116 = v_truncsats32to16x4((((uint128_t)v115 << 64) | v115) ^ v97);
            if (((uint8_t)(v116 >> 32) & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 616) = 0;
            }
            if (((uint8_t)(v116 >> 48) & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 768) = 0;
            }
            v117 = v_sgt64x4(xor256(v111, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v102);
            v118 = concat256_128(v_truncsats32to16x8(v117), v112);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 128) ^ v97) >> 32) & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 920) = 0;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v117, v117, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v97) >> 48) & 1) != 0) {
                *(uint32_u *)(v96 + v104 + 1072) = 0;
            }
            v119 = v_add64x4(v110, v256(0x8, 0x8, 0x8, 0x8));
            v120 = v_add64x4(v111, v256(0x8, 0x8, 0x8, 0x8));
            v104 = v104 + 1216;
            v103 = trunc128_256(v119);
            v105 = extract128_256(v119, 128);
            v106 = trunc128_256(v120);
            v107 = extract128_256(v120, 128);
        } while (v98 != v104);
    }
    v121 = *(uint16_u *)&g_148766ad8;
    if (v121 != 0) {
        v122 = *(ptr_u *)&g_148766ad0;
        v123 = (uint64_t)v121 * 168;
        v124 = 0;
        do {
            v125 = v122 + v124;
            *(uint32_u *)(v125 + 8) = 0;
            *(uint32_u *)(v125 + 144) = 0;
            v124 = v124 + 168;
        } while (v123 != v124);
    }
    return;
}

int8_t sub_1435381e0(struct s_1435381e0_0 *a1, struct s_1435381e0_1 *a2, struct s_1435381e0_2 *a3)
{
    uint32_t v1, v2;
    struct s_1435381e0_32 *v3;

    v1 = a1->f0x90_32;
    v2 = a2->f0x8_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a2->f0x0_64 + ((uint64_t)(v1 % v2) << 3));
        for (; v3 != NULL; v3 = v3->f0x8_64) {
            if (v1 == v3->f0x0_32) {
                sub_1435381e0((uint64_t)v3->f0x4_32 * 168 + *(uint64_u *)&g_148766aa8, a2, a3);
                goto L_143538295;
            }
        }
    }
    if (v1 != 0) {
        return 0;
    }
    memcpy((void *)a3 + 8, &g_148766af0, 136);
    a3->f0x90_32 = *(uint32_u *)&g_148766b78;
    a3->f0x94_64 = *(uint64_u *)&g_148766b7c;
    a3->f0x9c_64 = *(uint64_u *)&g_148766b84;
    a3->f0xa4_8 = *(uint8_t *)&g_148766b8c;
L_143538295:
    a3->f0x8_32 = a1->f0x8_32;
    sub_14202acf0(a1, a3);
    return 1;
}
