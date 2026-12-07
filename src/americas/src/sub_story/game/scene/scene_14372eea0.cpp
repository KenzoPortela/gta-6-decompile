#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14372eea0.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/scene/scene_14372ef10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ef7f0 *sub_14372eea0(void)
{
    struct class_1464ef7f0 *v1;

    v1 = (struct class_1464ef7f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)v1))->ctor();
        v1->vt = ((struct class_1464ef7f0_vtbl *)((void *)&g_1464ef7f0));
        v1->f0x10_32 = 0;
    }
    return v1;
}

void sub_14372eee0(uint64_t a1, struct class_1464ef7f0 *a2)
{
    if (a2 != NULL) {
        ((struct class_1464ecb40 *)((struct class_1464ecb40 *)a2))->ctor();
        a2->vt = ((struct class_1464ef7f0_vtbl *)((void *)&g_1464ef7f0));
        a2->f0x10_32 = 0;
    }
    return;
}
