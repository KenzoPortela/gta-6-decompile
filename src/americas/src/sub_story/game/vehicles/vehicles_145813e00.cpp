#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813e00.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e590.h"
#include "americas/src/sub_story/game/audio/audio_1404dec70.h"
#include "americas/src/sub_story/game/physics/physics_141248370.h"
#include "americas/src/sub_story/game/network/network_141a596c0.h"
#include "americas/src/sub_story/game/network/network_141a78620.h"
#include "americas/src/sub_story/game/script/script_143b97be0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813ef0.h"

int8_t class_1465350e0::vf1(struct s_140007210_32 *a2, struct s_140006c10_32 *a3)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    struct s_145813e00_32 *v4, *v5, *v6, *v9;
    struct s_141a78830_1 *v7;
    int64_t v8;
    struct s_1402837d0_0 *v10;

    v1 = this->f0x8_32;
    if (v1 > 3) {
        return 1;
    }
    v2 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    switch ((uint64_t)v1) {
    case 0:
        v3 = (uint8_t)sub_1404dec70(((struct s_1400016d0_33 *)(v2))) ^ 1;
        v4 = (struct s_145813e00_32 *)sub_141a596c0(((struct s_1400016d0_33 *)(v2)), v3);
        if (v4 != NULL) {
            sub_141a78620(((struct s_140386e50_32 *)(a2)), ((struct s_140161050_32 *)(v4)));
            sub_145813ef0(((struct s_1400016d0_33 *)(v2)));
        }
        break;
    case 1:
        v5 = (struct s_145813e00_32 *)sub_1450dbe50(*(uint32_u *)(((char *)(v2)) + 156));
        if (v5 != NULL) {
            v5->f0x8c_32 = (uint32_t)sub_14041e590(((struct s_140386cc0_35 *)(a3)), a2);
        }
        break;
    case 2:
        v6 = (struct s_145813e00_32 *)sub_144eda700(*(uint32_u *)(((char *)(v2)) + 156));
        if (v6 != NULL) {
            v7 = ((struct s_140161050_32 *)(((char *)((void *)v6)) + 0x10d30));
            v8 = a3->f0xc_32;
            goto L_b7;
        }
        break;
    case 3:
        v9 = (struct s_145813e00_32 *)sub_141248370(((struct s_1400016d0_33 *)(v2)));
        if (v9 != NULL) {
            v10 = (struct s_1402837d0_0 *)v9->f0x70_64;
            if (v10 != NULL) {
                v7 = (struct s_141a78830_1 *)sub_1402837d0(v10);
                v8 = a3->f0xc_32;
                goto L_b7;
            }
        }
        break;
    default:
        __unreachable();
    }
    return 1;
L_b7:
    sub_141a78830(a2, v7, v8, 0xffffffff, 0xbf800000);
    return 1;
}
