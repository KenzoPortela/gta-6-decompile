#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1441981d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#include "americas/src/sub_story/game/camera/camera_1441944b0.h"
#include "americas/src/sub_story/game/camera/camera_144e74830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_1465b02a0::vf4(uint8_t a2)
{
    struct s_1441981d0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3, v5;

    if ((uint8_t)sub_144195590(((struct class_1465afa30 *)(this))) == 0) {
        return 0;
    }
    v1 = (struct s_1441981d0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ed25d0(v1->f0x9c_32);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = this->f0x52_8;
    if (((a2 ^ 1) | v3) != 0) {
        return v3 ^ 1;
    }
    v4 = ((uint64_t)(sub_144e74830()));
    v5 = *(uint8_t *)(v4 + 793);
    if (((((v5 & 0x42) != 0) | *(uint8_t *)(v4 + 792)) & 1) != 0) {
        return (v5 & 8) == 0;
    }
    return 0;
}
