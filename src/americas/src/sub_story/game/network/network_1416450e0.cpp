#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416450e0.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"

void sub_1416450e0(struct s_1416450e0_0 *a1, void *a2)
{
    struct class_14663e320 *v1;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a1->f0x80_32, ((void *)(*(uint64_u *)(a1->f0x98_64 + 72))));
    if (v1 != NULL) {
        ((struct class_14663e320 *)(v1))->ctor(a1);
    }
    *(ptr_u *)a2 = v1;
    return;
}
