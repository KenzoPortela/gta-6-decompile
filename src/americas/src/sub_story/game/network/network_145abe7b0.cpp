#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145abe7b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b36ab0.h"
#include "americas/src/sub_story/game/peds/peds_1442fda60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465c9b60::vf1(struct s_14002dec0_36 *a2)
{
    struct s_145abe7b0_32 *v1;
    struct s_145abe800_0 *v2;

    v1 = (struct s_145abe7b0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 != NULL) {
        v2 = (struct s_145abe800_0 *)sub_141b36ab0(((struct s_141b36ab0_0 *)(v1->f0x10_64)), ((struct s_141b36ab0_1 *)(v1->f0x18_64)));
        if (v2 != NULL) {
            sub_145abe800(v2, this->f0x10_32); return;
        }
    }
    return;
}

void sub_145abe800(struct s_145abe800_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x2c_32 == 0), 1)) {
        a1->f0x2c_32 = a2;
        a1->f0x28_32 = *(uint32_u *)(a1->f0x20_64 + 8) + *(uint32_u *)&g_14abbef40;
    }
    return;
}
