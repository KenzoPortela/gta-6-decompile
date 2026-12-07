#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402651f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"

int8_t sub_1402651f0(uint32_t a1, void *a2)
{
    uint64_t v1;
    void *v2;

    v1 = sub_140265230(a1);
    if (v1 != 0) {
        v2 = (void *)(v1 + 2096);
        sub_140066dc0(v2);
        *(uint128_t *)a2 = *(uint128_t *)v2;
    }
    return v1 != 0;
}
