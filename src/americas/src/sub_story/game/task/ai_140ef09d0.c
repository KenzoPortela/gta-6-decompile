#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ef09d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/physics/physics_14012b420.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_1404582a0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb7df0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/script/script_141b84c20.h"
#include "americas/src/sub_story/game/task/ai_142239eb0.h"
#include "americas/src/sub_story/game/task/ai_143531a10.h"
#include "americas/src/sub_story/game/task/ai_143531ec0.h"
#include "americas/src/sub_story/game/task/ai_143622f00.h"
#include "americas/src/sub_story/game/task/ai_1436c0800.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1450e1670.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d0700.h"
#include "americas/src/sub_story/game/system/system_1454dfdd0.h"
#include "americas/src/sub_story/game/task/ai_1456c6c10.h"
#include "americas/src/sub_story/game/task/ai_14594aa20.h"
#include "americas/src/sub_story/game/task/ai_14594d700.h"
#include "americas/src/sub_story/game/task/ai_14594d740.h"

void sub_140ef09d0(struct s_140ef09d0_0 *a1)
{
    struct s_140ef09d0_32 *v1;
    struct s_140ef09d0_33 *v2;
    struct s_140ef09d0_34 *v3;
    uint32_t v4;
    struct s_14594aa20_0 *v5;
    uint64_t v6, v11;
    struct s_140ef09d0_35 *v7;
    struct s_14012b420_0 *v8;
    struct s_140ef09d0_36 *v9;
    struct s_140ef09d0_37 *v10;
    void *v12;
    uint32_t local_24;

    v1 = (struct s_140ef09d0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140ef09d0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140ef09d0_34 *)v2->f0x10d0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_32;
    v5 = (struct s_14594aa20_0 *)sub_1404582a0(a1->f0x5d0_32, a1->f0x5d8_32);
    if (v4 == 5) {
        sub_140ef0b80(a1);
        v6 = 0;
        sub_140ef0b60(a1, v6); return;
    }
    if (v4 > 7) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1436c1770)(v1, 80)   == 0) {
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_140ef0b60(a1, v6); return;
        }
        local_24 = 0xffffffff;
        v7 = (struct s_140ef09d0_35 *)sub_144da6540(v1->f0x9c_32);
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_14012b420_0 *)v7->f0x10c0_64;
        }
        v9 = (struct s_140ef09d0_36 *)sub_14012b420(v8, &local_24);
        if (v9 == NULL) {
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_140ef0b60(a1, v6); return;
        }
        if ((uint8_t)sub_14501bbd0(v9->f0x60_32, v9->f0xb0_8) == 0 || local_24 != 7 || v5 == NULL) {
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_140ef0b60(a1, v6); return;
        }
        if ((v9->f0x10c_8 & 0x10) != 0) {
            if ((uint8_t)sub_14594aa20(v5) != 0) {
                sub_140ef0b60(a1, 0);
                if ((uint8_t)sub_14594aa20(v5) == 0) {
                    sub_14594d740(v8, 7);
                }
                return;
            }
        }
        v6 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_140ef0b60(a1, v6); return;
    case 1: case 2:
        break;
    case 3: case 4: case 7:
        sub_140ef0b80(a1);
        v6 = 0;
        sub_140ef0b60(a1, v6); return;
    case 5:
        return;
    case 6:
        v10 = (struct s_140ef09d0_37 *)sub_144f3e740(v1, 0);
        v11 = sub_140769570(v1);
        v12 = (void *)v10->f0x10_64;
        if ((*(uint8_t *)(v12 + 853) & 8) == 0) {
            if ((~(uint8_t)v11 & ((*(uint8_t *)(v12 + 862) & 8) == 0)) != 0) {
                return;
            }
        }
        break;
    default:
        __unreachable();
    }
    sub_140ef0b80(a1); return;
}

void sub_140ef0b60(struct s_140ef1490_0 *a1, uint32_t a2)
{
    sub_140ef1490(a1, a2);
    sub_1454d0700(); return;
}

void sub_140ef0b80(struct s_140ef0b80_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x5d0_32;
    a1->f0x5dc_32 = a1->f0x5d8_32;
    a1->f0x5d4_32 = v1;
    a1->f0x5d8_32 = 0x1ffff;
    a1->f0x5d0_32 = 0x1ffff;
    if (sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xa549d9fc) != 0) {
        sub_14594d700(*(uint32_u *)(a1->f0x8_64 + 156)); return;
    }
    return;
}

