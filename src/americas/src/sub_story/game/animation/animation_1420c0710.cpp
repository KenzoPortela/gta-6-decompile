#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c0710.h"
#include "americas/src/sub_story/game/camera/camera_140f0f7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465ced60::vf4()
{
    uint32_t v1;
    struct s_1420c0710_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_1420c0710_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1420c0710_33 *)v2->f0x1eb0_64;
    if (v2 != NULL) {
        if (*(uint32_u *)(((char *)((void *)v2)) + 232) == 0) {
            *(uint32_u *)(((char *)((void *)v2)) + 232) = 0x981f195b;
        }
        *(uint8_t *)(((char *)((void *)v2)) + 1161) = 1;
    }
    return (uint64_t)v2;
}
