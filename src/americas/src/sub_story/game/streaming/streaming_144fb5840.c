#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5840.h"
#include "americas/src/sub_story/game/physics/physics_14010e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/script/script_140aed2f0.h"
#include "americas/src/sub_story/game/peds/peds_14475e080.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb58e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"

void sub_144fb5840(void)
{
    uint64_t r12;
    uint32_t v1;
    uint8_t v2, v3, v4, v5;
    struct s_144fb5840_32 *v6;
    struct s_144fb5840_33 *v7;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (struct s_144fb5840_32 *)sub_144fb58e0(v1);
        if (v6 == NULL) goto continue_b1;
        v7 = (struct s_144fb5840_33 *)sub_144fcdfb0(v6->f0x88_32);
        if (v7 == NULL) {
            r12 = 0;
        } else {
            r12 = (r12 & 0xffffffffffffff00) | (uint8_t)(v7->f0x2b58_32 == 1);
        }
        v2 = v2 + 1;
        v3 = v3 + (uint8_t)r12;
        if ((v6->f0xa6_8 & 8) != 0) {
            ((void (*)(FD_ANYARGS))sub_14010e5b0)(v1, 1);
            v4 = v4 + 1;
            v5 = v5 + (uint8_t)r12;
        }
    continue_b1:
        v1 = v1 + 1;
    } while (v1 != 110);
    *(uint8_t *)&g_149999ff8 = v2 - v4;
    *(uint8_t *)&g_149999ff9 = v3 - v5;
    return;
}
