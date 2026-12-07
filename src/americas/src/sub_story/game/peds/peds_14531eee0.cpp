#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14531eee0.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"

void sub_14531eee0(struct s_14531eee0_0 *a1, struct s_14531eee0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_48[24];

    a1->f0x0_32 = a3;
    a1->f0x4_32 = *(uint32_u *)(((char *)(sub_144f70230(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3))) + 36);
    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_48))->ctor_8(a2, a3, 0x7fffffff);
    v1 = *(uint64_u *)&local_48[16];
    a1->f0x8_64 = v1;
    a1->f0x10_64 = v1;
    return;
}
