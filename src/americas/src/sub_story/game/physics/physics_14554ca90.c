#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14554ca90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14554ca90(struct s_14554ca90_0 *a1)
{
    void *v1;
    uint32_t v2, v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            if (*(uint64_u *)v1 != 0) {
                v4 = v3 - 1;
                *(uint64_u *)v1 = 0;
                a1->f0x4_32 = v4;
                v3 = v4;
            }
            v1 = v1 + 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    if (__builtin_expect(!!(((v1 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v1)) == 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 256;
    a1->f0x8_64 = 0;
    return;
}
