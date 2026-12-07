#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145508380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_141287690.h"
#include "americas/src/sub_story/game/physics/physics_141625780.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/renderer/renderer_143258110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_1456e7c60.h"

void sub_145508380(void *a1, void *a2, struct s_145508380_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v20, v31;
    uint128_t v2, v3, v24, v25, v26, v27, v39, v40, v41, v46, v57, v58, v59, v60, v75, v76, v77, v82,
        v83, v84, v90, v91, v92;
    uint64_t v4, v5, v9, v10, v12, v14, v15, v16, v17, v18, v19, v30, v35, v38, v43, v48, v49, v50, v51,
        v62, v63, v64, v68, v87, v95, v99, v103, v108, v109, v110;
    uint32_t v6, v7, v21, v22, v23, v29, v32, v33, v34, v37, v42, v53, v54, v55, v56, v61, v66, v85, v86,
        v93, v94, v97, v98, v101, v102, v104, v105, v106, v107;
    bool v8;
    void *v11, *v36, *v47, *v52, *v67, *v69, *v74, *v78, *v81, *v89;
    uint16_t v13, v44, v45, v70, v71, v72, v73, v79, v80, v88, v96, v100, v111;
    uint8_t v28;
    struct s_145508380_38 *v65;
    uint8_t local_1cff8[128];
    uint8_t local_1cf78[79872];
    uint8_t local_9778[8];
    uint8_t local_9768[36904];
    uint8_t local_740[1032];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[80];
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
    __chkstk();
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a3->f0x14_32;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = (uint64_t)((int64_t)v1 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_1cff8 - v4;
    local_128 = v3;
    local_138 = v2;
    sub_145116f90(&local_138, &local_128, local_118);
    *(ptr_u *)&local_118[72] = a3;
    *(uint32_u *)&local_9768[36896] = 256;
    v6 = a3->f0x4_32 + 255;
    v7 = v6 >> 8;
    *(uint32_u *)&local_9768[36900] = v7;
    *(uint32_u *)&local_118[68] = v7;
    v8 = v6 < 256;
    if (!v8) {
        v9 = 0;
        do {
            *(uint32_u *)(local_1cf78 + (v9 << 2) + 0x1c838) = 0xffff;
            v9 = v9 + 1;
        } while (v7 != v9);
    }
    if (v1 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)(*(uint64_u *)(*(uint64_u *)&local_118[72] + 24) + 4);
        v12 = 0;
        do {
            v13 = *(uint16_u *)(v11 - 4);
            if (((*(uint16_u *)v11 ^ v13) | (*(uint16_u *)(v11 - 2) ^ v13)) > 255) {
                v14 = ((uint64_t)v13 & 0xffffffffffffff00) | 255;
            } else {
                v14 = (uint32_t)v13 >> 8;
                v15 = (uint64_t)local_1cf78 + (v14 << 2);
                v16 = v15 + 0x1c838;
                if (*(uint16_u *)v16 == 0xffff) {
                    *(uint16_u *)v16 = v12;
                }
                *(uint16_u *)(v15 + 0x1c83a) = v12 + 1;
            }
            *(uint8_t *)(v5 + v12) = v14;
            v12 = v12 + 1;
            v11 = v11 + 6;
        } while ((uint32_t)v1 != v12);
        v10 = (uint32_t)v1;
    }
    if (!v8) {
        v17 = (uint64_t)local_1cf78 + ((uint64_t)v7 << 2) + 0x1c838;
        v18 = (uint64_t)local_740;
        do {
            *(uint8_t *)v18 = *(uint8_t *)v18 & 0xf0;
            v19 = v18 + 2;
            *(uint16_u *)v19 = ((uint32_t)*(uint16_u *)v19 + 15) & 0xfff0;
            v18 = v18 + 4;
        } while (v18 != v17);
    }
    v20 = (uint32_t)(v10 + 15) & 0xfffffff0;
    if ((int32_t)v10 < v20) {
        for (;;) {
            v21 = (uint32_t)v10 + 1;
            *(uint8_t *)(v5 + (uint32_t)v10) = 254;
            if ((uint32_t)v20 != v21) {
                v10 = v21;
            } else {
                v10 = v21;
                break;
            }
        }
    }
    *(uint64_u *)local_9778 = 256;
    *(uint64_u *)&local_9768[4096] = 8192;
    *(ptr_u *)&local_9768[36872] = a4;
    *(uint8_t *)&local_9768[36880] = 0;
    if (v8) {
        v22 = 0;
        v23 = v1;
    } else {
        v24 = *(uint128_t *)local_118;
        v25 = *(uint128_t *)&local_118[16];
        v26 = *(uint128_t *)&local_118[32];
        v27 = *(uint128_t *)&local_118[48];
        v28 = 0;
        v29 = 0;
        v22 = 0;
        do {
            v30 = v28;
            v31 = v29 << 8;
            v32 = *(uint32_u *)(*(uint64_u *)&local_118[72] + 4);
            if ((int32_t)v32 > v31) {
                v33 = v28;
                v34 = v31 + 256;
                v35 = v34 >= v32 ? v32 : v34;
                v36 = (void *)((v33 << 12) + *(uint64_u *)(*(uint64_u *)&local_118[72] + 8));
                v37 = *(uint32_u *)&local_9778[4];
                v38 = v33 << 8;
                do {
                    v39 = *(uint32_u *)v36;
                    v40 = *(uint32_u *)(v36 + 4);
                    v41 = *(uint32_u *)(v36 + 8);
                    v42 = v37 + 1;
                    v38 = v38 + 1;
                    *(uint32_u *)&local_9778[4] = v42;
                    *(uint128_t *)(local_9768 + ((uint64_t)v37 << 4)) = v_fmuladd32x4(v26, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v25, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v27)));
                    v36 = v36 + 16;
                    v37 = v42;
                } while (v38 < v35);
            }
            v43 = (uint64_t)local_1cf78 + (v30 << 2);
            v44 = *(uint16_u *)(v43 + 0x1c83a);
            v45 = *(uint16_u *)(v43 + 0x1c838);
            if (v45 >= v44) goto continue_b32;
            v46 = v28;
            v47 = *(ptr_u *)(*(uint64_u *)&local_118[72] + 24);
            v48 = v45;
            v49 = *(uint32_u *)&local_9768[4100];
            do {
                if (v_eq8x16(v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)(v5 + (uint16_t)v48)) == 0) goto continue_b25;
                v50 = 0;
                do {
                    v51 = (uint16_t)(v48 + v50);
                    if (*(uint8_t *)(v5 + v51) == v28) {
                        v52 = v47 + v51 * 6;
                        v53 = *(uint8_t *)v52;
                        v54 = *(uint8_t *)(v52 + 2);
                        v55 = *(uint8_t *)(v52 + 4);
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)v49 << 2) + 0x14818) = v53;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v49 + 1) << 2) + 0x14818) = v54;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v49 + 2) << 2) + 0x14818) = v55;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v49 + 3) << 2) + 0x14818) = v53;
                        v56 = (uint32_t)v49 + 6;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v49 + 4) << 2) + 0x14818) = v55;
                        *(uint32_u *)&local_9768[4100] = v56;
                        *(uint32_u *)(local_1cf78 + ((uint64_t)(uint32_t)(v49 + 5) << 2) + 0x14818) = v54;
                        v49 = v56;
                        v22 = v22 + 1;
                    }
                    v50 = v50 + 1;
                } while (v50 != 16);
            continue_b25:
                v48 = v48 + 16;
            } while ((uint16_t)v48 < v44);
        continue_b32:
            sub_145508aa0(local_9778);
            v28 = v30 + 1;
            v29 = v28;
        } while (*(uint32_u *)&local_118[68] > v28);
        v23 = *(uint32_u *)(*(uint64_u *)&local_118[72] + 20);
        v10 = __clobbered_rdx;
    }
    if (v22 >= v23) {
        return;
    }
    *(uint64_u *)&local_740[1024] = 256;
    memset(local_1cff8, (v10 & 0xffffffffffffff00) | 255, 0x13880);
    v57 = *(uint128_t *)local_118;
    v58 = *(uint128_t *)&local_118[16];
    v59 = *(uint128_t *)&local_118[32];
    v60 = *(uint128_t *)&local_118[48];
    v61 = 0;
    do {
        v62 = v61;
        if (v_eq8x16(v_eq32x4(xmm10, xmm10), *(uint128_u *)(v5 + v62)) == 0) goto continue_b51;
        v63 = 0;
        do {
            v64 = v63 + v62;
            if (*(uint8_t *)(v5 + v64) != 255) goto continue_b39;
            v65 = *(ptr_u *)&local_118[72];
            v66 = *(uint32_u *)&local_9778[4];
            v67 = (void *)v65->f0x8_64;
            v68 = v65->f0x18_64 + v64 * 6;
            v69 = (void *)(v68 + 2);
            v70 = *(uint16_u *)v69;
            v71 = *(uint16_u *)v68;
            v72 = *(uint16_u *)(local_1cf78 + ((uint64_t)v70 << 1) - 128);
            v73 = *(uint16_u *)(local_1cf78 + ((uint64_t)v71 << 1) - 128);
            v74 = v67 + ((uint32_t)v70 << 4);
            v75 = *(uint32_u *)v74;
            v76 = *(uint32_u *)(v74 + 4);
            v77 = *(uint32_u *)(v74 + 8);
            v78 = (void *)(v68 + 4);
            v79 = *(uint16_u *)v78;
            v80 = *(uint16_u *)(local_1cf78 + ((uint64_t)v79 << 1) - 128);
            v81 = v67 + ((uint32_t)v79 << 4);
            v82 = *(uint32_u *)v81;
            v83 = *(uint32_u *)(v81 + 4);
            v84 = *(uint32_u *)(v81 + 8);
            v85 = *(uint32_u *)&local_740[1028];
            if (v73 != 0xffff) {
                v86 = v66;
                v87 = v85;
                v88 = v73;
            } else {
                v89 = v67 + ((uint32_t)v71 << 4);
                v90 = *(uint32_u *)v89;
                v91 = *(uint32_u *)(v89 + 4);
                v92 = *(uint32_u *)(v89 + 8);
                v93 = v66 + 1;
                *(uint32_u *)&local_9778[4] = v93;
                v94 = v85 + 1;
                *(uint128_t *)(local_9768 + ((uint64_t)v66 << 4)) = v_fmuladd32x4(v59, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v60)));
                v95 = *(uint16_u *)v68;
                *(uint32_u *)&local_740[1028] = v94;
                *(uint16_u *)(local_1cf78 + (v95 << 1) - 128) = (uint8_t)v66;
                *(uint16_u *)(local_1cf78 + ((uint64_t)v85 << 1) + 0x1cc40) = *(uint16_u *)v68;
                v86 = v93;
                v87 = v94;
                v88 = (uint8_t)v66;
            }
            if (v72 != 0xffff) {
                v96 = v72;
            } else {
                v97 = v86 + 1;
                v98 = v87 + 1;
                *(uint32_u *)&local_9778[4] = v97;
                *(uint128_t *)(local_9768 + ((uint64_t)v86 << 4)) = v_fmuladd32x4(v59, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v75, v75, 0, 0, 0, 0), v60)));
                v99 = *(uint16_u *)v69;
                *(uint32_u *)&local_740[1028] = v98;
                *(uint16_u *)(local_1cf78 + (v99 << 1) - 128) = (uint8_t)v86;
                *(uint16_u *)(local_1cf78 + ((uint64_t)(uint32_t)v87 << 1) + 0x1cc40) = *(uint16_u *)v69;
                v87 = v98;
                v96 = (uint8_t)v86;
                v86 = v97;
            }
            if (v80 != 0xffff) {
                v100 = v80;
            } else {
                v101 = v86 + 1;
                v102 = v87 + 1;
                *(uint32_u *)&local_9778[4] = v101;
                *(uint128_t *)(local_9768 + ((uint64_t)v86 << 4)) = v_fmuladd32x4(v59, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v_fmuladd32x4(v57, v_shuffle32x4(v82, v82, 0, 0, 0, 0), v60)));
                v103 = *(uint16_u *)v78;
                *(uint32_u *)&local_740[1028] = v102;
                *(uint16_u *)(local_1cf78 + (v103 << 1) - 128) = (uint8_t)v86;
                *(uint16_u *)(local_1cf78 + ((uint64_t)(uint32_t)v87 << 1) + 0x1cc40) = *(uint16_u *)v78;
                v100 = (uint8_t)v86;
                v86 = v101;
                v87 = v102;
            }
            v104 = v88;
            v105 = *(uint32_u *)&local_9768[4100];
            v106 = v100;
            v107 = v96;
            *(uint32_u *)(local_1cf78 + ((uint64_t)v105 << 2) + 0x14818) = v104;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v105 + 1) << 2) + 0x14818) = v107;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v105 + 2) << 2) + 0x14818) = v106;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v105 + 3) << 2) + 0x14818) = v104;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v105 + 4) << 2) + 0x14818) = v106;
            *(uint32_u *)&local_9768[4100] = v105 + 6;
            *(uint32_u *)(local_1cf78 + ((uint64_t)(v105 + 5) << 2) + 0x14818) = v107;
            if (*(uint32_u *)local_9778 - v86 > 2) goto continue_b39;
            if ((uint32_t)v87 != 0) {
                v108 = (uint64_t)(uint32_t)v87 << 1;
                v109 = 0;
                do {
                    v110 = v109 + 2;
                    *(uint16_u *)(local_1cf78 + ((uint64_t)*(uint16_u *)(local_1cf78 + v109 + 0x1cc40) << 1) - 128) = 0xffff;
                    v109 = v110;
                } while (v108 != v109);
            }
            *(uint32_u *)&local_740[1028] = 0;
            sub_145508aa0(local_9778);
        continue_b39:
            v63 = v63 + 1;
        } while (v63 != 16);
        v23 = *(uint32_u *)(*(uint64_u *)&local_118[72] + 20);
    continue_b51:
        v111 = v61 + 16;
        v61 = v111;
    } while (v111 < v23);
    sub_145508aa0(local_9778);
    return;
}

