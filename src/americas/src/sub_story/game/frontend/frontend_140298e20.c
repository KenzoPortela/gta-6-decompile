#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e20.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"

void sub_140298e20(struct s_140298e20_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4;

    if (a1->f0xf4_32 != 0) {
        v1 = ((a2 ^ 1) << 1) | a2;
        v2 = 0;
        v3 = 68;
        do {
            v2 = v2 + 1;
            v4 = a1->f0xf8_64 + v3;
            *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfc) | v1;
            v3 = v3 + 80;
        } while (v2 < a1->f0xf4_32);
    }
    return;
}
