#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424d3870.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5e90.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_1424d3870(struct s_1424d3870_0 *a1)
{
    uint64_t v1, v2;
    struct class_1462b03e0 *v3;
    uint8_t local_c8[16];
    uint8_t local_b8[176];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint32_u *)local_c8 = v1;
    *(uint32_u *)&local_c8[4] = (uint32_t)(v1 >> 32);
    *(uint32_u *)&local_c8[8] = v2;
    *(uint32_u *)&local_c8[12] = (uint32_t)(v2 >> 32);
    ((struct class_146229270 *)((struct class_146229270 *)local_b8))->ctor(((struct s_14007c4d0_32 *)(local_c8)));
    v3 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v3->vt->vf1(v3, local_b8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_b8))->dtor();
    return;
}