void sub_140ef0bf0(struct s_140ef0c00_0 *a1)
{
    sub_140ef0c00(a1); return;
}

void sub_140ef0c00(struct s_140ef0c00_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1->f0x92_8 != 1) {
        v1 = a1->f0x40_32;
        if (v1 != 0) {
            v2 = a1->f0x90_8;
            if (a1->f0x91_8 == 1) {
                if (v2 != 0) {
                    return;
                }
                if (sub_143622f00(v1) == 0) {
                    return;
                }
                sub_1435323b0(a1); return;
            }
            if (v2 == 0) {
                return;
            }
        } else if (a1->f0x90_8 != 1) {
            return;
        }
        sub_143531a10(a1); return;
    }
    if (a1->f0x90_8 == 0) {
        sub_143531ec0(a1); return;
    }
    return;
}

void sub_140ef0c80(struct s_140ef0c80_0 *a1, struct s_14096b6e0_0 *a2, uint8_t a3)
{
    struct s_140ef0c80_32 *v1;
    struct s_140ef0c80_33 *v2;
    uint32_t v3, v8, v99, v102, v103;
    uint64_t v4, v7, v48, v87, v100;
    struct s_140ef0c80_34 *v5;
    struct s_140ef0c80_35 *v6, *v86;
    uint128_t v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v90, v91, v92, v93, v94, v95, v96;
    void *v11, *v89, *v104;
    struct s_140ef0c80_36 *v88;
    struct s_140ef0c80_37 *v97;
    struct s_140ef0c80_38 *v98;
    struct s_140ef0c80_39 *v101;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint8_t local_88[16];

    sub_145118560(a2);
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    if (a1 != NULL) {
        v2 = (struct s_140ef0c80_33 *)a1->f0x10_64;
        if (v2 != NULL) {
            if (v2->f0x30_8 != 3) {
                sub_145224ba0(a2, v2, 1); return;
            }
            v3 = v2->f0x9c_32;
            v4 = sub_140ef1420(v1->f0x9c_32, v3, 1);
            v5 = (struct s_140ef0c80_34 *)sub_144dd7540(v3);
            if ((uint8_t)v4 != 0) {
                if (v5 == NULL) {
                    return;
                }
                v6 = (struct s_140ef0c80_35 *)v5->f0x898_64;
                if (((v6 == NULL) | ((v5->f0x10_8 & 0x20) == 0)) != 0 || v6->f0x20_64 == 0) {
                    return;
                }
                v7 = sub_1450e1ce0(v6->f0x9c_32, v2, 1, 1, 0);
                if ((uint32_t)v7 == -1) {
                    return;
                }
                if ((uint8_t)(v6->f0xfa_8 - 7) > 1) {
                    v8 = (uint32_t)sub_1450e1670(v6, (uint32_t)v7, 13);
                    if (v8 == -1) {
                        return;
                    }
                    local_108 = 0;
                    local_f8 = 0;
                    sub_14096d100(v6, v2, &local_108, &local_f8, v8, 2);
                    v9 = *(uint128_t *)&v6->f0x40_32;
                    v10 = *(uint128_t *)((void *)v6 + 80);
                    v11 = (void *)v6 + 96;
                    v12 = *(uint128_t *)v11;
                    v13 = v_shuffle32x4(v12, v_shuffle32x4(v9, v10, 0, 5, 2, 3), 4, 5, 2, 3);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
                    v15 = v_fadd32x4(v14, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
                    v16 = (uint32_t)v_fcmp_olt32x4(0, v15);
                    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v18 = rsqrtps(v17);
                    v19 = v_shuffle32x4(v_shuffle32x4(v10, v12, 4, 5, 2, 3), v9, 2, 0, 5, 4);
                    v20 = v_shuffle32x4(v_shuffle32x4(v9, v10, 4, 5, 2, 3), v12, 0, 5, 2, 3);
                    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
                    v22 = v_fadd32x4(v19, v21);
                    v23 = v_fsub32x4(v19, v21);
                    v24 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
                    v25 = v6->f0x68_32;
                    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
                    v27 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
                    v28 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
                    v29 = (uint32_t)v24;
                    v30 = v6->f0x40_32;
                    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                    v32 = v6->f0x54_32;
                    v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                    local_98 = 0;
                    v34 = v_select32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v17, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v26) & v_fcmp_olt32x4(v31, v26), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v31, v33), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
                    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
                    v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
                    v37 = v_fmuladd32x4(v36, u128(0x3f0ccccd3f0ccccd, 0xbe33333380000000), v_fmul32x4(v35, u128(0xbf0ccccd00000000, 0xbf0ccccd3e333333)));
                    v38 = v_fadd32x4(v37, v37);
                    sub_14096fdb0(v6, &local_98, local_a8, (uint32_t)v7);
                    v39 = *(uint128_t *)((void *)v6 + 112);
                    v2 = (struct s_140ef0c80_33 *)a1->f0x10_64;
                    v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v41 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v40, v40, 1, 3), v_fneg32x4(v39)), local_98), *(uint128_u *)v11), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, 0, 0, 2, 4, 6), v_shuffle32x4(v41, 0, 1, 3, 5, 7));
                    v43 = *(uint128_t *)((void *)v2 + 112);
                    v44 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v45 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v35));
                    v46 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v44, v44, 1, 3), v_fneg32x4(v43)), v_fmuladd32x4(v38, v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(0, v42, 0, 2, 4, 6), v_shuffle32x4(0, v42, 1, 3, 5, 7)), u128(0xbf0ccccd3e333333, 0xbf0ccccd)), local_108)));
                    v47 = 0;
                    v48 = (uint64_t)local_b8;
                } else {
                    v49 = *(uint128_t *)&v6->f0x40_32;
                    v50 = *(uint128_t *)((void *)v6 + 80);
                    v51 = *(uint128_t *)((void *)v6 + 96);
                    v52 = v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 6), v_shuffle32x4(v52, v52, 1, 2, 4, 5));
                    v54 = v_fadd32x4(v53, v_shuffle32x4(v52, v52, 0, 1, 6, 4));
                    v55 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v52, v53), v54, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v56 = rsqrtps(v55);
                    v57 = v_shuffle32x4(v_shuffle32x4(v50, v51, 4, 5, 2, 3), v49, 2, 0, 5, 4);
                    v58 = v_shuffle32x4(v_shuffle32x4(v49, v50, 4, 5, 2, 3), v51, 0, 5, 2, 3);
                    v59 = v_shuffle32x4(v58, v58, 1, 2, 4, 4);
                    v60 = v_fadd32x4(v57, v59);
                    v61 = v_fsub32x4(v57, v59);
                    v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v63 = v6->f0x68_32;
                    v64 = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                    v65 = v_shuffle32x4(v60, v61, 4, 1, 2, 3);
                    v66 = v_shuffle32x4(v60, v61, 0, 5, 2, 3);
                    v67 = (uint32_t)v62;
                    v68 = v6->f0x40_32;
                    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                    v70 = v6->f0x54_32;
                    v71 = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                    local_108 = 0;
                    v72 = (uint32_t)v_fcmp_olt32x4(0, v54);
                    v73 = v_select32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_shuffle32x4(v61, v55, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v71, v64) & v_fcmp_olt32x4(v69, v64), v_fmul32x4(v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v60, v61, 1, 0, 6, 6), v55, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v69, v71), v_fmul32x4(v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v66, v66, 1, 2), v55, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v65, v65, 0, 2, 5, 4), v55, 4, 1, 2, 3)))));
                    v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                    v75 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
                    v76 = v_fmuladd32x4(v75, u128(0xbecccccdbecccccd, 0xbe66666680000000), v_fmul32x4(v74, u128(0x3ecccccd00000000, 0x3ecccccd3e666666)));
                    v77 = v_fadd32x4(v76, v76);
                    sub_14096fdb0(v6, &local_108, &local_f8, (uint32_t)v7);
                    v2 = (struct s_140ef0c80_33 *)a1->f0x10_64;
                    v78 = *(uint128_t *)((void *)v2 + 112);
                    v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v45 = v_fmuladd32x4(v_fneg32x4(v75), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74));
                    v46 = v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(local_108, u128(0x3ecccccd3e666666, 0x3ecccccd)), v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v79, v79, 1, 3)), 0x4200000042000000, v_fneg32x4(v78))));
                    v47 = 0;
                    v48 = (uint64_t)local_88;
                }
                v80 = v_fadd32x4(v45, v46);
                v81 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)((void *)v2 + 64)), v47, 0, 1, 2, 7);
                v82 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)((void *)v2 + 80)), v47, 0, 1, 2, 7);
                v83 = v_shuffle32x4(v_fmul32x4(v80, *(uint128_u *)((void *)v2 + 96)), v47, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v81, v82, 0, 2, 4, 6), v_shuffle32x4(v81, v82, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v83, v82, 0, 2, 4, 6), v_shuffle32x4(v83, v82, 1, 3, 5, 7));
            } else {
                if (v5 != NULL) {
                    v86 = (struct s_140ef0c80_35 *)v5->f0x898_64;
                    if (((v86 == NULL) | ((v5->f0x10_8 & 0x20) == 0)) == 0) {
                        v87 = sub_1450e1ce0(v86->f0x9c_32, v2, 1, 1, 0);
                        if ((uint32_t)v87 != -1) {
                            v88 = (struct s_140ef0c80_36 *)sub_145305070(v86, (uint32_t)v87);
                            if (v88 != NULL && (v88->f0x30_8 & 0x20) == 0) {
                                v89 = (void *)v86->f0x20_64;
                                if (v89 != NULL) {
                                    v90 = v_shuffle32x4(0, *(uint128_u *)(v89 + 64), 0, 1, 6, 3);
                                    v48 = (uint64_t)local_c8;
                                    goto L_b29;
                                }
                            }
                        }
                    }
                }
                if (a3 != 0) {
                    sub_145224ba0(a2, v2, 1); return;
                }
                sub_14223b560(&local_108, v3);
                v2 = (struct s_140ef0c80_33 *)a1->f0x10_64;
                v91 = *(uint128_t *)((void *)v2 + 112);
                v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v93 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v92, v92, 1, 3)), 0x4200000042000000, v_fneg32x4(v91)), local_108);
                v94 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)((void *)v2 + 64)), 0, 0, 1, 2, 7);
                v95 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)((void *)v2 + 80)), 0, 0, 1, 2, 7);
                v96 = v_shuffle32x4(v_fmul32x4(v93, *(uint128_u *)((void *)v2 + 96)), 0, 0, 1, 2, 7);
                v84 = v_fadd32x4(v_shuffle32x4(v94, v95, 0, 2, 4, 6), v_shuffle32x4(v94, v95, 1, 3, 5, 7));
                v85 = v_fadd32x4(v_shuffle32x4(v96, v95, 0, 2, 4, 6), v_shuffle32x4(v96, v95, 1, 3, 5, 7));
                v48 = (uint64_t)local_d8;
            }
            v90 = v_fadd32x4(v_shuffle32x4(v84, v85, 0, 2, 4, 6), v_shuffle32x4(v84, v85, 1, 3, 5, 7));
        L_b29:
            *(uint128_t *)v48 = v90;
            sub_14096b6e0(a2, v2, v48, 1);
            return;
        }
        sub_140ef1a90(a1, &local_108);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_108)) & 7) != 0) {
            sub_140ef1a90(a1, local_e8);
            sub_145338810(a2, local_e8);
            return;
        }
    }
    v97 = (struct s_140ef0c80_37 *)sub_144da6540(v1->f0x9c_32);
    if (v97 == NULL) {
        return;
    }
    v98 = (struct s_140ef0c80_38 *)v97->f0x10e8_64;
    if (v98 == NULL) {
        return;
    }
    v99 = v98->f0x10_32;
    v100 = (uint64_t)v99 & 0x1ffff;
    if (v100 == 0x1ffff) {
        return;
    }
    v101 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v99 >> 17) & 0x1f) << 3));
    if (v101 == NULL) {
        return;
    }
    v102 = *(uint32_u *)(v101->f0x28_64 + (v100 << 2));
    if (((v102 >> 17) & 0x3ff) == v99 >> 22) {
        v103 = v101->f0x30_32;
        if ((v102 & v103) == v103) {
            v104 = (void *)v101->f0x0_64;
            if (v104 != NULL) {
                v2 = v104 + (uint32_t)v100 * v101->f0x8_32;
                sub_145224ba0(a2, v2, 1); return;
            }
        }
    }
    return;
}

