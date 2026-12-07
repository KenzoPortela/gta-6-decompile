#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145794ac0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140c31800.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void sub_145794ac0(struct class_1463d6040 *a1)
{
    uint64_t v1;
    struct s_1402191e0_0 *v2;

    a1->f0x20_64 = 0;
    *(uint64_u *)((void *)a1 + 48) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 56) = 0;
    *(uint64_u *)((void *)a1 + 64) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 72) = 0;
    *(uint64_u *)((void *)a1 + 80) = 0;
    *(uint64_u *)((void *)a1 + 88) = 0x3f800000;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != 0) {
        v2 = (struct s_1402191e0_0 *)sub_144e6e9f0(v1);
        sub_1402191e0(v2, 0xaae03544);
        sub_1402191e0(v2, 0x624cc3e3);
        sub_140d7dd50(v2, 0x1e9d0df4);
    }
    sub_144e710b0((void *)a1 + 144); return;
}
