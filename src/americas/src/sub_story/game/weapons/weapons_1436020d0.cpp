#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1436020d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/network/network_141912220.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd99d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647a620 *sub_1436020d0(void)
{
    struct class_14647a620 *v1;

    v1 = (struct class_14647a620 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v1 != NULL) {
        ((struct class_14647cdb0 *)((struct class_14647cdb0 *)v1))->ctor();
        v1->vt = ((struct class_14647a620_vtbl *)((void *)&g_14647a620));
        v1->f0x28_32 = 0;
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
        ((struct class_14647d1b0 *)((struct class_14647d1b0 *)((uint64_t)v1 + 64)))->ctor();
    }
    return v1;
}
