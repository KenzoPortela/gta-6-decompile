#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142343ee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *sub_142343ee0(struct s_142343ee0_0 *a1, uint32_t a2)
{
    struct class_1461a9ca0 *v1;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)a1)) - 24));
    sub_144fb0750(((void *)(a1->f0x30_64)));
    sub_144fb0750(((void *)(a1->f0x28_64)));
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 88);
    }
    return v1;
}
