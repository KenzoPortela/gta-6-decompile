#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e2fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/game/camera/camera_1412f15d0.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"

int32_t class_146615710::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144f661b0_0 *v1;
    struct s_1420e2fc0_32 *v2;
    void *v3;
    uint32_t v4;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_144f661b0_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e2fc0_32 *)sub_144f661b0(v1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)sub_141778ed0(v2->f0x158_64, v2->f0x3a4_32);
    if (v3 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 2) {
        return 0;
    }
    sub_14059ed50(&local_1c, ((struct s_1400016d0_33 *)(sub_1416a4a50(v2))));
    v4 = ((uint64_t)&local_1c & 0xffffffffffffff00) | 1;
    if (local_1c != 0) {
        return v4;
    }
    if (this->f0x14_8 == 1) {
        sub_14059ed50(&local_20, ((struct s_1400016d0_33 *)(sub_1412f15d0(v2->f0x158_64, v2->f0x3a4_32))));
        if (local_20 != 0) {
            return v4;
        }
    }
    return 0;
}
