#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142cca040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710370.h"
#include "americas/src/sub_story/game/weapons/weapons_142cca190.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void class_146363bb0__vf19(uint64_t a1, struct s_142cca040_1 *a2)
{
    struct s_142cca040_32 *v1;
    uint32_t v2, v5, v6;
    struct s_140872830_3 *v3;
    struct s_142cca040_33 *v4;
    struct s_142cca040_34 *v7;
    struct s_1450cb0e0_0 *v8;
    uint8_t local_1c0[16];
    uint8_t local_1b0[32];
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_142cca040_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140872830_3 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_142cca040_34 *)sub_144f200a0(v1->f0x68_32);
    if (v3 == NULL || v7 == NULL) {
        return;
    }
    ((struct class_14628ba60 *)((struct class_14628ba60 *)&local_158))->ctor_2(v7, v3);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    if ((uint8_t)sub_144e52850(v7->f0x9c_32) != 0) {
        *(ptr_u *)local_1b0 = local_1c0;
        *(ptr_u *)&local_1b0[8] = (void *)sub_142cca190;
        *(ptr_u *)local_1c0 = v7;
        *(ptr_u *)&local_1b0[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_1c0[8] = v3;
        *(ptr_u *)&local_1b0[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1b0)));
    }
    local_158 = (uint64_t)&g_1467149b0;
    v8 = (struct s_1450cb0e0_0 *)local_58;
    if (v8 != NULL) {
        sub_1450cb0e0(v8, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return;
}
