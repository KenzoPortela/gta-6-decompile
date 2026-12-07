#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14574fd70.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/task/ai_1412ec4f0.h"
#include "americas/src/sub_story/game/peds/peds_1412ec5b0.h"
#include "americas/src/sub_story/game/peds/peds_1412ec5c0.h"
#include "americas/src/sub_story/game/peds/peds_1412ec5d0.h"
#include "americas/src/sub_story/game/peds/peds_1412ec5e0.h"
#include "americas/src/sub_story/game/task/ai_1412ec5f0.h"
#include "americas/src/sub_story/game/task/ai_1412ec600.h"
#include "americas/src/sub_story/game/task/ai_1412ec610.h"
#include "americas/src/sub_story/game/task/ai_1412ec620.h"
#include "americas/src/sub_story/game/task/ai_1412ec630.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ce2c0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/task/ai_142d619b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14574fd70(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v3, v5, v8, v9, v10, v12, v14, v15, v16, v18, v20, v21, v22, v24, v26, v27, v28, v30,
        v32, v33, v34, v36, v38, v39, v41, v43, v44, v45, v47, v50, v51, v53, v55, v56, v58;
    struct s_14574fd70_34 *v4, *v7;
    struct s_1419ce2c0_0 *v6;
    struct s_14574fd70_37 *v11, *v13;
    struct s_14574fd70_40 *v17, *v19;
    struct s_14574fd70_43 *v23, *v25;
    struct s_14574fd70_46 *v29, *v31;
    struct s_14574fd70_49 *v35, *v37;
    struct s_14574fd70_52 *v40, *v42;
    struct s_14574fd70_55 *v46, *v48;
    struct s_141c86590_16 *v49;
    struct s_14574fd70_58 *v52, *v54;
    struct s_14574fd70_61 *v57, *v59;
    void *v60;
    uint8_t local_89[9];
    uint8_t local_80[32];
    uint8_t local_60[32];

    *(uint64_u *)&local_89[1] = a4;
    *(ptr_u *)local_60 = local_89;
    *(ptr_u *)&local_60[8] = (void *)sub_142d683a0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x6d8c0468, 0);
    sub_141902fd0(a1, 1);
    sub_1412ec180(40, 0, 1);
    sub_1412ec180(257, 1, 1);
    v2 = sub_1412ec1f0() + 217;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 4;
    v3 = sub_1412ec1f0() + 232;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x60_64;
        if (v5 != 0) {
            ((fn_t)v5)(((uint64_t)v4 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 104);
    }
    v6 = (struct s_1419ce2c0_0 *)a5;
    v7 = (struct s_14574fd70_34 *)sub_144f97130(104);
    if (v7 != NULL) {
        v7->f0x50_64 = (uint64_t)sub_142d683b0;
        v7->f0x58_64 = (uint64_t)sub_140004380;
        v7->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v7;
    sub_1412ec5b0(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    v8 = sub_1412ec1f0();
    sub_141902fd0(v1, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v9 = sub_1412ec1f0() + 217;
    *(uint8_t *)v9 = *(uint8_t *)v9 | 4;
    v10 = sub_1412ec440() + 328;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        v12 = v11->f0x60_64;
        if (v12 != 0) {
            ((fn_t)v12)(((uint64_t)v11 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 104);
    }
    v13 = (struct s_14574fd70_37 *)sub_144f97130(104);
    if (v13 != NULL) {
        v13->f0x50_64 = (uint64_t)sub_142d683c0;
        v13->f0x58_64 = (uint64_t)sub_140004380;
        v13->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v10 = v13;
    sub_1412ec5c0(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    v14 = sub_1412ec1f0();
    sub_141902fd0(v1, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v15 = sub_1412ec1f0() + 217;
    *(uint8_t *)v15 = *(uint8_t *)v15 | 4;
    v16 = sub_1412ec440() + 328;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        v18 = v17->f0x60_64;
        if (v18 != 0) {
            ((fn_t)v18)(((uint64_t)v17 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 104);
    }
    v19 = (struct s_14574fd70_40 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_142d683c0;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    sub_1412ec5d0(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    v20 = sub_1412ec1f0();
    sub_141902fd0(v8, 1);
    sub_141902fd0(v14, 1);
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v21 = sub_1412ec1f0() + 217;
    *(uint8_t *)v21 = *(uint8_t *)v21 | 4;
    v22 = sub_1412ec440() + 328;
    v23 = *(ptr_u *)v22;
    if (v23 != NULL) {
        v24 = v23->f0x60_64;
        if (v24 != 0) {
            ((fn_t)v24)(((uint64_t)v23 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 104);
    }
    v25 = (struct s_14574fd70_43 *)sub_144f97130(104);
    if (v25 != NULL) {
        v25->f0x50_64 = (uint64_t)sub_142d683c0;
        v25->f0x58_64 = (uint64_t)sub_140004380;
        v25->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v22 = v25;
    sub_1412ec5e0(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    v26 = sub_1412ec1f0();
    sub_141902fd0(a2, 1);
    sub_141902fd0(a3, 1);
    sub_141902fd0(v8, 1);
    sub_141902fd0(v14, 1);
    sub_1412ec180(104, 0, 1);
    v27 = sub_1412ec1f0() + 217;
    *(uint8_t *)v27 = *(uint8_t *)v27 | 4;
    sub_1412ec630(sub_1412ec440(), 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v28 = sub_1412ec440() + 328;
    v29 = *(ptr_u *)v28;
    if (v29 != NULL) {
        v30 = v29->f0x60_64;
        if (v30 != 0) {
            ((fn_t)v30)(((uint64_t)v29 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 104);
    }
    v31 = (struct s_14574fd70_46 *)sub_144f97130(104);
    if (v31 != NULL) {
        v31->f0x50_64 = (uint64_t)sub_142d683c0;
        v31->f0x58_64 = (uint64_t)sub_140004380;
        v31->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v28 = v31;
    sub_1412ec5f0(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    v32 = sub_1412ec1f0();
    sub_141902fd0(v26, 1);
    sub_1412ec180(82, 1, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v33 = sub_1412ec1f0() + 217;
    *(uint8_t *)v33 = *(uint8_t *)v33 | 4;
    v34 = sub_1412ec440() + 328;
    v35 = *(ptr_u *)v34;
    if (v35 != NULL) {
        v36 = v35->f0x60_64;
        if (v36 != 0) {
            ((fn_t)v36)(((uint64_t)v35 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 104);
    }
    v37 = (struct s_14574fd70_49 *)sub_144f97130(104);
    if (v37 != NULL) {
        v37->f0x50_64 = (uint64_t)sub_142d683c0;
        v37->f0x58_64 = (uint64_t)sub_140004380;
        v37->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v34 = v37;
    sub_1412ec600(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    sub_141902fd0(v32, 1);
    sub_141902fd0(v20, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v38 = sub_1412ec1f0() + 217;
    *(uint8_t *)v38 = *(uint8_t *)v38 | 4;
    v39 = sub_1412ec440() + 328;
    v40 = *(ptr_u *)v39;
    if (v40 != NULL) {
        v41 = v40->f0x60_64;
        if (v41 != 0) {
            ((fn_t)v41)(((uint64_t)v40 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 104);
    }
    v42 = (struct s_14574fd70_52 *)sub_144f97130(104);
    if (v42 != NULL) {
        v42->f0x50_64 = (uint64_t)sub_142d683c0;
        v42->f0x58_64 = (uint64_t)sub_140004380;
        v42->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v39 = v42;
    sub_1412ec610(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    v43 = sub_1412ec1f0();
    sub_141902fd0(v32, 1);
    sub_141902fd0(v20, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec180(40, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v44 = sub_1412ec1f0() + 217;
    *(uint8_t *)v44 = *(uint8_t *)v44 | 4;
    v45 = sub_1412ec440() + 328;
    v46 = *(ptr_u *)v45;
    if (v46 != NULL) {
        v47 = v46->f0x60_64;
        if (v47 != 0) {
            ((fn_t)v47)(((uint64_t)v46 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 104);
    }
    v48 = (struct s_14574fd70_55 *)sub_144f97130(104);
    if (v48 != NULL) {
        v48->f0x50_64 = (uint64_t)sub_142d683c0;
        v48->f0x58_64 = (uint64_t)sub_140004380;
        v48->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v45 = v48;
    *(ptr_u *)local_80 = local_89;
    *(ptr_u *)&local_80[8] = (void *)sub_142d683e0;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v49 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x70cf0538, 0);
    sub_141902fd0(v43, 1);
    v50 = sub_1412ec1f0() + 217;
    *(uint8_t *)v50 = *(uint8_t *)v50 | 4;
    v51 = sub_1412ec1f0() + 232;
    v52 = *(ptr_u *)v51;
    if (v52 != NULL) {
        v53 = v52->f0x60_64;
        if (v53 != 0) {
            ((fn_t)v53)(((uint64_t)v52 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 104);
    }
    v54 = (struct s_14574fd70_58 *)sub_144f97130(104);
    if (v54 != NULL) {
        v54->f0x50_64 = (uint64_t)sub_142d683f0;
        v54->f0x58_64 = (uint64_t)sub_140004380;
        v54->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v51 = v54;
    sub_1412ec620(*(uint64_u *)&g_14a9b3db0 + 1776);
    sub_141c864b0();
    sub_1412ec470(104);
    sub_1412ec180(104, 0, 0);
    sub_141902fd0(v49, 1);
    sub_1412ec180(104, 0, 1);
    sub_1412ec180(40, 0, 1);
    sub_1412ec4f0(sub_1412ec440(), 1);
    sub_145750740(v6, sub_1412ec440());
    v55 = sub_1412ec1f0() + 217;
    *(uint8_t *)v55 = *(uint8_t *)v55 | 4;
    v56 = sub_1412ec440() + 328;
    v57 = *(ptr_u *)v56;
    if (v57 != NULL) {
        v58 = v57->f0x60_64;
        if (v58 != 0) {
            ((fn_t)v58)(((uint64_t)v57 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 104);
    }
    v59 = (struct s_14574fd70_61 *)sub_144f97130(104);
    if (v59 != NULL) {
        v59->f0x50_64 = (uint64_t)sub_142d683c0;
        v59->f0x58_64 = (uint64_t)sub_140004380;
        v59->f0x60_64 = (uint64_t)sub_140004380;
    }
    v60 = *(ptr_u *)&local_89[1];
    *(ptr_u *)v56 = v59;
    *(ptr_u *)v60 = v49;
    return;
}

void sub_145750740(struct s_1419ce2c0_0 *a1, struct s_1419ce2c0_1 *a2)
{
    sub_1419ce2c0(a1, a2, 0, 0, 2);
    return;
}
