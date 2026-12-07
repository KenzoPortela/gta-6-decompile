#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1418c7150.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418c7190.h"

void sub_1418c7150(uint64_t a1, struct s_1418c7150_1 *a2)
{
    struct s_1418c7150_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;

    v1 = (struct s_1418c7150_32 *)a2->f0x8_64;
    v2 = v1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x40_64;
        v4 = (uint64_t)v2 << 2;
        v5 = 0;
        do {
            sub_1418c7190(*(uint32_u *)(v3 + v5), 0, 0, 1);
            v5 = v5 + 4;
        } while (v4 != v5);
    }
    return;
}
