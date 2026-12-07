#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143016a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_1426b9210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427103e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_143016a40(struct s_143016a40_0 *a1)
{
    struct s_140872830_2 *v1;
    struct s_143016a40_32 *v2;
    uint32_t v3, v6;
    uint8_t v4;
    struct s_143016a40_33 *v5;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint8_t local_68[56];

    v1 = (struct s_140872830_2 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_14628bfd0 *)((struct class_14628bfd0 *)&local_168))->ctor_2(v1, ((struct s_14003d350_38 *)(a1->f0x10_64)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x20_8);
    v2 = (struct s_143016a40_32 *)a1->f0x18_64;
    if (v2 == NULL) {
        v3 = 0x1ffff;
    } else {
        v4 = v2->f0x30_8;
        v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
        v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        v3 = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    }
    *(uint32_u *)&local_68[52] = v3;
    sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
    local_168 = (uint64_t)&g_1467149b0;
    v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_68));
    if (v7 != NULL) {
        sub_1450cb0e0(v7, local_68);
    }
    *(uint64_u *)local_68 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    return;
}
