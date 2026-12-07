#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14573cff0.h"
#include "americas/src/sub_story/game/control/control_14044e7e0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/network/network_141a458e0.h"

void *class_1467314c0::vf27(void *a2)
{
    struct s_14573cff0_33 *v1;
    struct class_146731200 *v2;

    v1 = ((struct class_14663e220 *)(*(ptr_u *)(this->f0x28_64 + 208)));
    v2 = (struct class_146731200 *)sub_140d04ce0(v1->f0x80_32, ((void *)(*(uint64_u *)(v1->f0x98_64 + 72))));
    if (v2 != NULL) {
        ((struct class_146731200 *)(v2))->ctor(v1);
    }
    *(ptr_u *)a2 = v2;
    return a2;
}
