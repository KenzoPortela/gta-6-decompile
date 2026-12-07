#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3be50.h"
#include "__w/1/s/Source/Services/Matchmaking/matchmaking_service.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/system/system_141d67a30.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d82910.h"
#include "americas/src/sub_story/game/network/network_145af49f0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void class_146736300::vf11(uint32_t a2, struct s_144d82990_2 *a3)
{
    struct s_145f3be50_32 *v1;
    struct s_145f3be50_33 *v2, *v3;
    struct s_145af4a80_0 *v4;
    struct s_1407d50f0_0 *v5;
    struct s_145f3be50_35 *v6;
    uint8_t v7;
    struct s_145f3be50_36 *v8;
    uint32_t v9;
    uint8_t local_31;
    uint64_t local_30;

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_145f3be50_32 *)this->f0x40_64;
    if ((uint8_t)sub_145b19b70(v1, ((struct s_14110be40_32 *)(a3)), ((void *)("flash.display.BitmapData")), ((struct s_1402bfcf0_34 *)(v1->f0x1c8_64))) != 0) {
        v2 = (struct s_145f3be50_33 *)a3->f0x10_64;
        v3 = (struct s_145f3be50_33 *)this->f0x98_64;
        if (v3 != v2) {
            if (v2 != NULL) {
                v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_145af4ac0(((char *)((void *)this)) + 152);
            this->f0x98_64 = (uint64_t)v2;
            v3 = v2;
        }
        v4 = (struct s_145af4a80_0 *)this->f0x88_64;
        if (v4 != NULL) {
            if (v3 != NULL) {
                v5 = (struct s_1407d50f0_0 *)v3->f0x50_64;
            } else {
                v5 = NULL;
            }
            sub_145af4a80(v4, v5);
        }
    }
    if (a2 == 1) {
        sub_145af4a70(((struct s_145af4b70_0 *)(this->f0x88_64))); return;
    }
    v6 = ((struct class_146634c98 *)(*(ptr_u *)(*(uint64_u *)(this->f0x40_64 + 16) + 536)));
    local_30 = (uint64_t)v6 + 72;
    v6->f0x60_32 = v6->f0x60_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 32)), &local_31, &local_30);
    v7 = local_31;
    v8 = (struct s_145f3be50_36 *)local_30;
    if (v7 == 1) {
        this->f0xa0_32 = (uint32_t)sub_144d86dc0(((struct s_1402bc1e0_32 *)(this->f0x40_64)), ((void *)(v8->f0x0_64)));
        if (a2 >= 3) {
            this->f0xa4_8 = (uint8_t)sub_140d04ef0(((struct s_140d04ef0_0 *)(((char *)((void *)a3)) + 64)));
        }
    }
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 == 1) {
        sub_140d0a190(v8, __noarg);
    }
    if (v7 == 0) {
        return;
    }
    sub_145af4a70(((struct s_145af4b70_0 *)(this->f0x88_64))); return;
}
