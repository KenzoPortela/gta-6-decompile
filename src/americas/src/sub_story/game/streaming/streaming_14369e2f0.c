#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1030.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

uint64_t class_1464e9890__vf63(uint64_t a1, struct s_14369e2f0_1 *a2)
{
    uint64_t v1;

    v1 = sub_1451cada0(a2->f0x9c_32);
    if (v1 != 0) {
        v1 = sub_1452ce3c0(v1 + 5136, 0);
        if (v1 != 0) {
            v1 = sub_145050850(*(uint32_u *)(v1 + 1876), *(uint64_u *)(v1 + 1880), 0xa370096);
            if (v1 != 0) {
                return sub_1400b1030(v1, ~*(uint8_t *)(v1 + 44) & 1);
            }
        }
    }
    return v1;
}
