#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cbf270.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_1403dd140.h"
#include "americas/src/sub_story/game/streaming/streaming_140462140.h"
#include "americas/src/sub_story/game/streaming/streaming_140604f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1406131f0.h"
#include "americas/src/sub_story/game/physics/physics_140651d90.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/stats/stats_141ab2a90.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141f75d10.h"
#include "americas/src/sub_story/game/camera/camera_142655480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145cbf270(struct s_145cbf270_0 *a1)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v3, v5, v8, v9, v11, v14, v15, v17, v20, v21, v23, v25, v26, v28;
    struct s_145cbf270_34 *v4, *v6;
    struct s_141c86590_16 *v7;
    struct s_145cbf270_37 *v10, *v12;
    struct s_141c86590_16 *v13;
    struct s_145cbf270_40 *v16, *v18;
    struct s_141c86590_16 *v19;
    struct s_145cbf270_43 *v22, *v24;
    struct s_145cbf270_46 *v27, *v29;
    uint8_t local_c1[1];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];
    uint8_t local_40[32];

    *(ptr_u *)local_40 = local_c1;
    *(ptr_u *)&local_40[8] = (void *)sub_141ab2a90;
    *(ptr_u *)&local_40[16] = (void *)sub_145955790;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, 0x4839cfc7, 0);
    sub_141902fd0(a1->f0x0_64, 1);
    sub_141902fd0(a1->f0x8_64, 1);
    sub_141902fd0(a1->f0x10_64, 1);
    sub_141902fd0(a1->f0x18_64, 1);
    sub_141902fd0(a1->f0x20_64, 1);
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
    v6 = (struct s_145cbf270_34 *)sub_144f97130(104);
    if (v6 != NULL) {
        v6->f0x50_64 = (uint64_t)sub_1403dd140;
        v6->f0x58_64 = (uint64_t)sub_140004380;
        v6->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v3 = v6;
    *(ptr_u *)local_60 = local_c1;
    *(ptr_u *)&local_60[8] = (void *)sub_142655480;
    *(ptr_u *)&local_60[16] = (void *)sub_145955790;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v7 = (struct s_141c86590_16 *)sub_141c86590(local_60, 0x58180ccb, 0);
    sub_141902fd0(v1, 1);
    v8 = sub_1412ec1f0() + 218;
    *(uint8_t *)v8 = *(uint8_t *)v8 | 8;
    v9 = sub_1412ec1f0() + 232;
    v10 = *(ptr_u *)v9;
    if (v10 != NULL) {
        v11 = v10->f0x60_64;
        if (v11 != 0) {
            ((fn_t)v11)(((uint64_t)v10 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
    }
    v12 = (struct s_145cbf270_37 *)sub_144f97130(104);
    if (v12 != NULL) {
        v12->f0x50_64 = (uint64_t)sub_1406131f0;
        v12->f0x58_64 = (uint64_t)sub_140004380;
        v12->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v9 = v12;
    *(ptr_u *)local_80 = local_c1;
    *(ptr_u *)&local_80[8] = (void *)sub_142655490;
    *(ptr_u *)&local_80[16] = (void *)sub_145955790;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    v13 = (struct s_141c86590_16 *)sub_141c86590(local_80, 0x8324ac0e, 0);
    sub_141902fd0(v7, 1);
    v14 = sub_1412ec1f0() + 218;
    *(uint8_t *)v14 = *(uint8_t *)v14 | 8;
    v15 = sub_1412ec1f0() + 232;
    v16 = *(ptr_u *)v15;
    if (v16 != NULL) {
        v17 = v16->f0x60_64;
        if (v17 != 0) {
            ((fn_t)v17)(((uint64_t)v16 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 104);
    }
    v18 = (struct s_145cbf270_40 *)sub_144f97130(104);
    if (v18 != NULL) {
        v18->f0x50_64 = (uint64_t)sub_140651d90;
        v18->f0x58_64 = (uint64_t)sub_140004380;
        v18->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v15 = v18;
    *(ptr_u *)local_a0 = local_c1;
    *(ptr_u *)&local_a0[8] = (void *)sub_1426554a0;
    *(ptr_u *)&local_a0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a0[24] = (void *)sub_140004380;
    v19 = (struct s_141c86590_16 *)sub_141c86590(local_a0, 0x6b93385d, 0);
    sub_141902fd0(v13, 1);
    v20 = sub_1412ec1f0() + 218;
    *(uint8_t *)v20 = *(uint8_t *)v20 | 8;
    v21 = sub_1412ec1f0() + 232;
    v22 = *(ptr_u *)v21;
    if (v22 != NULL) {
        v23 = v22->f0x60_64;
        if (v23 != 0) {
            ((fn_t)v23)(((uint64_t)v22 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 104);
    }
    v24 = (struct s_145cbf270_43 *)sub_144f97130(104);
    if (v24 != NULL) {
        v24->f0x50_64 = (uint64_t)sub_140604f60;
        v24->f0x58_64 = (uint64_t)sub_140004380;
        v24->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v21 = v24;
    *(ptr_u *)local_c0 = local_c1;
    *(ptr_u *)&local_c0[8] = (void *)sub_1426554b0;
    *(ptr_u *)&local_c0[16] = (void *)sub_145955790;
    *(ptr_u *)&local_c0[24] = (void *)sub_140004380;
    sub_141c86590(local_c0, 0x4fe13354, 0);
    sub_141902fd0(v19, 1);
    v25 = sub_1412ec1f0() + 218;
    *(uint8_t *)v25 = *(uint8_t *)v25 | 8;
    v26 = sub_1412ec1f0() + 232;
    v27 = *(ptr_u *)v26;
    if (v27 != NULL) {
        v28 = v27->f0x60_64;
        if (v28 != 0) {
            ((fn_t)v28)(((uint64_t)v27 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 104);
    }
    v29 = (struct s_145cbf270_46 *)sub_144f97130(104);
    if (v29 != NULL) {
        v29->f0x50_64 = (uint64_t)sub_140462140;
        v29->f0x58_64 = (uint64_t)sub_140004380;
        v29->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v26 = v29;
    return;
}
