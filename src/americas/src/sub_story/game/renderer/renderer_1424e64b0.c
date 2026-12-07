#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e64b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4810.h"
#include "americas/src/sub_story/game/system/system_1432eb0d0.h"
#include "americas/src/sub_story/game/system/system_1432eb0f0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb110.h"

void sub_1424e64b0(struct s_1424e64b0_0 *a1, struct class_1463e2020 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    ((void (*)(FD_ANYARGS))sub_1432eb0d0)(a2->f0x20_64,   &v1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        ((void (*)(FD_ANYARGS))sub_1432eb0f0)(a2->f0x20_64,   &v2);
        if (as_f32((uint32_t)v2) > 0.0f) {
            ((void (*)(FD_ANYARGS))sub_1432eb110)(a2->f0x20_64,   &v3);
            if (as_f32((uint32_t)v3) > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_1432eb110)(a2->f0x20_64,   &v4);
                ((void (*)(FD_ANYARGS))sub_1432eb0f0)(a2->f0x20_64,   &v5);
                ((void (*)(FD_ANYARGS))sub_1432eb0d0)(a2->f0x20_64,   &v6);
                sub_1415f4810(a1, v6, v5, v4);
                ((void (*)(FD_ANYARGS))sub_1432eb0d0)(a2->f0x20_64,   &v7);
                a1->f0xa8_f32 = f32_max_x86(as_f32((uint32_t)v7), a1->f0xa8_f32);
                ((void (*)(FD_ANYARGS))sub_1432eb0f0)(a2->f0x20_64,   &v8);
                a1->f0xa4_f32 = f32_min_x86(as_f32((uint32_t)v8), a1->f0xa4_f32);
                ((void (*)(FD_ANYARGS))sub_1432eb0d0)(a2->f0x20_64,   &v9);
                a1->f0xac_32 = v9;
                ((void (*)(FD_ANYARGS))sub_1432eb0f0)(a2->f0x20_64,   &v10);
                a1->f0xb0_32 = v10;
                ((void (*)(FD_ANYARGS))sub_1432eb110)(a2->f0x20_64,   &v11);
                a1->f0xb4_32 = v11;
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_140389a90)(a2->f0x20_64,   &v12);
    a1->f0xc8_32 = v12;
    return;
}
