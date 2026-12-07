#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b1ba0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/peds/peds_142dbec90.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"

void sub_1409b1ba0(struct s_1409b1ba0_0 *a1, uint8_t a2)
{
    uint128_t v1;
    struct class_1462b03e0 *v2;
    struct s_14399c030_0 *v3;
    uint8_t local_118[20];
    uint8_t local_f8[32];
    uint8_t local_d8[180];

    if (a1->f0x5f84_32 == 3) {
        *(uint128_t *)local_118 = 0;
        sub_1402a6520(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_14007c4d0_32 *)(local_118)), 2);
        *(uint8_t *)&local_118[16] = 0;
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->ctor();
        v1 = *(uint128_t *)local_118;
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        *(ptr_u *)local_d8 = (void *)&g_14637b8d0;
        *(uint32_u *)&local_d8[176] = *(uint32_u *)&local_118[16];
        *(uint128_u *)&local_d8[160] = v1;
        *(uint32_u *)&local_d8[16] = 571;
        v2->vt->vf1(v2, local_d8, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    }
    a1->f0x5f84_64 = 0x800000000;
    a1->f0x5f8c_32 = 0;
    a1->f0x5ec1_8 = 0;
    if (a2 != 0) {
        v3 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v3 != NULL) {
            *(ptr_u *)local_f8 = local_d8;
            *(ptr_u *)&local_f8[8] = (void *)sub_142dbec90;
            *(ptr_u *)&local_f8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            sub_14399c030(v3, ((struct s_140007b80_0 *)(local_f8)));
        }
    }
    return;
}
