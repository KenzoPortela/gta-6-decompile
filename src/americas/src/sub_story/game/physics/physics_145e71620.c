#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e71620.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e71620(struct s_145e71620_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v8;
    uint32_t v3;
    void *v7;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                memcpy(v7, v4 + v6, 144);
            }
            v6 = v6 + 144;
        } while (v5 != v6);
    }
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