void sub_145508aa0(struct s_145508aa0_0 *a1)
{
    uint32_t v1, v2, v9, v12, v29, v31, v36, v48;
    void *v3, *v6, *v32, *v39, *v40, *v42, *v45, *v47, *v49, *v55;
    uint128_t v4, v5, v27, v28, v41;
    uint64_t v7, v8, v10, v30, v33, v34, v35, v37, v38, v46, v50, v52, v54, v56;
    v256_t v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26;
    struct s_145508aa0_34 *v43;
    uint16_t v44, v53;
    int32_t v51;
    uint8_t local_898[80];
    uint8_t local_848[1024];
    uint8_t local_448[1032];

    if (a1->f0x4_32 != 0) {
        v1 = a1->f0x1014_32;
        if (v1 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v2 = a1->f0x1014_32;
                v3 = (void *)a1 + 4120;
                *(v256_u *)&local_898[48] = v256(0, 0, 0, 0);
                if (v2 == 0) {
                    v4 = 0;
                    v5 = 0;
                    v6 = (void *)__clobbered_rdx;
                    v7 = v2;
                    goto L_b7;
                }
                v7 = v2;
            } else {
                *(v256_u *)&local_898[48] = v256(0, 0, 0, 0);
                v7 = v1;
                v3 = (void *)a1 + 4120;
            }
            v8 = (uint64_t)a1 + (v7 << 2) + 4120;
            v6 = v3;
            do {
                v9 = *(uint32_u *)v6;
                v6 = v6 + 4;
                v10 = (uint64_t)local_898 + ((uint64_t)(v9 >> 5) << 2) + 48;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
            } while ((uint64_t)v6 != v8);
            v11 = *(v256_u *)&local_898[48];
            v4 = trunc128_256(v11);
            v5 = extract128_256(v11, 128);
        L_b7:
            v12 = a1->f0x4_32;
            v13 = concat256_128(v5, v4);
            v14 = and256(v13, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v15 = and256(v_lshr16x16(v13, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v16 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v15, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v15))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v14, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v14))));
            v17 = v_shuffle32x8(v16, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v18 = v_shuffle32x8(v16, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v19 = or256(v_subsatu8x32(v17, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v17));
            v20 = v_add16x16(and256(v19, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v19, 8));
            v21 = v_add32x8(and256(v20, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v20, 16));
            v22 = or256(v_subsatu8x32(v18, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v18));
            v23 = v_add16x16(and256(v22, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v22, 8));
            v24 = v_add32x8(and256(v23, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v23, 16));
            v25 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v21, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v21, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v24, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v24, 32))));
            v26 = v_shuffle64x4(v25, v25, 0, 2, 1, 3);
            v27 = v_add32x4(v_shuffle32x4(extract128_256(v26, 128), trunc128_256(v26), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v26, 128), trunc128_256(v26), 1, 3, 5, 7));
            v28 = v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            if ((uint16_t)v_add32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)) != (uint16_t)v12) {
                memset(local_448, ((uint64_t)v6 & 0xffffffffffffff00) | 255, 1024);
                memset(local_848, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
                if (v12 == 0) {
                    v29 = 0;
                } else {
                    v30 = 0;
                    v31 = 0;
                    do {
                        if ((*(uint32_u *)(local_898 + ((uint64_t)((uint32_t)v30 >> 5) << 2) + 48) >> ((uint32_t)v30 & 0x1f)) & 1) {
                            *(uint32_u *)(local_898 + ((uint64_t)(uint16_t)v31 << 2) + 1104) = v30;
                            *(uint32_u *)(local_898 + (v30 << 2) + 80) = (uint16_t)v31;
                            v31 = v31 + 1;
                        }
                        v30 = v30 + 1;
                    } while (v12 != v30);
                    if ((uint16_t)v31 == 0) {
                        v29 = 0;
                    } else {
                        v32 = (void *)a1 + 16;
                        v33 = (uint32_t)(uint16_t)v31 << 2;
                        v34 = 0;
                        do {
                            *(uint128_t *)(v32 + (v34 << 2)) = *(uint128_t *)(v32 + ((uint64_t)*(uint32_u *)(local_898 + v34 + 1104) << 4));
                            v34 = v34 + 4;
                        } while (v33 != v34);
                        v7 = a1->f0x1014_32;
                        v29 = (uint16_t)v31;
                    }
                }
                if ((uint32_t)v7 == 0) {
                    a1->f0x4_32 = v29;
                } else {
                    if ((uint32_t)v7 < 8) {
                        v35 = 0;
                    } else {
                        v36 = (uint32_t)v7 & 0xfffffff8;
                        v37 = (uint64_t)((uint32_t)v7 >> 3) << 5;
                        v38 = 0;
                        do {
                            v39 = v3 + v38;
                            v40 = v39 + 16;
                            v41 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_898 + ((int64_t)*(int32_u *)v40 << 2) + 80), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v39 + 20) << 2) + 80), 32, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v39 + 24) << 2) + 80), 64, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v39 + 28) << 2) + 80), 96, 32);
                            *(uint128_u *)v39 = insert128(insert128(insert128((uint128_t)*(uint32_u *)(local_898 + ((int64_t)*(int32_u *)v39 << 2) + 80), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v39 + 4) << 2) + 80), 32, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v39 + 8) << 2) + 80), 64, 32), *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)(v39 + 12) << 2) + 80), 96, 32);
                            *(uint128_u *)v40 = v41;
                            v38 = v38 + 32;
                        } while (v37 != v38);
                        if (v36 == (uint32_t)v7) {
                            a1->f0x4_32 = v29;
                            goto L_b8;
                        }
                        v35 = v36;
                    }
                    do {
                        v42 = v3 + (v35 << 2);
                        *(uint32_u *)v42 = *(uint32_u *)(local_898 + ((int64_t)*(int32_u *)v42 << 2) + 80);
                        v35 = v35 + 1;
                    } while ((uint32_t)v7 != v35);
                    a1->f0x4_32 = v29;
                }
            }
        L_b8:
            v43 = (struct s_145508aa0_34 *)a1->f0x9018_64;
            v44 = v43->f0x8_16;
            v45 = (void *)v43->f0x0_64;
            if (v44 != v43->f0xa_16) {
                v46 = v44;
                v47 = v45;
            } else {
                v48 = (uint32_t)v44 + 16;
                v47 = (void *)sub_144d9c140(16, v48 << 6);
                memcpy(v47, v45, (uint32_t)v44 << 6);
                if (v45 != NULL) {
                    sub_144d9c130(v45);
                }
                v43->f0xa_16 = v48;
                v43->f0x0_64 = (uint64_t)v47;
                v46 = v43->f0x8_16;
            }
            v43->f0x8_16 = v46 + 1;
            v49 = v47 + ((uint32_t)(uint16_t)v46 << 6);
            if ((a1->f0x9020_8 & 1) == 0) {
                v50 = 0;
            } else {
                v51 = *(uint32_u *)&g_14801856c;
                if (v51 >= *(int32_u *)&g_148018568) {
                    v52 = sub_144d9c140(16, (int64_t)*(int32_u *)&g_148018570);
                    v53 = *(uint16_u *)&g_148018560;
                    if (v53 == *(uint16_u *)&g_148018562) {
                        sub_1456e7c60(&g_148018558, (uint64_t)v53 + 2, v53);
                        v54 = *(uint16_u *)&g_148018560;
                    } else {
                        v54 = v53;
                    }
                    v55 = *(ptr_u *)&g_148018558;
                    *(uint16_u *)&g_148018560 = v54 + 1;
                    *(uint64_u *)(v55 + ((uint64_t)(uint16_t)v54 << 3)) = v52;
                    *(uint32_u *)&g_148018568 = *(uint32_u *)&g_148018568 + 1;
                    v56 = *(uint32_u *)&g_14801856c;
                } else {
                    v56 = (uint32_t)v51;
                }
                *(uint32_u *)&g_14801856c = v56 + 1;
                v50 = *(uint64_u *)(*(uint64_u *)&g_148018558 + ((uint64_t)(uint32_t)v56 << 3));
            }
            sub_141287690(v49, a1->f0x4_32, (void *)a1 + 16, a1->f0x1014_32, v3, v50);
        }
    }
    a1->f0x4_32 = 0;
    a1->f0x1014_32 = 0;
    return;
}
