#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14224df40.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140623460.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_141fbdca0.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/camera/camera_142a47020.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_146199e10__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e0f0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146199e10__vf1(uint64_t a1, void *a2)
{
    sub_14224e0f0(a2);
    return a2;
}

int32_t class_146199e10__vf14(uint64_t a1, struct s_14224df90_1 *a2, void *a3)
{
    struct s_14224df90_33 *v1;
    uint8_t v2, v5, v6;
    struct s_144e36e50_0 *v3;
    struct s_14224df90_34 *v4;
    uint8_t local_48[16];
    uint128_t local_38;

    if ((*(uint32_u *)(a2->f0x18_64 + 12) & 0xfffffffb) != 0) {
        return 2;
    }
    v1 = (struct s_14224df90_33 *)a2->f0x10_64;
    sub_14052fbe0(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct class_14658ff50 *)(local_48)), 0);
    v2 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_48)));
    if (v2 == 0) {
        sub_141fbdca0(v1, ((struct s_14052fd40_0 *)(local_48)), ((uint64_t)("rockstar.display.StealthRings")), ((uint64_t)("stealth_object")));
        v3 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_48[8]));
        local_38 = u128(0x4000000040000000, 0x4000000040000000);
        sub_140623460(v3, &local_38);
        sub_1405305f0(v1, 0, ((struct s_140007210_32 *)(local_48)), 3, 1, 0);
    }
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_48))) != 0) {
        v4 = ((struct s_140003a10_33 *)(*(ptr_u *)a3));
        if (v4 != NULL) {
            v5 = v4->f0x8_8;
            v6 = v1->f0x4a_8;
            v1->f0x4a_8 = v5;
            if ((v2 & (v6 == v5)) == 0) {
                sub_1410db410(((struct s_14052fd40_0 *)(local_48)), ((uint64_t)("state")), v5, 1);
            }
        }
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_48))->dtor();
    return 2;
}

int8_t class_1461981c0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14224e0e0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a474f0(v1);
    }
    return 1;
}

void *class_1461981c0__vf1(uint64_t a1, void *a2)
{
    sub_14224e0e0(a2);
    return a2;
}

void sub_14224e0e0(void *a1)
{
    *(uint32_u *)a1 = 0xfa7ce31e;
    return;
}

void sub_14224e0f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684b878;
    return;
}
