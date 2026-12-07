#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14205fd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270ffb0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_14205fd90(struct s_145234970_0 *a1, struct s_140872830_3 *a2)
{
    struct s_14205fd90_32 *v1;
    struct s_1450cb0e0_0 *v2;
    uint8_t local_180[56];
    uint64_t local_148;
    uint64_t local_48;

    v1 = (struct s_14205fd90_32 *)sub_145234970(a1, 0, 0);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e52850(v1->f0x9c_32) != 0) {
        ((struct class_146285880 *)((struct class_146285880 *)&local_148))->ctor_2(v1, a2);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_180)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_148)), ((struct s_140057960_0 *)(local_180)));
        local_148 = (uint64_t)&g_1467149b0;
        v2 = (struct s_1450cb0e0_0 *)local_48;
        if (v2 != NULL) {
            sub_1450cb0e0(v2, &local_48);
        }
        local_48 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_148))->dtor();
    }
    return;
}
