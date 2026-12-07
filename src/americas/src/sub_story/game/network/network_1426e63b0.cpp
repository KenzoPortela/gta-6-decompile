#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426e63b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140394ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aaa0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"

int32_t class_14620c9c0::vf97(struct s_1400016d0_33 *a2)
{
    struct s_14182aef0_0 *v1;

    v1 = (struct s_14182aef0_0 *)sub_1452da260(a2);
    if (v1 != NULL) {
        sub_14182aef0(v1, this);
    }
    sub_140d27cf0(((struct class_14626b050 *)(this)), a2);
    return 7;
}
