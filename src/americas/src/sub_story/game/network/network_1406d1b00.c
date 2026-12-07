#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d1b00.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"

void sub_1406d1b00(struct s_1406d1b00_0 *a1)
{
    struct s_1406d1b00_32 *v1;
    struct s_1406d1b00_33 *v2;
    uint16_t v3, v5, v6, v9, v12, v15;
    struct s_1406d1b00_34 *v4;
    struct s_1406d1b00_35 *v7;
    struct s_1406d1b00_36 *v8;
    struct s_1406d1b00_37 *v10;
    struct s_1406d1b00_38 *v11;
    struct s_1406d1b00_39 *v13;
    struct s_1406d1b00_40 *v14;
    struct s_1406d1b00_41 *v16;
    struct s_1406d1b00_42 *v17;
    uint32_t local_28;
    uint16_t local_24;
    uint8_t local_20[6];

    v1 = (struct s_1406d1b00_32 *)sub_1450cce60();
    sub_145338c90();
    sub_1406d1d10(a1, 0);
    v2 = (struct s_1406d1b00_33 *)v1->f0xb0_64;
    v3 = *(uint16_u *)&g_14a943ab8;
    local_24 = v2->f0x16_16;
    local_28 = v2->f0x12_32;
    v4 = (struct s_1406d1b00_34 *)v2->f0x8_64;
    if (v4 == NULL || (uint16_t)(v4->f0x12_16 - 1) >= v3) {
        v5 = v3;
    } else {
        a1->f0x121a4_8 = 1;
        v6 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v6;
        sub_144dbce00(a1, 1, v4, local_20, 261);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v7 = (struct s_1406d1b00_35 *)v1->f0xb8_64;
    local_24 = v7->f0x16_16;
    local_28 = v7->f0x12_32;
    v8 = (struct s_1406d1b00_36 *)v7->f0x8_64;
    if (v8 != NULL && (uint16_t)(v8->f0x12_16 - 1) < v5) {
        a1->f0x121a4_8 = 1;
        v9 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v9;
        sub_144dbce00(a1, 1, v8, local_20, 261);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v10 = (struct s_1406d1b00_37 *)v1->f0xc0_64;
    local_24 = v10->f0x16_16;
    local_28 = v10->f0x12_32;
    v11 = (struct s_1406d1b00_38 *)v10->f0x8_64;
    if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < v5) {
        a1->f0x121a4_8 = 1;
        v12 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v12;
        sub_144dbce00(a1, 1, v11, local_20, 261);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v13 = *(ptr_u *)(*(uint8_t *)&g_1484de7bc == 0 ? (uint64_t)v1 + 88 : (uint64_t)v1 + 8);
    local_24 = v13->f0x16_16;
    local_28 = v13->f0x12_32;
    v14 = (struct s_1406d1b00_40 *)v13->f0x8_64;
    if (v14 != NULL && (uint16_t)(v14->f0x12_16 - 1) < v5) {
        a1->f0x121a4_8 = 1;
        v15 = local_24;
        *(uint32_u *)local_20 = local_28;
        *(uint16_u *)&local_20[4] = v15;
        sub_144dbce00(a1, 1, v14, local_20, 261);
        v5 = *(uint16_u *)&g_14a943ab8;
    }
    v16 = (struct s_1406d1b00_41 *)sub_145339b60();
    v17 = (struct s_1406d1b00_42 *)v16->f0x8_64;
    if ((uint16_t)(v17->f0x12_16 - 1) < v5) {
        *(uint16_u *)&local_20[4] = v16->f0x1c_16;
        *(uint32_u *)local_20 = v16->f0x18_32;
        a1->f0x121a4_8 = 1;
        sub_144dbce00(a1, 0, v17, local_20, 259);
    }
    return;
}

void sub_1406d1d10(struct s_140006b10_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6;
    uint16_t v4;
    uint8_t local_30[12];

    v1 = a2 + 1;
    v2 = (uint32_t)sub_1406d1dd0() * v1 - 1;
    v3 = sub_1406d1da0();
    v4 = *(uint16_u *)&g_1484dcbea;
    v5 = (uint32_t)*(uint8_t *)&g_1484ddc30 ^ 1;
    *(uint32_u *)local_30 = (uint32_t)v3 * a2;
    *(uint32_u *)&local_30[4] = v2;
    *(uint32_u *)&local_30[8] = v5;
    if (v4 != 0) {
        v6 = (uint32_t)v4 >> 2;
        sub_144da8e20(a1, v4, sub_144e3d460(a1, v4, local_30, 16));
        *(uint16_u *)((void *)a1 + (v6 << 1) + 0x70c0) = 0;
    }
    return;
}

int32_t sub_1406d1da0(void)
{
    struct s_1406d1da0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1406d1da0_32 *)sub_145339b60();
    v2 = (uint32_t)*(uint16_u *)(v1->f0x8_64 + 56) >> ((v1->f0x12_8 >> 1) & 0xf);
    return v2 + (v2 == 0);
}

int32_t sub_1406d1dd0(void)
{
    struct s_1406d1dd0_32 *v1;

    v1 = (struct s_1406d1dd0_32 *)sub_145339b60();
    return (uint32_t)*(uint16_u *)(v1->f0x8_64 + 58) >> ((v1->f0x12_8 >> 1) & 0xf) >> 2;
}
