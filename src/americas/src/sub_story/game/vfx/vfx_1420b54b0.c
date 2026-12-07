#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420b54b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ac0.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1420b54b0(struct class_1465ae1d0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v4;
    struct s_1420b54b0_32 *v3;
    uint64_t v6, v8;
    uint8_t v7;
    uint8_t local_58[64];

    sub_145224aa0(local_58, *(uint64_u *)&g_14ab56e38);
    v1 = (void *)sub_144e76200();
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   != 0 ? (uint32_t)0xfcfe5d14 : 0xd03133cb;
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, v2, local_58);
    v3 = *(ptr_u *)&g_14a9b3e18;
    v4 = v3->f0xe94_32;
    v5 = (void *)v3->f0xe98_64;
    v6 = sub_14014c9a0(v4, v5, 0xfcfe5d14);
    if ((uint8_t)v6 != 0) {
        v7 = 16;
    } else {
        v8 = sub_14014c9a0(v4, v5, 0xd03133cb);
        v7 = (uint8_t)v8 << 4;
    }
    a1->f0x3f7_8 = (a1->f0x3f7_8 & 0xef) | v7;
    return;
}
