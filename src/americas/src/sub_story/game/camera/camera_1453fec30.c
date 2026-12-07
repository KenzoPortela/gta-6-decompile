#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453fec30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_143be2290.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc63e0.h"

uint64_t sub_1453fec30(struct s_1453fec30_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_143be2290_2 *v1;
    struct s_143be2290_0 *v2;
    bool v3;
    uint64_t v4;

    v1 = (struct s_143be2290_2 *)sub_144fc63e0(a1, a3);
    if (v1 == NULL) {
        return (a2 & 1) == 0 ? (uint64_t)0 : 0x20000c0;
    }
    v2 = (struct s_143be2290_0 *)a1->f0x38_64;
    v3 = v2 == NULL;
    if (!v3) {
        if (a4 != 0) {
            return 128;
        }
    }
    if ((v3 | a4) != 0) {
        v4 = v3 ? (uint64_t)0x20000c0 : 128;
    } else {
        v4 = (uint64_t)((uint32_t)((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143be2290)(v2, a1, v1, 0x20000c0)   ^ 1) << 6) + 64;
    }
    return v4;
}
