#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14203b480.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_142969ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14203b480(struct s_14203b480_0 *a1, uint32_t a2)
{
    struct s_140003c80_0 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;

    v1 = (struct s_140003c80_0 *)sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_140003c80_0 *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                sub_14296ab20(v5, v6);
            }
            v5 = (void *)v5 + 16;
            v6 = (void *)v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
        do {
            sub_140003c00(v3);
            v3 = (void *)v3 + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
