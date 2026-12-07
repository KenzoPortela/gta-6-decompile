#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc49c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1466a5dc0::vf4()
{
    uint32_t v1;
    struct s_140fc49c0_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_140fc49c0_33 *)sub_144d9f7c0(v1);
    if (v2 != NULL) {
        v2 = (struct s_140fc49c0_33 *)v2->f0x1eb0_64;
        if (v2 != NULL) {
            *(uint32_u *)(((char *)((void *)v2)) + 260) = 0xffffffff;
        }
    }
    return (uint64_t)v2;
}