int8_t sub_140ef1420(uint32_t a1, uint32_t a2, uint8_t a3)
{
    struct s_140ef1420_32 *v1;
    uint64_t v2, v4;
    struct s_140ef1420_33 *v3;

    v1 = (struct s_140ef1420_32 *)sub_144dd7540(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x898_64;
    if (((v2 == 0) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
        v3 = (struct s_140ef1420_33 *)sub_144dd7540(a2);
        if (v3 != NULL) {
            v4 = v3->f0x898_64;
            if (((v4 == 0) | ((v3->f0x10_8 & 0x20) == 0)) == 0) {
                return (v2 == v4) | (a3 ^ 1);
            }
        }
    }
    return 0;
}

uint64_t sub_140ef1490(struct s_140ef1490_0 *a1, uint32_t a2)
{
    void *v1, *v16, *v18, *v37, *v39, *v48, *v58, *v62, *v66, *v70;
    struct s_140ef1490_32 *v2;
    struct s_140ef1490_33 *v3;
    struct s_140ef1490_34 *v4;
    uint32_t v5, v13, v14, v15, v17, v19, v22, v23, v28, v30, v31, v32, v34, v36, v38, v40, v41, v42,
        v43, v46, v47, v51, v52, v53, v54, v57, v59, v60, v61, v63, v65, v67, v68, v69, v71, v72;
    struct s_140ef1490_35 *v6;
    struct s_1404f4ef0_0 *v7;
    struct s_140ef1490_36 *v8;
    struct s_140ef1490_37 *v9;
    bool v10;
    uint64_t v11, v12, v20, v24, v33, v35, v45, v49, v55;
    struct s_140ef1490_38 *v21;
    uint8_t v25;
    uint128_t v26, v27;
    struct s_140ef1490_43 *v29;
    struct s_140ef1490_39 *v44;
    struct s_140ef1490_42 *v50;
    struct s_140ef1490_40 *v56;
    struct s_140ef1490_41 *v64;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a1 + 1200;
    sub_144fdb460(v1);
    a1->f0x5ed_8 = 0;
    v2 = (struct s_140ef1490_32 *)a1->f0x8_64;
    v3 = *(ptr_u *)&g_148766388;
    v4 = *(ptr_u *)&g_148766390;
    v5 = v2->f0x9c_32;
    v6 = (struct s_140ef1490_35 *)sub_144da6540(v5);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_1404f4ef0_0 *)v6->f0x10e8_64;
    }
    v8 = (struct s_140ef1490_36 *)sub_144da6540(v5);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_140ef1490_37 *)v8->f0x10c8_64;
    }
    if (v7 != NULL) {
        if ((uint8_t)sub_1404f4ef0(v7, 0) != 0) {
            if (v9 != NULL) {
                if ((uint8_t)sub_141b84c20(v9->f0x8_64, v9->f0x170e_8) != 0) goto L_b43;
            }
            v10 = v3 == NULL;
            if ((!v10 && v3->f0x10_32 != 0) || (v4 != NULL && v4->f0x10_32 != 0)) {
                v11 = sub_1454dfdd0(a1);
                if ((uint8_t)a2 != 0) {
                    return v11;
                }
                sub_144fdb460(v1);
                sub_144fdb1c0((void *)a1 + 1432, v2);
                sub_14050ce60(v1, 1, 0, 1, 0, 0);
                if ((uint8_t)sub_14501bbd0(a1->f0x510_32, a1->f0x560_8) == 0) {
                    a1->f0x5e4_64 = 0xffffffffffffffff;
                    ((void (*)(FD_ANYARGS))sub_140ef0b80)(a1,   &v12);
                    v11 = (v12 & 0xffffffffffffff00) | 1;
                    a1->f0x5ec_8 = v11;
                    return v11;
                }
                if (!v10) {
                    v13 = v3->f0xc_32;
                    if (v13 != 0) {
                        v14 = 0;
                        v15 = v13;
                        for (;;) {
                            v16 = (void *)v3->f0x0_64;
                            v17 = v14 & 0x1ffff;
                            if (((v16 == NULL) | ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v17 << 2)) & v3->f0x30_32) != 0)) != 0) goto continue_b30;
                            v18 = v16 + v17 * v3->f0x8_32;
                            if ((*(uint8_t *)(v18 + 128) & 8) != 0) goto continue_b30;
                            v19 = a1->f0x510_32;
                            v20 = (uint64_t)v19 & 0x1ffff;
                            if (v20 != 0x1ffff) {
                                v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
                                if (v21 != NULL) {
                                    v22 = *(uint32_u *)(v21->f0x28_64 + (v20 << 2));
                                    if (((v22 >> 17) & 0x3ff) == v19 >> 22) {
                                        v23 = v21->f0x30_32;
                                        if ((v22 & v23) == v23) {
                                            v24 = v21->f0x0_64;
                                            if (v24 != 0) {
                                                if (v24 + (uint32_t)v20 * v21->f0x8_32 == *(uint64_u *)(v18 + 16)) break;
                                                goto continue_b30;
                                            }
                                        }
                                    }
                                }
                            }
                            v25 = *(uint8_t *)(v18 + 216);
                            local_c8 = *(uint128_t *)(v18 + 192);
                            if ((uint8_t)sub_140c48d00(&local_c8, v25) == 0) goto continue_b30;
                            sub_140ef1a90(v18, &local_a8);
                            sub_141159b80(v1, &local_b8);
                            v26 = local_a8;
                            v27 = local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v26, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v27) & v_fcmp_ole32x4(v27, v_fadd32x4(v26, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) break;
                            v15 = v3->f0xc_32;
                        continue_b30:
                            v28 = v14 + 1;
                            if (v28 >= v15) goto L_b31;
                            v14 = v28;
                        }
                        if ((uint8_t)sub_1456c6c10(v2, v1, v18) == 0) {
                            v29 = *(ptr_u *)&g_148766388;
                            v30 = (uint32_t)(((uint64_t)v18 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                            a1->f0x5d0_32 = (*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) & 0xfffe0000) | v30;
                            ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(&local_a8, __noarg);
                            sub_140ef0c80(v18, &local_a8, 1);
                            sub_140ef0bf0(v18);
                            v31 = a1->f0x5d0_32;
                            if (v31 != a1->f0x5d4_32) {
                                v32 = *(uint32_u *)&g_14abbef40;
                                a1->f0x5e8_32 = v32;
                                v11 = v32;
                                goto L_b66;
                            }
                            v11 = v31;
                            goto L_b66;
                        }
                    }
                }
            L_b31:
                if (v4 == NULL) {
                    ((void (*)(FD_ANYARGS))sub_140ef0b80)(a1,   &v33);
                    v11 = (v33 & 0xffffffffffffff00) | 1;
                    a1->f0x5ec_8 = v11;
                    return v11;
                }
                v34 = v4->f0xc_32;
                if (v34 == 0) {
                    ((void (*)(FD_ANYARGS))sub_140ef0b80)(a1,   &v35);
                    v11 = (v35 & 0xffffffffffffff00) | 1;
                    a1->f0x5ec_8 = v11;
                    return v11;
                }
                v36 = a1->f0x510_32;
                v37 = (void *)v4->f0x28_64;
                v38 = v4->f0x30_32;
                v39 = (void *)v4->f0x0_64;
                v40 = v4->f0x8_32;
                v41 = v36 & 0x1ffff;
                local_d0 = (v36 >> 17) & 0x1f;
                *(uint64_u *)local_d8 = v36 >> 22;
                v42 = 0;
                do {
                    v43 = v42 & 0x1ffff;
                    if ((((~*(uint32_u *)(v37 + ((uint64_t)v43 << 2)) & v38) != 0) | (v39 == NULL)) != 0) goto continue_140ef1830;
                    if (v41 != 0x1ffff) {
                        v44 = *(ptr_u *)(g_14abbe7c0 + (local_d0 << 3));
                        if (v44 == NULL) {
                            v45 = 0;
                        } else {
                            v46 = *(uint32_u *)(v44->f0x28_64 + ((uint64_t)v41 << 2));
                            v47 = v44->f0x30_32;
                            v45 = (((v46 & v47) ^ v47) | (((v46 >> 17) & 0x3ff) ^ *(uint32_u *)local_d8)) != 0 ? 0 : v44->f0x8_32 * v41 + v44->f0x0_64;
                        }
                    } else {
                        v45 = 0;
                    }
                    v48 = v39 + v43 * v40;
                    if (v45 != *(uint64_u *)(v48 + 16) || (*(uint8_t *)(v48 + 128) & 8) != 0) goto continue_140ef1830;
                    if ((uint8_t)sub_1456c6c10(v2, v1, v48) != 0) {
                        ((void (*)(FD_ANYARGS))sub_140ef0b80)(a1,   &v49);
                        v11 = (v49 & 0xffffffffffffff00) | 1;
                        a1->f0x5ec_8 = v11;
                        return v11;
                    }
                    v50 = *(ptr_u *)&g_148766390;
                    v51 = (uint32_t)(((uint64_t)v48 - v50->f0x0_64) / v50->f0x8_32) & 0x1ffff;
                    a1->f0x5d8_32 = (*(uint32_u *)(v50->f0x28_64 + ((uint64_t)v51 << 2)) & 0xfffe0000) | v51;
                    ((struct s_145071840_0 * (*)(FD_ANYARGS))sub_145071840)(&local_a8, __noarg);
                    sub_140ef0c80(v48, &local_a8, 1);
                    sub_140ef0bf0(v48);
                    v52 = a1->f0x5d8_32;
                    if (v52 == a1->f0x5dc_32) {
                        v11 = v52;
                        goto L_b66;
                    }
                    v53 = *(uint32_u *)&g_14abbef40;
                    a1->f0x5e8_32 = v53;
                    v11 = v53;
                    goto L_b66;
                continue_140ef1830:
                    v54 = v42 + 1;
                    v42 = v54;
                } while (v34 != v42);
                ((void (*)(FD_ANYARGS))sub_140ef0b80)(a1,   &v55);
                v11 = (v55 & 0xffffffffffffff00) | 1;
                a1->f0x5ec_8 = v11;
                return v11;
            }
        }
    }
