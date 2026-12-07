#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f2bd80.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f2bd80(struct s_145f2bd80_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v5, v7;
    uint32_t v2;
    void *v6;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 224);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a1->f0x8_64;
        v4 = (uint64_t)v2 * 224;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (__builtin_expect(!!(v6 != NULL), 0)) {
                memcpy(v6, v3 + v5, 224);
            }
            v5 = v5 + 224;
        } while (v4 != v5);
    }
    v7 = a1->f0x8_64;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        sub_144d9c130(v7);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
