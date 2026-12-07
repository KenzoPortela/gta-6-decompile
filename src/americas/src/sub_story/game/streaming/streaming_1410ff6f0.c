#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/renderer/renderer_145334920.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"

int32_t sub_1410ff6f0(struct s_1410ff6f0_0 *a1, struct s_1410ff7b0_0 *a2)
{
    uint64_t v1, v2;
    struct s_1410ff6f0_32 *v3;
    struct s_1410ff6f0_33 *v4;
    struct s_1410ff6f0_34 *v5;
    struct s_1410ff6f0_35 *v6;
    uint8_t local_50[16];
    uint8_t local_40[36];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_40 = v1;
    *(uint64_u *)&local_40[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1410ff6f0_32 *)sub_14526e340(local_40);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1410ff6f0_33 *)sub_1450ab0d0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    sub_1450e1440(local_50, 0);
    if (a2 != NULL) {
        sub_1410ff7b0(a2, local_50);
    }
    v5 = (struct s_1410ff6f0_34 *)v4->f0x10_64;
    v6 = (struct s_1410ff6f0_35 *)sub_1410ff7e0(v5->f0x60_32, v5->f0x68_64, local_50);
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x4dd307d3)   != 0) {
            sub_1410ff810(v6->f0x54_32, v6->f0x78_64, local_40);
            return *(uint32_u *)&local_40[32];
        }
    }
    return 0;
}

uint64_t sub_1410ff7b0(struct s_1410ff7b0_0 *a1, struct s_1405f0ff0_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a2, ((uint64_t)a1->f0x0_32 << 32) | a1->f0x4_32, ((uint64_t)v1 << 32) | a1->f0xc_32, (uint64_t)v1 << 32);
}

void *sub_1410ff7e0(uint32_t a1, void *a2, struct s_1454164a0_2 *a3)
{
    void *v1;

    v1 = (void *)sub_1454164a0(a1, a2, a3);
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0xdf261e39)   != 0) {
            return v1;
        }
    }
    return NULL;
}

void sub_1410ff810(uint32_t a1, struct s_145334920_0 *a2, struct class_1466220f0 *a3)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_70[36];
    uint8_t local_48[24];

    a3->vt = (void *)&g_1466220f0;
    a3->f0x20_32 = 0;
    a3->f0x8_64 = 0xe4df46d500000000;
    a3->f0x10_8 = 0;
    if (a2 != NULL) {
        sub_1405fd8f0(local_48, 0x621b30ed);
        *(ptr_u *)local_70 = (void *)&g_1466220f0;
        *(uint32_u *)&local_70[32] = 0;
        *(uint64_u *)&local_70[8] = 0xe4df46d500000000;
        *(uint8_t *)&local_70[16] = 0;
        if ((uint8_t)sub_145334920(a2, local_70, local_48, a1) != 0) {
            v1 = *(uint128_u *)&local_70[8];
            v2 = *(uint32_u *)&local_70[32];
            a3->f0x18_64 = *(uint64_u *)&local_70[24];
            *(uint128_u *)&a3->f0x8_64 = v1;
            a3->f0x20_32 = v2;
        }
    }
    return;
}
