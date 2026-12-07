#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e4f470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409b1ba0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0e0.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"

void sub_140e4f470(struct s_140e4f470_0 *a1, int32_t a2, struct s_140e4f470_2 *a3, uint8_t a4)
{
    uint128_t v1;
    struct class_1462b03e0 *v2;
    struct s_14399c030_0 *v3;
    uint32_t v4, v7;
    uint64_t v5;
    struct s_140e4f470_32 *v6;
    uint8_t local_128[20];
    uint8_t local_110[32];
    uint8_t local_f0[180];

    if ((int32_t)a1->f0x5f84_32 < a2) {
        a1->f0x5f84_32 = a2;
        a1->f0x5dc4_32 = (uint32_t)sub_144fd53c0();
        a1->f0x5f88_64 = 8;
        if (a2 == 3) {
            *(uint128_t *)local_128 = 0;
            sub_1402a6520(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), ((struct s_14007c4d0_32 *)(local_128)), 2);
            *(uint8_t *)&local_128[16] = 1;
            ((struct class_146209880 *)((struct class_146209880 *)local_f0))->ctor();
            v1 = *(uint128_t *)local_128;
            v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            *(ptr_u *)local_f0 = (void *)&g_14637b8d0;
            *(uint32_u *)&local_f0[176] = *(uint32_u *)&local_128[16];
            *(uint128_u *)&local_f0[160] = v1;
            *(uint32_u *)&local_f0[16] = 571;
            v2->vt->vf1(v2, local_f0, 0);
            sub_1456a2550(6);
            a1->f0x5ddc_8 = 1;
            ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
        }
        if (a4 != 0) {
            v3 = (struct s_14399c030_0 *)sub_145226dc0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v3 != NULL) {
                *(uint32_u *)local_f0 = a2;
                *(ptr_u *)local_110 = local_f0;
                *(ptr_u *)&local_110[8] = (void *)sub_142dc4230;
                *(ptr_u *)&local_f0[8] = a3;
                *(ptr_u *)&local_110[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_110[24] = (void *)sub_140004380;
                sub_14399c030(v3, ((struct s_140007b80_0 *)(local_110)));
            }
        }
    }
    if (a1->f0x5f84_32 != (uint32_t)a2 || a3 == NULL) {
        return;
    }
    if (a1->f0x5f8c_32 != a1->f0x5f88_32) {
        if ((uint8_t)sub_144ef6160(a3) == 0) {
            if ((uint8_t)sub_140a395a0(a3->f0x9c_32) == 0) {
                return;
            }
        }
        v4 = a1->f0x5f8c_32;
        a1->f0x5f8c_32 = v4 + 1;
        v5 = (uint64_t)a1 + ((uint64_t)v4 << 2) + 0x5f90;
        *(uint32_u *)v5 = 0x1ffff;
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = (uint32_t)(((uint64_t)a3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)v5 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
    }
    return;
}
