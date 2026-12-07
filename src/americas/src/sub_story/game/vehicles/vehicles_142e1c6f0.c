#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1c6f0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/audio/audio_14027a080.h"
#include "americas/src/sub_story/game/peds/peds_140487a10.h"
#include "americas/src/sub_story/game/control/control_140d26930.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14119a180.h"
#include "americas/src/sub_story/game/audio/audio_1411d3100.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/task/ai_141704df0.h"
#include "americas/src/sub_story/game/script/script_141794930.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/scene/scene_141fdef80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1cfa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1cfb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1cfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1cfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e1d050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_142e1c6f0(uint64_t a1, struct s_142e1c6f0_1 *a2)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v14, v17, v19, v22, v24, v26, v28, v30, v32, v33, v35, v37, v39,
        v41, v43, v45, v47, v49, v51, v52;
    struct s_142e1c6f0_33 *v3, *v5;
    struct s_141c86590_16 *v7;
    struct s_142e1c6f0_36 *v9, *v11;
    struct s_142e1c6f0_38 *v13, *v15;
    struct s_141c86590_16 *v16;
    struct s_142e1c6f0_40 *v18, *v20;
    struct s_141c86590_16 *v21;
    struct s_142e1c6f0_42 *v23, *v25;
    struct s_141c86590_16 *v27;
    struct s_142e1c6f0_45 *v29, *v31;
    struct s_141c86590_16 *v34;
    struct s_142e1c6f0_49 *v36, *v38;
    struct s_141c86590_16 *v40;
    struct s_142e1c6f0_52 *v42, *v44;
    uint32_t v46;
    struct s_142e1c6f0_55 *v48, *v50;
    uint8_t local_1c9[9];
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

    *(ptr_u *)local_60 = local_1c9;
    *(ptr_u *)&local_60[8] = (void *)sub_142e1cfa0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x2a307ba2, 0);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_142e1c6f0_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_141fdef80;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    v6 = sub_1412ec1f0() + 217;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)&g_147c36668 = v1;
    *(ptr_u *)local_80 = local_1c9;
    *(ptr_u *)&local_80[8] = (void *)sub_142e1cfb0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v7 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x118e9ecf, 0);
    v8 = sub_1412ec1f0() + 232;
    v9 = *(ptr_u *)v8;
    if (v9 != NULL) {
        v10 = v9->f0x60_64;
        if (v10 != 0) {
            ((fn_t)v10)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 104);
    }
    v11 = (struct s_142e1c6f0_36 *)sub_144f97130(104);
    if (v11 != NULL) {
        v11->f0x50_64 = (uint64_t)sub_142e1cfd0;
        v11->f0x58_64 = (uint64_t)sub_145955790;
        v11->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v8 = v11;
    sub_141902fd0(v1, 1);
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_a0 = local_1c9;
    *(ptr_u *)&local_a0[8] = (void *)sub_142e1cfe0;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)&g_147c36670 = sub_141c86590(local_a0, 0x6d7c3448, 0);
    v12 = sub_1412ec1f0() + 232;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_142e1c6f0_38 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_140487a10;
        v15->f0x58_64 = (uint64_t)sub_145955790;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    sub_141902fd0(v7, 1);
    sub_141902fd0(v1, 1);
    sub_141704df0(253);
    sub_141794930(2);
    a2->f0x20_64 = *(uint64_u *)&g_147c36670;
    *(ptr_u *)local_c0 = local_1c9;
    *(ptr_u *)&local_c0[8] = (void *)sub_142e1d000;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v16 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x93b4e865, 0);
    sub_141902fd0(*(uint64_u *)&g_147c36670, 1);
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_e0 = local_1c9;
    *(ptr_u *)&local_e0[8] = (void *)sub_14119a180;
    *(ptr_u *)&local_e0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    sub_141c86590(local_e0, 0x8d0027a9, 0);
    v17 = sub_1412ec1f0() + 232;
    v18 = *(ptr_u *)v17;
    if (v18 != NULL) {
        v19 = v18->f0x60_64;
        if (v19 != 0) {
            ((fn_t)v19)(((uint64_t)v18 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 104);
    }
    v20 = (struct s_142e1c6f0_40 *)sub_144f97130(104);
    if (v20 != NULL) {
        v20->f0x50_64 = (uint64_t)sub_140487a10;
        v20->f0x58_64 = (uint64_t)sub_140004380;
        v20->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v17 = v20;
    sub_141902fd0(*(uint64_u *)&g_147c36670, 1);
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_100 = local_1c9;
    *(ptr_u *)&local_100[8] = (void *)sub_14116d0f0;
    *(ptr_u *)&local_100[16] = (void *)sub_145955790;
    *(ptr_u *)&local_100[24] = (void *)sub_140004380;
    v21 = (struct s_141c86590_16 *)sub_141c86590(local_100, 0x46c0eaf6, 0);
    v22 = sub_1412ec1f0() + 232;
    v23 = *(ptr_u *)v22;
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_142e1c6f0_42 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_141fdef80;
        v25->f0x58_64 = (uint64_t)sub_145955790;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    sub_141902fd0(v16, 1);
    v26 = sub_1412ec1f0() + 217;
    *(uint8_t *)v26 = *(uint8_t *)v26 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_120 = local_1c9;
    *(ptr_u *)&local_120[8] = (void *)sub_142e1d020;
    *(ptr_u *)&local_120[16] = (void *)sub_140004380;
    *(ptr_u *)&local_120[24] = (void *)sub_140004380;
    v27 = (struct s_141c86590_16 *)sub_141c86590(local_120, 0x222c2f4e, 0);
    v28 = sub_1412ec1f0() + 232;
    v29 = *(ptr_u *)v28;
    if (v29 != NULL) {
        v30 = v29->f0x60_64;
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 104);
    }
    v31 = (struct s_142e1c6f0_45 *)sub_144f97130(104);
    if (v31 != NULL) {
        v31->f0x50_64 = (uint64_t)sub_140004870;
        v31->f0x58_64 = (uint64_t)sub_145955790;
        v31->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v28 = v31;
    sub_141902fd0(v1, 1);
    sub_141902fd0(a1, 1);
    v32 = sub_1412ec1f0() + 217;
    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_140 = local_1c9;
    *(ptr_u *)&local_140[8] = (void *)sub_142e1d030;
    *(ptr_u *)&local_140[16] = (void *)sub_140004380;
    *(ptr_u *)&local_140[24] = (void *)sub_140004380;
    *(uint64_u *)&local_1c9[1] = sub_141c86590(local_140, 0xdf85d626, 0);
    sub_141794930(3);
    sub_141902fd0(v27, 1);
    sub_141902fd0(v21, 1);
    v33 = sub_1412ec1f0() + 217;
    *(uint8_t *)v33 = *(uint8_t *)v33 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_160 = local_1c9;
    *(ptr_u *)&local_160[8] = (void *)sub_1411d3100;
    *(ptr_u *)&local_160[16] = (void *)sub_145955790;
    *(ptr_u *)&local_160[24] = (void *)sub_140004380;
    v34 = (struct s_141c86590_16 *)sub_141c86590(local_160, 0x2011bdd0, 0);
    v35 = sub_1412ec1f0() + 232;
    v36 = *(ptr_u *)v35;
    if (v36 != NULL) {
        v37 = v36->f0x60_64;
        if (v37 != 0) {
            ((fn_t)v37)(((uint64_t)v36 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 104);
    }
    v38 = (struct s_142e1c6f0_49 *)sub_144f97130(104);
    if (v38 != NULL) {
        v38->f0x50_64 = (uint64_t)sub_14027a080;
        v38->f0x58_64 = (uint64_t)sub_140004380;
        v38->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v35 = v38;
    sub_141902fd0(v27, 1);
    v39 = sub_1412ec1f0() + 217;
    *(uint8_t *)v39 = *(uint8_t *)v39 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_180 = local_1c9;
    *(ptr_u *)&local_180[8] = (void *)sub_140d26930;
    *(ptr_u *)&local_180[16] = (void *)sub_145955790;
    *(ptr_u *)&local_180[24] = (void *)sub_140004380;
    v40 = (struct s_141c86590_16 *)sub_141c86590(local_180, 0xb91a6a1a, 0);
    v41 = sub_1412ec1f0() + 232;
    v42 = *(ptr_u *)v41;
    if (v42 != NULL) {
        v43 = v42->f0x60_64;
        if (v43 != 0) {
            ((fn_t)v43)(((uint64_t)v42 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 104);
    }
    v44 = (struct s_142e1c6f0_52 *)sub_144f97130(104);
    if (v44 != NULL) {
        v44->f0x50_64 = (uint64_t)sub_140004870;
        v44->f0x58_64 = (uint64_t)sub_145955790;
        v44->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v41 = v44;
    sub_141794930(3);
    sub_141902fd0(v21, 1);
    sub_141902fd0(v27, 1);
    sub_141902fd0(v34, 1);
    v45 = sub_1412ec1f0() + 217;
    *(uint8_t *)v45 = *(uint8_t *)v45 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    v46 = a2->f0x3c_32;
    a2->f0x3c_32 = v46 + 1;
    *(ptr_u *)((void *)a2 + ((uint64_t)v46 << 3) + 64) = v40;
    *(ptr_u *)local_1a0 = local_1c9;
    *(ptr_u *)&local_1a0[8] = (void *)sub_142e1d040;
    *(ptr_u *)&local_1a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1a0[24] = (void *)sub_140004380;
    sub_141c86590(local_1a0, 0xb9c37214, 0);
    v47 = sub_1412ec1f0() + 232;
    v48 = *(ptr_u *)v47;
    if (v48 != NULL) {
        v49 = v48->f0x60_64;
        if (v49 != 0) {
            ((fn_t)v49)(((uint64_t)v48 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 104);
    }
    v50 = (struct s_142e1c6f0_55 *)sub_144f97130(104);
    if (v50 != NULL) {
        v50->f0x50_64 = (uint64_t)sub_140004870;
        v50->f0x58_64 = (uint64_t)sub_145955790;
        v50->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v47 = v50;
    sub_141902fd0(v40, 1);
    v51 = sub_1412ec1f0() + 217;
    *(uint8_t *)v51 = *(uint8_t *)v51 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    *(ptr_u *)local_1c0 = local_1c9;
    *(ptr_u *)&local_1c0[8] = (void *)sub_142e1d050;
    *(ptr_u *)&local_1c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_1c0[24] = (void *)sub_140004380;
    sub_141c86590(local_1c0, 0xb6fc6153, 0);
    sub_141902fd0(*(uint64_u *)&local_1c9[1], 1);
    sub_141902fd0(v40, 1);
    v52 = sub_1412ec1f0() + 217;
    *(uint8_t *)v52 = *(uint8_t *)v52 & 0xbf;
    sub_141704df0(253);
    sub_141794930(2);
    return;
}
