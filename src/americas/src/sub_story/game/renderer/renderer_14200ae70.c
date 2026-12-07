#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200ae70.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/camera/camera_14093d730.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdc4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141217ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"

void sub_14200ae70(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5;
    uint8_t v3;
    struct s_14200ae70_32 *v6;
    uint16_t v7;
    void *v8;
    uint8_t local_68[54];
    uint8_t local_32[34];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)&local_68[32] = 0x90d09ff0cf80205;
    *(uint64_u *)&local_68[40] = 0x160806020812cdd7;
    *(uint64_u *)&local_68[45] = 0xa9da1dd518160806;
    *(uint8_t *)&local_68[53] = 1;
    v2 = 0;
    v3 = 107;
    do {
        v4 = (uint64_t)local_68 + v2;
        *(uint8_t *)(v4 + 54) = *(uint8_t *)(v4 + 32) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, local_32);
    if (*(uint8_t *)&local_68[53] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_68 + v5 + 75) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_14849b340 = sub_141adcc20("scattering_transmittance_system", 0);
    sub_140704900(sub_140643cd0());
    v6 = *(ptr_u *)&g_14849b340;
    v7 = v6->f0xcf8_16;
    v8 = (void *)v6->f0xc80_64;
    *(uint8_t *)&g_14849b348 = (uint8_t)sub_144f28cd0(v8, v7, 0x26c64f92);
    *(uint8_t *)&g_14849b349 = (uint8_t)sub_144f28cd0(v8, v7, 0xc516b53);
    *(uint8_t *)&g_14849b34a = (uint8_t)sub_144f28cd0(v8, v7, 0xb5bf75b5);
    *(uint16_u *)&g_14849b34c = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0x680c9b4f, 0, 181);
    *(uint16_u *)&g_14849b34e = (uint16_t)sub_1408e8930(0xcd7f345e, 0);
    *(uint16_u *)&g_14849b350 = (uint16_t)sub_1408e8930(0x8df8897a, 0);
    *(uint16_u *)&g_14849b352 = (uint16_t)sub_1408e8930(0x32a8fdb1, 0);
    *(uint16_u *)&g_14849b354 = (uint16_t)sub_1408e8930(0x57df9a96, 0);
    *(uint16_u *)&g_14849b356 = (uint16_t)sub_1408e8930(0x808a339b, 0);
    *(uint16_u *)&g_14849b358 = (uint16_t)sub_1408e8930(0x9b3968f9, 0);
    *(uint16_u *)&g_14849b35a = (uint16_t)sub_1408e8930(0x39f81c05, 0);
    *(uint16_u *)&g_14849b35c = (uint16_t)sub_1408e8930(0xbec5e740, 0);
    *(uint16_u *)&g_14849b35e = (uint16_t)sub_1408e8930(0x92b58f4d, 0);
    *(uint16_u *)&g_14849b360 = (uint16_t)sub_1408e8930(0xd5cf6edc, 0);
    *(uint16_u *)&g_14849b362 = (uint16_t)sub_1408e8930(0x7b79ab13, 0);
    *(uint16_u *)&g_14849b364 = (uint16_t)sub_1408e8930(0x77ea1009, 0);
    *(uint16_u *)&g_14849b366 = (uint16_t)sub_1408e8930(0x3d487b96, 0);
    *(uint16_u *)&g_14849b368 = (uint16_t)sub_1408e8930(0x5c4725f0, 0);
    *(uint16_u *)&g_14849b36a = (uint16_t)sub_1408e8930(0x225ba248, 0);
    *(uint16_u *)&g_14849b36c = (uint16_t)sub_1408e8930(0x8806645f, 0);
    *(uint16_u *)&g_14849b36e = (uint16_t)sub_1408e8930(0x1647364e, 0);
    *(uint16_u *)&g_14849b370 = (uint16_t)sub_1408e8930(0x92916015, 0);
    *(uint16_u *)&g_14849b372 = (uint16_t)sub_1408e8930(0x7b50c2f4, 0);
    *(uint16_u *)&g_14849b374 = (uint16_t)sub_1408e8930(0x9c95bff6, 0);
    *(uint16_u *)&g_14849b376 = (uint16_t)sub_1408e8930(0x40e23de7, 0);
    *(uint16_u *)&g_14849b378 = (uint16_t)sub_1408e8930(0x553de4, 0);
    *(uint16_u *)&g_14849b37a = (uint16_t)sub_1408e8930(0xe9645cc6, 0);
    *(uint16_u *)&g_14849b37c = (uint16_t)sub_1408e8930(0x3100e668, 0);
    *(uint16_u *)&g_14849b37e = (uint16_t)sub_1408e8930(0x69231200, 0);
    *(uint16_u *)&g_14849b380 = (uint16_t)sub_1408e8930(0xc6f8aaee, 0);
    *(uint16_u *)&g_14849b382 = (uint16_t)sub_1408e8930(0xf2834403, 0);
    *(uint16_u *)&g_14849b384 = (uint16_t)sub_1408e8930(0x91c8bb0, 0);
    *(uint16_u *)&g_14849b386 = (uint16_t)sub_1408e8930(0x9413a9fb, 0);
    *(uint16_u *)&g_14849b388 = (uint16_t)sub_1408e8930(0x697fa6b5, 0);
    *(uint16_u *)&g_14849b38a = (uint16_t)sub_1408e8930(0x3d2da2b9, 0);
    *(uint16_u *)&g_14849b38c = (uint16_t)sub_1408e8930(0xb5e67cbc, 0);
    *(uint16_u *)&g_14849b38e = (uint16_t)sub_1408e8930(0x51c20ec, 0);
    *(uint16_u *)&g_14849b390 = (uint16_t)sub_1408e8930(0xb65af3df, 0);
    *(uint16_u *)&g_14849b392 = (uint16_t)sub_1408e8930(0xe977d39c, 0);
    *(uint16_u *)&g_14849b394 = (uint16_t)sub_1408e8930(0x89f1e4fd, 0);
    *(uint16_u *)&g_14849b396 = (uint16_t)sub_1408e8930(0x3755c378, 0);
    *(uint16_u *)&g_14849b398 = (uint16_t)sub_1408e8930(0x12623f49, 0);
    *(uint16_u *)&g_14849b39a = (uint16_t)sub_1408e8930(0x5207494b, 0);
    *(uint16_u *)&g_14849b39c = (uint16_t)sub_1408e8930(0x17b06fd, 0);
    *(uint16_u *)&g_14849b39e = (uint16_t)sub_1408e8930(0xfd7b5b6d, 0);
    *(uint16_u *)&g_14849b3a0 = (uint16_t)sub_1408e8930(0x25c9b0d4, 0);
    *(uint16_u *)&g_14849b3a2 = (uint16_t)sub_1408e8930(0x56d2456f, 0);
    *(uint16_u *)&g_14849b3a4 = (uint16_t)sub_1408e8930(0x7c944fcd, 0);
    *(uint16_u *)&g_14849b3a6 = (uint16_t)sub_1408e8930(0xa8077c51, 0);
    *(uint16_u *)&g_14849b3a8 = (uint16_t)sub_1408e8930(0x21643a78, 0);
    *(uint16_u *)&g_14849b3aa = (uint16_t)sub_1408e8930(0x9cbad5e8, 0);
    *(uint16_u *)&g_14849b3ac = (uint16_t)sub_1408e8930(0x8dfd9bec, 0);
    *(uint16_u *)&g_14849b3ae = (uint16_t)sub_1408e8930(0x9d7868b0, 0);
    *(uint16_u *)&g_14849b3b0 = (uint16_t)sub_1408e8930(0x878d0dd0, 0);
    *(uint16_u *)&g_14849b3b2 = (uint16_t)sub_1408e8930(0x7a2a73aa, 0);
    *(uint16_u *)&g_14849b3b4 = (uint16_t)sub_1408e8930(0x4a02373a, 0);
    *(uint16_u *)&g_14849b3b6 = (uint16_t)sub_1408e8930(0xa7b09105, 0);
    *(uint16_u *)&g_14849b3b8 = (uint16_t)sub_1408e8930(0x8e2ed6ff, 0);
    *(uint16_u *)&g_14849b3ba = (uint16_t)sub_1408e8930(0xad4fa2a4, 0);
    *(uint16_u *)&g_14849b3bc = (uint16_t)sub_1408e8930(0x801eeec5, 0);
    *(uint16_u *)&g_14849b3be = (uint16_t)sub_1408e8930(0x8f6d8d62, 0);
    *(uint16_u *)&g_14849b3c0 = (uint16_t)sub_1408e8930(0x8f7d198d, 3);
    *(uint16_u *)&g_14849b3c2 = (uint16_t)sub_1408e8930(0x235c6700, 1);
    *(uint16_u *)&g_14849b3c4 = (uint16_t)sub_1408e8930(0xf0145e4e, 1);
    *(uint16_u *)&g_14849b3c6 = (uint16_t)sub_1408e8930(0x8ae393ee, 1);
    *(uint16_u *)&g_14849b3c8 = (uint16_t)sub_1408e8930(0x7c9af75d, 1);
    *(uint16_u *)&g_14849b3ca = (uint16_t)sub_1408e8930(0xa365c4f2, 1);
    *(uint16_u *)&g_14849b3cc = (uint16_t)sub_1408e8930(0x95b6a994, 1);
    *(uint16_u *)&g_14849b3ce = (uint16_t)sub_1408e8930(0x4f799d1b, 1);
    *(uint16_u *)&g_14849b3d0 = (uint16_t)sub_1408e8930(0x21ef4207, 1);
    *(uint16_u *)&g_14849b3d2 = (uint16_t)sub_1408e8930(0x6cba579c, 1);
    *(uint16_u *)&g_14849b3d4 = (uint16_t)sub_1408e8930(0x5e813b2a, 1);
    *(uint16_u *)&g_14849b3d6 = (uint16_t)sub_1408e8930(0x28ac383b, 1);
    *(uint16_u *)&g_14849b3d8 = (uint16_t)sub_1408e8930(0xc0021bb1, 1);
    *(uint16_u *)&g_14849b3da = (uint16_t)sub_1408e8930(0xebeb7383, 1);
    *(uint16_u *)&g_14849b3dc = (uint16_t)sub_1408e8930(0xddb0d70e, 1);
    *(uint16_u *)&g_14849b3de = (uint16_t)sub_1408e8930(0x7b21241d, 1);
    *(uint16_u *)&g_14849b3e0 = (uint16_t)sub_1408e8930(0xa28572e5, 1);
    *(uint16_u *)&g_14849b3e2 = (uint16_t)sub_1408e8930(0x8c31c626, 1);
    *(uint16_u *)&g_14849b3e4 = (uint16_t)sub_1408e8930(0x27faee67, 1);
    *(uint16_u *)&g_14849b3e6 = (uint16_t)sub_1408e8930(0x16444afa, 1);
    *(uint16_u *)&g_14849b3e8 = (uint16_t)sub_1408e8930(0x575a95d, 1);
    *(uint16_u *)&g_14849b3ea = (uint16_t)sub_1408e8930(0xfad89423, 1);
    *(uint16_u *)&g_14849b3ec = (uint16_t)sub_1408e8930(0x4180968f, 1);
    *(uint16_u *)&g_14849b3ee = (uint16_t)sub_1408e8930(0x5531bdf1, 1);
    *(uint16_u *)&g_14849b3f0 = (uint16_t)sub_1408e8930(0x5ae44956, 1);
    *(uint16_u *)&g_14849b3f2 = (uint16_t)sub_1408e8930(0x70dc7546, 1);
    *(uint16_u *)&g_14849b3f4 = (uint16_t)sub_1408e8930(0x4e8ec29a, 1);
    *(uint16_u *)&g_14849b3f6 = (uint16_t)sub_1408e8930(0x9546efd3, 1);
    *(uint16_u *)&g_14849b3f8 = (uint16_t)sub_1408e8930(0xfd13e18e, 1);
    *(uint16_u *)&g_14849b3fa = (uint16_t)sub_1408e8930(0x24cd9815, 1);
    *(uint16_u *)&g_14849b3fc = (uint16_t)sub_1408e8930(0x98ad8f09, 1);
    *(uint16_u *)&g_14849b3fe = (uint16_t)sub_1408e8930(0xb78c557c, 3);
    *(uint16_u *)&g_14849b400 = (uint16_t)sub_1408e8930(0x950dcfb5, 0);
    *(uint16_u *)&g_14849b402 = (uint16_t)sub_1408e8930(0x214f2e4c, 0);
    *(uint16_u *)&g_14849b404 = (uint16_t)sub_1408e8930(0x9f79b952, 0);
    *(uint16_u *)&g_14849b406 = (uint16_t)sub_1408e8930(0x8170356, 0);
    *(uint16_u *)&g_14849b408 = (uint16_t)sub_1408e8930(0x6dc4da5a, 0);
    *(uint16_u *)&g_14849b40a = (uint16_t)sub_1408e8930(0xd1b47555, 0);
    *(uint16_u *)&g_14849b40c = (uint16_t)sub_1408e8930(0xdfcb9187, 0);
    *(uint16_u *)&g_14849b40e = (uint16_t)sub_1408e8930(0xb6e353c7, 0);
    *(uint16_u *)&g_14849b410 = (uint16_t)sub_1408e8930(0xea53481d, 0);
    *(uint16_u *)&g_14849b412 = (uint16_t)sub_1408e8930(0x32b56e77, 0);
    *(uint16_u *)&g_14849b414 = (uint16_t)sub_1408e8930(0x8fd3d13e, 0);
    *(uint16_u *)&g_14849b416 = (uint16_t)sub_1408e8930(0x12a7c75b, 0);
    *(uint16_u *)&g_14849b418 = (uint16_t)sub_1408e8930(0xdc36dca2, 0);
    *(uint16_u *)&g_14849b41a = (uint16_t)sub_1408e8930(0x4b13d758, 0);
    *(uint16_u *)&g_14849b41c = (uint16_t)sub_1408e8930(0xb30b5b1e, 0);
    *(uint16_u *)&g_14849b41e = (uint16_t)sub_1408e8930(0x9895c2e8, 0);
    *(uint16_u *)&g_14849b420 = (uint16_t)sub_1408e8930(0x7447c72, 0);
    *(uint16_u *)&g_14849b422 = (uint16_t)sub_1408e8930(0x3a213910, 0);
    *(uint16_u *)&g_14849b424 = (uint16_t)sub_1408e8930(0xd56ae28b, 0);
    *(uint16_u *)&g_14849b426 = (uint16_t)sub_1408e8930(0x8e5a09e4, 0);
    *(uint16_u *)&g_14849b428 = (uint16_t)sub_1408e8930(0xce3c1467, 0);
    *(uint16_u *)&g_14849b42a = (uint16_t)sub_1408e8930(0xd1308046, 0);
    *(uint16_u *)&g_14849b42c = (uint16_t)sub_1408e8930(0x19b7cfc8, 3);
    *(uint16_u *)&g_14849b42e = (uint16_t)sub_1408e8930(0x7624ef6f, 0);
    *(uint16_u *)&g_14849b430 = (uint16_t)sub_1408e8930(0xc7a4a7bd, 0);
    *(uint16_u *)&g_14849b432 = (uint16_t)sub_1408e8930(0x3558df7, 0);
    *(uint16_u *)&g_14849b434 = (uint16_t)sub_1408e8930(0x2050ac62, 0);
    *(uint16_u *)&g_14849b436 = (uint16_t)sub_1408e8930(0x91448c12, 0);
    *(uint16_u *)&g_14849b438 = (uint16_t)sub_1408e8930(0x35153374, 0);
    *(uint16_u *)&g_14849b43a = (uint16_t)sub_1408e8930(0x29171dcb, 1);
    *(uint16_u *)&g_14849b43c = (uint16_t)sub_1408e8930(0x36e1b960, 1);
    *(uint16_u *)&g_14849b43e = (uint16_t)sub_1408e8930(0x448bd4b4, 1);
    *(uint16_u *)&g_14849b440 = (uint16_t)sub_1408e8930(0x2db5c0d8, 1);
    *(uint16_u *)&g_14849b442 = (uint16_t)sub_1408e8930(0x7b20dbd5, 1);
    *(uint16_u *)&g_14849b444 = (uint16_t)sub_1408e8930(0xac48bf54, 1);
    *(uint16_u *)&g_14849b446 = (uint16_t)sub_1408e8930(0x3eaae416, 1);
    *(uint16_u *)&g_14849b448 = (uint16_t)sub_1408e8930(0xca551f82, 1);
    *(uint16_u *)&g_14849b44a = (uint16_t)sub_1408e8930(0x857ff6af, 1);
    *(uint16_u *)&g_14849b44c = (uint16_t)sub_1408e8930(0x81dd783c, 1);
    *(uint16_u *)&g_14849b44e = (uint16_t)sub_1408e8930(0xb08fd5a0, 1);
    *(uint16_u *)&g_14849b450 = (uint16_t)sub_1408e8930(0xb9112590, 0);
    *(uint16_u *)&g_14849b452 = (uint16_t)sub_1408e8930(0x3e142492, 0);
    *(uint16_u *)&g_14849b454 = (uint16_t)sub_1408e8930(0x1d338979, 0);
    *(uint16_u *)&g_14849b456 = (uint16_t)sub_1408e8930(0xff6132e1, 0);
    *(uint16_u *)&g_14849b458 = (uint16_t)sub_1408e8930(0x9ced19cf, 0);
    *(uint16_u *)&g_14849b45a = (uint16_t)sub_1408e8930(0xb8c7ab74, 0);
    *(uint16_u *)&g_14849b45c = (uint16_t)sub_1408e8930(0x6c48d4ee, 0);
    *(uint16_u *)&g_14849b45e = (uint16_t)sub_1408e8930(0xd63d5829, 0);
    *(uint16_u *)&g_14849b460 = (uint16_t)sub_1408e8930(0x177754d2, 0);
    *(uint16_u *)&g_14849b462 = (uint16_t)sub_1408e8930(0xa6a169e5, 0);
    *(uint16_u *)&g_14849b464 = (uint16_t)sub_1408e8930(0xd4230666, 0);
    *(uint16_u *)&g_14849b466 = (uint16_t)sub_1408e8930(0xc2049a21, 0);
    *(uint16_u *)&g_14849b468 = (uint16_t)sub_1408e8930(0xcff11ca5, 0);
    *(uint16_u *)&g_14849b46a = (uint16_t)sub_1408e8930(0x257199b7, 0);
    *(uint16_u *)&g_14849b46c = (uint16_t)sub_1408e8930(0x265ab78c, 0);
    *(uint16_u *)&g_14849b46e = (uint16_t)sub_1408e8930(0x9373dc95, 0);
    *(uint16_u *)&g_14849b470 = (uint16_t)sub_1408e8930(0x68412c84, 0);
    *(uint16_u *)&g_14849b472 = (uint16_t)sub_1408e8930(0x4b01dd5, 0);
    *(uint16_u *)&g_14849b474 = (uint16_t)sub_1408e8930(0x633fa2b4, 0);
    *(uint16_u *)&g_14849b476 = (uint16_t)sub_1408e8930(0x68cd0483, 0);
    *(uint16_u *)&g_14849b478 = (uint16_t)sub_1408e8930(0xbb85e71, 0);
    *(uint16_u *)&g_14849b47a = (uint16_t)sub_1408e8930(0xe46212ac, 0);
    *(uint16_u *)&g_14849b47c = (uint16_t)sub_1408e8930(0xda7306c4, 0);
    *(uint16_u *)&g_14849b47e = (uint16_t)sub_1408e8930(0xf6aecca0, 0);
    *(uint16_u *)&g_14849b480 = (uint16_t)sub_1408e8930(0x7881f2f7, 0);
    *(uint16_u *)&g_14849b482 = (uint16_t)sub_1408e8930(0x2f0ab81c, 0);
    return;
}
