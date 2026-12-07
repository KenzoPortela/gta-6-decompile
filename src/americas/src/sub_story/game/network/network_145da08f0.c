#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145da08f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/renderer/renderer_143b196d0.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145da08f0(struct s_145da08f0_0 *a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v3, v4, v6, v9, v10, v12, v14, v15, v17, v20, v21, v22, v24, v26, v27, v28, v29, v31,
        v34, v35, v36, v38, v40, v41, v42, v44, v46, v47, v49, v51, v52, v53, v55, v57, v58, v60, v62,
        v63, v64, v66, v68, v69, v71, v73, v74, v76, v78, v79, v81;
    struct s_145da08f0_35 *v5, *v7;
    struct s_141c86590_16 *v8;
    struct s_145da08f0_38 *v11, *v13;
    struct s_145da08f0_41 *v16, *v18;
    struct s_141c86590_16 *v19;
    struct s_145da08f0_45 *v23, *v25;
    struct s_145da08f0_49 *v30, *v32;
    struct s_141c86590_16 *v33;
    struct s_145da08f0_53 *v37, *v39;
    struct s_145da08f0_57 *v43, *v45;
    struct s_145da08f0_60 *v48, *v50;
    struct s_145da08f0_64 *v54, *v56;
    struct s_145da08f0_67 *v59, *v61;
    struct s_145da08f0_71 *v65, *v67;
    struct s_145da08f0_74 *v70, *v72;
    struct s_145da08f0_77 *v75, *v77;
    struct s_145da08f0_80 *v80, *v82;
    uint8_t local_1f1[1];
    uint8_t local_1f0[32];
    uint8_t local_1d0[32];
    uint8_t local_1b0[32];
    uint8_t local_190[32];
    uint8_t local_170[32];
    uint8_t local_150[32];
    uint8_t local_130[32];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_70[32];
    uint8_t local_50[32];

    *(ptr_u *)local_50 = local_1f1;
    *(ptr_u *)&local_50[8] = (void *)sub_143b45bb0;
    *(ptr_u *)&local_50[16] = (void *)sub_140004380;
    *(ptr_u *)&local_50[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_50, 0x798bb4ea, 0);
    v2 = sub_1412ec1f0() + 217;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xbf;
    v3 = sub_1412ec1f0() + 217;
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = sub_1412ec1f0() + 232;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v6 = v5->f0x60_64;
        if (v6 != 0) {
            ((fn_t)v6)(((uint64_t)v5 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 104);
    }
    v7 = (struct s_145da08f0_35 *)sub_144f97130(104);
    if (v7 != NULL) {
        v7->f0x50_64 = (uint64_t)sub_143b45bd0;
        v7->f0x58_64 = (uint64_t)sub_140004380;
        v7->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v4 = v7;
    *(ptr_u *)local_70 = local_1f1;
    *(ptr_u *)&local_70[8] = (void *)sub_143b45bf0;
    *(ptr_u *)&local_70[16] = (void *)sub_140004380;
    *(ptr_u *)&local_70[24] = (void *)sub_140004380;
    v8 = (struct s_141c86590_16 *)sub_141c86590(local_70, 0x86d92048, 0);
    sub_141902fd0(v1, 1);
    v9 = sub_1412ec1f0() + 217;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xbf;
    v10 = sub_1412ec1f0() + 232;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_145da08f0_38 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_143b45c10;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v10 = v13;
    *(ptr_u *)local_90 = local_1f1;
    *(ptr_u *)&local_90[8] = (void *)sub_143b45c20;
    *(ptr_u *)&local_90[16] = (void *)sub_140004380;
    *(ptr_u *)&local_90[24] = (void *)sub_140004380;
    sub_141c86590(local_90, 0x6fdf06d7, 0);
    sub_141902fd0(v8, 1);
    v14 = sub_1412ec1f0() + 217;
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xbf;
    v15 = sub_1412ec1f0() + 232;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        v17 = v16->f0x60_64;
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v16 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 104);
    }
    v18 = (struct s_145da08f0_41 *)sub_144f97130(104);
    if (v18 != NULL) {
        v18->f0x50_64 = (uint64_t)sub_143b45c10;
        v18->f0x58_64 = (uint64_t)sub_140004380;
        v18->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v15 = v18;
    *(ptr_u *)local_b0 = local_1f1;
    *(ptr_u *)&local_b0[8] = (void *)sub_143b45c30;
    *(ptr_u *)&local_b0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_b0, 0xec6553b1, 0);
    sub_141902fd0(v8, 1);
    sub_1412ec180(50, 1, 0);
    v20 = sub_1412ec1f0() + 217;
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xbf;
    v21 = sub_1412ec1f0() + 217;
    *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
    v22 = sub_1412ec1f0() + 232;
    v23 = *(ptr_u *)v22;
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_145da08f0_45 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_143b45c10;
        v25->f0x58_64 = (uint64_t)sub_140004380;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    v26 = *(uint64_u *)&g_14926a670;
    if (v26 != 0) {
        ((fn_t)v26)(&g_14926a630);
    }
    *(ptr_u *)&g_14926a660 = (void *)sub_143b45cd0;
    *(ptr_u *)&g_14926a668 = (void *)sub_1422b2820;
    *(ptr_u *)&g_14926a670 = (void *)sub_140004380;
    *(uint64_u *)&g_14926a6d8 = sub_1412ec210();
    *(ptr_u *)&g_14926a6e0 = v19;
    *(uint32_u *)&g_146c0a248 = (uint32_t)sub_141704e20();
    *(ptr_u *)local_d0 = local_1f1;
    *(ptr_u *)&local_d0[8] = (void *)sub_143b45ce0;
    *(ptr_u *)&local_d0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_d0[24] = (void *)sub_140004380;
    a1->f0x8_64 = sub_141c86590(local_d0, 0x2c57370f, 0);
    sub_141902fd0(v19, 1);
    v27 = sub_1412ec1f0() + 217;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 4;
    v28 = sub_1412ec1f0() + 217;
    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xbf;
    v29 = sub_1412ec1f0() + 232;
    v30 = *(ptr_u *)v29;
    if (v30 != NULL) {
        v31 = v30->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 104);
    }
    v32 = (struct s_145da08f0_49 *)sub_144f97130(104);
    if (v32 != NULL) {
        v32->f0x50_64 = (uint64_t)sub_143b45d00;
        v32->f0x58_64 = (uint64_t)sub_140004380;
        v32->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v29 = v32;
    *(ptr_u *)local_f0 = local_1f1;
    *(ptr_u *)&local_f0[8] = (void *)sub_143b45d10;
    *(ptr_u *)&local_f0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_f0[24] = (void *)sub_140004380;
    v33 = (struct s_141c86590_16 *)sub_141c86590(local_f0, 0x70e9dc, 0);
    v34 = sub_1412ec1f0() + 217;
    *(uint8_t *)v34 = *(uint8_t *)v34 | 4;
    v35 = sub_1412ec1f0() + 217;
    *(uint8_t *)v35 = *(uint8_t *)v35 & 0xbf;
    v36 = sub_1412ec1f0() + 232;
    v37 = *(ptr_u *)v36;
    if (v37 != NULL) {
        v38 = v37->f0x60_64;
        if (v38 != 0) {
            ((fn_t)v38)(((uint64_t)v37 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 104);
    }
    v39 = (struct s_145da08f0_53 *)sub_144f97130(104);
    if (v39 != NULL) {
        v39->f0x50_64 = (uint64_t)sub_143b45d30;
        v39->f0x58_64 = (uint64_t)sub_140004380;
        v39->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v36 = v39;
    *(ptr_u *)local_110 = local_1f1;
    *(ptr_u *)&local_110[8] = (void *)sub_143b45d40;
    *(ptr_u *)&local_110[16] = (void *)sub_140004380;
    *(ptr_u *)&local_110[24] = (void *)sub_140004380;
    sub_141c86590(local_110, 0xfc8d08a4, 0);
    v40 = sub_1412ec1f0() + 217;
    *(uint8_t *)v40 = *(uint8_t *)v40 | 4;
    v41 = sub_1412ec1f0() + 217;
    *(uint8_t *)v41 = *(uint8_t *)v41 & 0xbf;
    v42 = sub_1412ec1f0() + 232;
    v43 = *(ptr_u *)v42;
    if (v43 != NULL) {
        v44 = v43->f0x60_64;
        if (v44 != 0) {
            ((fn_t)v44)(((uint64_t)v43 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 104);
    }
    v45 = (struct s_145da08f0_57 *)sub_144f97130(104);
    if (v45 != NULL) {
        v45->f0x50_64 = (uint64_t)sub_143b45d60;
        v45->f0x58_64 = (uint64_t)sub_140004380;
        v45->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v42 = v45;
    *(ptr_u *)local_130 = local_1f1;
    *(ptr_u *)&local_130[8] = (void *)sub_143b45d80;
    *(ptr_u *)&local_130[16] = (void *)sub_140004380;
    *(ptr_u *)&local_130[24] = (void *)sub_140004380;
    sub_141c86590(local_130, 0x2646ee6f, 0);
    v46 = sub_1412ec1f0() + 217;
    *(uint8_t *)v46 = *(uint8_t *)v46 & 0xbf;
    v47 = sub_1412ec1f0() + 232;
    v48 = *(ptr_u *)v47;
    if (v48 != NULL) {
        v49 = v48->f0x60_64;
        if (v49 != 0) {
            ((fn_t)v49)(((uint64_t)v48 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 104);
    }
    v50 = (struct s_145da08f0_60 *)sub_144f97130(104);
    if (v50 != NULL) {
        v50->f0x50_64 = (uint64_t)sub_143b45da0;
        v50->f0x58_64 = (uint64_t)sub_140004380;
        v50->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v47 = v50;
    *(ptr_u *)local_150 = local_1f1;
    *(ptr_u *)&local_150[8] = (void *)sub_143b45db0;
    *(ptr_u *)&local_150[16] = (void *)sub_140004380;
    *(ptr_u *)&local_150[24] = (void *)sub_140004380;
    a1->f0x18_64 = sub_141c86590(local_150, 0x28da5388, 0);
    sub_141902fd0(v1, 1);
    sub_141902fd0(v33, 1);
    sub_141902fd0(a1->f0x8_64, 1);
    v51 = sub_1412ec1f0() + 217;
    *(uint8_t *)v51 = *(uint8_t *)v51 | 4;
    v52 = sub_1412ec1f0() + 217;
    *(uint8_t *)v52 = *(uint8_t *)v52 & 0xbf;
    v53 = sub_1412ec1f0() + 232;
    v54 = *(ptr_u *)v53;
    if (v54 != NULL) {
        v55 = v54->f0x60_64;
        if (v55 != 0) {
            ((fn_t)v55)(((uint64_t)v54 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 104);
    }
    v56 = (struct s_145da08f0_64 *)sub_144f97130(104);
    if (v56 != NULL) {
        v56->f0x50_64 = (uint64_t)sub_143b45dd0;
        v56->f0x58_64 = (uint64_t)sub_140004380;
        v56->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v53 = v56;
    *(ptr_u *)local_170 = local_1f1;
    *(ptr_u *)&local_170[8] = (void *)sub_143b45de0;
    *(ptr_u *)&local_170[16] = (void *)sub_140004380;
    *(ptr_u *)&local_170[24] = (void *)sub_140004380;
    sub_141c86590(local_170, 0x893f078f, 0);
    v57 = sub_1412ec1f0() + 217;
    *(uint8_t *)v57 = *(uint8_t *)v57 | 4;
    v58 = sub_1412ec1f0() + 232;
    v59 = *(ptr_u *)v58;
    if (v59 != NULL) {
        v60 = v59->f0x60_64;
        if (v60 != 0) {
            ((fn_t)v60)(((uint64_t)v59 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 104);
    }
    v61 = (struct s_145da08f0_67 *)sub_144f97130(104);
    if (v61 != NULL) {
        v61->f0x50_64 = (uint64_t)sub_143b45df0;
        v61->f0x58_64 = (uint64_t)sub_140004380;
        v61->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v58 = v61;
    *(ptr_u *)local_190 = local_1f1;
    *(ptr_u *)&local_190[8] = (void *)sub_143b45e00;
    *(ptr_u *)&local_190[16] = (void *)sub_140004380;
    *(ptr_u *)&local_190[24] = (void *)sub_140004380;
    sub_141c86590(local_190, 0x8bde16da, 0);
    v62 = sub_1412ec1f0() + 217;
    *(uint8_t *)v62 = *(uint8_t *)v62 | 4;
    v63 = sub_1412ec1f0() + 217;
    *(uint8_t *)v63 = *(uint8_t *)v63 & 0xbf;
    v64 = sub_1412ec1f0() + 232;
    v65 = *(ptr_u *)v64;
    if (v65 != NULL) {
        v66 = v65->f0x60_64;
        if (v66 != 0) {
            ((fn_t)v66)(((uint64_t)v65 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 104);
    }
    v67 = (struct s_145da08f0_71 *)sub_144f97130(104);
    if (v67 != NULL) {
        v67->f0x50_64 = (uint64_t)sub_143b45e20;
        v67->f0x58_64 = (uint64_t)sub_140004380;
        v67->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v64 = v67;
    *(ptr_u *)local_1b0 = local_1f1;
    *(ptr_u *)&local_1b0[8] = (void *)sub_143b45e30;
    *(ptr_u *)&local_1b0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1b0[24] = (void *)sub_140004380;
    sub_141c86590(local_1b0, 0xf5e674f5, 0);
    v68 = sub_1412ec1f0() + 217;
    *(uint8_t *)v68 = *(uint8_t *)v68 | 4;
    v69 = sub_1412ec1f0() + 232;
    v70 = *(ptr_u *)v69;
    if (v70 != NULL) {
        v71 = v70->f0x60_64;
        if (v71 != 0) {
            ((fn_t)v71)(((uint64_t)v70 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 104);
    }
    v72 = (struct s_145da08f0_74 *)sub_144f97130(104);
    if (v72 != NULL) {
        v72->f0x50_64 = (uint64_t)sub_143b45e40;
        v72->f0x58_64 = (uint64_t)sub_140004380;
        v72->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v69 = v72;
    *(ptr_u *)local_1d0 = local_1f1;
    *(ptr_u *)&local_1d0[8] = (void *)sub_143b45e50;
    *(ptr_u *)&local_1d0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1d0[24] = (void *)sub_140004380;
    a1->f0x10_64 = sub_141c86590(local_1d0, 0xba029652, 0);
    v73 = sub_1412ec1f0() + 217;
    *(uint8_t *)v73 = *(uint8_t *)v73 | 4;
    v74 = sub_1412ec1f0() + 232;
    v75 = *(ptr_u *)v74;
    if (v75 != NULL) {
        v76 = v75->f0x60_64;
        if (v76 != 0) {
            ((fn_t)v76)(((uint64_t)v75 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v75, 104);
    }
    v77 = (struct s_145da08f0_77 *)sub_144f97130(104);
    if (v77 != NULL) {
        v77->f0x50_64 = (uint64_t)sub_143b45e70;
        v77->f0x58_64 = (uint64_t)sub_140004380;
        v77->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v74 = v77;
    *(ptr_u *)local_1f0 = local_1f1;
    *(ptr_u *)&local_1f0[8] = (void *)sub_143b45e90;
    *(ptr_u *)&local_1f0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1f0[24] = (void *)sub_140004380;
    sub_141c86590(local_1f0, 0x8c4e1f91, 0);
    v78 = sub_1412ec1f0() + 217;
    *(uint8_t *)v78 = *(uint8_t *)v78 | 4;
    v79 = sub_1412ec1f0() + 232;
    v80 = *(ptr_u *)v79;
    if (v80 != NULL) {
        v81 = v80->f0x60_64;
        if (v81 != 0) {
            ((fn_t)v81)(((uint64_t)v80 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 104);
    }
    v82 = (struct s_145da08f0_80 *)sub_144f97130(104);
    if (v82 != NULL) {
        v82->f0x50_64 = (uint64_t)sub_143b45eb0;
        v82->f0x58_64 = (uint64_t)sub_140004380;
        v82->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v79 = v82;
    return;
}
