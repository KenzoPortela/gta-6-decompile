#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144372e80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140054560.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_144372e80(struct class_1463d19b0 *a1)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5;
    struct s_144372e80_32 *v6;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            if (v6->f0x18_32 == 1) {
                sub_144d9dab0(v1);
                return (void *)v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v6 = NULL;
    sub_144d9dab0(v1);
    return (void *)v6;
}
