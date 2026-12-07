#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141755510.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/script/script_1408983b0.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"
#include "americas/src/sub_story/game/network/network_1416f47d0.h"
#include "americas/src/sub_story/game/task/ai_141824ad0.h"
#include "americas/src/sub_story/game/audio/audio_1420cb040.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/control/control_145358920.h"

int8_t class_1466e2430::vf21()
{
    uint64_t v1;
    uint8_t v2;

    v1 = this->sub_141755560(0x29b486ef, ((struct s_141755560_2 *)(this->f0xc60_8 != 0 ? (uint64_t)this + 3104 : (uint64_t)this + 2960)));
    v2 = (uint8_t)this->sub_141755560(0x69d507, ((struct s_141755560_2 *)(((char *)((void *)this)) + 3024))) | (uint8_t)v1;
    return v2;
}

int8_t class_1466e2430::sub_141755560(uint32_t a2, struct s_141755560_2 *a3)
{
    struct s_141755560_32 *v1;
    uint64_t v2, v7, v12;
    uint8_t v3, v10;
    struct s_141755560_33 *v4;
    struct s_1401ef860_0 *v5;
    uint16_t v6;
    struct s_141755560_34 *v8, *v9;
    struct class_1463ce850 *v11;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80;
    struct s_1400e0270_0 *v43;
    uint32_t local_13c;
    uint64_t local_138;
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];

    local_13c = a2;
    v1 = (struct s_141755560_32 *)this->f0xd20_64;
    v2 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint8_t *)(v2 + *(uint8_t *)&g_14abc3b60 + 192);
    if (v3 == 255) {
        return 0;
    }
    v4 = ((struct s_1400cf4b0_33 *)(*(ptr_u *)(v2 + ((uint64_t)v3 << 3) + 16)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1401ef860_0 *)v4->f0x20_64;
    v6 = a3->f0x28_16;
    if (((v6 != 0xffff) & (v5 != NULL)) != 1) {
        return 0;
    }
    v7 = a3->f0x20_64;
    *(uint16_u *)&local_e8[14] = a3->f0x2e_16;
    *(uint32_u *)&local_e8[10] = a3->f0x2a_32;
    *(uint64_u *)local_e8 = v7;
    *(uint16_u *)&local_e8[8] = v6;
    VCALL(v1, 33)(v1, local_130, local_e8);
    if (*(uint32_u *)local_130 == 0) {
        return 0;
    }
    v8 = (struct s_141755560_34 *)sub_1401ef860(v5, &local_13c);
    if (v8 == NULL) {
        v9 = v8;
        v10 = __clobbered_rcx;
        return (v8 != NULL) & v10;
    }
    v11 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v12 = *(uint64_u *)local_130;
    v13 = *(uint128_u *)(this->f0xd20_64 + 80);
    local_f8 = v_fadd32x4(v_shuffle32x4(v13, v13, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v11->vt->vf60(v11, v12, &local_f8, local_e8);
    v14 = *(uint128_t *)&a3->f0x10_32;
    v15 = a3->f0x0_32;
    v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v17 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    v18 = v_fmuladd32x4(v17, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v16, 0x3f800000));
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = rsqrtps(v21);
    v23 = a3->f0x18_32;
    v24 = a3->f0x14_32;
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
    v26 = a3->f0x10_32;
    v27 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v25, v25, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 1, 2, 4, 7), v17));
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = rsqrtps(v30);
    v32 = *(uint128_t *)&local_e8[32];
    v33 = *(uint128_t *)local_e8;
    v34 = v_fmul32x4(v27, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31));
    v35 = *(uint128_t *)&local_e8[16];
    v36 = (uint32_t)v34;
    v37 = a3->f0x8_32;
    v38 = a3->f0x4_32;
    v39 = v_fmuladd32x4(v32, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v33, v_shuffle32x4(v26, v26, 0, 0, 0, 0))));
    v40 = v_fmuladd32x4(v32, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v35, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v33)));
    v41 = v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_e8[48])));
    sub_144e3ba40(v8->f0x8_64, &local_138);
    local_108 = v41;
    sub_14065a490(&local_138, &local_108);
    sub_141824ad0(&local_138, &local_118);
    v42 = local_118;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v42), v41) & v_fcmp_ole32x4(v41, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v42))) & 7) == 0) {
        sub_140899670(((struct s_1400df830_32 *)(local_138)), 3);
    }
    v43 = (struct s_1400e0270_0 *)local_138;
    v44 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    v48 = v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
    v49 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
    v50 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    v51 = v_fmuladd32x4(v_fneg32x4(v50), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v49, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = (uint32_t)v48;
    v57 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
    v58 = v_fmuladd32x4(v_fneg32x4(v49), v_shuffle32x4(v57, v57, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 2, 0, 5, 7), v50));
    v59 = v_shuffle32x4(v57, v57, 2, 2, 6, 6);
    v60 = rcpps(v59);
    v61 = v_fmuladd32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000)), v60, v_fneg32x4(v60));
    v62 = (uint32_t)v58;
    v63 = v_fmuladd32x4(v_fneg32x4(v57), v57, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v64 = rsqrtps(v63);
    v65 = v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v66 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v65), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v65));
    v67 = v_select32x4(v66, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v58, v57, 1, 3), v57, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61));
    v68 = v_select32x4(v66, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63), v48, 1, 3), v_shuffle64x2(v48, v57, 1, 2), 2, 0, 6, 4), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v61));
    v69 = rcpps(v68);
    v70 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v69, u128(0xbf800000bf800000, 0xbf800000bf800000))), v69, v69), v67);
    v71 = rcpps(v70);
    v72 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v73 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    v74 = v_select32x4(v72, v_fmuladd32x4(v_fmuladd32x4(v70, v71, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v70);
    v75 = v_fmul32x4(v74, v74);
    v76 = v_fmul32x4(v75, v75);
    v77 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v70 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v72, v74)));
    v78 = v_select32x4(v_fcmp_oeq32x4(v68, v73), v_select32x4(v_fcmp_olt32x4(0, v67), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v73), v_fadd32x4(v77, v_select32x4(v_fcmp_olt32x4(v67, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v77));
    v79 = v_shuffle32x4(v_select32x4(v66, v78, (uint128_t)(uint64_t)v_fmul32x4(u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb), v59)), v78, 4, 1, 2, 3);
    local_128 = v79;
    sub_145358920(((struct s_1400df830_32 *)(v43)), &local_128);
    v80 = *(uint128_t *)(sub_1400e0260(v43) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v80), v79) & v_fcmp_ole32x4(v79, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v80))) & 7) == 0) {
        sub_1416f47d0(((struct s_1400df830_32 *)(v43)));
    }
    v9 = (struct s_141755560_34 *)sub_1408989b0(((struct s_1400df830_32 *)(v43)), 0);
    if ((uint8_t)(uint64_t)v9 != 0) {
        v10 = 1;
    } else {
        v9 = (struct s_141755560_34 *)sub_1420cb040(((struct s_1400df830_32 *)(v43)));
        v10 = (uint8_t)(uint64_t)v9;
    }
    return (v8 != NULL) & v10;
}
