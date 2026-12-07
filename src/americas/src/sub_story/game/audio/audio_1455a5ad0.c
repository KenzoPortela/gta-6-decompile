#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455a5ad0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/audio/audio_144e65220.h"

struct s_1455a5ad0_0 *sub_1455a5ad0(struct s_1455a5ad0_0 *a1, void *a2)
{
    uint64_t v1, v2;

    sub_140038160(a2, a1);
    if (a1->f0x8_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_144e65220(a1->f0x0_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 8;
        } while (v2 < a1->f0x8_16);
    }
    return a1;
}
