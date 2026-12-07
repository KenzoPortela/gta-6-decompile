#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556a0d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/streaming/streaming_14501d380.h"

void *sub_14556a0d0(uint64_t a1)
{
    struct s_14556a0d0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v6;
    struct s_14556a0d0_33 *v5;

    v1 = (struct s_14556a0d0_32 *)(a1 & 0xfffffffffffffff0);
    v2 = 0;
    v3 = 33;
    for (;;) {
        v1 = (struct s_14556a0d0_32 *)sub_144f02ed0(v1, 1);
        if (v1 == NULL || v1->f0x30_8 != 3) break;
        v4 = v1->f0x9c_32;
        if ((uint8_t)sub_14501d380(v4) == 0) break;
        v5 = (struct s_14556a0d0_33 *)sub_144e371c0(v4);
        if (v5 == NULL) break;
        v6 = v5->f0x10_32;
        if ((uint8_t)sub_144def740(v6, 64) == 0) break;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ecebe0)(v4, 64)   == 0) goto continue_b10;
        if ((uint8_t)sub_144def740(v6, 8) == 0) {
            v2 = (v1->f0xe8_8 & 2) == 0 ? (uint64_t)v1 : v2;
        }
    continue_b10:
        if (v3 == 1) {
            v2 = 0;
            break;
        }
        v3 = v3 - 1;
    }
    return (void *)v2;
}
