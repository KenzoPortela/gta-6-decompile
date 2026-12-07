#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d9a9a0.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"

void sub_141d9a9a0(struct s_141d9a9a0_0 *a1)
{
    uint32_t v1;
    struct s_140003c80_0 *v2;
    uint64_t v3;

    sub_144b8aee0(a1);
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 24;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_140003c00(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x10_64 = 1;
    a1->f0x0_64 = 1;
    return;
}
