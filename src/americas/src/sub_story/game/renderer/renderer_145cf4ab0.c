#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf4ab0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/audio/audio_141902fd0.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"
#include "americas/src/sub_story/game/network/network_141c864b0.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/system/system_141e20720.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0ecb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145cf4ab0(uint64_t a1)
{
    struct s_145cf4ab0_32 *v1;
    struct s_145cf4ab0_33 *v2;
    struct s_145cf4ab0_34 *v3, *v5;
    uint64_t v4, v8;
    struct s_145cf4ab0_35 *v6;
    struct s_145cf4ab0_36 *v7, *v9;
    uint8_t local_89[1];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    *(ptr_u *)local_48 = local_89;
    *(ptr_u *)&local_48[8] = (void *)sub_142c0ecb0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    v1 = (struct s_145cf4ab0_32 *)sub_141c86590(local_48, 0x701e8ada, 0);
    sub_141c864b0();
    v1->f0xd9_8 = v1->f0xd9_8 | 4;
    *(ptr_u *)local_68 = local_89;
    *(ptr_u *)&local_68[8] = (void *)sub_142c0ecc0;
    *(ptr_u *)&local_68[16] = (void *)sub_140004380;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    v2 = (struct s_145cf4ab0_33 *)sub_141c86590(local_68, 0xcb4426ac, 0);
    sub_141c864b0();
    sub_1412ec180(68, 0, 1);
    v3 = (struct s_145cf4ab0_34 *)v2->f0xe8_64;
    if (v3 != NULL) {
        v4 = v3->f0x60_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 104);
    }
    v5 = (struct s_145cf4ab0_34 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x50_64 = (uint64_t)sub_142c0ecd0;
        v5->f0x58_64 = (uint64_t)sub_140004380;
        v5->f0x60_64 = (uint64_t)sub_140004380;
    }
    v2->f0xe8_64 = (uint64_t)v5;
    v2->f0xd9_8 = v2->f0xd9_8 | 4;
    sub_141903010(v2, v1, 1);
    *(ptr_u *)local_88 = local_89;
    *(ptr_u *)&local_88[8] = (void *)sub_140004870;
    *(ptr_u *)&local_88[16] = (void *)sub_140004380;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    v6 = (struct s_145cf4ab0_35 *)sub_141c86590(local_88, 0xb695c2b7, 0);
    sub_141902fd0(v2, 1);
    sub_141902fd0(a1, 1);
    sub_141c864b0();
    v7 = (struct s_145cf4ab0_36 *)v6->f0xe8_64;
    if (v7 != NULL) {
        v8 = v7->f0x60_64;
        if (v8 != 0) {
            ((fn_t)v8)(((uint64_t)v7 + 15) & 0xfffffffffffffff0);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
    }
    v9 = (struct s_145cf4ab0_36 *)sub_144f97130(104);
    if (v9 != NULL) {
        v9->f0x50_64 = (uint64_t)sub_142c0ecd0;
        v9->f0x58_64 = (uint64_t)sub_140004380;
        v9->f0x60_64 = (uint64_t)sub_140004380;
    }
    v6->f0xe8_64 = (uint64_t)v9;
    return;
}
