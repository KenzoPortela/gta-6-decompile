#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144992670.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"

int8_t sub_144992670(struct s_144992670_0 *a1, uint32_t a2)
{
    struct s_144992670_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_4;

    local_4 = a2;
    v1 = (struct s_144992670_32 *)a1->f0x30_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_1402d7320(v1->f0x8_64, &local_4);
        v2 = v3 != 0;
    }
    return v2;
}
