#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144994e10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1466a5dc0::vf14()
{
    uint32_t v1;
    struct s_144994e10_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_144994e10_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v2 = (struct s_144994e10_33 *)v2->f0x1eb0_64;
        if (v2 != NULL) {
            *(uint8_t *)(((char *)((void *)v2)) + 1165) = 1;
            *(uint32_u *)(((char *)((void *)v2)) + 1084) = 0x3f000000;
        }
    }
    return (uint64_t)v2;
}
