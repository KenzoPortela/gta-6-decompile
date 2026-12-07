#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145888840.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b93580.h"

struct s_145888840_0 *sub_145888840(struct s_145888840_0 *a1, struct s_145888840_1 *a2)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    sub_141b93580(a1, a2->f0x8_64);
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        v2 = (void *)a2->f0x0_64;
        v3 = (void *)a1->f0x0_64;
        v4 = 0;
        for (;;) {
            v5 = v4 << 2;
            *(uint32_u *)(v3 + v5) = *(uint32_u *)(v2 + v5);
            v4 = v4 + 1;
            if (v1 == v4) break;
        }
    }
    return a1;
}
