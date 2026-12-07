#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145c03c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/task/ai_14014c880.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb90.h"
#include "americas/src/sub_story/game/camera/camera_140445780.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/peds/peds_14086a480.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/audio/audio_14093ba80.h"
#include "americas/src/sub_story/game/task/ai_1409997c0.h"
#include "americas/src/sub_story/game/physics/physics_140c0df10.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/renderer/renderer_141122990.h"
#include "americas/src/sub_story/game/physics/physics_141171fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/animation/animation_141bcb250.h"
#include "americas/src/sub_story/game/scene/scene_141da65a0.h"
#include "americas/src/sub_story/game/system/system_141e6c8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/peds/peds_143ccc5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145014420.h"
#include "americas/src/sub_story/game/system/system_14501ea20.h"
#include "americas/src/sub_story/game/peds/peds_145b93400.h"
#include "americas/src/sub_story/game/renderer/renderer_145c04080.h"
#include "americas/src/sub_story/game/renderer/renderer_145c040b0.h"

void sub_145c03c40(void)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    ((struct class_146520a48 *)((struct class_146520a48 *)&g_14aaf40a0))->ctor();
    sub_145c04080(((struct s_1439cefa0_0 *)(&g_14aaf4160)));
    sub_145c040b0(((struct s_1439cee50_0 *)(&g_14aaf41c0)));
    *(uint32_u *)&g_14aaf46b0 = 0;
    *(uint64_u *)&g_14aaf46b8 = 127;
    *(uint64_u *)&g_14aaf46c0 = 127;
    *(uint64_u *)&g_14aaf46c8 = 0xffffffffffffffff;
    *(uint8_t *)&g_14aaf46d0 = 0;
    *(uint32_u *)&g_14aaf46d8 = 0;
    *(uint64_u *)&g_14aaf46e0 = 127;
    *(uint64_u *)&g_14aaf46e8 = 127;
    *(uint64_u *)&g_14aaf46f0 = 0xffffffffffffffff;
    *(uint8_t *)&g_14aaf46f8 = 0;
    *(uint64_u *)&g_14aaf4700 = 64;
    *(uint64_u *)&g_14aaf6310 = 64;
    *(uint64_u *)&g_14aaf6918 = 128;
    *(uint64_u *)&g_14aaf6b20 = 0;
    *(uint32_u *)&g_14aaf6b28 = 0;
    *(uint128_t *)&g_14aaf6b30 = 0;
    *(uint128_u *)&g_14aaf6b3c = 0;
    *(v256_u *)&g_14aaf6b70 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aaf6b50 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aaf6b7e = v256(0, 0, 0, 0);
    *(uint128_t *)&g_14aaf6ba0 = 0;
    *(uint32_u *)&g_14aaf6bb0 = 0;
    *(uint8_t *)&g_14aaf6bb4 = 255;
    *(v256_u *)&g_14aaf6bb8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14aaf6bd0 = 128;
    *(uint32_u *)&g_14aaf6ddc = 0;
    *(uint32_u *)&g_14aaf6dd8 = 1024;
    *(uint64_u *)&g_14aaf8de0 = 1024;
    *(uint64_u *)&g_14aafade8 = 64;
    *(uint64_u *)&g_14aafeef0 = 64;
    *(uint32_u *)&g_14ab02ff8 = 0;
    *(uint64_u *)&g_14ab03008 = 127;
    *(uint64_u *)&g_14ab03000 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab03010 = 0;
    *(uint64_u *)&g_14ab0301c = 0x200000003e8;
    *(uint32_u *)&g_14ab03024 = 0;
    *(ptr_u *)&g_14ab03028 = (void *)&g_14ab03030;
    *(uint32_u *)&g_14ab06030 = 0;
    *(uint16_u *)&g_14ab06034 = 0xffff;
    *(uint16_u *)&g_14ab06036 = 0;
    *(uint32_u *)&g_14ab06048 = 0xffffffff;
    *(ptr_u *)&g_14ab06038 = (void *)&g_14ab06060;
    *(uint64_u *)&g_14ab06040 = 0xa000000200;
    *(uint32_u *)&g_14ab06030 = 0;
    *(uint16_u *)&g_14ab06034 = 0;
    *(uint16_u *)&g_14ab06036 = 512;
    v1 = 0xfffffffffffffe01;
    v2 = (void *)&g_14ab06060;
    do {
        v3 = v1 + 512;
        *(uint16_u *)v2 = v3;
        v2 = ((char *)(v2)) + 160;
        v1 = v1 + 1;
    } while (v1 != 0);
    *(uint16_u *)v2 = 0xffff;
    *(ptr_u *)&g_14ab06050 = (void *)&g_14ab1a060;
    *(uint16_u *)&g_14ab06058 = 512;
    memset(&g_14ab1a060, ((uint64_t)v3 & 0xffffffffffffff00) | 255, 1024);
    *(uint64_u *)&g_14ab1a468 = 127;
    *(uint64_u *)&g_14ab1a460 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab1a470 = 0;
    *(uint32_u *)&g_14ab1a47c = 1000;
    *(uint128_t *)&g_14ab1a480 = 0;
    *(v256_u *)&g_14ab1a4b8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab1a498 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab1a4c2 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab1a4e2 = 0x1ff01ff;
    *(uint8_t *)&g_14ab1a4e6 = 255;
    *(uint64_u *)&g_14ab1a4e7 = 0x202020202020202;
    *(uint16_u *)&g_14ab1a4ef = 514;
    *(v256_u *)&g_14ab1a4f8 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14ab1a518 = 0;
    *(v256_u *)&g_14ab1a590 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab1a530 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab1a550 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab1a570 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab1a5a8 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab1a5c8 = 0xffffffff;
    *(uint64_u *)&g_14ab1a5ea = 0;
    *(v256_u *)&g_14ab1a5cc = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14ab1a608 = 0;
    *(uint128_u *)&g_14ab1a5f8 = 0;
    *(uint64_u *)&g_14ab1a610 = 127;
    *(uint64_u *)&g_14ab1a618 = 127;
    *(uint32_u *)&g_14ab1a630 = 0;
    *(uint64_u *)&g_14ab1a638 = 127;
    *(uint64_u *)&g_14ab1a640 = 127;
    *(uint32_u *)&g_14ab1a658 = 0;
    *(uint64_u *)&g_14ab1a660 = 127;
    *(uint64_u *)&g_14ab1a668 = 127;
    *(uint128_u *)&g_14ab1a694 = 0;
    *(uint128_u *)&g_14ab1a688 = 0;
    *(uint128_u *)&g_14ab1a6a8 = 0;
    *(uint128_u *)&g_14ab1a6b4 = 0;
    *(uint8_t *)&g_14ab1a6c4 = 1;
    *(uint128_u *)&g_14ab1a6c8 = 0;
    *(uint128_u *)&g_14ab1a6d4 = 0;
    *(uint128_u *)&g_14ab1a6e8 = 0;
    *(uint128_u *)&g_14ab1a6f4 = 0;
    *(uint8_t *)&g_14ab1a704 = 1;
    *(uint64_u *)&g_14ab1a718 = 0;
    *(uint128_u *)&g_14ab1a708 = 0;
    *(uint32_u *)&g_14ab1a718 = 128;
    *(uint64_u *)&g_14ab1a920 = 256;
    *(uint32_u *)&g_14ab2b928 = 0;
    *(uint32_u *)&g_14ab2b940 = 0;
    *(uint128_t *)&g_14ab2b930 = 0;
    *(uint64_u *)&g_14ab2b950 = 127;
    *(uint64_u *)&g_14ab2b948 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab2b958 = 0;
    *(uint64_u *)&g_14ab2b964 = 0x80000003e8;
    *(uint32_u *)&g_14ab2b96c = 0;
    *(uint64_u *)&g_14ab2bb78 = 127;
    *(uint64_u *)&g_14ab2bb70 = 0xffffffff00000000;
    *(uint32_u *)&g_14ab2bb80 = 0;
    *(uint64_u *)&g_14ab2bb8c = 0x100000003e8;
    *(uint32_u *)&g_14ab2bb94 = 0;
    *(uint128_u *)&g_14ab3cb98 = 0;
    *(uint8_t *)&g_14ab3cba8 = *(uint8_t *)&g_14ab3cba8 & 0xfc;
    *(uint8_t *)&g_14ab3cbac = 1;
    *(uint64_u *)&g_14ab3cbb0 = 0x3f8000003f800000;
    *(uint64_u *)&g_14ab3cbb8 = 0x4003fc00000;
    *(uint32_u *)&g_14ab3cbc4 = 0x3f800000;
    *(uint8_t *)&g_14ab3cbc0 = 1;
    *(uint16_u *)&g_14ab3cbc8 = 256;
    return;
}
