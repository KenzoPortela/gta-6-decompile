#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14572a8c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/physics/physics_140bfd4b0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14572a8c0(struct s_14572a8c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1 + 32;
    sub_140004b40(v1);
    a1->f0x40_8 = 1;
    do {
        sub_140bfd550(a1, 1);
    } while ((uint8_t)sub_1414625e0(a1) != 0);
    a1->f0x40_8 = 0;
    sub_144d9dab0(v1); return;
}
