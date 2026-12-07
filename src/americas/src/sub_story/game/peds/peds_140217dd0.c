#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217dd0.h"
#include "americas/src/sub_story/game/physics/physics_140129c40.h"
#include "americas/src/sub_story/game/physics/physics_144fdad50.h"

int8_t sub_140217dd0(struct s_140217de0_0 *a1)
{
    return sub_140217de0(a1);
}

int8_t sub_140217de0(struct s_140217de0_0 *a1)
{
    uint64_t rax;
    struct s_140129c40_0 *v1;

    if (a1->f0x30_8 == 4) {
        v1 = (struct s_140129c40_0 *)a1->f0x20_64;
        rax = sub_144fdad50(v1, a1->f0xc2_16);
        if (__builtin_expect(!!((uint8_t)rax != 0), 0)) {
            return 3;
        }
    }
    return 1;
}
