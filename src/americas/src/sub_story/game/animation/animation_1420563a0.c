#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420563a0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144fb8980.h"
#include "americas/src/sub_story/game/audio/audio_1450f80c0.h"

uint64_t sub_1420563a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4;
    struct s_144fb8980_0 *v2;
    struct s_1420563a0_32 *v3;
    uint8_t v5;

    if ((uint8_t)sub_144ead9f0(a2) == 0) {
        v1 = 0;
    } else if (a1 != 0) {
        if (a1 == 1) {
            v1 = 4;
        } else {
            if (a1 != 3) {
                return 3;
            }
            v2 = (struct s_144fb8980_0 *)sub_1450f80c0(a2);
            if (v2 != NULL) {
                v3 = (struct s_1420563a0_32 *)sub_144fb8980(v2, 0xffffffff, 0);
                v4 = sub_144db6300(v3->f0x20_64, v3->f0x28_64);
                v5 = *(uint8_t *)(v4 + 39);
                v1 = (uint64_t)v5 + 4;
                if (v5 != 0) {
                    return v1;
                }
                if ((*(uint8_t *)(v4 + 40) & 1) != 0) {
                    return v1;
                }
            }
            v1 = 3;
        }
    } else {
        v1 = 5;
    }
    return v1;
}
