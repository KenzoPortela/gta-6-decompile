#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14080ce30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_14080ce30(struct s_14080ce30_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5;
    struct s_14080ce30_32 *v6;

    v1 = (void *)a1 + 344;
    sub_140004b40(v1);
    v2 = a1->f0x14_32;
    if (v2 == 0) {
        v3 = NULL;
        sub_144d9dab0(v1);
        return v3;
    }
    v4 = (void *)a1->f0x18_64;
    v5 = v2;
    for (;;) {
        v6 = *(ptr_u *)(v4 + (v5 << 3) - 8);
        if (v6->f0x90_32 == 2 && v6->f0x54_32 != 6 && v6->f0x125_8 == 1) break;
        if (v5 == 1) {
            v3 = NULL;
            sub_144d9dab0(v1);
            return v3;
        }
        v5 = v5 - 1;
    }
    v3 = (void *)v6 - 16;
    sub_144d9dab0(v1);
    return v3;
}
