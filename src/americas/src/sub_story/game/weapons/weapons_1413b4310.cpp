#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1413b4310.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4260.h"
#include "americas/src/sub_story/game/weapons/weapons_141508cd0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1413b4310(struct s_1413b4310_0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d8[200];

    if (a1->f0x30_32 != a2) {
        a1->f0x30_32 = a2;
        v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_146247250 *)((struct class_146247250 *)local_d8))->ctor(a1->f0x28_64, a1->f0x0_32, a2);
        v1->vt->vf1(v1, local_d8, 0, a2);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    }
    return;
}
