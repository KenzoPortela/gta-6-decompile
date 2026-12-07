#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145cecb70.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/script/script_1408861d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141135d30.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/renderer/renderer_141390b00.h"
#include "americas/src/sub_story/game/audio/audio_1413d6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ec8b0.h"
#include "americas/src/sub_story/game/script/script_141534ce0.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_141fc47b0.h"
#include "americas/src/sub_story/game/script/script_141fc47d0.h"
#include "americas/src/sub_story/game/script/script_142af81e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_145cecb70(void)
{
    struct s_141c86590_16 *v1;
    uint64_t v2, v4, v7, v9, v12, v14, v16, v18;
    struct s_145cecb70_33 *v3, *v5;
    struct s_141c86590_16 *v6;
    struct s_145cecb70_35 *v8, *v10;
    struct s_141c86590_16 *v11;
    struct s_145cecb70_37 *v13, *v15;
    struct s_145cecb70_39 *v17, *v19;
    uint8_t local_a9[1];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_a9;
    *(ptr_u *)&local_48[8] = (void *)sub_141135d30;
    *(ptr_u *)&local_48[16] = (void *)sub_145955790;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_48, 0x942eca73, 0);
    sub_141c864b0();
    v2 = sub_1412ec1f0() + 232;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145cecb70_33 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_1408861d0;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v2 = v5;
    *(ptr_u *)local_68 = local_a9;
    *(ptr_u *)&local_68[8] = (void *)sub_1413d6a50;
    *(ptr_u *)&local_68[16] = (void *)sub_145955790;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v6 = (struct s_141c86590_16 *)sub_141c86590(local_68, 0x2ca14ae1, 0);
    sub_141c864b0();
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
    v10 = (struct s_145cecb70_35 *)sub_144f97130(104);
    if (v10 != NULL) {
        v10->f0x50_64 = (uint64_t)sub_141fc47b0;
        v10->f0x58_64 = (uint64_t)sub_140004380;
        v10->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v7 = v10;
    *(ptr_u *)local_88 = local_a9;
    *(ptr_u *)&local_88[8] = (void *)sub_141390b00;
    *(ptr_u *)&local_88[16] = (void *)sub_145955790;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v11 = (struct s_141c86590_16 *)sub_141c86590(local_88, 0x415d98a2, 0);
    sub_141c864b0();
    sub_1413ec8b0(v1, 1);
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
    v15 = (struct s_145cecb70_37 *)sub_144f97130(104);
    if (v15 != NULL) {
        v15->f0x50_64 = (uint64_t)sub_141fc47d0;
        v15->f0x58_64 = (uint64_t)sub_140004380;
        v15->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v12 = v15;
    *(ptr_u *)local_a8 = local_a9;
    *(ptr_u *)&local_a8[8] = (void *)sub_141534ce0;
    *(ptr_u *)&local_a8[16] = (void *)sub_145955790;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_141c86590(local_a8, 0xa8b53821, 0);
    sub_141c864b0();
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
    v19 = (struct s_145cecb70_39 *)sub_144f97130(104);
    if (v19 != NULL) {
        v19->f0x50_64 = (uint64_t)sub_142af81e0;
        v19->f0x58_64 = (uint64_t)sub_140004380;
        v19->f0x60_64 = (uint64_t)sub_140004380;
    }
    *(ptr_u *)v16 = v19;
    return;
}
