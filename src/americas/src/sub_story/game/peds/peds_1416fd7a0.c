#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fd7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/scene/scene_141323950.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1457b7fc0.h"

void *sub_1416fd7a0(struct s_1416fd7a0_0 *a1, struct s_141323950_1 *a2, uint8_t a3)
{
    struct s_140a48530_1 *v1;
    uint32_t v2;
    struct s_1416fd7a0_33 *v3;
    struct s_1416fd7a0_34 *v4;
    struct s_1416fd7a0_35 *v5, *v6;
    struct s_1416fd7a0_36 *v7, *v13, *v16;
    void *v8;
    struct s_1416fd7a0_37 *v9, *v10;
    uint64_t v11, v12;
    struct s_1416fd7a0_39 *v14, *v15;
    uint8_t local_58[16];

    if (a1->f0xa0_64 != 0 && a1->f0xa8_64 != 0) {
        if (sub_1412e8560(a1, (void *)a1 + 160, 0) != 0) {
            v1 = (struct s_140a48530_1 *)sub_140c599e0(a1->f0x10_64, (void *)a1 + 160);
            if (v1 != NULL) {
                return (void *)v1;
            }
        }
    }
    v2 = *(uint32_u *)(a1->f0x10_64 + 156);
    v3 = (struct s_1416fd7a0_33 *)sub_1450ab0d0(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_1416fd7a0_34 *)sub_1450e1520(v2);
    if (v4 == NULL) {
        return NULL;
    }
    v5 = (struct s_1416fd7a0_35 *)v4->f0x90_64;
    v6 = v5 == NULL ? (struct s_1416fd7a0_35 *)&g_14abb6900 : v5;
    if (v6->f0x0_64 != 0 && v6->f0x8_64 != 0) {
        v7 = (struct s_1416fd7a0_36 *)v3->f0x10_64;
        v1 = (struct s_140a48530_1 *)sub_140c59a70(v7->f0x60_32, v7->f0x68_64, v6);
        if (v1 != NULL) {
            if ((uint8_t)sub_140a48530(a1->f0x10_64, v1, a2) != 0) {
                return (void *)v1;
            }
        }
    }
    v8 = (void *)v4 + 88;
    v9 = (struct s_1416fd7a0_37 *)sub_140216ca0(v8, 0xdc2c816, 0);
    v10 = (struct s_1416fd7a0_37 *)sub_140216ca0(v8, 0x926b7841, 0);
    *(uint128_t *)local_58 = *(uint128_t *)&g_14abb6900;
    if (v9->f0x20_32 != -1) {
        v11 = v9->f0x8_64;
        *(uint128_t *)local_58 = *(uint128_u *)(v11 == 0 ? (uint64_t)&g_14abb6900 : v11);
    } else if (v10->f0x20_32 != -1) {
        v12 = v10->f0x8_64;
        *(uint128_t *)local_58 = *(uint128_u *)(v12 == 0 ? (uint64_t)&g_14abb6900 : v12);
    }
    if (*(uint64_u *)local_58 != 0 && *(uint64_u *)&local_58[8] != 0) {
        v13 = (struct s_1416fd7a0_36 *)v3->f0x10_64;
        v1 = (struct s_140a48530_1 *)sub_140c59a70(v13->f0x60_32, v13->f0x68_64, local_58);
        if ((uint8_t)sub_140a48530(a1->f0x10_64, v1, a2) != 0) {
            return (void *)v1;
        }
    }
    v14 = *(ptr_u *)(sub_140216ca0(v8, 0x6378d9b9, 0) + 8);
    v15 = v14 != NULL ? v14 : (struct s_1416fd7a0_39 *)&g_14abb6900;
    if (v15->f0x0_64 != 0 && v15->f0x8_64 != 0) {
        v16 = (struct s_1416fd7a0_36 *)v3->f0x10_64;
        v1 = (struct s_140a48530_1 *)sub_140c59a70(v16->f0x60_32, v16->f0x68_64, v15);
        if ((uint8_t)sub_140a48530(a1->f0x10_64, v1, a2) != 0) {
            return (void *)v1;
        }
    }
    v1 = (struct s_140a48530_1 *)sub_1457b7fc0(a1->f0x10_64, a2);
    if (((a3 ^ 1) | (v1 != NULL)) != 0) {
        return (void *)v1;
    }
    v1 = (struct s_140a48530_1 *)sub_14255d620(a1->f0x10_64, a2);
    return (void *)v1;
}
