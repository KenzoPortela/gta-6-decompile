#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141616c90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3240.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_141616c90(uint32_t a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_c0[168];

    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->ctor();
    *(ptr_u *)local_c0 = (void *)&g_146186990;
    *(uint32_u *)&local_c0[160] = a1;
    *(uint32_u *)&local_c0[164] = a2;
    *(uint32_u *)&local_c0[16] = 610;
    if ((uint8_t)sub_1423d3240(a1, a2) != 0) {
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v1->vt->vf1(v1, local_c0, 0);
    }
    ((struct class_146209880 *)((struct class_146209880 *)local_c0))->dtor();
    return;
}
