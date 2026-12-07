#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef0d20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1463ae7c0__vf2(uint64_t a1, struct s_14004dc20_0 *a2)
{
    struct s_142ef0d20_32 *v1;
    uint32_t v2;
    uint8_t v3, v4;

    v1 = (struct s_142ef0d20_32 *)sub_144e6ea20(a2, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x30_8;
        if (v3 != 3) {
            v4 = __clobbered_rcx;
        } else {
            v4 = (uint8_t)sub_1427aa550(v1, 0x2f77d9, 0x1868c65d);
        }
        v2 = (v3 == 3) & v4;
    }
    return v2;
}
