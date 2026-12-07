#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c9120.h"
#include "americas/src/sub_story/game/audio/audio_142e80790.h"
#include "americas/src/sub_story/game/renderer/renderer_14503cd90.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457bd910.h"

int32_t sub_1430c8680(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_30[48];

    *(uint64_u *)local_30 = 0x300000002;
    *(uint8_t *)&local_30[12] = 0;
    *(uint32_u *)&local_30[8] = 0;
    *(uint16_u *)&local_30[13] = 257;
    *(uint32_u *)&local_30[15] = 0;
    *(uint16_u *)&local_30[19] = 0;
    *(uint128_u *)&local_30[24] = 0;
    *(uint64_u *)&local_30[40] = 0;
    if (a3 != 0) {
        *(uint32_u *)local_30 = 0;
    }
    return sub_140a4aa60(a1, a2, local_30);
}

int32_t sub_1430c86e0(uint64_t a1, void *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_14030c3e0_0 *v3;
    uint8_t local_c0[40];
    uint8_t local_98[120];

    sub_1457bd9f0(a2);
    v1 = sub_140a479c0(0xc470af78);
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_1418c9120(local_c0);
        sub_14030c270(local_98, a1);
        sub_140a48bd0(local_98, v1);
        v3 = (struct s_14030c3e0_0 *)sub_140a47640(local_98);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_14030c260(v3);
            if (v4 == 0) {
                v2 = 0;
            } else {
                *(v256_u *)a2 = *(v256_u *)(v4 + 8);
                v2 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
        }
        sub_14030c370(local_98);
        sub_142e80980(local_c0);
    }
    return v2;
}

int32_t sub_1430c8790(void *a1, void *a2)
{
    return sub_1430c86e0(a1, a2);
}

int8_t sub_1430c87a0(struct s_1430c87a0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_14503cd90(v1) == 0) {
        v2 = 0;
    } else {
        v3 = sub_1451cada0(v1);
        if (v3 != 0) {
            v2 = 1;
        } else {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x2004b, 1, 1, 1, 1, 5);
            v4 = sub_1451cada0(a1->f0x9c_32);
            v2 = v4 != 0;
        }
    }
    return v2;
}

int32_t sub_1430c8820(struct s_1430c8820_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t local_30[32];

    sub_140a4a330(local_30);
    if ((uint8_t)sub_1430c87a0(a1) != 0) {
        if ((uint8_t)sub_1430c8790(a1, local_30) != 0) {
            v1 = sub_1430c8680(local_30, a1->f0x9c_32, a2);
            return v1;
        }
    }
    return 0;
}
