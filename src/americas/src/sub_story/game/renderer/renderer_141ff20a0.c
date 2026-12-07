#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff20a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315760.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int8_t sub_141ff20a0(struct class_1463c04f0 *a1)
{
    struct s_141ff20a0_32 *v1;
    uint32_t v2;
    struct s_141ff20a0_33 *v3;
    struct s_141ff20a0_34 *v4;
    struct s_141ff20a0_35 *v5;
    struct s_141ff20a0_36 *v6;
    uint64_t v7;

    v1 = (struct s_141ff20a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141ff20a0_33 *)sub_144da10f0(v2);
    if (v3 == NULL) {
        return 0;
    }
    if (sub_144f3ea40(v3->f0x668_64, 331) == 0) {
        return 0;
    }
    v4 = (struct s_141ff20a0_34 *)sub_140a60480(a1);
    if (v4 != NULL) {
        if ((v4->f0x6_8 & 8) != 0) {
            return 1;
        }
    }
    v5 = (struct s_141ff20a0_35 *)sub_144d9f7c0(v2);
    if (v5 != NULL) {
        v6 = (struct s_141ff20a0_36 *)v5->f0x6e68_64;
        if (v6 != NULL) {
            v7 = sub_140315760(v6->f0x44_32, v6->f0x48_64, 0x8c788a3);
            if ((uint8_t)v7 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
