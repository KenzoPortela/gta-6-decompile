#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d39930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_1400603b0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/network/network_1455af880.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140d39930(struct s_140d39950_0 *a1, struct s_140d39950_1 *a2, struct s_140d39950_2 *a3, uint8_t a4)
{
    sub_140d39950(a1, a2, a3, a4, 33);
    return;
}

void sub_140d39950(struct s_140d39950_0 *a1, struct s_140d39950_1 *a2, struct s_140d39950_2 *a3, uint8_t a4, uint32_t a5)
{
    uint128_t xmm3;
    uint8_t v1, v3, v46, v88, v98, v99;
    void *v2, *v13, *v32, *v34, *v68, *v95, *v117, *v119, *v120, *v121, *v122, *v123, *v124, *v126, *v129;
    struct s_140d39950_35 *v4;
    struct s_140d39950_34 *v5;
    uint64_t v6, v10, v33, v35, v41, v43, v44, v47, v52, v55, v56, v57, v61, v62, v70, v71, v74, v76,
        v82, v84, v85, v86, v87, v91, v93, v100, v101, v103, v104, v106, v107, v109, v113, v116, v118,
        v125, v128;
    struct s_140d39950_36 *v7, *v9, *v38, *v42, *v50, *v54, *v81, *v92, *v96, *v111;
    uint16_t v8, v40, v53, v80, v102, v108;
    uint32_t v11, v29, v45, v105, v112, v127;
    float v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v31, v58, v60, v66,
        v69, v72;
    uint128_t v14, v30, v59, v63, v67, v73, v75, v77, v78, v79;
    struct s_140d39950_38 *v36;
    struct s_140d39950_40 *v37;
    struct s_140d39950_41 *v39;
    struct s_140d39950_43 *v48;
    struct s_140d39950_45 *v49;
    struct s_140d39950_46 *v51;
    bool v64, v94;
    struct s_140d39950_48 *v65;
    int32_t v83;
    struct s_140d39950_50 *v89, *v110;
    struct s_14517acd0_3 *v90;
    struct s_140d39950_57 *v97;
    struct s_140d39950_52 *v114, *v115;
    uint8_t local_bc8[96];
    uint8_t local_b68[16];
    uint8_t local_b58[2704];

    v1 = a2->f0x880_8;
    *(uint8_t *)&local_bc8[75] = a4;
    v2 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint8_t *)&local_bc8[74] = v1;
    v3 = *(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a3 == NULL) {
        if (v3 == 0) {
            sub_1455db994();
        }
        v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)local_b58 = 0;
        sub_1452b8c20(v4->f0x12a8_64, 0, local_b58, 0, 0, 0, 0, 0);
        xmm3 = __clobbered_xmm3;
    } else {
        if (v3 == 0) {
            sub_1455db994();
            xmm3 = __clobbered_xmm3;
        }
        v5 = (struct s_140d39950_34 *)a3->f0x8_64;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)v6;
            *(uint16_u *)&local_b58[4] = a3->f0x16_16;
            *(uint32_u *)local_b58 = a3->f0x12_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 1, v5, local_b58, 261);
            xmm3 = __clobbered_xmm3;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            xmm3 = __clobbered_xmm3;
        }
        v8 = a1->f0x991e_16;
        if (v8 != 0) {
            v9 = *(ptr_u *)v6;
            v10 = (uint64_t)v9 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v10 != (uint64_t)a3) {
                *(ptr_u *)v10 = a3;
                v9->f0x20_64 = v9->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
            }
        }
    }
    v11 = a2->f0x80_32;
    *(ptr_u *)&local_b68[8] = a3;
    if (v11 == 0x97abd93f) {
        v12 = a2->f0x90_f32;
        if (v12 > 0.0f) {
            v13 = (void *)a2 + 128;
            v14 = (uint128_t)as_u32(v12);
            goto L_b61;
        }
    }
    if (a2->f0x100_32 == 0x97abd93f) {
        v15 = a2->f0x110_f32;
        if (v15 > 0.0f) {
            v13 = (void *)a2 + 256;
            v14 = (uint128_t)as_u32(v15);
            goto L_b61;
        }
    }
    if (a2->f0x180_32 == 0x97abd93f) {
        v16 = a2->f0x190_f32;
        if (v16 > 0.0f) {
            v13 = (void *)a2 + 384;
            v14 = (uint128_t)as_u32(v16);
            goto L_b61;
        }
    }
    if (a2->f0x200_32 == 0x97abd93f) {
        v17 = a2->f0x210_f32;
        if (v17 > 0.0f) {
            v13 = (void *)a2 + 512;
            v14 = (uint128_t)as_u32(v17);
            goto L_b61;
        }
    }
    if (a2->f0x280_32 == 0x97abd93f) {
        v18 = a2->f0x290_f32;
        if (v18 > 0.0f) {
            v13 = (void *)a2 + 640;
            v14 = (uint128_t)as_u32(v18);
            goto L_b61;
        }
    }
    if (a2->f0x300_32 == 0x97abd93f) {
        v19 = a2->f0x310_f32;
        if (v19 > 0.0f) {
            v13 = (void *)a2 + 768;
            v14 = (uint128_t)as_u32(v19);
            goto L_b61;
        }
    }
    if (a2->f0x380_32 == 0x97abd93f) {
        v20 = a2->f0x390_f32;
        if (v20 > 0.0f) {
            v13 = (void *)a2 + 896;
            v14 = (uint128_t)as_u32(v20);
            goto L_b61;
        }
    }
    if (a2->f0x400_32 == 0x97abd93f) {
        v21 = a2->f0x410_f32;
        if (v21 > 0.0f) {
            v13 = (void *)a2 + 1024;
            v14 = (uint128_t)as_u32(v21);
            goto L_b61;
        }
    }
    if (a2->f0x480_32 == 0x97abd93f) {
        v22 = a2->f0x490_f32;
        if (v22 > 0.0f) {
            v13 = (void *)a2 + 1152;
            v14 = (uint128_t)as_u32(v22);
            goto L_b61;
        }
    }
    if (a2->f0x500_32 == 0x97abd93f) {
        v23 = a2->f0x510_f32;
        if (v23 > 0.0f) {
            v13 = (void *)a2 + 1280;
            v14 = (uint128_t)as_u32(v23);
            goto L_b61;
        }
    }
    if (a2->f0x580_32 == 0x97abd93f) {
        v24 = a2->f0x590_f32;
        if (v24 > 0.0f) {
            v13 = (void *)a2 + 1408;
            v14 = (uint128_t)as_u32(v24);
            goto L_b61;
        }
    }
    if (a2->f0x600_32 == 0x97abd93f) {
        v25 = a2->f0x610_f32;
        if (v25 > 0.0f) {
            v13 = (void *)a2 + 1536;
            v14 = (uint128_t)as_u32(v25);
            goto L_b61;
        }
    }
    if (a2->f0x680_32 == 0x97abd93f) {
        v26 = a2->f0x690_f32;
        if (v26 > 0.0f) {
            v13 = (void *)a2 + 1664;
            v14 = (uint128_t)as_u32(v26);
            goto L_b61;
        }
    }
    if (a2->f0x700_32 == 0x97abd93f) {
        v27 = a2->f0x710_f32;
        if (v27 > 0.0f) {
            v13 = (void *)a2 + 1792;
            v14 = (uint128_t)as_u32(v27);
            goto L_b61;
        }
    }
    if (a2->f0x780_32 == 0x97abd93f) {
        v28 = a2->f0x790_f32;
        if (v28 > 0.0f) {
            v13 = (void *)a2 + 1920;
            v14 = (uint128_t)as_u32(v28);
            goto L_b61;
        }
    }
    v29 = a2->f0x800_32;
    *(uint32_u *)&local_bc8[76] = 0;
    if (v29 != 0x97abd93f) {
        v30 = 0;
        v14 = 0;
    } else {
        v31 = a2->f0x810_f32;
        if (!(v31 > 0.0f)) {
            v30 = 0;
            v14 = 0;
            goto L_b62;
        }
        v13 = (void *)a2 + 2048;
        v14 = (uint128_t)as_u32(v31);
    L_b61:
        v30 = *(uint128_t *)(v13 + 32);
        *(uint32_u *)&local_bc8[76] = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    }
