#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_140736230.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a40.h"
#include "americas/src/sub_story/game/physics/physics_1453f8770.h"

void sub_1415a7a10(uint64_t a1, struct s_140736230_1 *a2)
{
    struct s_1415a7a10_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x156_8 == 2) {
        sub_1453f8770(v1, a2); return;
    }
    sub_1415a7a40(v1->f0x20_64); return;
}
