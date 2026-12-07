#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb6d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/control/control_14053f920.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_1413016d0.h"
#include "americas/src/sub_story/game/streaming/heightIndicator.h"
#include "americas/src/sub_story/game/script/script_1419fe7d0.h"
#include "americas/src/sub_story/game/peds/peds_141b40680.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4410.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72a40.h"
#include "americas/src/sub_story/game/network/network_142a81870.h"
#include "americas/src/sub_story/game/renderer/renderer_14402c500.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/renderer/renderer_145ec0560.h"

int32_t sub_1456fb6d0(struct s_1456fb6d0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = sub_1456fb710();
    if ((uint8_t)v1 != 0) {
        sub_1456fb8e0(a1->f0x50_64, a2);
        sub_1456fb720(a1);
    }
    return v1;
}

int8_t sub_1456fb710(void)
{
    return *(uint8_t *)&g_147bc6844;
}

void sub_1456fb720(struct s_14066a280_0 *a1)
{
    uint8_t local_38[16];
    uint8_t local_28[32];

    sub_1456fb940(a1);
    *(ptr_u *)local_38 = (void *)&g_14999a930;
    *(ptr_u *)&local_38[8] = a1;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_142a72a40;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_141b40680(local_28);
    return;
}

void sub_1456fb780(struct s_1456fb780_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    void *v3, *v5;

    if (a1->f0x24_8 != 1) {
        return;
    }
    v1 = sub_14053f920(a1);
    if ((uint32_t)v1 == -1) {
        return;
    }
    v2 = a1->f0x2c_32 - 1;
    if ((uint32_t)v1 != v2 && (int32_t)v1 < (int32_t)v2) {
        v3 = (void *)a1->f0x30_64;
        do {
            v4 = v1 + 1;
            *(uint32_u *)(v3 + ((uint64_t)(uint32_t)v1 << 7) + 100) = *(uint32_u *)(v3 + ((uint64_t)v4 << 7) + 100);
            v1 = v4;
        } while (v2 != v4);
    }
    v5 = (void *)a1 + 40;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x38_64, 15))((void *)a1 + 56)   > v2) {
        VCALL(&a1->f0x38_64, 17)((void *)a1 + 56, v2);
    }
    sub_1456fb820(v5, ((uint64_t)v2 << 7) + a1->f0x30_64); return;
}

void *sub_1456fb820(struct s_1456fb820_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v6;
    struct s_1456fb820_32 *v3;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = a2 + 128;
    v4 = (v1 << 7) + (uint64_t)v2;
    if ((uint64_t)v3 != v4) {
        do {
            sub_145ec0640((void *)v3 - 128, v3);
            *(uint32_u *)((void *)v3 - 40) = v3->f0x58_32;
            *(uint8_t *)((void *)v3 - 36) = v3->f0x5c_8;
            *(uint128_u *)((void *)v3 - 32) = *(uint128_u *)((void *)v3 + 96);
            sub_140c1b970((void *)v3 - 16, v3->f0x70_64);
            *(uint32_u *)((void *)v3 - 8) = v3->f0x78_32;
            v3 = (void *)v3 + 128;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
        v2 = (void *)a1->f0x8_64;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    v6 = v2 + ((uint64_t)v5 << 7);
    sub_144fb0750(*(uint64_u *)(v6 + 112));
    sub_144fb0750(*(uint64_u *)(v6 + 16));
    sub_144fb0750(*(uint64_u *)(v6 + 8));
    return a2;
}

void sub_1456fb8e0(struct s_144de83e0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    uint8_t local_78[15];
    uint8_t local_69[89];

    v1 = (uint64_t)local_69 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint8_t *)v1 = a2;
    }
    *(ptr_u *)&local_69[65] = (void *)sub_142a81870;
    *(ptr_u *)&local_69[73] = (void *)sub_1422b2820;
    *(ptr_u *)&local_69[81] = (void *)sub_140004380;
    sub_144de83e0(a1, local_78);
    v2 = *(uint64_u *)&local_69[81];
    if (v2 != 0) {
        ((fn_t)v2)(v1);
    }
    return;
}

void sub_1456fb940(struct s_14066a280_0 *a1)
{
    struct s_14066b190_0 *v1;
    struct s_1456fb940_32 *v2;
    struct s_14066b190_0 *v3;
    struct s_1456fb940_33 *v4;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    *(uint64_u *)&g_14999ab38 = 0x3f80000042800000;
    *(uint64_u *)((void *)&g_14999ab38 + 8) = 0x3f80000043000000;
    v1 = (struct s_14066b190_0 *)sub_14066a280(a1, 0x80bc30e6, *(uint32_u *)&g_14999aae0, 0);
    if (v1 != NULL) {
        sub_14402c500(local_20);
        v2 = (struct s_1456fb940_32 *)sub_14066b190(v1, local_20);
        if (v2 != NULL) {
            *(uint64_u *)&g_14999ab38 = v2->f0x8_64;
        }
    }
    v3 = (struct s_14066b190_0 *)sub_14066a280(a1, 0x80bc30e6, *(uint32_u *)&g_14999aae4, 0);
    if (v3 != NULL) {
        sub_14402c500(local_1c);
        v4 = (struct s_1456fb940_33 *)sub_14066b190(v3, local_1c);
        if (v4 != NULL) {
            *(uint64_u *)&g_14999ab40 = v4->f0x8_64;
        }
    }
    *(uint32_u *)&g_14999ab48 = *(uint32_u *)&g_14999ab48 + 1;
    return;
}