L_b62:
    v32 = (void *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_bc8[88] = (void *)a1 + 32;
    *(ptr_u *)&local_bc8[80] = (void *)a1 + 40;
    v33 = *(uint64_u *)v32 + 4776;
    v34 = (void *)a2 + 136;
    v35 = 0;
    do {
        v36 = *(ptr_u *)v34;
        if (v36 == NULL) {
            v36 = *(ptr_u *)(a5 == 33 ? *(uint64_u *)&local_bc8[88] : *(uint64_u *)&local_bc8[80] + ((int64_t)(int32_t)a1->f0x30_32 << 3));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            xmm3 = __clobbered_xmm3;
        }
        v37 = (struct s_140d39950_40 *)v36->f0x28_64;
        v38 = *(ptr_u *)v33;
        v39 = (struct s_140d39950_41 *)v37->f0x8_64;
        if ((uint16_t)((uint32_t)v39->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v39->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b73;
            v38->f0x121a4_8 = 1;
            *(uint32_u *)local_b58 = 0xffffffff;
            *(uint16_u *)&local_b58[4] = 0xffff;
        } else {
            if ((uint16_t)((uint32_t)v39->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b73;
            *(uint16_u *)&local_b58[4] = v37->f0x16_16;
            *(uint32_u *)local_b58 = v37->f0x12_32;
            v38->f0x121a4_8 = 1;
        }
        sub_144dbce00(v38, 0, v39, local_b58, 259);
        xmm3 = __clobbered_xmm3;
    L_b73:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            xmm3 = __clobbered_xmm3;
        }
        v40 = *(uint16_u *)((void *)a1 + (v35 << 1) + 0x98ce);
        if (v40 == 0) goto continue_b78;
        v41 = v36->f0x28_64;
        v42 = *(ptr_u *)v33;
        v43 = (uint32_t)v40 >> 2;
        v44 = (uint64_t)v42 + (v43 << 3) + 64;
        if (*(uint64_u *)v44 != v41) {
            *(uint64_u *)v44 = v41;
            v42->f0x20_64 = v42->f0x20_64 | ((uint64_t)1 << ((uint8_t)v40 & 3));
            sub_144d9dcb0(v42, v40, 0);
            *(uint16_u *)((void *)v42 + (v43 << 1) + 0x6200) = 0;
            xmm3 = __clobbered_xmm3;
        }
    continue_b78:
        v34 = v34 + 128;
        v35 = v35 + 1;
    } while (v35 != 16);
    v45 = a5;
    v46 = *(uint8_t *)&local_bc8[74];
    v47 = *(uint64_u *)&local_b68[8];
    *(v256_u *)&local_b58[1888] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1840] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1968] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[1984] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2064] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2032] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2080] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2240] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2288] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2368] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b58[2384] = v256(0, 0, 0, 0);
    *(float_u *)&local_b58[1824] = (float)(1.0 / (double)(int32_t)(v45 - 1));
    *(uint32_u *)&local_b58[1828] = v45;
    if (v46 != 0) {
        v48 = (struct s_140d39950_43 *)a2->f0x8_64;
        if (v48 == NULL) {
            v48 = *(ptr_u *)(a5 == 33 ? *(uint64_u *)&local_bc8[88] : *(uint64_u *)&local_bc8[80] + ((int64_t)(int32_t)a1->f0x30_32 << 3));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            xmm3 = __clobbered_xmm3;
        }
        v49 = (struct s_140d39950_45 *)v48->f0x28_64;
        v50 = *(ptr_u *)v33;
        v51 = (struct s_140d39950_46 *)v49->f0x8_64;
        if ((uint16_t)((uint32_t)v51->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v51->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b90;
            v50->f0x121a4_8 = 1;
            *(uint32_u *)local_b68 = 0xffffffff;
            *(uint16_u *)&local_b68[4] = 0xffff;
            v52 = (uint64_t)local_b68;
        } else {
            if ((uint16_t)((uint32_t)v51->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b90;
            *(uint16_u *)&local_b68[4] = v49->f0x16_16;
            *(uint32_u *)local_b68 = v49->f0x12_32;
            v50->f0x121a4_8 = 1;
            v52 = (uint64_t)local_b68;
        }
        sub_144dbce00(v50, 0, v51, v52, 259);
        xmm3 = __clobbered_xmm3;
    L_b90:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            xmm3 = __clobbered_xmm3;
        }
        v53 = a1->f0x98ec_16;
        if (v53 != 0) {
            v54 = *(ptr_u *)v33;
            v55 = v48->f0x28_64;
            v56 = (uint32_t)v53 >> 2;
            v57 = (uint64_t)v54 + (v56 << 3) + 64;
            if (*(uint64_u *)v57 != v55) {
                *(uint64_u *)v57 = v55;
                v54->f0x20_64 = v54->f0x20_64 | ((uint64_t)1 << ((uint8_t)v53 & 3));
                sub_144d9dcb0(v54, v53, 0);
                *(uint16_u *)((void *)v54 + (v56 << 1) + 0x6200) = 0;
                xmm3 = __clobbered_xmm3;
            }
        }
        v58 = (float)(int32_t)(uint32_t)v48->f0x3a_16;
        v59 = (uint128_t)as_u32(1.0f / v58);
        *(uint64_u *)&local_b58[2688] = v_fmul32x4(v_shuffle32x4(insert128(xmm3, as_u32(v58 + -1.0f), 0, 32), 0x3f00000000000000, 0, 5, 6, 7), v_shuffle32x4(v59, v59, 0, 0, 0, 0));
        *(uint64_u *)&local_b58[2696] = 0;
    }
    v60 = a2->f0x888_f32;
    v61 = a5 == 33 ? *(uint64_u *)&local_bc8[88] : *(uint64_u *)&local_bc8[80] + ((int64_t)(int32_t)a1->f0x30_32 << 3);
    v62 = 0;
    v63 = 0;
    for (;;) {
        v64 = v47 == 0;
        if (v64) goto continue_140d3a22a;
        v65 = *(ptr_u *)((void *)a2 + (v62 << 3) + 136);
        if (v65 == NULL) {
            v65 = *(ptr_u *)v61;
        }
        v66 = (float)(int32_t)(uint32_t)v65->f0x3a_16;
        v67 = (uint128_t)as_u32(1.0f / v66);
        *(uint64_u *)(local_bc8 + v62 + 2560) = v_fmul32x4(v_shuffle32x4(insert128(0xbf800000, as_u32(-1.0f + v66), 0, 32), u128(0x3f0000003f000000, 0x3f0000003f000000), 0, 5, 6, 7), v_shuffle32x4(v67, v67, 0, 0, 0, 0));
        *(uint64_u *)(local_bc8 + v62 + 2568) = 0;
    continue_140d3a22a:
        v68 = (void *)a2 + (v62 << 3);
        v69 = v60 * *(float_u *)(v68 + 144);
        v70 = (uint64_t)local_bc8 + v62;
        v71 = v70 + 112;
        *(uint128_t *)v71 = 0;
        *(float_u *)v71 = v69;
        v72 = as_f32((uint32_t)v63) + v69;
        v73 = insert128(v63, as_u32(v72), 0, 32);
        v74 = *(uint64_u *)(v68 + 184);
        v75 = *(uint32_u *)(v68 + 180);
        *(uint128_t *)(v70 + 384) = v_shuffle32x4(v_shuffle32x4(insert128(v75, v74, 64, 64), (uint128_t)v74, 0, 2, 5, 7), v75, 0, 1, 2, 4);
        v76 = *(uint64_u *)(v68 + 196);
        v77 = *(uint32_u *)(v68 + 192);
        *(uint128_t *)(v70 + 640) = v_shuffle32x4(v_shuffle32x4(insert128(v77, v76, 64, 64), (uint128_t)v76, 0, 2, 5, 7), v77, 0, 1, 2, 4);
        v78 = (uint32_t)sub_1455af880(*(uint32_u *)(v68 + 204));
        *(uint128_t *)(v70 + 1408) = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
        *(uint128_t *)(v70 + 896) = *(uint128_t *)(v68 + 208);
        *(uint128_t *)(v70 + 1152) = *(uint128_t *)(v68 + 224);
        v79 = *(uint32_u *)(v68 + 240);
        *(uint128_t *)(v70 + 1664) = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        if (v62 != 240) {
            v62 = v62 + 16;
            v63 = v73;
        } else {
            break;
        }
    }
    *(uint128_t *)&local_b58[256] = 0;
    *(uint32_u *)&local_b58[256] = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v72 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v72)), 0, 32));
    *(uint128_t *)&local_b58[1808] = v_shuffle32x4(v30, v14, 0, 1, 2, 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v80 = a1->f0x9922_16;
    if (v80 != 0) {
        v81 = *(ptr_u *)v33;
        v82 = (uint32_t)v80 >> 2;
        sub_144da8e20(v81, v80, sub_144e3d460(v81, v80, local_b58, 2704));
        *(uint16_u *)((void *)v81 + (v82 << 1) + 0x70c0) = 0;
    }
    v83 = a2->f0x884_32;
    if (((v83 > 0) | *(uint8_t *)&local_bc8[74]) != 1) {
        v84 = 6;
    } else {
        if (*(uint8_t *)&local_bc8[75] == 0) {
            v85 = 2;
            v86 = v83 > 4;
        } else {
            v85 = 5;
            v86 = (uint64_t)(v83 > 4) + 3;
        }
        v84 = v83 < 9 ? v86 : v85;
    }
    v87 = (v64 ? v47 : (uint64_t)*(uint8_t *)&local_bc8[74] * 9 + 10) + (*(uint8_t *)&local_bc8[76] == 0 ? v84 : 7);
    v88 = *(uint8_t *)((void *)a1 + v87 + 0x98b8);
    if (v64) {
        v89 = (struct s_140d39950_50 *)a1->f0x98b0_64;
        v90 = *(ptr_u *)((void *)a1 + (v87 << 3) + 0x9930);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14517acd0(v89->f0xc68_64, v89->f0xc70_64, *(uint64_u *)v33, v90, v88, 0);
        v91 = sub_1400c4de0(0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v92 = *(ptr_u *)v33;
        v93 = v92->f0x12320_64;
        v94 = v93 == 0;
        if (!v94) {
            v92->f0x12320_64 = 0;
            v92->f0x12522_8 = v92->f0x12522_8 | 0x80;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v92 = *(ptr_u *)v33;
            if (v92->f0x12320_64 != 0) {
                v92->f0x12320_64 = 0;
                v92->f0x12522_8 = v92->f0x12522_8 | 0x80;
            }
        }
        if (v92->f0x12530_32 != 0) {
            *(v256_t *)((void *)v92 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v92 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v92 + 0x12618) = v256(0, 0, 0, 0);
            v92->f0x12523_8 = v92->f0x12523_8 | 0x20;
        }
        v92->f0x12530_32 = 0;
        sub_14517acc0(v92, 3, 0);
        if ((*(uint32_u *)v92->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v92) != 0) {
                v95 = (void *)v92->f0x12198_64;
                while ((*(uint32_u *)v95 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v95, 0, 1);
                }
                sub_140056cb0(v92, __noarg, __noarg);
            }
        }
        sub_144f5da20((uint32_t)v91);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v96 = *(ptr_u *)v33;
        v97 = (struct s_140d39950_57 *)v96->f0x12748_64;
        if (v97 != NULL) {
            v98 = v97->f0xa_8;
            if ((v98 & 0xf) != 0) {
                if ((v98 & 1) != 0) {
                    v99 = v96->f0x12750_8;
                    if (v96->f0x1236c_8 != v99) {
                        v96->f0x1236c_8 = v99;
                        v100 = v96->f0x12520_64;
                        if (v96->f0x123ec_8 == v99) {
                            v101 = v100 & 0xfffffffffff7ffff;
                        } else {
                            v101 = v100 | 0x80000;
                        }
                        v96->f0x12520_64 = v101;
                    }
                }
                if ((v98 & 2) != 0) {
                    v102 = v96->f0x12752_16;
                    if (v96->f0x1236e_16 != v102) {
                        v96->f0x1236e_16 = v102;
                        v103 = v96->f0x12520_64;
                        if (v96->f0x123ee_16 == v102) {
                            v104 = v103 & 0xffffffffffefffff;
                        } else {
                            v104 = v103 | 0x100000;
                        }
                        v96->f0x12520_64 = v104;
                    }
                }
                if ((v98 & 8) != 0) {
                    v105 = v96->f0x12758_32;
                    if (v96->f0x12368_32 != v105) {
                        v96->f0x12368_32 = v105;
                        v106 = v96->f0x12520_64;
                        if (v96->f0x123e8_32 == v105) {
                            v107 = v106 & 0xfffffffffdffffff;
                        } else {
                            v107 = v106 | 0x2000000;
                        }
                        v96->f0x12520_64 = v107;
                    }
                }
                if ((v98 & 4) != 0) {
                    v108 = v96->f0x12754_16;
                    if (v96->f0x12378_16 != v108) {
                        v96->f0x12378_16 = v108;
                        v96->f0x12522_8 = v96->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v96->f0x12748_64 = 0;
        if (v96->f0x12330_64 != 0) {
            v96->f0x12330_64 = 0;
            v109 = v96->f0x12520_64;
            v96->f0x12520_64 = v96->f0x123b0_64 == 0 ? v109 & 0xfffffff37f46ffff : v109 | 0x480b90000;
        }
        if (!v94) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v96 = *(ptr_u *)v33;
            }
            if (v96->f0x12320_64 != v93) {
                v96->f0x12320_64 = v93;
                v96->f0x12522_8 = v96->f0x12522_8 | 0x80;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v96 = *(ptr_u *)v33;
        }
        if (v96->f0x1237c_8 == 1) {
            v96->f0x1237c_8 = 0;
        }
    } else {
        v110 = (struct s_140d39950_50 *)a1->f0x98b0_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v111 = *(ptr_u *)v33;
        v112 = a5 + 7;
        v113 = v110->f0xc70_64 + (uint64_t)((*(uint32_u *)(v110->f0xc68_64 + ((uint64_t)v88 << 2)) >> 15) & 0x1ff) * 24;
        v111->f0x12298_64 = v113;
        v114 = *(ptr_u *)(v110->f0xc60_64 + ((uint64_t)*(uint8_t *)(v113 + 5) << 3));
        v115 = (struct s_140d39950_52 *)v111->f0x10_64;
        if (v115 != v114) {
            if (v114 == NULL || v115 == NULL) {
                v116 = 0x700002f0ff;
            } else {
                v117 = (void *)v115->f0xe8_64;
                if (v117 == NULL) {
                    v118 = 4113;
                } else {
                    v119 = (void *)v114->f0xe8_64;
                    if (v119 == NULL) {
                        v118 = 4113;
                    } else if (*(uint64_u *)v117 != *(uint64_u *)v119) {
                        v118 = 4113;
                    } else if (v114->f0x108_8 != v115->f0x108_8) {
                        v118 = 4113;
                    } else {
                        v118 = 0;
                    }
                }
                v120 = (void *)v115->f0xf0_64;
                if (v120 == NULL) {
                    v118 = v118 | 0x2022;
                } else {
                    v121 = (void *)v114->f0xf0_64;
                    if (v121 == NULL) {
                        v118 = v118 | 0x2022;
                    } else if (*(uint64_u *)v120 != *(uint64_u *)v121) {
                        v118 = v118 | 0x2022;
                    } else if (v114->f0x109_8 != v115->f0x109_8) {
                        v118 = v118 | 0x2022;
                    }
                }
                v122 = (void *)v115->f0xf8_64;
                if (v122 == NULL) {
                    v118 = v118 | 0x4044;
                } else {
                    v123 = (void *)v114->f0xf8_64;
                    if (v123 == NULL) {
                        v118 = v118 | 0x4044;
                    } else if (*(uint64_u *)v122 != *(uint64_u *)v123) {
                        v118 = v118 | 0x4044;
                    } else if (v114->f0x10a_8 != v115->f0x10a_8) {
                        v118 = v118 | 0x4044;
                    }
                }
                v124 = (void *)v115->f0x100_64;
                if (v124 == NULL) {
                    v125 = v118 | 0x8088;
                    v116 = v125 | 0x20000;
                } else {
                    v126 = (void *)v114->f0x100_64;
                    if (v126 == NULL) {
                        v118 = v118 | 0x8088;
                    } else if (*(uint64_u *)v124 != *(uint64_u *)v126) {
                        v118 = v118 | 0x8088;
                    } else if (v114->f0x10b_8 != v115->f0x10b_8) {
                        v118 = v118 | 0x8088;
                    }
                    v116 = v118 | 0x20000;
                }
            }
            v111->f0x10_64 = (uint64_t)v114;
            v111->f0x20_64 = v111->f0x20_64 | v116;
        }
        v127 = v112 >> 3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v111 = *(ptr_u *)v33;
        }
        v128 = a5;
        v111->f0x121a4_8 = 1;
        sub_140056a20(v111, v127, v127, v128);
        if ((*(uint32_u *)v111->f0x12198_64 & 0xc000000) != 0) {
            return;
        }
        if ((uint8_t)sub_144e88f60(v111) == 0) {
            return;
        }
        v129 = (void *)v111->f0x12198_64;
        while ((*(uint32_u *)v129 & 0xe000000) != 0x2000000) {
            sub_140037a50(v129, 0, 1);
        }
        sub_140056cb0(v111, __noarg, __noarg);
    }
    return;
}
