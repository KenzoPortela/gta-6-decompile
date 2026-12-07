#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14186f130.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/peds/peds_145402560.h"

void class_1465cc140::vf6()
{
    struct s_145402560_0 *v1;

    v1 = (struct s_145402560_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_14186f170(v1);
        sub_145402550(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    this->f0x30_64 = 0;
    return;
}

void sub_14186f170(struct s_145402560_0 *a1)
{
    sub_145402560(a1); return;
}
