#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140dc3f60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1405f3090.h"
#include "americas/src/sub_story/game/audio/audio_14076ad10.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/network/network_141c8dc30.h"
#include "americas/src/sub_story/game/peds/peds_1424a5900.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/audio/audio_14576b3d0.h"

void *sub_140dc3f60(struct s_140dc3f60_0 *a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_140dc3fb0_2 *v3;
    uint8_t local_28[12];

    v1 = a1->f0xc_32;
    if ((uint8_t)sub_1405f30e0(v1) == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_140dc3fb0_2 *)a1->f0xf0_64;
        *(uint32_u *)&local_28[8] = a1->f0x5c_32;
        *(uint64_u *)local_28 = a1->f0x54_64;
        v2 = (void *)sub_140dc3fb0(v1, local_28, v3, a1, a2);
    }
    return v2;
}

void *sub_140dc3fb0(uint32_t a1, struct s_140b4aad0_3 *a2, struct s_140dc3fb0_2 *a3, struct s_140dc3fb0_3 *a4, uint8_t a5)
{
    uint32_t v1;
    uint8_t v2, v4, v8, v9;
    uint64_t v3, v10;
    struct s_140dc3fb0_33 *v5;
    int32_t v6;
    uint16_t v7;
    void *v11;
    uint8_t local_50[24];

    v1 = *(uint32_u *)(sub_144e929d0(a1) + 612);
    if ((uint8_t)sub_1405f3110(a3, v1) == 0) {
        return NULL;
    }
    v2 = a5;
    if (a3 != NULL) {
        v3 = a3->f0x8_64 & 0xfffffffffffffff0;
        if (v3 != 0) {
            sub_14576b3d0(*(uint32_u *)(v3 + 156));
        }
    }
    v4 = a4->f0x74_32 != 0;
    v5 = (struct s_140dc3fb0_33 *)sub_1424a5cf0(a1, a4->f0x0_16, a4->f0x64_8, a4->f0x60_8, a4->f0x6f_8, v4, a4->f0x164_32 != 0x1ffff, v2);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = a4->f0x78_32;
    if (v6 >= 0) {
        v5->f0xf8_16 = (uint32_t)v6 & 0x7fff;
    }
    if (a3 != NULL || (a4->f0x94_8 & 1) == 0) {
        sub_1402a6520(v5, local_50, 2);
    }
    sub_140b4a300(v5, (void *)a4 + 9, a1, a2, a3, a4);
    v5->f0xec_32 = (v5->f0xec_32 & 0xfffffdff) | (((uint32_t)a4->f0x60_8 ^ 1) << 9);
    if (a4->f0x62_8 == 1) {
        sub_141c8dc30(v5, a4->f0x63_8);
    }
    if (v2 != 0) {
        return (void *)v5;
    }
    v7 = a4->f0x0_16;
    v8 = a4->f0x60_8;
    v9 = a4->f0x6f_8;
    *(uint16_u *)local_50 = v7;
    *(uint64_u *)&local_50[4] = 0x100000000;
    *(uint16_u *)&local_50[13] = 1;
    *(uint8_t *)&local_50[16] = 0;
    *(uint8_t *)&local_50[17] = v8;
    *(uint8_t *)&local_50[19] = v9;
    *(uint32_u *)&local_50[20] = 0x3fffff;
    *(uint8_t *)&local_50[15] = v4;
    *(uint8_t *)&local_50[12] = a4->f0x164_32 != 0x1ffff;
    v10 = ((int8_t (*)(FD_ANYARGS))sub_14076ad10)(a4, (uint8_t)v7);
    v11 = (void *)(*(uint64_u *)&g_14ab56e30 + 5440);
    *(uint8_t *)&local_50[18] = v10;
    sub_140ecece0(v11, local_50);
    return (void *)v5;
}
