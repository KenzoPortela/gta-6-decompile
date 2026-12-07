#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c010.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c070.h"

void sub_14169c010(struct s_14169c010_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_14620c520 *v1;
    uint64_t v2;

    v1 = (struct class_14620c520 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620c520 *)(v1))->ctor(*(uint64_u *)a2, *(uint64_u *)a3, *(uint8_t *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
