#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403092b0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc4d0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc4f0.h"
#include "americas/src/sub_story/game/camera/camera_1451cc510.h"

int8_t sub_1403092b0(struct s_1403092b0_0 *a1, struct s_1403092b0_1 *a2)
{
    uint128_t v1, v3;
    uint32_t v2, v4;

    if (a1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_1451cc510)(a1, 0,   &v1);
        a2->f0x0_32 = v1;
        a2->f0x8_32 = (uint32_t)sub_1451cc4d0(a1, 0);
        a2->f0x10_8 = (uint8_t)sub_1451cc4f0(a1, 0);
        v2 = a1->f0xe4_32;
        a2->f0x12_8 = (uint8_t)(v2 >> 20) & 1;
        a2->f0x14_8 = (uint8_t)(v2 >> 25) & 1;
        a2->f0x16_8 = (uint8_t)v2 >> 7;
        ((void (*)(FD_ANYARGS))sub_1451cc510)(a1, 1,   &v3);
        a2->f0x4_32 = v3;
        a2->f0xc_32 = (uint32_t)sub_1451cc4d0(a1, 1);
        a2->f0x11_8 = (uint8_t)sub_1451cc4f0(a1, 1);
        v4 = a1->f0x214_32;
        a2->f0x13_8 = (uint8_t)(v4 >> 20) & 1;
        a2->f0x15_8 = (uint8_t)(v4 >> 25) & 1;
        a2->f0x17_8 = (uint8_t)v4 >> 7;
    }
    return a1 != NULL;
}
