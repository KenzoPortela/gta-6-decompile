#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c01ea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/physics/physics_143163d80.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_1459fde40.h"

void sub_144c01ea0(uint64_t a1, uint32_t a2, struct s_144c01ea0_2 *a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_1459fdf60_1 *v3;
    uint8_t local_48[16];
    uint8_t local_38[16];

    ((struct class_1463cdd30 *)((struct class_1463cdd30 *)local_38))->ctor(a1);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_38[8]) != 0) {
        v1 = a3->f0x0_64;
        v2 = a3->f0x8_64;
        *(uint64_u *)local_48 = v1;
        *(uint64_u *)&local_48[8] = v2;
        if (v1 != 0) {
            v3 = (struct s_1459fdf60_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_48)));
            if (v3 != NULL) {
                sub_143164550(((struct class_1463cdd30 *)(local_38)), a2, v3, a4);
            }
        }
    }
    return;
}

void sub_144c01f10(void *a1)
{
    struct s_144c01f10_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_144c01f10_33 *v3;
    uint64_t local_20;
    uint128_t local_18;

    v1 = ((struct s_144c01f10_32 *)(*(ptr_u *)a1));
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144c01f10_33 *)v1->f0x0_64;
    local_20 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = ((struct s_144c01f10_32 *)(*(ptr_u *)a1));
            v3 = (struct s_144c01f10_33 *)local_20;
        }
    }
    v6 = v1->f0x20_64;
    local_18 = *(uint128_u *)(((char *)((void *)v1)) + 16);
    sub_144c01ea0(v3->f0x10_64, v1->f0x8_32, ((struct s_140007b80_0 *)(&local_18)), v6);
    return;
}
