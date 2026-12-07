#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14205e4d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/network/network_140d66390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int32_t sub_14205e4d0(struct s_140d66390_2 *a1, struct s_14205e4d0_1 *a2)
{
    struct s_14205e4d0_32 *v1;

    v1 = (struct s_14205e4d0_32 *)sub_144eb3780(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x17_8 & 0x40) == 0), 1)) {
        return 0;
    }
    return sub_140d66390(a2, 21, a1);
}
