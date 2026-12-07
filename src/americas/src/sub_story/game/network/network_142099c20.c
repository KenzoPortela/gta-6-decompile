#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142099c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_14088a530.h"
#include "americas/src/sub_story/game/task/ai_140c441d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb8bf0.h"
#include "americas/src/sub_story/game/audio/audio_141077f60.h"
#include "americas/src/sub_story/game/task/ai_1411f9320.h"
#include "americas/src/sub_story/game/audio/audio_14129d500.h"
#include "americas/src/sub_story/game/network/network_1412dcbb0.h"
#include "americas/src/sub_story/game/task/ai_14144b980.h"
#include "americas/src/sub_story/game/network/network_1415a2db0.h"
#include "americas/src/sub_story/game/task/ai_141732da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ae250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf7250.h"
#include "americas/src/sub_story/game/physics/physics_142bb9ef0.h"
#include "americas/src/sub_story/game/network/network_143df4400.h"
#include "americas/src/sub_story/game/script/script_143e021a0.h"
#include "americas/src/sub_story/game/script/script_143e022a0.h"
#include "americas/src/sub_story/game/script/script_143e024e0.h"
#include "americas/src/sub_story/game/script/script_143e026b0.h"
#include "americas/src/sub_story/game/script/script_143e027b0.h"
#include "americas/src/sub_story/game/script/script_143e02910.h"
#include "americas/src/sub_story/game/script/script_143e02a10.h"
#include "americas/src/sub_story/game/script/script_143e02ac0.h"
#include "americas/src/sub_story/game/script/script_143e02b70.h"
#include "americas/src/sub_story/game/script/script_143e02c20.h"
#include "americas/src/sub_story/game/script/script_143e02ce0.h"
#include "americas/src/sub_story/game/script/script_143e02d60.h"
#include "americas/src/sub_story/game/script/script_143e02ec0.h"
#include "americas/src/sub_story/game/script/script_143e02f70.h"
#include "americas/src/sub_story/game/script/script_143e03020.h"
#include "americas/src/sub_story/game/script/script_143e030d0.h"
#include "americas/src/sub_story/game/script/script_143e03150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142099c20(uint64_t a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_58[24];

    *(uint64_u *)&local_58[16] = a2;
    *(uint64_u *)&local_58[8] = a1;
    if (*(int32_u *)&g_1498cad60 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cad60);
        if (*(uint32_u *)&g_1498cad60 == -1) {
            v1 = 28;
            do {
                *(uint128_t *)(g_1498ca604 + v1) = 0;
                *(uint64_u *)(g_1498ca614 + v1) = 0xffff0000;
                *(uint64_u *)(g_1498ca61c + v1) = 0xffffffff;
                v1 = v1 + 32;
            } while (v1 != 1884);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_1498cad60, 0, 255);
        }
    }
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca620, 0x5d09fe4c, local_58, 0x80000006, 1, 1, sub_141077f60, 20);
    *(uint64_u *)local_58 = 14;
    sub_14129d500(&g_1498ca640, 0x6fb9e944, local_58, 0x80000005, 1, 1, sub_14088a530, 0);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca660, 0xa5736de, local_58, 0x80000005, 1, 1, sub_143df4400, 0);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca680, 0xcf0e194c, local_58, 0x80000005, 1, 1, sub_143e02220, 4);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498ca6a0, 0x82782f9a, local_58, 0x80000011, 2, 1, sub_140cb8bf0, 0);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498ca6c0, 0xbed37a21, local_58, 0x80000011, 2, 1, sub_14144b980, 0);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca700, 0x564ea456, local_58, 0x80000005, 1, 1, sub_143e02460, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca720, 0x60388dee, local_58, 0x80000014, 1, 1, sub_143e02630, 4);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498ca760, 0x233017f3, local_58, 0x80000011, 2, 1, sub_1407c5f70, 4);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498ca780, 0x69a63782, local_58, 0x80000011, 2, 1, sub_143e02720, 4);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498ca7a0, 0x702ec0, local_58, 0x80000011, 2, 1, sub_143e02820, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca6e0, 0x11f7eccc, local_58, 0x80000005, 1, 1, sub_143e02990, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cac60, 0x12666b54, local_58, 0x80000006, 1, 1, sub_1415a2db0, 20);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca740, 0xc1b864a5, local_58, 0x80000006, 1, 1, sub_142bbcfe0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca7c0, 0x9e9fe184, local_58, 0x80000011, 1, 1, sub_1417ae250, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca7e0, 0x60d1213c, local_58, 0x80000011, 1, 1, sub_143e02a40, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca800, 0xd2e996b0, local_58, 0x80000011, 1, 1, sub_143e02af0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca820, 0xd3503c6d, local_58, 0x80000011, 1, 1, sub_143e02ba0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca840, 0xc2e7be4b, local_58, 0x80000011, 1, 1, sub_1411f9320, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca860, 0x66fcf8ac, local_58, 0x80000011, 1, 1, sub_143e02c60, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca880, 0x156036dc, local_58, 0x80000011, 1, 1, sub_143e02ce0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca8a0, 0x33037185, local_58, 0x80000011, 1, 1, sub_143e02d90, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca8c0, 0xc1cf422c, local_58, 0x80000011, 1, 1, sub_143e02e40, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca8e0, 0xe316536b, local_58, 0x80000011, 1, 1, sub_143e02ef0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca900, 0x154d1fe0, local_58, 0x80000011, 1, 1, sub_143e02fa0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca920, 0x776653e1, local_58, 0x80000011, 1, 1, sub_143e03050, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498ca940, 0x1b4427c7, local_58, 0x80000011, 1, 1, sub_143e030d0, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498cad40, 0x52d51de4, local_58, 0x80000011, 1, 1, sub_142bbcfe0, 4);
    *(uint64_u *)local_58 = 438;
    sub_14129d500(&g_1498ca960, 0x8a582442, local_58, 0x80000014, 2, 1, sub_143e03160, 4);
    *(uint64_u *)local_58 = 950;
    sub_14129d500(&g_1498ca980, 0x8a582442, local_58, 0x80000014, 3, 1, sub_143e03910, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca9a0, 0x68679734, local_58, 0x80000014, 1, 1, sub_143e039d0, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498ca9c0, 0x68679734, local_58, 0x80000014, 2, 1, sub_143e04160, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498ca9e0, 0x5846e173, local_58, 0x80000014, 1, 1, sub_141bf7250, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498caa00, 0x5846e173, local_58, 0x80000014, 2, 1, sub_143e041f0, 4);
    *(uint64_u *)local_58 = 438;
    sub_14129d500(&g_1498caa20, 0xfb8ecb49, local_58, 0x8000001a, 2, 1, sub_141732da0, 4);
    *(uint64_u *)local_58 = 950;
    sub_14129d500(&g_1498caa40, 0xfb8ecb49, local_58, 0x8000001a, 3, 1, sub_143e04280, 4);
    *(uint64_u *)local_58 = 3510;
    sub_14129d500(&g_1498caa60, 0xfb8ecb49, local_58, 0x8000001a, 3, 1, sub_143e04360, 4);
    *(uint64_u *)local_58 = 0x1b63b6;
    sub_14129d500(&g_1498caa80, 0xfb8ecb49, local_58, 0x8000001a, 6, 1, sub_143e04450, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498caaa0, 0x52c9f228, local_58, 0x80000014, 1, 1, sub_143e04510, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498caac0, 0x52c9f228, local_58, 0x80000014, 2, 1, sub_143e04930, 4);
    *(uint64_u *)local_58 = 438;
    sub_14129d500(&g_1498caae0, 0x64b58542, local_58, 0x8000001b, 2, 1, sub_143e049d0, 4);
    *(uint64_u *)local_58 = 950;
    sub_14129d500(&g_1498cab00, 0x64b58542, local_58, 0x8000001b, 3, 1, sub_143e04aa0, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cab20, 0x5068ca4b, local_58, 0x80000014, 1, 1, sub_143e04b60, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498cab40, 0x5068ca4b, local_58, 0x80000014, 2, 1, sub_143e04e30, 4);
    *(uint64_u *)local_58 = 438;
    sub_14129d500(&g_1498cab60, 0x8efdb54a, local_58, 0x8000001c, 2, 1, sub_143e04ed0, 4);
    *(uint64_u *)local_58 = 950;
    sub_14129d500(&g_1498cab80, 0x8efdb54a, local_58, 0x8000001c, 3, 1, sub_143e04fa0, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498caba0, 0x22942fbc, local_58, 0x80000014, 1, 1, sub_143e05060, 4);
    *(uint64_u *)local_58 = 118;
    sub_14129d500(&g_1498cabc0, 0x22942fbc, local_58, 0x80000014, 2, 1, sub_143e05390, 4);
    *(uint64_u *)local_58 = 438;
    sub_14129d500(&g_1498cabe0, 0x8039116e, local_58, 0x8000001d, 2, 1, sub_143e05430, 4);
    *(uint64_u *)local_58 = 950;
    sub_14129d500(&g_1498cac00, 0x8039116e, local_58, 0x8000001d, 3, 1, sub_143e05500, 4);
    *(uint64_u *)local_58 = 438;
    sub_14129d500(&g_1498cac20, 0xe6a071b4, local_58, 0x80000005, 2, 1, sub_143e057d0, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cac40, 0xbf7b9d14, local_58, 0x80000014, 1, 1, sub_143e05b30, 4);
    *(uint64_u *)local_58 = 49;
    sub_14129d500(&g_1498cac80, 0xed9ab3da, local_58, 0x8000000b, 1, 1, sub_140c441d0, 20);
    *(uint64_u *)local_58 = 433;
    sub_14129d500(&g_1498caca0, 0xfa15a6e7, local_58, 0x80000011, 2, 1, sub_1412dcbb0, 20);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cacc0, 0x2150629d, local_58, 0x80000005, 1, 1, sub_143e05c00, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cace0, 0x860c9153, local_58, 0x80000005, 1, 1, sub_143e05ce0, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cad00, 0x77e64c64, local_58, 0x80000014, 1, 1, sub_143e05da0, 4);
    *(uint64_u *)local_58 = 54;
    sub_14129d500(&g_1498cad20, 0xe7f9f18f, local_58, 0x80000005, 1, 1, sub_143e05f60, 4);
    *(uint32_u *)*(uint64_u *)&local_58[8] = 0;
    *(uint64_u *)*(uint64_u *)&local_58[16] = 129;
    return;
}
