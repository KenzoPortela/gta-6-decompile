#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145af5e30.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141d40270.h"

int32_t class_14654da30::vf16()
{
    struct s_145af5e30_32 *v1;

    v1 = (struct s_145af5e30_32 *)sub_1419db790();
    return sub_145af5e60(((struct class_14654d200 *)(v1->f0x78_64)), this->f0x1b0_32);
}

int32_t sub_145af5e60(struct s_1401761e0_0 *a1, uint32_t a2)
{
    if (a2 < 4) {
        return sub_141d40270(a1, a2);
    }
    return 0;
}
