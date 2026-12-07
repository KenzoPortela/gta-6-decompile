#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431c3550.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/task/ai_140b3ec00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145afb690.h"

struct class_1463d8450 *sub_1431c3550(void)
{
    struct class_1463d8450 *v1;

    v1 = (struct class_1463d8450 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(544, 16);
    if (v1 != NULL) {
        ((struct class_1463d82a0 *)((struct class_1463d82a0 *)v1))->ctor();
        v1->vt = ((struct class_1463d8450_vtbl *)((void *)&g_1463d8450));
    }
    return v1;
}
