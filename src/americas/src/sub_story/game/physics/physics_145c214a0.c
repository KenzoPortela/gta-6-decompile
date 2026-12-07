#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145c214a0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/frontend/frontend_1412ec440.h"
#include "americas/src/sub_story/game/task/ai_1412ec470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/streaming/streaming_141d3f6b0.h"
#include "americas/src/sub_story/game/physics/physics_141e10b50.h"
#include "americas/src/sub_story/game/physics/physics_141e10b60.h"
#include "americas/src/sub_story/game/physics/physics_141e10b70.h"
#include "americas/src/sub_story/game/task/ai_141f128f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145c214a0(void *a1, void *a2, void *a3)
{
    struct s_145c214a0_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v12, v14, v16, v20, v21, v23, v26, v27, v29, v31, v32;
    struct s_145c214a0_34 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_145c214a0_36 *v8, *v10;
    struct s_145c214a0_39 *v13, *v15;
    struct s_145c214a0_40 *v17;
    void *v18, *v34, *v36;
    struct s_141c86590_16 *v19;
    struct s_145c214a0_44 *v22, *v24;
    struct s_141c86590_16 *v25;
    struct s_145c214a0_47 *v28, *v30;
    struct s_145c214a0_49 *v33;
    struct s_145c214a0_51 *v35;
    uint8_t local_e1[1];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = *(ptr_u *)&g_1499aad40;
    *(ptr_u *)local_60 = local_e1;
    *(ptr_u *)&local_60[8] = (void *)sub_142859460;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    *(uint64_u *)a1 = sub_141c86590(local_60, 0xf55df24c, 0);
    sub_1412ec180(75, 1, 1);
    sub_1412ec180(115, 1, 1);
    sub_141902fd0(0, 1);
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145c214a0_34 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_140004870;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    *(ptr_u *)local_80 = local_e1;
    *(ptr_u *)&local_80[8] = (void *)sub_142859470;
    *(ptr_u *)&local_80[16] = (void *)sub_140004380;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x22d6dad, 0);
    sub_141902fd0(0, 1);
    v7 = sub_1412ec1f0() + 232;
    v8 = *(ptr_u *)v7;
    if (v8 != NULL) {
        v9 = v8->f0x60_64;
        if (v9 != 0) {
            ((fn_t)v9)(((uint64_t)v8 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 104);
    }
    v10 = (struct s_145c214a0_36 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_140004810;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    *(ptr_u *)local_a0 = local_e1;
    *(ptr_u *)&local_a0[8] = (void *)sub_142859480;
    *(ptr_u *)&local_a0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    *(uint64_u *)a2 = sub_141c86590(local_a0, 0x57bb226, 0);
    sub_141902fd0(0, 1);
    v11 = sub_1412ec1f0() + 217;
    *(uint8_t *)v11 = *(uint8_t *)v11 | 4;
    v12 = sub_1412ec1f0() + 232;
    v13 = *(ptr_u *)v12;
    if (v13 != NULL) {
        v14 = v13->f0x60_64;
        if (v14 != 0) {
            ((fn_t)v14)(((uint64_t)v13 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 104);
    }
    v15 = (struct s_145c214a0_39 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_142859490;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    sub_141e10b50();
    sub_141c864b0();
    sub_1412ec470(83);
    sub_1412ec180(83, 0, 0);
    v16 = sub_1412ec1f0();
    sub_141902fd0(0, 1);
    v17 = (struct s_145c214a0_40 *)sub_1412ec440();
    v18 = (void *)v17 + 192;
    sub_141d3f6b0(v18);
    sub_14179e3c0(v17->f0x160_64, v18);
    v17->f0x197_8 = 1;
    v17->f0x195_8 = 0;
    *(uint64_u *)(v1->f0x440_64 + 272) = *(uint64_u *)(v1->f0x2b0_64 + ((uint64_t)(v1->f0x2ac_32 - 1) << 3));
    *(ptr_u *)local_c0 = local_e1;
    *(ptr_u *)&local_c0[8] = (void *)sub_1428594a0;
    *(ptr_u *)&local_c0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_c0, 0x47deb510, 0);
    sub_141902fd0(0, 1);
    sub_141902fd0(v6, 1);
    sub_141902fd0(v16, 1);
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(110, 0, 1);
    sub_1412ec180(115, 0, 1);
    v20 = sub_1412ec1f0() + 217;
    *(uint8_t *)v20 = *(uint8_t *)v20 | 4;
    v21 = sub_1412ec1f0() + 232;
    v22 = *(ptr_u *)v21;
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_145c214a0_44 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_1428594b0;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    *(ptr_u *)local_e0 = local_e1;
    *(ptr_u *)&local_e0[8] = (void *)sub_1428594c0;
    *(ptr_u *)&local_e0[16] = (void *)sub_140004380;
    *(ptr_u *)&local_e0[24] = (void *)sub_140004380;
    v25 = (struct s_141c86590_16 *)sub_141c86590(local_e0, 0x17b3c18d, 0);
    sub_141902fd0(v19, 1);
    v26 = sub_1412ec1f0() + 217;
    *(uint8_t *)v26 = *(uint8_t *)v26 | 4;
    v27 = sub_1412ec1f0() + 232;
    v28 = *(ptr_u *)v27;
    if (v28 != NULL) {
        v29 = v28->f0x60_64;
        if (v29 != 0) {
            ((fn_t)v29)(((uint64_t)v28 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 104);
    }
    v30 = (struct s_145c214a0_47 *)sub_144f97130(104);
    if (v30 != NULL) {
        v30->f0x50_64 = (uint64_t)sub_1428594b0;
        v30->f0x58_64 = (uint64_t)sub_140004380;
        v30->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v27 = v30;
    sub_141e10b60();
    sub_141c864b0();
    sub_1412ec470(83);
    sub_1412ec180(83, 0, 0);
    v31 = sub_1412ec1f0();
    sub_141902fd0(v19, 1);
    sub_141902fd0(v25, 1);
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(110, 0, 1);
    sub_1412ec180(115, 0, 1);
    v32 = sub_1412ec1f0() + 217;
    *(uint8_t *)v32 = *(uint8_t *)v32 | 4;
    *(uint64_u *)(v1->f0x440_64 + 288) = *(uint64_u *)(v1->f0x2b0_64 + ((uint64_t)(v1->f0x2ac_32 - 1) << 3));
    v33 = (struct s_145c214a0_49 *)sub_1412ec440();
    v34 = (void *)v33 + 192;
    sub_141d3f6b0(v34);
    sub_14179e3c0(v33->f0x160_64, v34);
    v33->f0x197_8 = 1;
    v33->f0x195_8 = 0;
    *(uint8_t *)(sub_1412ec440() + 406) = 1;
    *(uint64_u *)a3 = v31;
    sub_141e10b70();
    sub_141c864b0();
    sub_1412ec470(83);
    sub_1412ec180(83, 0, 0);
    sub_141902fd0(v31, 1);
    sub_1412ec180(75, 0, 1);
    sub_1412ec180(110, 0, 1);
    *(uint64_u *)(v1->f0x440_64 + 280) = *(uint64_u *)(v1->f0x2b0_64 + ((uint64_t)(v1->f0x2ac_32 - 1) << 3));
    v35 = (struct s_145c214a0_51 *)sub_1412ec440();
    v36 = (void *)v35 + 192;
    sub_141d3f6b0(v36);
    sub_14179e3c0(v35->f0x160_64, v36);
    v35->f0x197_8 = 1;
    v35->f0x195_8 = 0;
    *(uint8_t *)(sub_1412ec440() + 406) = 1;
    return;
}
