#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441ad380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/network/network_141172ea0.h"
#include "americas/src/sub_story/game/audio/audio_141173ef0.h"
#include "americas/src/sub_story/game/task/ai_143619a00.h"
#include "americas/src/sub_story/game/task/ai_14439aef0.h"
#include "americas/src/sub_story/game/task/ai_14439afc0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416890.h"

int8_t sub_1441ad380(struct s_1441ad380_0 *a1, struct s_140e2c7d0_0 *a2)
{
    void *v1;
    struct s_1441ad380_32 *v2, *v5;
    struct s_1441ad380_33 *v3;
    uint32_t v4;
    struct s_1441ad380_34 *v6;
    uint128_t v7;
    uint8_t local_b8[144];

    v1 = (void *)a1 + 176;
    if ((uint8_t)sub_145416890(v1) == 0) {
        return 0;
    }
    v2 = (struct s_1441ad380_32 *)a1->f0x98_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140e2c220(a1) != 0) {
        return 0;
    }
    v3 = (struct s_1441ad380_33 *)sub_140e25c70(a1->f0x30_16);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x2c_32;
    if ((v4 & 0x12000000) == 0) {
        return 0;
    }
    sub_1411732c0(local_b8, v2, 0, 1);
    memcpy(a2, v1, 144);
    if ((v4 >> 28) & 1) {
        sub_1441ad4b0(a1, local_b8);
        sub_140e2c7d0(a2, 1, local_b8, (void *)a1 + 48, a1->f0x90_64, (void *)a1 + 112, 0);
    }
    v5 = (struct s_1441ad380_32 *)a1->f0x98_64;
    v6 = (struct s_1441ad380_34 *)sub_144e63cf0(v5->f0x20_64, v5->f0x9c_32);
    if (v6 == NULL || v6->f0xc_8 != 4) {
        ((float (*)(FD_ANYARGS))sub_1408fd270)(local_b8,   &v7);
        ((void (*)(FD_ANYARGS))sub_141173ef0)(a2, v7,   &v6);
    } else {
        sub_14439afc0(a2);
    }
    return 1;
}

void sub_1441ad4b0(struct s_1441ad4b0_0 *a1, struct s_1441ad4b0_1 *a2)
{
    uint8_t local_48[60];

    if (a2->f0x84_16 == 0 && a1->f0x309_8 == 1) {
        if ((uint8_t)sub_143619ed0((void *)a1 + 784, local_48) != 0) {
            *(uint32_u *)&local_48[56] = 0;
            sub_14439aef0(a2, local_48);
        }
    }
    return;
}
