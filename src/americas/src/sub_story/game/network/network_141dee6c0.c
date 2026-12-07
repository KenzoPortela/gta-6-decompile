#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dee6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6360.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_1401940c0.h"
#include "americas/src/sub_story/game/task/ai_1402b7ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/audio/audio_14087add0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/network/network_140d347e0.h"
#include "americas/src/sub_story/game/network/network_140dab6f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc21c0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/streaming/streaming_1413def30.h"
#include "americas/src/sub_story/game/streaming/streaming_14155fff0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c8b30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b37530.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f420.h"
#include "americas/src/sub_story/game/network/network_141f8b320.h"
#include "americas/src/sub_story/game/network/network_141fb2260.h"
#include "americas/src/sub_story/game/animation/animation_1423d9300.h"
#include "americas/src/sub_story/game/animation/animation_1423d9500.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb450.h"
#include "americas/src/sub_story/game/audio/audio_142a89670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/network/network_144da86a0.h"
#include "americas/src/sub_story/game/network/network_144da86d0.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/animation/animation_1455aaa90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141dee6c0(struct s_141dee6c0_0 *a1, struct s_141dee6c0_1 *a2)
{
    bool v1, v29, v30;
    void *v2, *v14, *v17, *v23, *v24, *v43, *v48, *v52, *v53, *v54, *v55, *v58, *v59, *v60, *v61, *v68,
        *v72, *v82, *v83, *v86, *v90, *v102;
    struct s_141dee6c0_36 *v3;
    struct s_141dee6c0_35 *v4, *v6;
    uint8_t v5, v7, v12, v64, v92, v94, v98, v103;
    uint32_t v8, v10, v20, v26, v32, v39, v42, v45, v46, v49, v62, v74, v75, v76, v77, v78, v79, v80;
    uint64_t v9, v13, v15, v16, v19, v21, v22, v25, v27, v28, v33, v35, v36, v37, v41, v44, v47, v51,
        v56, v57, v65, v67, v70, v71, v73, v81, v85, v88, v89, v91, v93, v95, v97, v99, v100, v101;
    struct s_141dee6c0_41 *v11;
    struct s_14128ba10_0 *v18;
    struct class_14631cdd0 *v31;
    struct class_1462fd890 *v34;
    struct s_141dee6c0_38 *v38;
    int32_t v40, v69, v87;
    struct s_1455aaa90_0 *v50;
    struct s_141dee6c0_40 *v63;
    struct s_141dee6c0_44 *v66;
    struct s_141dee6c0_47 *v84;
    struct s_141dee6c0_48 *v96;
    uint8_t local_468[104];
    uint8_t local_400[24];
    uint32_t local_3e4;
    uint32_t local_3e0;
    uint8_t local_3dc;
    uint8_t local_3d8[32];
    uint8_t local_3b8[32];
    uint8_t local_398[56];
    uint64_t local_360;
    uint8_t local_358[13];
    uint8_t local_34b[243];
    uint8_t local_258[8];
    uint32_t local_158;

    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 0;
    v1 = a2->f0x8_32 > 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(ptr_u *)v2;
        *(ptr_u *)&local_3d8[8] = local_3d8;
        v5 = v4->f0x878_8;
        v4->f0x878_8 = v1;
        local_3dc = 0;
        *(uint8_t *)local_3d8 = 0;
        *(uint8_t *)&local_468[71] = v5;
        if (v3->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
    } else {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_3d8[8] = local_3d8;
        v7 = v6->f0x878_8;
        v6->f0x878_8 = v1;
        local_3dc = 0;
        *(uint8_t *)local_3d8 = 0;
        *(uint8_t *)&local_468[71] = v7;
    }
    v8 = a2->f0x8_32;
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2168;
    if (*(uint8_t *)v9 != 1) {
        v10 = v8;
    } else {
        local_158 = 1;
        *(uint32_u *)local_258 = v8 << 1;
        *(uint64_u *)local_358 = 0x10000000;
        *(uint32_u *)local_398 = 1;
        sub_141f6f3b0(&local_3dc, local_258, local_358, local_398, &local_158);
        v10 = a2->f0x8_32;
    }
    *(uint64_u *)&local_400[8] = v9;
    if (v10 == 0) {
        v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
        v13 = 0;
    } else {
        v14 = (void *)a2->f0x0_64;
        v15 = v10;
        *(uint64_u *)&local_468[80] = 0;
        *(uint32_u *)&local_468[100] = 0;
        *(uint64_u *)&local_3d8[16] = 0;
        *(ptr_u *)&local_468[72] = a1;
        *(ptr_u *)&local_398[40] = (void *)a1 + 56;
        v16 = (v15 << 8) + (v15 << 2);
        v17 = v14;
        do {
            v18 = (struct s_14128ba10_0 *)sub_140643cd0();
            sub_14128ba10(v18, local_358, 256, v14, &g_14678d1bb, 0);
            sub_141f8b320(local_258, local_358);
            ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(13, local_258,   &v19);
            sub_140d347e0(a1, local_400, v19);
            v20 = *(uint32_u *)local_400;
            v21 = (uint64_t)v20 & 0x3fffff;
            if (v21 != 0x3fffff) {
                *(uint32_u *)(v14 + 256) = v20;
                v22 = a1->f0x70_64 + v21 * a1->f0x88_64 + 28;
                *(uint32_u *)v22 = *(uint32_u *)v22 + 1;
            } else {
                v23 = (void *)sub_140968480(local_358, 1);
                if (v23 == NULL) goto continue_b48;
                v24 = (void *)VCALL(v23, 41)(v23);
                VCALL(v24, 40)(v24, &local_158, 256, local_358);
                v25 = sub_1413def30(*(uint64_u *)&g_147bc7fc0, &local_158, 1, 0);
                sub_142a89670(&local_3e0, &local_158, 0, 0, v24);
                v26 = local_3e0;
                if ((uint16_t)v26 != 0xffff) {
                    sub_140dab6f0(local_398, v26);
                    v27 = *(uint64_u *)&local_398[16];
                    v28 = *(uint64_u *)&local_398[24];
                    v29 = v27 != 0;
                    v30 = v28 != 0;
                    if ((uint16_t)v25 != 0xffff && (v29 & v30) == 0) {
                        v31 = *(ptr_u *)&g_147bc7fc0;
                        v32 = (uint16_t)v25 | (((uint32_t (*)(FD_ANYARGS))v31->vt->vf122)(v31, v30)   << 16);
                        sub_140dab760(*(uint64_u *)&g_147bc7fc0, local_3b8, v32);
                        *(v256_u *)local_398 = *(v256_u *)local_3b8;
                        v28 = *(uint64_u *)&local_398[24];
                        v27 = *(uint64_u *)&local_398[16];
                    }
                    v33 = v27 == 0 ? v27 : (v28 != 0 ? (uint64_t)local_398 : v28);
                    sub_140fc21c0(local_3b8, &local_158, v33);
                    v34 = *(ptr_u *)local_3b8;
                    if (v34 == NULL) {
                        v35 = *(uint64_u *)&local_468[80];
                        a1 = *(ptr_u *)&local_468[72];
                        *(uint64_u *)&local_468[80] = v35;
                        goto continue_b48;
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint8_t *)*(uint64_u *)&local_400[8] == 1) {
                        if ((uint8_t)sub_141fb2260(v24) != 0) {
                            v34->vt->vf2(v34, local_3b8, local_398);
                            goto L_b23;
                        }
                    }
                    v34->vt->vf1(v34, local_3b8, 0, 0, v33, 1, 0);
                L_b23:
                    v36 = *(uint64_u *)local_3b8;
                    if (v36 == 0) {
                        v37 = *(uint64_u *)&local_468[80];
                        a1 = *(ptr_u *)&local_468[72];
                        v34->vt->vf0(v34, 1);
                        *(uint64_u *)&local_468[80] = v37;
                        goto continue_b48;
                    }
                    *(uint64_u *)&local_398[48] = v36;
                    sub_14258e220(local_3b8, v26);
                    v38 = *(ptr_u *)&local_468[72];
                    sub_144da2470(v38->f0x8_32, v38->f0xc_32, &local_3e4, *(uint32_u *)local_3b8);
                    v39 = local_3e4;
                    *(uint32_u *)local_400 = v39;
                    *(uint32_u *)&local_400[4] = v39;
                    v40 = v39 & 0x3fffff;
                    v41 = (v40 == 4194303 ? -1 : v40) * v38->f0x88_64;
                    v42 = *(uint32_u *)&local_468[100];
                    *(uint64_u *)&local_3d8[24] = v38->f0x70_64;
                    if (v42 != *(uint32_u *)&local_3d8[16]) {
                        v43 = *(ptr_u *)&local_468[80];
                        v44 = v42;
                        v45 = v40;
                        v46 = *(uint32_u *)&local_400[4];
                    } else {
                        *(uint64_u *)&local_400[16] = v42;
                        v47 = (v42 < 2 ? 1 : v42 >> 1) + v42;
                        *(uint64_u *)&local_3d8[16] = v47;
                        *(uint64_u *)&local_468[88] = sub_144d9c140(8, v47 << 3);
                        v48 = *(ptr_u *)&local_468[80];
                        if (v42 != 0) {
                            memcpy(*(uint64_u *)&local_468[88], v48, *(uint64_u *)&local_400[16] << 3);
                        }
                        if (v48 == NULL) {
                            v43 = *(ptr_u *)&local_468[88];
                            v45 = v40;
                            v46 = *(uint32_u *)&local_400[4];
                        } else {
                            sub_144d9c130(v48);
                            v49 = *(uint32_u *)local_400;
                            v43 = *(ptr_u *)&local_468[88];
                            v45 = v49 & 0x3fffff;
                            v46 = v49;
                        }
                        v44 = *(uint64_u *)&local_400[16];
                    }
                    *(ptr_u *)(v43 + (v44 << 3)) = v17;
                    v50 = *(ptr_u *)&local_398[40];
                    *(ptr_u *)&local_468[88] = v43;
                    sub_1455aaa90(v50, v19, v45 == 0x3fffff ? 0xffffffff : v45);
                    v51 = v34->vt->vf5(v34);
                    *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_468[72] + 232) + ((uint64_t)(uint16_t)v51 << 2)) = v46;
                    v52 = *(ptr_u *)&local_3d8[24];
                    *(uint32_u *)(v14 + 256) = v46;
                    v53 = v52 + v41;
                    *(uint64_u *)v53 = v19;
                    v54 = v53 + 8;
                    v55 = *(ptr_u *)v54;
                    if (v55 == v34) {
                        a1 = *(ptr_u *)&local_468[72];
                    } else {
                        *(ptr_u *)v54 = v34;
                        if (v55 != NULL) {
                            VCALL(v55, 0)(v55, 1);
                            v52 = *(ptr_u *)&local_3d8[24];
                        }
                        v34 = NULL;
                        a1 = *(ptr_u *)&local_468[72];
                    }
                    v56 = *(uint64_u *)&local_468[88];
                    v57 = (uint64_t)v52 + v41 + 16;
                    v58 = *(ptr_u *)v57;
                    v59 = *(ptr_u *)&local_398[48];
                    if (v58 == v59) {
                        v60 = *(ptr_u *)v59;
                        ((fn_t)*(uint64_u *)v60)(v59, 1);
                    } else {
                        *(ptr_u *)v57 = v59;
                        if (v58 != NULL) {
                            v61 = *(ptr_u *)v58;
                            ((fn_t)*(uint64_u *)v61)(v58, 1);
                        }
                    }
                    *(uint32_u *)&local_468[100] = *(uint32_u *)&local_468[100] + 1;
                    if (v34 == NULL) {
                        *(uint64_u *)&local_468[80] = v56;
                        goto continue_b48;
                    }
                    v34->vt->vf0(v34, 1);
                    *(uint64_u *)&local_468[80] = v56;
                } else {
                    a1 = *(ptr_u *)&local_468[72];
                }
            }
        continue_b48:
            v14 = v14 + 260;
            v16 = v16 - 260;
            v17 = v17 + 260;
        } while (v16 != 0);
        v62 = *(uint32_u *)&local_468[100];
        v63 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v64 = v63->f0x8_8;
        v12 = v64;
        if (v62 != 0) {
            if (v64 == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)*(uint64_u *)&local_400[8] == 1) {
                v65 = sub_1401940c0();
                sub_141f6f420(&local_3dc);
                for (;;) {
                    sub_140054df0(local_358, 0, 0, 0, 0);
                    if (*(uint8_t *)&local_358[4] != 1) goto continue_b56;
                    if (sub_144da86d0() >= v65) break;
                continue_b56:
                    sub_1450498a0(local_358);
                    sub_1410d6400();
                    Sleep(1);
                }
                sub_144da86a0(v65);
                sub_1450498a0(local_358);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint8_t *)*(uint64_u *)&local_400[8] == 1) {
                v66 = (struct s_141dee6c0_44 *)sub_144d9c140(8, 624);
                if (v66 != NULL) {
                    v66->f0x10_64 = 0;
                    v66->f0x18_32 = 0;
                    v66->f0x40_64 = 0;
                    v66->f0x48_32 = 0;
                    v66->f0x70_64 = 0;
                    v66->f0x78_32 = 0;
                    v66->f0xa0_64 = 0;
                    v66->f0xa8_32 = 0;
                    v66->f0xd0_64 = 0;
                    v66->f0xd8_32 = 0;
                    v66->f0x100_64 = 0;
                    v66->f0x108_32 = 0;
                    v66->f0x130_64 = 0;
                    v66->f0x138_32 = 0;
                    v66->f0x160_64 = 0;
                    v66->f0x168_32 = 0;
                    v66->f0x190_64 = 0;
                    v66->f0x198_32 = 0;
                    v66->f0x1c0_64 = 0;
                    v66->f0x1c8_32 = 0;
                    v66->f0x1f0_64 = 0;
                    v66->f0x1f8_32 = 0;
                    v66->f0x220_64 = 0;
                    v66->f0x228_32 = 0;
                    v66->f0x250_64 = 0;
                    v66->f0x258_32 = 0;
                    *(uint128_u *)&v66->f0xe0_64 = 0;
                    *(uint128_u *)&v66->f0x110_64 = 0;
                    *(uint128_u *)&v66->f0x140_64 = 0;
                    *(uint128_u *)&v66->f0x170_64 = 0;
                    *(uint128_u *)&v66->f0x1a0_64 = 0;
                    *(uint128_u *)&v66->f0x1d0_64 = 0;
                    *(uint128_u *)&v66->f0x200_64 = 0;
                    *(uint128_u *)&v66->f0x230_64 = 0;
                    *(uint128_u *)&v66->f0x260_64 = 0;
                }
                v67 = *(uint64_u *)&local_468[80];
                *(uint32_u *)local_358 = 0;
                *(uint32_u *)local_258 = 0;
                v66->f0x0_64 = (uint64_t)sub_1423d9500;
                v66->f0x8_32 = 0;
                v66->f0xc_16 = 4100;
                v66->f0x20_64 = (uint64_t)local_358;
                v66->f0x28_64 = (uint64_t)local_258;
                v66->f0x10_64 = v67;
                v66->f0x18_32 = v62;
                v66->f0x30_64 = (uint64_t)sub_1423d9500;
                v66->f0x38_32 = 0;
                v66->f0x3c_16 = 4100;
                v66->f0x50_64 = (uint64_t)local_358;
                v66->f0x58_64 = (uint64_t)local_258;
                v66->f0x40_64 = v67;
                v66->f0x48_32 = v62;
                v66->f0x60_64 = (uint64_t)sub_1423d9500;
                v66->f0x6c_16 = 4096;
                v66->f0x68_32 = 0;
                v66->f0x6c_8 = 4;
                v66->f0x80_64 = (uint64_t)local_358;
                v66->f0x88_64 = (uint64_t)local_258;
                v66->f0x70_64 = v67;
                v66->f0x78_32 = v62;
                v66->f0x90_64 = (uint64_t)sub_1423d9500;
                v66->f0x98_32 = 0;
                v66->f0x9c_16 = 4100;
                v66->f0xb0_64 = (uint64_t)local_358;
                v66->f0xb8_64 = (uint64_t)local_258;
                v66->f0xa0_64 = v67;
                v66->f0xa8_32 = v62;
                v66->f0xc0_64 = (uint64_t)sub_1423d9500;
                v66->f0xcc_16 = 4096;
                v66->f0xc8_32 = 0;
                v66->f0xcc_8 = 4;
                v66->f0xe0_64 = (uint64_t)local_358;
                v66->f0xe8_64 = (uint64_t)local_258;
                v66->f0xd0_64 = v67;
                v66->f0xd8_32 = v62;
                v66->f0xf0_64 = (uint64_t)sub_1423d9500;
                v66->f0xfc_16 = 4096;
                v66->f0xf8_32 = 0;
                v66->f0xfc_8 = 4;
                v66->f0x110_64 = (uint64_t)local_358;
                v66->f0x118_64 = (uint64_t)local_258;
                v66->f0x100_64 = v67;
                v66->f0x108_32 = v62;
                v66->f0x120_64 = (uint64_t)sub_1423d9500;
                v66->f0x128_32 = 0;
                v66->f0x12c_16 = 4100;
                v66->f0x140_64 = (uint64_t)local_358;
                v66->f0x148_64 = (uint64_t)local_258;
                v66->f0x130_64 = v67;
                v66->f0x138_32 = v62;
                v66->f0x150_64 = (uint64_t)sub_1423d9500;
                v66->f0x15c_16 = 4096;
                v66->f0x158_32 = 0;
                v66->f0x15c_8 = 4;
                v66->f0x170_64 = (uint64_t)local_358;
                v66->f0x178_64 = (uint64_t)local_258;
                v66->f0x160_64 = v67;
                v66->f0x168_32 = v62;
                v66->f0x180_64 = (uint64_t)sub_1423d9500;
                v66->f0x18c_8 = 0;
                v66->f0x188_32 = 0;
                v66->f0x18d_8 = 16;
                v66->f0x18c_8 = 4;
                v66->f0x1a0_64 = (uint64_t)local_358;
                v66->f0x1a8_64 = (uint64_t)local_258;
                v66->f0x190_64 = v67;
                v66->f0x198_32 = v62;
                v66->f0x1b0_64 = (uint64_t)sub_1423d9500;
                v66->f0x1bc_8 = 0;
                v66->f0x1b8_32 = 0;
                v66->f0x1bd_8 = 16;
                v66->f0x1bc_8 = 4;
                v66->f0x1d0_64 = (uint64_t)local_358;
                v66->f0x1d8_64 = (uint64_t)local_258;
                v66->f0x1c0_64 = v67;
                v66->f0x1c8_32 = v62;
                v66->f0x1e0_64 = (uint64_t)sub_1423d9500;
                v66->f0x1ec_8 = 0;
                v66->f0x1e8_32 = 0;
                v66->f0x1ed_8 = 16;
                v66->f0x1ec_8 = 4;
                v66->f0x200_64 = (uint64_t)local_358;
                v66->f0x208_64 = (uint64_t)local_258;
                v66->f0x1f0_64 = v67;
                v66->f0x1f8_32 = v62;
                v66->f0x210_64 = (uint64_t)sub_1423d9500;
                v66->f0x21c_8 = 0;
                v66->f0x218_32 = 0;
                v66->f0x21d_8 = 16;
                v66->f0x21c_8 = 4;
                v66->f0x230_64 = (uint64_t)local_358;
                v66->f0x238_64 = (uint64_t)local_258;
                v66->f0x220_64 = v67;
                v66->f0x228_32 = v62;
                v66->f0x240_64 = (uint64_t)sub_1423d9500;
                v66->f0x24c_8 = 0;
                v66->f0x248_32 = 0;
                v66->f0x24d_8 = 16;
                v66->f0x24c_8 = 4;
                v66->f0x260_64 = (uint64_t)local_358;
                v66->f0x268_64 = (uint64_t)local_258;
                v66->f0x250_64 = v67;
                v66->f0x258_32 = v62;
                ((void (*)(FD_ANYARGS))sub_1452718b0)(v66, 13, 48, 0);
                while (*(uint32_u *)local_258 != 13) {
                    Sleep(1);
                    sub_1410d6400();
                }
                sub_144d9c130(v66);
            }
            sub_144daa2b0(local_258);
            v68 = *(ptr_u *)&local_468[80];
            *(ptr_u *)&local_468[88] = v68 + ((uint64_t)v62 << 3);
            do {
                v69 = *(uint32_u *)(*(uint64_u *)v68 + 256) & 0x3fffff;
                v70 = (v69 == 4194303 ? -1 : v69) * a1->f0x88_64;
                v71 = a1->f0x70_64 + v70;
                v72 = *(ptr_u *)(v71 + 16);
                *(uint32_u *)(v71 + 24) = ((uint32_t (*)(FD_ANYARGS))VCALL(v72, 106))(v72, 0xffffffff);
                v73 = VCALL(v72, 128)(v72, 0x90456c0fbc4d5746);
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v72, 82))(v72)   != 0) {
                    if ((uint8_t)v73 == 0) {
                        v74 = 0;
                        v75 = (v70 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v76 = v74 | (((uint32_t (*)(FD_ANYARGS))VCALL(v72, 122))(v72)   << 16);
                            sub_14258e220(local_358, v76);
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v72, 82))(v72)   > (uint16_t)v75) {
                                v74 = (uint16_t)v75;
                                v75 = v75 + 1;
                            } else {
                                break;
                            }
                        }
                    } else {
                        v77 = 0;
                        v78 = (v70 & 0xffffffffffff0000) | 1;
                        for (;;) {
                            v79 = (((uint32_t (*)(FD_ANYARGS))VCALL(v72, 122))(v72)   << 16) | v77;
                            sub_14258e220(local_358, v79);
                            v80 = *(uint32_u *)local_358 & 0xfffffff;
                            if (v80 == 0xfffffff) goto continue_b83;
                            v81 = VCALL(v72, 127)(v72, 0x90456c0fbc4d5746, v79);
                            if (v81 != 0) {
                                sub_14155fff0(*(uint64_u *)&g_149e58218, v72, v79, v80, v81);
                            }
                        continue_b83:
                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v72, 82))(v72)   > (uint16_t)v78) {
                                v77 = (uint16_t)v78;
                                v78 = v78 + 1;
                            } else {
                                break;
                            }
                        }
                    }
                }
                QueryPerformanceCounter(local_358);
                if ((float)(int64_t)(*(uint64_u *)local_358 - *(uint64_u *)local_258) * *(float_u *)&g_14abc3ca4 >= 1.0f) {
                    sub_1410d6400();
                    QueryPerformanceCounter(local_358);
                    *(uint64_u *)local_258 = *(uint64_u *)local_358;
                }
                a1 = *(ptr_u *)&local_468[72];
                v68 = v68 + 8;
            } while ((uint64_t)v68 != *(uint64_u *)&local_468[88]);
            sub_144daa2b0(local_258);
            v82 = (void *)(((uint64_t)a1 + 263) & 0xfffffffffffffff0);
            v83 = *(ptr_u *)&local_468[80];
            do {
                v84 = *(ptr_u *)&local_468[72];
                v85 = *(uint64_u *)v83 + 256;
                v86 = (void *)v84->f0x70_64;
                v87 = *(uint32_u *)v85 & 0x3fffff;
                v88 = (v87 == 4194303 ? -1 : v87) * v84->f0x88_64;
                if (v84->f0x148_64 != 0) {
                    v89 = (uint64_t)v86 + v88 + 16;
                    v90 = *(ptr_u *)v89;
                    *(uint32_u *)&local_358[8] = 0xee1c2656;
                    *(uint64_u *)local_358 = 0x4d4a38534748534f;
                    *(uint8_t *)&local_358[12] = 1;
                    v91 = 0;
                    v92 = 29;
                    do {
                        v93 = (uint64_t)local_468 + v91;
                        v94 = *(uint8_t *)(v93 + 272) + v92;
                        *(uint8_t *)(v93 + 285) = v94;
                        v91 = v91 + 1;
                        v92 = v92 - 1;
                    } while (v91 != 12);
                    VCALL(v90, 119)(v90, local_34b, v94);
                    if (*(uint8_t *)&local_358[12] == 1) {
                        v95 = 0xfffffffffffffff4;
                        do {
                            *(uint8_t *)(local_468 + v95 + 297) = 0;
                            v95 = v95 + 1;
                        } while (v95 != 0);
                    }
                    v96 = *(ptr_u *)&local_468[72];
                    sub_1423d9300(v96->f0x70_64, v96->f0x88_64, &local_360, *(uint32_u *)v85);
                    ((fn_t)v96->f0x148_64)(v82, *(uint64_u *)v89, local_360);
                    *(uint32_u *)&local_358[8] = 0x82b0baea;
                    *(uint64_u *)local_358 = 0xe1decce7dbdce7e3;
                    *(uint8_t *)&local_358[12] = 1;
                    v97 = 0;
                    v98 = 137;
                    do {
                        v99 = (uint64_t)local_468 + v97;
                        *(uint8_t *)(v99 + 285) = *(uint8_t *)(v99 + 272) + v98;
                        v97 = v97 + 1;
                        v98 = v98 - 1;
                    } while (v97 != 12);
                    sub_1428cb450(local_34b);
                    if (*(uint8_t *)&local_358[12] == 1) {
                        v100 = 0xfffffffffffffff4;
                        do {
                            *(uint8_t *)(local_468 + v100 + 297) = 0;
                            v100 = v100 + 1;
                        } while (v100 != 0);
                    }
                }
                v101 = (uint64_t)v86 + v88 + 16;
                v102 = *(ptr_u *)v101;
                if (v102 != NULL) {
                    VCALL(v102, 0)(v102, 1);
                }
                *(uint64_u *)v101 = 0;
                QueryPerformanceCounter(local_358);
                if ((float)(int64_t)(*(uint64_u *)local_358 - *(uint64_u *)local_258) * *(float_u *)&g_14abc3ca4 >= 1.0f) {
                    sub_1410d6400();
                    QueryPerformanceCounter(local_358);
                    *(uint64_u *)local_258 = *(uint64_u *)local_358;
                }
                v83 = v83 + 8;
            } while ((uint64_t)v83 != *(uint64_u *)&local_468[88]);
            v13 = *(uint64_u *)&local_468[80];
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b61;
            sub_1455db994();
            goto L_b61;
        }
        v13 = *(uint64_u *)&local_468[80];
    }
    if (v12 == 0) {
        sub_1455db994();
    }
L_b61:
    v103 = local_3dc;
    *(uint8_t *)*(uint64_u *)&local_400[8] = *(uint8_t *)&local_468[71];
    if (v103 == 1) {
        sub_1450498a0(*(uint64_u *)&local_3d8[8]);
    }
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint8_t *)(sub_144d9eda0() + 0x16989) = 1;
    return;
}
