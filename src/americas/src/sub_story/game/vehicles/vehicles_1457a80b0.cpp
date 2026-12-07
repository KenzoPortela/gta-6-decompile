#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a80b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141993520.h"
#include "americas/src/sub_story/game/audio/audio_141a415c0.h"
#include "americas/src/sub_story/game/network/network_144ca8590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

void class_14671cc10::dtor()
{
    struct s_1457b52e0_0 *v1;
    struct s_141a415c0_0 *v2;

    this->vt = ((struct class_14671cc10_vtbl *)((void *)&g_14671cc10));
    v1 = (struct s_1457b52e0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1457b52e0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
    }
    v2 = (struct s_141a415c0_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_141a415c0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16); return;
    }
    return;
}
