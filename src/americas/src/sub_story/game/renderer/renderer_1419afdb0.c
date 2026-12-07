#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afdb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_1419afdb0(struct s_1419afdb0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x854_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x858_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_1419afe10(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_1419afe10(struct s_1419afe10_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)((void *)a1 + v3 + 24);
            VCALL(v4, 14)(v4);
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    return;
}
