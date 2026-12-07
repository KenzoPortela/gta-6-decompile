#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_1420ddfd0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443e8780.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"

int8_t class_14661f930::sub_1443e8720(struct s_140001440_32 *a2)
{
    uint8_t v1, v4;
    struct s_1443e8720_32 *v2, *v3;
    struct s_1443e8720_33 *v5;
    struct s_1443e8780_1 *v6;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1443e8720_32 *)sub_144eaa5a0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = v2;
            v4 = __clobbered_rcx;
        } else {
            v5 = (struct s_1443e8720_33 *)v2->f0x28_64;
            if (v5 == NULL) {
                v6 = NULL;
            } else {
                v6 = (struct s_1443e8780_1 *)v5->f0x28_64;
            }
            v3 = (struct s_1443e8720_32 *)sub_1443e8780(((struct class_14661f7b0 *)(this)), v6);
            v4 = (uint8_t)(uint64_t)v3;
        }
        v1 = (v2 != NULL) & v4;
    }
    return v1;
}
