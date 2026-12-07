#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8e720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140ae3240.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710660.h"
#include "americas/src/sub_story/game/camera/camera_142710750.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_145eb97b0.h"

void sub_142f8e720(struct s_140872830_2 *a1, uint32_t a2, struct s_142f8e720_2 *a3)
{
    struct s_142f8e720_32 *v1;
    struct s_142710660_2 *v2;
    struct s_1450cb0e0_0 *v3;
    uint8_t local_1a0[56];
    uint8_t local_168[84];
    uint64_t local_68;

    v1 = (struct s_142f8e720_32 *)sub_1401b01d0(a2);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_142710660_2 *)v1->f0x10_64;
    }
    if (a3->f0x10_32 == 388) {
        ((struct class_14628d590 *)((struct class_14628d590 *)local_168))->ctor_2(a1, v2, 0x446c8bdf);
        *(uint32_u *)&local_168[80] = a3->f0x14_32;
        sub_145eb97b0(((struct class_14625c0a0 *)(local_168)), 1);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(local_168)), ((struct s_140057960_0 *)(local_1a0)));
        *(ptr_u *)local_168 = (void *)&g_1467149b0;
        v3 = (struct s_1450cb0e0_0 *)local_68;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
    }
    return;
}
