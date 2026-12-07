#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14082d160.h"
#include "americas/src/sub_story/game/task/ai_140300240.h"
#include "americas/src/sub_story/game/system/system_140488d50.h"
#include "americas/src/sub_story/game/camera/camera_140bc0380.h"
#include "americas/src/sub_story/game/physics/physics_142626a30.h"
#include "americas/src/sub_story/game/physics/physics_142626a70.h"
#include "americas/src/sub_story/game/network/network_144e4bb20.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"

void sub_14082d160(struct s_14082d160_0 *a1, struct s_14082d160_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a2->f0x54_32;
    v2 = v1 == -1 ? 0 : v1;
    a1->f0x680_32 = v2;
    a1->f0x68_32 = a2->f0x24_32;
    v3 = a2->f0x28_64;
    a1->f0x54_32 = a2->f0x30_32;
    a1->f0x4c_64 = v3;
    v4 = a2->f0x34_64;
    a1->f0x60_32 = a2->f0x3c_32;
    a1->f0x58_64 = v4;
    *(uint64_u *)((void *)a1 + 124) = 0x3f0000003f800000;
    *(uint64_u *)((void *)a1 + 132) = 0;
    a1->f0x8c_32 = 0;
    a1->f0x3e0_32 = (uint32_t)sub_144e4bb20(v2);
    a1->f0x3e4_32 = (uint32_t)sub_140bc0470(v2);
    a1->f0x3e8_32 = (uint32_t)sub_142626a30(v2);
    a1->f0x3ec_32 = (uint32_t)sub_142626a70(v2);
    a1->f0x3f0_32 = (uint32_t)sub_140488d50(v2);
    a1->f0x104_64 = 0;
    a1->f0x114_32 = 0;
    a1->f0x11c_32 = 0;
    a1->f0x3a8_32 = 0;
    sub_1450b6bd0(a1); return;
}
