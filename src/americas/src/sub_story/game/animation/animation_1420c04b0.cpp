#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c04b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"

uint64_t class_1465cf1b0::vf11()
{
    uint32_t v1;
    struct s_1420c04b0_33 *v2;

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156);
    v2 = (struct s_1420c04b0_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2 = (struct s_1420c04b0_33 *)v2->f0x1eb0_64;
        if (*(uint8_t *)(((char *)((void *)v2)) + 1163) == 1) {
            return sub_140d841d0(this);
        }
    }
    return (uint64_t)v2;
}
