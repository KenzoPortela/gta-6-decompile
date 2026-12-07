#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa00.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/network/network_141a5ce60.h"
#include "americas/src/sub_story/game/audio/audio_141a9dae0.h"
#include "americas/src/sub_story/game/audio/audio_141a9dbc0.h"

struct class_146672cc0 *class_146672cc0::vf140()
{
    struct class_146672cc0 *v1;
    uint8_t v2;
    uint32_t local_1c;

    v1 = (struct class_146672cc0 *)sub_140871a00();
    if (v1 != NULL) {
        v2 = this->f0xc8_8;
        local_1c = this->f0xc0_32;
        ((struct class_146214eb0 *)((struct class_146214eb0 *)v1))->ctor(&local_1c);
        v1->vt = ((struct class_146672cc0_vtbl *)((void *)&g_146672cc0));
        v1->f0xc8_8 = v2;
        v1->f0x10_32 = 5;
    }
    return v1;
}
