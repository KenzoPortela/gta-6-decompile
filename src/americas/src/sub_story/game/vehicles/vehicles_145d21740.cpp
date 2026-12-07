#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21740.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a4f00.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1eba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a93a0 *sub_145d21740(void)
{
    struct class_1463a93a0 *v1;

    v1 = (struct class_1463a93a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146397c10 *)((struct class_146397c10 *)v1))->ctor();
        v1->vt = ((struct class_1463a93a0_vtbl *)((void *)&g_1463a93a0));
        v1->f0x20_32 = 0;
    }
    return v1;
}
