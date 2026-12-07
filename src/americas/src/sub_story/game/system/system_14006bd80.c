#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/audio/audio_143d2e540.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

int8_t sub_14006bd80(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2, v5;
    struct s_14006bd80_32 *v3;
    struct s_14006bd80_33 *v4;

    if ((a2 & 2) != 0) {
        return 1;
    }
    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)(*(uint8_t *)(v1 + 250) - 12) > 2) {
        return sub_143d30e40(v2);
    }
    v3 = (struct s_14006bd80_32 *)sub_140830b10(v2);
    if (v3 == NULL) {
        v4 = (struct s_14006bd80_33 *)sub_144e2a320(v2);
        if (v4 != NULL) {
            v3 = (struct s_14006bd80_32 *)sub_140830a90(v4->f0x3c_32);
            if (v3 != NULL) {
                v5 = v3->f0x14_32 - 9;
                return v5 < 0xfffffffe;
            }
        }
        return 0;
    }
    v5 = v3->f0x14_32 - 9;
    return v5 < 0xfffffffe;
}
