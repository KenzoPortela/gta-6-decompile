#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_143ba4460.h"
#include "americas/src/sub_story/game/task/ai_144bdbfc0.h"

int32_t sub_144beb790(struct s_144bdd700_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)sub_144bdd700(a1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
        v3 = (uint64_t)v1;
    } else {
        v3 = sub_143ba4460(v1, a2);
        v2 = (uint64_t)v1;
    }
    return (v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v3);
}
