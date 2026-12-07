#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420f3d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401174e0.h"
#include "americas/src/sub_story/game/audio/audio_1410eb2d0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"

struct s_1420f3d90_16 *sub_1420f3d90(struct s_140117550_0 *a1, uint64_t a2)
{
    struct s_1420f3d90_16 *v1;
    uint64_t v2, v5;
    uint32_t v3, v6;
    struct s_1420f3d90_32 *v4;

    v1 = (struct s_1420f3d90_16 *)sub_140117550(a1);
    sub_1410eb2d0(a1);
    v2 = sub_144ed9290(0);
    v3 = (uint32_t)(uint16_t)v2 << 15;
    v1->f0x12_16 = ((uint32_t)v1->f0x12_16 & 0x7fff) | v3;
    v4 = (struct s_1420f3d90_32 *)sub_140117500((uint8_t)v2);
    v5 = sub_144da2350(((uint64_t)v1 - v4->f0x8_64) >> 14);
    sub_1410eb2d0(v4);
    v6 = (uint32_t)v5 & 0x7fff;
    v1->f0x0_64 = a2;
    v1->f0x8_32 = 0x3fc00000;
    v1->f0xe_16 = v6 | v3;
    v1->f0x10_16 = v6;
    v1->f0xc_16 = 0;
    v1->f0x14_8 = 0;
    return v1;
}
