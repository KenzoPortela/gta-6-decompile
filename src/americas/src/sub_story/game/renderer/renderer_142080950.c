#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080950.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_144e44170.h"

uint64_t sub_142080950(struct s_142080950_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_28[24];

    v1 = a1->f0x8_64;
    v2 = *(ptr_u *)((v1 & 0xfffffffffffffff0) + 56);
    if (v2 != NULL && *(uint8_t *)(v2 + 342) == 1 && (*(uint8_t *)(v2 + 26) & 0x20) == 0) {
        sub_144e44170(v1, local_28);
        v1 = sub_1401e3b80(a1, local_28);
    }
    return v1;
}
