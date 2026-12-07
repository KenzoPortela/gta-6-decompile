#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3da0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e96e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca8f70.h"
#include "americas/src/sub_story/game/network/network_140d3af70.h"
#include "americas/src/sub_story/game/frontend/frontend_140f221c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cb70.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/control/control_141a22cf0.h"
#include "americas/src/sub_story/game/stats/stats_141aad140.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1459268e0.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145cf3da0(uint64_t a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v7, v9, v12, v14, v16, v18, v21, v24, v26, v29, v31, v34, v35, v37, v40, v42, v45,
        v47, v49, v50, v51, v53, v56, v58, v61, v63, v65, v66, v68, v71;
    struct s_145cf3da0_33 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_145cf3da0_35 *v8, *v10;
    struct s_141c86590_16 *v11;
    struct s_145cf3da0_37 *v13, *v15;
    struct s_145cf3da0_39 *v17, *v19;
    struct s_141c86590_16 *v20;
    struct s_141c86590_16 *v22;
    struct s_141c86590_16 *v23;
    struct s_145cf3da0_42 *v25, *v27;
    struct s_141c86590_16 *v28;
    struct s_145cf3da0_44 *v30, *v32;
    struct s_141c86590_16 *v33;
    struct s_145cf3da0_47 *v36, *v38;
    struct s_141c86590_16 *v39;
    struct s_145cf3da0_49 *v41, *v43;
    struct s_141c86590_16 *v44;
    struct s_145cf3da0_51 *v46, *v48;
    struct s_145cf3da0_55 *v52, *v54;
    struct s_141c86590_16 *v55;
    struct s_145cf3da0_57 *v57, *v59;
    struct s_141c86590_16 *v60;
    struct s_145cf3da0_59 *v62, *v64;
    struct s_145cf3da0_62 *v67, *v69;
    struct s_145cf3da0_63 *v70;
    uint8_t local_231[17];
    uint8_t local_220[32];
    uint8_t local_200[32];
    uint8_t local_1e0[32];
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_231[9] = a1;
    *(ptr_u *)local_60 = local_231;
    *(ptr_u *)&local_60[8] = (void *)sub_142c00280;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x8f1e821f, 0);
    sub_141704df0(1);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145cf3da0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_142c00290;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    *(ptr_u *)local_80 = local_231;
    *(ptr_u *)&local_80[8] = (void *)sub_142c002a0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x2ac7c97e, 0);
    sub_1413ec8b0(v1, 1);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_145cf3da0_35 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_142c002b0;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    *(ptr_u *)local_a0 = local_231;
    *(ptr_u *)&local_a0[8] = (void *)sub_142c002c0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0xc1c579c6, 0);
    sub_1413ec8b0(v6, 1);
    v12 = sub_1412ec1f0() + 232;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_145cf3da0_37 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_142c002d0;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    *(ptr_u *)local_c0 = local_231;
    *(ptr_u *)&local_c0[8] = (void *)sub_142c002e0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    *(uint64_u *)&local_231[1] = sub_141c86590(local_c0, 0x227eb491, 0);
    sub_1413ec8b0(v11, 1);
    v16 = sub_1412ec1f0() + 232;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_145cf3da0_39 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_142c002f0;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    *(ptr_u *)local_e0 = local_231;
    *(ptr_u *)&local_e0[8] = (void *)sub_142c00300;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v20 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x4e63d1fc, 0);
    sub_1413ec8b0(v11, 1);
    v21 = sub_1412ec1f0() + 217;
    *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
    *(ptr_u *)local_100 = local_231;
    *(ptr_u *)&local_100[8] = (void *)sub_142c00310;
    *(ptr_u *)&local_100[16] = (void *)sub_140004380;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v22 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0xd17126c, 0);
    sub_1413ec8b0(v11, 1);
    *(ptr_u *)local_120 = local_231;
    *(ptr_u *)&local_120[8] = (void *)sub_141aad140;
    *(ptr_u *)&local_120[16] = (void *)sub_145955790;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v23 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x42eba9b8, 0);
    sub_141902fd0(v20, 1);
    sub_141902fd0(v22, 1);
    v24 = sub_1412ec1f0() + 232;
    v25 = *(ptr_u *)v24;
    if (v25 != NULL) {
        v26 = v25->f0x60_64;
        if (v26 != 0) {
            ((fn_t)v26)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 104);
    }
    v27 = (struct s_145cf3da0_42 *)sub_144f97130(104);
    if (v27 != NULL) {
        v27->f0x50_64 = (uint64_t)sub_142c00320;
        v27->f0x58_64 = (uint64_t)sub_140004380;
        v27->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v24 = v27;
    *(ptr_u *)local_140 = local_231;
    *(ptr_u *)&local_140[8] = (void *)sub_1459268e0;
    *(ptr_u *)&local_140[16] = (void *)sub_145955790;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    v28 = (struct s_141c86590_16 *)sub_141c86590(local_140, 0xc20c4a32, 0);
    sub_141902fd0(v23, 1);
    v29 = sub_1412ec1f0() + 232;
    v30 = *(ptr_u *)v29;
    if (v30 != NULL) {
        v31 = v30->f0x60_64;
        if (v31 != 0) {
            ((fn_t)v31)(((uint64_t)v30 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 104);
    }
    v32 = (struct s_145cf3da0_44 *)sub_144f97130(104);
    if (v32 != NULL) {
        v32->f0x50_64 = (uint64_t)sub_142c003c0;
        v32->f0x58_64 = (uint64_t)sub_140004380;
        v32->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v29 = v32;
    *(ptr_u *)local_160 = local_231;
    *(ptr_u *)&local_160[8] = (void *)sub_142c003d0;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v33 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0x81ba4237, 0);
    sub_141902fd0(v28, 1);
    v34 = sub_1412ec1f0() + 217;
    *(uint8_t *)v34 = *(uint8_t *)v34 | 4;
    v35 = sub_1412ec1f0() + 232;
    v36 = *(ptr_u *)v35;
    if (v36 != NULL) {
        v37 = v36->f0x60_64;
        if (v37 != 0) {
            ((fn_t)v37)(((uint64_t)v36 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 104);
    }
    v38 = (struct s_145cf3da0_47 *)sub_144f97130(104);
    if (v38 != NULL) {
        v38->f0x50_64 = (uint64_t)sub_142c003e0;
        v38->f0x58_64 = (uint64_t)sub_140004380;
        v38->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v35 = v38;
    *(ptr_u *)local_180 = local_231;
    *(ptr_u *)&local_180[8] = (void *)sub_141a22cf0;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v39 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0x847afed4, 0);
    sub_141902fd0(v33, 1);
    v40 = sub_1412ec1f0() + 232;
    v41 = *(ptr_u *)v40;
    if (v41 != NULL) {
        v42 = v41->f0x60_64;
        if (v42 != 0) {
            ((fn_t)v42)(((uint64_t)v41 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 104);
    }
    v43 = (struct s_145cf3da0_49 *)sub_144f97130(104);
    if (v43 != NULL) {
        v43->f0x50_64 = (uint64_t)sub_142c003c0;
        v43->f0x58_64 = (uint64_t)sub_140004380;
        v43->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v40 = v43;
    *(ptr_u *)local_1a0 = local_231;
    *(ptr_u *)&local_1a0[8] = (void *)sub_1408e96e0;
    *(ptr_u *)&local_1a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    v44 = (struct s_141c86590_16 *)sub_141c86590(local_1a0, 0x3e99be3f, 0);
    sub_141902fd0(v22, 1);
    v45 = sub_1412ec1f0() + 232;
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        v47 = v46->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 104);
    }
    v48 = (struct s_145cf3da0_51 *)sub_144f97130(104);
    if (v48 != NULL) {
        v48->f0x50_64 = (uint64_t)sub_142c003f0;
        v48->f0x58_64 = (uint64_t)sub_145955790;
        v48->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v45 = v48;
    *(ptr_u *)local_1c0 = local_231;
    *(ptr_u *)&local_1c0[8] = (void *)sub_14150cb70;
    *(ptr_u *)&local_1c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0x1b1f2a36, 0);
    v49 = sub_1412ec1f0() + 217;
    *(uint8_t *)v49 = *(uint8_t *)v49 | 4;
    v50 = sub_1412ec1f0() + 217;
    *(uint8_t *)v50 = *(uint8_t *)v50 & 0xbf;
    v51 = sub_1412ec1f0() + 232;
    v52 = *(ptr_u *)v51;
    if (v52 != NULL) {
        v53 = v52->f0x60_64;
        if (v53 != 0) {
            ((fn_t)v53)(((uint64_t)v52 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 104);
    }
    v54 = (struct s_145cf3da0_55 *)sub_144f97130(104);
    if (v54 != NULL) {
        v54->f0x50_64 = (uint64_t)sub_142c00400;
        v54->f0x58_64 = (uint64_t)sub_140004380;
        v54->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v51 = v54;
    *(ptr_u *)local_1e0 = local_231;
    *(ptr_u *)&local_1e0[8] = (void *)sub_140d3af70;
    *(ptr_u *)&local_1e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_1e0[24] = (void *)sub_140004380;
    v55 = (struct s_141c86590_16 *)sub_141c86590(local_1e0, 0x339bf14d, 0);
    sub_141902fd0(v23, 1);
    v56 = sub_1412ec1f0() + 232;
    v57 = *(ptr_u *)v56;
    if (v57 != NULL) {
        v58 = v57->f0x60_64;
        if (v58 != 0) {
            ((fn_t)v58)(((uint64_t)v57 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 104);
    }
    v59 = (struct s_145cf3da0_57 *)sub_144f97130(104);
    if (v59 != NULL) {
        v59->f0x50_64 = (uint64_t)sub_140004810;
        v59->f0x58_64 = (uint64_t)sub_140004380;
        v59->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v56 = v59;
    *(ptr_u *)local_200 = local_231;
    *(ptr_u *)&local_200[8] = (void *)sub_140f221c0;
    *(ptr_u *)&local_200[16] = (void *)sub_145955790;
    *(ptr_u *)&local_200[24] = (void *)sub_140004380;
    v60 = (struct s_141c86590_16 *)sub_141c86590(local_200, 0xce0cdb32, 0);
    sub_141902fd0(v23, 1);
    sub_141902fd0(v55, 1);
    v61 = sub_1412ec1f0() + 232;
    v62 = *(ptr_u *)v61;
    if (v62 != NULL) {
        v63 = v62->f0x60_64;
        if (v63 != 0) {
            ((fn_t)v63)(((uint64_t)v62 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 104);
    }
    v64 = (struct s_145cf3da0_59 *)sub_144f97130(104);
    if (v64 != NULL) {
        v64->f0x50_64 = (uint64_t)sub_142c00420;
        v64->f0x58_64 = (uint64_t)sub_140004380;
        v64->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v61 = v64;
    *(ptr_u *)local_220 = local_231;
    *(ptr_u *)&local_220[8] = (void *)sub_140ca8f70;
    *(ptr_u *)&local_220[16] = (void *)sub_145955790;
    *(ptr_u *)&local_220[24] = (void *)sub_140004380;
    sub_141c86590(local_220, 0x533f96df, 0);
    sub_141902fd0(v23, 1);
    v65 = sub_1412ec1f0() + 217;
    *(uint8_t *)v65 = *(uint8_t *)v65 & 0x7f;
    v66 = sub_1412ec1f0() + 232;
    v67 = *(ptr_u *)v66;
    if (v67 != NULL) {
        v68 = v67->f0x60_64;
        if (v68 != 0) {
            ((fn_t)v68)(((uint64_t)v67 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 104);
    }
    v69 = (struct s_145cf3da0_62 *)sub_144f97130(104);
    if (v69 != NULL) {
        v69->f0x50_64 = (uint64_t)sub_142c00430;
        v69->f0x58_64 = (uint64_t)sub_140004380;
        v69->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v66 = v69;
    v70 = *(ptr_u *)&local_231[9];
    v71 = *(uint64_u *)&local_231[1];
    v70->f0x0_64 = (uint64_t)v60;
    v70->f0x8_64 = v71;
    v70->f0x10_64 = (uint64_t)v44;
    v70->f0x18_64 = (uint64_t)v28;
    v70->f0x20_64 = (uint64_t)v39;
    return;
}
