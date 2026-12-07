#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fcd060.h"
#include "americas/src/sub_story/game/physics/physics_144fcd0b0.h"

void *sub_144fcd060(struct s_144fcd060_0 *a1, uint64_t a2, uint64_t a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_144fcd060_32 *v4;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (*(uint32_u *)(v4->f0x8_64 + 24) == (uint32_t)a2) {
                return (void *)v4;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    v5 = a1->f0x8_64;
    if (v5 == 0 || (uint8_t)a3 == 0) {
        return NULL;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144fcd0b0)(v5, a2, 1);
}
