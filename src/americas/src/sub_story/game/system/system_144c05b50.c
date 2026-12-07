#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c05b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/audio/audio_140d7c090.h"
#include "americas/src/sub_story/game/task/ai_1411f9740.h"
#include "americas/src/sub_story/game/script/script_1414a1c90.h"
#include "americas/src/sub_story/game/camera/camera_14205f070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143775250.h"

void sub_144c05b50(struct s_144c05b50_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_144c05b50_32 *v2;
    uint16_t v3;

    v1 = sub_1414a1c90(a1, 1);
    if (a1 == NULL || (uint8_t)v1 == 0) {
        return;
    }
    v2 = (struct s_144c05b50_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x168_16;
    if (v3 <= a2) {
        return;
    }
    v4 = sub_143775250(v2->f0x160_64, v3, a2);
    if (v4 == 0) {
        return;
    }
    v5 = sub_1400f7490(a1->f0x9c_32);
    if (v5 != 0) {
        if ((uint32_t)sub_1411f9eb0(v5 + 64, 1, 1, 1, 0) == 0) {
            v6 = sub_14205f070(a1->f0x30_8, a1->f0x9c_32);
            if (v6 != 0) {
                sub_140d7c090(v6, v4); return;
            }
        }
    }
    return;
}
