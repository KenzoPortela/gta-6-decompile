#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416aaad0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/animation/animation_1416abfa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416aaad0(struct s_1416aaad0_0 *a1)
{
    struct s_1416aaad0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1416aaad0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1416abfa0((void *)v1 + 32);
        v2 = v1->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80);
    }
    a1->f0x8_64 = 0;
    return;
}
