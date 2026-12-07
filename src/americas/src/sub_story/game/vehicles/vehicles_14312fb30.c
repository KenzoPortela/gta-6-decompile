#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fb30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312f840.h"

void sub_14312fb30(struct s_14312fb30_0 *a1, struct s_14312fb30_1 *a2, void *a3)
{
    struct s_140240750_0 *v1;
    void *v2;
    uint64_t v3;
    uint64_t local_18;

    if (a2 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    v1 = (struct s_140240750_0 *)a2->f0x48_64;
    if (v1 == NULL) {
        *(uint64_u *)a3 = 0;
        return;
    }
    sub_140240750(v1, &local_18, a1->f0x40_32, 1, 0);
    v2 = (void *)local_18;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 28 ? (uint64_t)v2 : 0;
    }
    *(uint64_u *)a3 = v3;
    return;
}
