#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145856ba0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/streaming/streaming_140609df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140661230.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14157bc00.h"
#include "americas/src/sub_story/game/scene/scene_141586300.h"
#include "americas/src/sub_story/game/streaming/streaming_141b137d0.h"
#include "americas/src/sub_story/game/peds/peds_141b3f840.h"
#include "americas/src/sub_story/game/peds/peds_141b3f870.h"
#include "americas/src/sub_story/game/peds/peds_141b3fe60.h"
#include "americas/src/sub_story/game/peds/peds_141b40080.h"
#include "americas/src/sub_story/game/peds/peds_141b40680.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/audio/audio_141fbe3c0.h"
#include "americas/src/sub_story/game/text/text_142a47d40.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_1454348b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fb6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14599de30.h"

uint64_t sub_145856ba0(struct s_145856ba0_0 *a1, struct s_145856ba0_1 *a2)
{
    uint64_t v1;

    v1 = a2->f0xb8_64;
    if (v1 != a1->f0x1090_64) {
        sub_145856bf0((void *)a1 + 1184);
        sub_145856c20(a2);
        v1 = a2->f0xb8_64;
        a1->f0x1090_64 = v1;
    }
    return v1;
}

void sub_145856bf0(struct s_145856bf0_0 *a1)
{
    sub_141b3f9f0((void *)a1 + 416);
    a1->f0x1b4_32 = 0xbf800000;
    return;
}

void sub_145856c20(void *a1)
{
    uint16_t v1;
    bool v2;
    uint8_t local_120;

    v1 = *(uint16_u *)&g_14999aa08;
    *(uint8_t *)&g_147bc6844 = 0;
    v2 = v1 != 0;
    sub_145856c90();
    local_120 = 0;
    sub_141d08000(&local_120, "%s.%s", a1, "zmt");
    sub_141b3f840(&local_120);
    sub_145856cb0(v2);
    return;
}

void sub_145856c90(void)
{
    sub_145856ea0();
    *(uint8_t *)&g_147bc6844 = 0;
    return;
}

void sub_145856cb0(uint8_t a1)
{
    uint32_t v1, v2, v3, v5, v6, v9, v11, v12;
    void *v4, *v10;
    struct s_145856cb0_32 *v7;
    int32_t v8;
    uint32_t local_1c;

    sub_141b40080();
    sub_14047e790(*(uint64_u *)&g_149e24db8, &local_1c, *(uint32_u *)&g_14999aa6c);
    v1 = *(uint32_u *)&g_14999aabc;
    v2 = *(uint32_u *)&g_14999aab0;
    v3 = *(uint32_u *)&g_14999aab8;
    v4 = (void *)(*(uint64_u *)&g_14999abd0 + 1184);
    *(uint32_u *)&g_147bc6848 = local_1c;
    *(uint32_u *)&g_147bc6834 = v1;
    *(uint32_u *)&g_147bc6838 = v2;
    v5 = *(uint32_u *)&g_14999aab4;
    v6 = *(uint32_u *)&g_14999aac0;
    *(uint32_u *)&g_147bc6830 = v3;
    *(uint32_u *)&g_147bc683c = v5;
    *(uint32_u *)&g_147bc6840 = v6;
    sub_145856db0(v4);
    if (a1 == 0) {
        *(uint8_t *)&g_147bc6844 = 1;
        return;
    }
    v7 = *(ptr_u *)&g_147bc6828;
    v8 = v7->f0xc_32;
    if (((v8 > 0) & ((int32_t)v7->f0x10_32 > 0)) != 1) {
        *(uint8_t *)&g_147bc6844 = 1;
        return;
    }
    v9 = 0;
    do {
        v10 = (void *)v7->f0x0_64;
        v11 = v9 & 0xffffff;
        if (((v10 == NULL) | ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v11 << 2)) & v7->f0x30_32) != 0)) == 0) {
            sub_14599de50(v10 + v11 * v7->f0x8_32);
        }
        v12 = v9 + 1;
        v9 = v12;
    } while ((uint32_t)v8 != v9);
    *(uint8_t *)&g_147bc6844 = 1;
    return;
}

void sub_145856db0(struct s_145856db0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v7;
    uint32_t v5, v6;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(uint16_u *)&g_14999ab10;
    if (a1->f0x1a0_32 * 1392 / 100 < v1) {
        sub_141b3fcb0((void *)a1 + 416, v1);
    }
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)v1 << 4;
    v3 = 0;
    do {
        v4 = *(uint64_u *)&g_14999ab08 + v3;
        v5 = *(uint32_u *)v4;
        local_5c = v5;
        sub_141b3f870((void *)a1 + 416, local_58, &local_5c);
        if (*(uint8_t *)&local_58[16] == 1) {
            v6 = *(uint32_u *)&local_58[12];
            v7 = (uint64_t)(v6 >> 4) * 656 + *(uint64_u *)local_58 + (uint64_t)(v6 & 0xf) * 40;
            *(uint32_u *)(v7 + 16) = v5;
            *(uint64_u *)(v7 + 24) = v4 + 4;
            *(uint32_u *)(v7 + 32) = 0x3f800000;
            *(uint16_u *)(v7 + 36) = 255;
            *(uint8_t *)(v7 + 38) = 0;
            *(uint8_t *)(v7 + 40) = 0;
            *(uint32_u *)(v7 + 44) = 0;
            *(uint8_t *)(v7 + 48) = 0;
        }
        v3 = v3 + 16;
    } while (v2 != v3);
    return;
}

void sub_145856ea0(void)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    sub_145857010();
    sub_141b3fb20();
    *(uint8_t *)&g_14999a9e0 = 1;
    sub_141b3fb80();
    *(uint8_t *)&g_14999a9f8 = 1;
    v1 = *(uint64_u *)&g_14999aa18;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14999aa18 = 0;
    *(uint32_u *)&g_14999aa20 = 0;
    *(uint8_t *)&g_14999aa10 = 1;
    sub_141b3fbf0();
    *(uint8_t *)&g_14999aa28 = 1;
    v2 = *(uint64_u *)&g_14999aa48;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_14999aa48 = 0;
    *(uint32_u *)&g_14999aa50 = 0;
    *(uint8_t *)&g_14999aa40 = 1;
    v3 = *(uint64_u *)&g_14999aa58;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_14999aa58 = 0;
    *(uint32_u *)&g_14999aa60 = 0;
    v4 = *(uint64_u *)&g_14999aaf0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_14999aaf0 = 0;
    *(uint32_u *)&g_14999aaf8 = 0;
    *(uint8_t *)&g_14999aae8 = 1;
    v5 = *(uint64_u *)&g_14999ab08;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14999ab08 = 0;
    *(uint32_u *)&g_14999ab10 = 0;
    *(uint8_t *)&g_14999ab00 = 1;
    v6 = *(uint64_u *)&g_14999ab78;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint64_u *)&g_14999ab78 = 0;
    *(uint32_u *)&g_14999ab80 = 0;
    *(uint8_t *)&g_14999ab70 = 1;
    sub_141b3fe60(&g_14999ab50); return;
}

void sub_145857010(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14999a9c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14999a9c8 = 0;
    *(uint32_u *)&g_14999a9d0 = 0;
    *(uint8_t *)&g_14999a9c0 = 1;
    return;
}
