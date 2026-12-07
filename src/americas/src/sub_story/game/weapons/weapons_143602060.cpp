#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143602060.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14592fec0.h"

struct class_14647a670 *sub_143602060(void)
{
    struct class_14647a670 *v1;

    v1 = (struct class_14647a670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146478970 *)((struct class_146478970 *)v1))->ctor();
        v1->vt = ((struct class_14647a670_vtbl *)((void *)&g_14647a670));
        v1->f0x10_32 = 0;
    }
    return v1;
}
