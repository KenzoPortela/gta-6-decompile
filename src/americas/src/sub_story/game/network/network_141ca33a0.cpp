#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ca33a0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_141c9d4c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/script/script_145cc9da0.h"

void sub_141ca33a0(uint32_t a1)
{
    uint32_t v1, v2;
    struct class_1462b03e0 *v3;
    uint8_t local_b0[168];

    v1 = *(uint32_u *)&g_147bd1c98;
    v2 = ~a1 & v1;
    if (v2 != v1) {
        *(uint32_u *)&g_147bd1c98 = v2;
        ((struct class_146257900 *)((struct class_146257900 *)local_b0))->ctor(0, 0);
        v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v3->vt->vf1(v3, local_b0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_b0))->dtor();
    }
    return;
}