L_b43:
    sub_140ef0b80(a1);
    if (a1->f0x5ec_8 != 1) {
        v11 = 0;
        a1->f0x5ec_8 = v11;
        return v11;
    }
    a1->f0x5e4_64 = 0xffffffffffffffff;
    v56 = *(ptr_u *)&g_148766388;
    if (v56 != NULL) {
        if (v56->f0x10_32 != 0) {
            v57 = v56->f0xc_32;
            v58 = (void *)v56->f0x28_64;
            v59 = v56->f0x30_32;
            v60 = 0;
            while (v57 != v60) {
                v61 = v60 & 0x1ffff;
                v62 = (void *)v56->f0x0_64;
                if (((v62 == NULL) | ((~*(uint32_u *)(v58 + ((uint64_t)v61 << 2)) & v59) != 0)) == 0) {
                    *(uint32_u *)(v62 + v61 * v56->f0x8_32 + 184) = 0x2000000;
                }
                v63 = v60 + 1;
                v60 = v63;
            }
        }
    }
    v64 = *(ptr_u *)&g_148766390;
    if (v64 == NULL) {
        v11 = 0;
        a1->f0x5ec_8 = v11;
        return v11;
    }
    if (v64->f0x10_32 == 0) {
        v11 = 0;
        a1->f0x5ec_8 = v11;
        return v11;
    }
    v65 = v64->f0xc_32;
    if (v65 == 0) {
        v11 = 0;
        a1->f0x5ec_8 = v11;
        return v11;
    }
    v66 = (void *)v64->f0x28_64;
    v67 = v64->f0x30_32;
    v68 = 0;
    do {
        v69 = v68 & 0x1ffff;
        v70 = (void *)v64->f0x0_64;
        if (((v70 == NULL) | ((~*(uint32_u *)(v66 + ((uint64_t)v69 << 2)) & v67) != 0)) == 0) {
            *(uint32_u *)(v70 + v69 * v64->f0x8_32 + 184) = 0x2000000;
        }
        v71 = v68 + 1;
        v68 = v71;
    } while (v65 != v68);
    v11 = 0;
    a1->f0x5ec_8 = v11;
    return v11;
L_b66:
    if (a1->f0x5ed_8 != 0) {
        return v11;
    }
    v72 = *(uint32_u *)&g_14abbef40;
    a1->f0x5e4_32 = v72;
    return v72;
}
