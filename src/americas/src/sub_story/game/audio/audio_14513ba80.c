#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513ba80.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"

int32_t sub_14513ba80(struct s_14513ba80_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1, v5;
    uint32_t v2, v3;
    struct s_14513ba80_32 *v4;

    v1 = a2 == 0 ? (int32_t)(int16_t)a1->f0x118_16 : 0;
    if (v1 >= (int32_t)sub_144eb6c10(a1)) {
        return 0xffffffff;
    }
    v2 = (uint32_t)1 << (a3 & 0x1f);
    v3 = v1;
    for (;;) {
        v4 = (struct s_14513ba80_32 *)sub_144eb7050(a1, v3);
        if (v4 == NULL) {
            return 0xffffffff;
        }
        if ((v4->f0x30_32 & v2) != 0) {
            return v3;
        }
        v5 = v3 + 1;
        if (v5 < (int32_t)sub_144eb6c10(a1)) {
            v3 = v5;
        } else {
            break;
        }
    }
    return 0xffffffff;
}
