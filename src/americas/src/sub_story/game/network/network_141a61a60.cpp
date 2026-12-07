#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a61a60.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813f20.h"

int8_t class_1465350c0::vf1(struct s_141a61a60_1 *a2, struct s_140386cc0_35 *a3)
{
    uint128_t v1, v8;
    uint32_t v2;
    void *v3, *v11;
    uint8_t v4;
    struct s_141a61a60_32 *v5, *v6, *v9, *v10;
    struct s_141a61a60_34 *v7;
    struct s_141a61a60_33 *v12;
    struct s_1402837d0_0 *v13;

    v1 = sub_14041e590(a3, a2);
    v2 = this->f0x8_32;
    if (v2 > 3) {
        return 1;
    }
    v3 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    switch ((uint64_t)v2) {
    case 0:
        v4 = (uint8_t)sub_1404dec70(((struct s_1400016d0_33 *)(v3))) ^ 1;
        v5 = (struct s_141a61a60_32 *)sub_141a596c0(((struct s_1400016d0_33 *)(v3)), v4);
        if (v5 != NULL) {
            sub_141a78aa0(((struct s_140161050_32 *)(v5)), v1);
            sub_141a78620(((struct s_140386e50_32 *)(a2)), ((struct s_140161050_32 *)(v5)));
            sub_145813ef0(((struct s_1400016d0_33 *)(v3)));
        }
        break;
    case 1:
        v6 = (struct s_141a61a60_32 *)sub_1450dbe50(*(uint32_u *)(((char *)(v3)) + 156));
        if (v6 == NULL) {
            return 1;
        }
        sub_141a78aa0(((struct s_140161050_32 *)(sub_1405926e0(v6))), v1);
        v7 = (struct s_141a61a60_34 *)a2->f0x558_64;
        if (v7 == NULL) {
            v8 = 0x3f800000;
        } else {
            v9 = (struct s_141a61a60_32 *)v7->f0x18_64;
            if (v9 == NULL || v9->f0x8_32 != 0) {
                v8 = 0x3f800000;
            } else {
                v8 = sub_14041e590(v7, a2);
            }
        }
        v6->f0x8c_32 = v8;
        break;
    case 2:
        v10 = (struct s_141a61a60_32 *)sub_144eda700(*(uint32_u *)(((char *)(v3)) + 156));
        if (v10 != NULL) {
            v11 = ((char *)((void *)v10)) + 0x10d30;
            sub_141a78aa0(((struct s_140161050_32 *)(v11)), v1);
            sub_141a78830(a2, ((struct s_140161050_32 *)(v11)), 11, 0xffffffff, 0xbf800000);
        }
        break;
    case 3:
        v12 = (struct s_141a61a60_33 *)sub_141248370(((struct s_1400016d0_33 *)(v3)));
        if (v12 != NULL) {
            v13 = (struct s_1402837d0_0 *)v12->f0x70_64;
            if (v13 != NULL) {
                sub_141a78aa0(((struct s_140161050_32 *)(sub_1402837d0(v13))), v1);
                sub_141a78830(a2, ((struct s_140161050_32 *)(sub_1402837d0(v13))), 13, 0xffffffff, 0xbf800000);
            }
        }
        sub_145813f20(((struct s_1400016d0_33 *)(v3)));
        break;
    default:
        __unreachable();
    }
    return 1;
}
