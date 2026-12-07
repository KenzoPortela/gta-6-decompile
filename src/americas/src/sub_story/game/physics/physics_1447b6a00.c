#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6a00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"

void sub_1447b6a00(struct s_1447b6a00_0 *a1, uint8_t a2)
{
    uint8_t v1, v3;
    uint64_t v2;
    struct s_1447b6a00_32 *v4;
    void *v5;

    v1 = a1->f0x114_8;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 280);
        if (v4->f0x38c_8 == a2) {
            v5 = *(ptr_u *)((void *)a1 + ((uint64_t)a2 << 3) + 16);
            *(uint128_t *)((void *)v4 + 464) = *(uint128_t *)(v5 + 224);
            *(uint128_t *)((void *)v4 + 448) = *(uint128_t *)(v5 + 208);
            v3 = a1->f0x114_8;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
