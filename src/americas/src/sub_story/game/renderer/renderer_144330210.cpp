#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144330210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140ed1aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144330180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465c4500::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1;
    struct s_144330210_32 *v2;
    struct s_144330210_33 *v3;
    uint32_t v4;
    struct s_144330210_34 *v5;
    uint32_t local_1c;

    v1 = a2->f0x80_64;
    if (sub_144f96a30(v1) == 0) {
        return 0;
    }
    local_1c = 0;
    if ((uint8_t)sub_140214b20(v1, &local_1c) == 0) {
        return 0;
    }
    v2 = (struct s_144330210_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144330210_33 *)sub_144d9f7c0(v2->f0x9c_32);
    if (v3 != NULL) {
        v4 = local_1c;
        if (v3->f0x4fc0_32 > v4) {
            v5 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)((void *)v3)) + (uint64_t)v4 * 184 + 0x4b80)));
            if (v5 != NULL) {
                return (uint32_t)(v5->f0x30_32 == this->f0x10_32);
            }
        }
    }
    return 0;
}
