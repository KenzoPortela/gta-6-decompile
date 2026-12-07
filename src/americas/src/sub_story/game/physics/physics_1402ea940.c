#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1402ea940.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1402e9420.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/network/network_1439c5490.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"

void sub_1402ea940(struct s_1402ea940_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_1455b9fd0_0 *v3;
    uint8_t local_11;

    if (a1->f0x671_8 == 1) {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            v3 = (struct s_1455b9fd0_0 *)sub_144e6e9f0(v2);
            local_11 = 255;
            sub_140d454d0(v3, 0xc21fd15c, sub_1439c5490, v1, &local_11);
        }
        a1->f0x671_8 = 0;
    }
    return;
}
