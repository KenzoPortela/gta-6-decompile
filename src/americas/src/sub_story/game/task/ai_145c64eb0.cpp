#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c64eb0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/peds/peds_1414749d0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/audio/audio_141d2e560.h"
#include "americas/src/sub_story/game/task/ai_141d2f780.h"
#include "americas/src/sub_story/game/task/ai_141d2ffa0.h"
#include "americas/src/sub_story/game/task/ai_141d300e0.h"
#include "americas/src/sub_story/game/task/ai_141d30540.h"
#include "americas/src/sub_story/game/task/ai_141d305e0.h"
#include "americas/src/sub_story/game/task/ai_141d30680.h"
#include "americas/src/sub_story/game/task/ai_141d30720.h"
#include "americas/src/sub_story/game/task/ai_141d307c0.h"
#include "americas/src/sub_story/game/task/ai_141d30900.h"
#include "americas/src/sub_story/game/task/ai_141d309a0.h"
#include "americas/src/sub_story/game/task/ai_141d30a40.h"
#include "americas/src/sub_story/game/task/ai_141d30b80.h"
#include "americas/src/sub_story/game/task/ai_141d31080.h"
#include "americas/src/sub_story/game/task/ai_141d44260.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc9d60.h"
#include "americas/src/sub_story/game/task/ai_142647dc0.h"
#include "americas/src/sub_story/game/task/ai_143c64290.h"
#include "americas/src/sub_story/game/task/ai_143c643b0.h"
#include "americas/src/sub_story/game/task/ai_143c643c0.h"
#include "americas/src/sub_story/game/task/ai_143c643d0.h"
#include "americas/src/sub_story/game/task/ai_143c643e0.h"
#include "americas/src/sub_story/game/task/ai_143c643f0.h"
#include "americas/src/sub_story/game/task/ai_143c64400.h"
#include "americas/src/sub_story/game/task/ai_143c64410.h"
#include "americas/src/sub_story/game/task/ai_143c64420.h"
#include "americas/src/sub_story/game/task/ai_143c64430.h"
#include "americas/src/sub_story/game/task/ai_143c64440.h"
#include "americas/src/sub_story/game/task/ai_143c64450.h"
#include "americas/src/sub_story/game/task/ai_143c64460.h"
#include "americas/src/sub_story/game/task/ai_143c64470.h"
#include "americas/src/sub_story/game/task/ai_143c64480.h"
#include "americas/src/sub_story/game/task/ai_143c64490.h"
#include "americas/src/sub_story/game/task/ai_143c644a0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/task/ai_143c6c790.h"
#include "americas/src/sub_story/game/task/ai_143c78d80.h"
#include "americas/src/sub_story/game/task/ai_143c78dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145c654e0.h"

int32_t sub_145c64eb0(void)
{
    float v1, v2;

    *(uint32_u *)&g_1492db3c0 = 0;
    *(uint64_u *)&g_1492db3c8 = 127;
    *(uint64_u *)&g_1492db3d0 = 127;
    *(uint64_u *)&g_1492db3e0 = 8;
    *(uint64_u *)&g_1492db3f0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db3f0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db480 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db480)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db510 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db510)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db5a0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db5a0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db630 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db630)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db6c0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db6c0)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db750 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db750)) + 8) = 0x8080808080808080;
    *(uint64_u *)&g_1492db7e0 = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)&g_1492db7e0)) + 8) = 0x8080808080808080;
    *(uint16_u *)&g_1492db870 = 64;
    *(uint16_u *)&g_1492dc080 = 255;
    atexit(sub_143c64290);
    *(uint32_u *)&g_1492dc090 = 0;
    *(uint64_u *)&g_1492dc098 = 127;
    *(uint64_u *)&g_1492dc0a0 = 127;
    *(uint64_u *)&g_1492dc0b0 = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_1492dc0b0)) + 8) = 0x3f8000003f800000;
    v1 = as_f32(rsqrtss(0x40000000));
    *(float_u *)&g_1492dc0c0 = f32_fma(f32_fma(-0.5f, v1 * v1 * 2.0f, 0.5f), v1, v1) * 2.0f;
    v2 = as_f32(rsqrtss(0x478d0400));
    *(float_u *)&g_1492dc0c4 = as_f32((uint32_t)(insert128(u128(0x478d0400478d0400, 0x478d0400478d0400), as_u32(f32_fma(f32_fma(-0.5f, v2 * v2 * 72200.0f, 0.5f), v2, v2) * 72200.0f), 0, 32) & 0xffffffff)) * 0.5f;
    ((struct class_146538ae0 *)((struct class_146538ae0 *)&g_1492dc118))->ctor();
    atexit(sub_143c643b0);
    ((struct class_146538f20 *)((struct class_146538f20 *)&g_1492dc138))->ctor();
    atexit(sub_143c643c0);
    ((struct class_146539360 *)((struct class_146539360 *)&g_1492dc150))->ctor();
    atexit(sub_143c643d0);
    ((struct class_146539380 *)((struct class_146539380 *)&g_1492dc178))->ctor();
    atexit(sub_143c643e0);
    ((struct class_146539bf0 *)((struct class_146539bf0 *)&g_1492dc1a0))->ctor();
    atexit(sub_143c643f0);
    ((struct class_146539c10 *)((struct class_146539c10 *)&g_1492dc250))->ctor();
    atexit(sub_143c64400);
    *(uint128_u *)&g_1492dc280 = 0;
    *(uint128_u *)&g_1492dc298 = 0;
    *(uint128_u *)&g_1492dc2b0 = 0;
    *(uint128_u *)&g_1492dc2c8 = 0;
    *(uint128_u *)&g_1492dc2e0 = 0;
    *(uint128_u *)&g_1492dc2f8 = 0;
    *(uint128_u *)&g_1492dc310 = 0;
    *(uint128_u *)&g_1492dc328 = 0;
    *(uint128_u *)&g_1492dc340 = 0;
    *(uint128_u *)&g_1492dc358 = 0;
    *(uint128_u *)&g_1492dc370 = 0;
    *(uint128_u *)&g_1492dc388 = 0;
    *(uint128_u *)&g_1492dc3a0 = 0;
    *(uint128_u *)&g_1492dc3b8 = 0;
    *(uint128_u *)&g_1492dc3d0 = 0;
    *(uint128_u *)&g_1492dc3e8 = 0;
    *(uint128_u *)&g_1492dc400 = 0;
    *(uint128_u *)&g_1492dc418 = 0;
    *(uint128_u *)&g_1492dc430 = 0;
    *(uint128_u *)&g_1492dc448 = 0;
    *(uint128_u *)&g_1492dc460 = 0;
    *(uint128_u *)&g_1492dc478 = 0;
    *(uint128_u *)&g_1492dc490 = 0;
    *(uint128_u *)&g_1492dc4a8 = 0;
    *(uint128_u *)&g_1492dc4c0 = 0;
    *(uint128_u *)&g_1492dc4d8 = 0;
    *(uint128_u *)&g_1492dc4f0 = 0;
    *(uint128_u *)&g_1492dc508 = 0;
    *(uint128_u *)&g_1492dc520 = 0;
    *(uint128_u *)&g_1492dc538 = 0;
    *(uint128_u *)&g_1492dc550 = 0;
    *(uint128_u *)&g_1492dc568 = 0;
    *(uint32_u *)&g_1492dc580 = 1;
    ((struct class_14653a050 *)((struct class_14653a050 *)&g_1492dc588))->ctor();
    atexit(sub_143c64410);
    ((struct class_14653a490 *)((struct class_14653a490 *)&g_1492dc598))->ctor();
    atexit(sub_143c64420);
    *(uint32_u *)&g_149e406e0 = 0;
    ((struct class_14653a8d0 *)((struct class_14653a8d0 *)&g_1492dc5c0))->ctor();
    atexit(sub_143c64430);
    ((struct class_14653ad10 *)((struct class_14653ad10 *)&g_1492dc5d0))->ctor();
    atexit(sub_143c64440);
    ((struct class_14653b150 *)((struct class_14653b150 *)&g_149e444d8))->ctor();
    atexit(sub_143c64450);
    *(uint128_u *)&g_1492dc6b0 = 0;
    *(uint128_u *)&g_1492dc6c8 = 0;
    *(uint128_u *)&g_1492dc6e0 = 0;
    *(uint128_u *)&g_1492dc6f8 = 0;
    *(uint128_u *)&g_1492dc710 = 0;
    *(uint128_u *)&g_1492dc728 = 0;
    *(uint128_u *)&g_1492dc740 = 0;
    *(uint128_u *)&g_1492dc758 = 0;
    *(uint128_u *)&g_1492dc770 = 0;
    *(uint128_u *)&g_1492dc788 = 0;
    *(uint128_u *)&g_1492dc7a0 = 0;
    *(uint128_u *)&g_1492dc7b8 = 0;
    *(uint128_u *)&g_1492dc7d0 = 0;
    *(uint128_u *)&g_1492dc7e8 = 0;
    *(uint128_u *)&g_1492dc800 = 0;
    *(uint128_u *)&g_1492dc818 = 0;
    *(uint128_u *)&g_1492dc830 = 0;
    *(uint128_u *)&g_1492dc848 = 0;
    *(uint128_u *)&g_1492dc860 = 0;
    *(uint128_u *)&g_1492dc878 = 0;
    *(uint128_u *)&g_1492dc890 = 0;
    *(uint128_u *)&g_1492dc8a8 = 0;
    *(uint128_u *)&g_1492dc8c0 = 0;
    *(uint128_u *)&g_1492dc8d8 = 0;
    *(uint128_u *)&g_1492dc8f0 = 0;
    *(uint128_u *)&g_1492dc908 = 0;
    *(uint128_u *)&g_1492dc920 = 0;
    *(uint128_u *)&g_1492dc938 = 0;
    *(uint128_u *)&g_1492dc950 = 0;
    *(uint128_u *)&g_1492dc968 = 0;
    *(uint128_u *)&g_1492dc980 = 0;
    *(uint128_u *)&g_1492dc998 = 0;
    *(uint32_u *)&g_1492dc9b0 = 1;
    ((struct class_14653b5b0 *)((struct class_14653b5b0 *)&g_14a943c78))->ctor();
    atexit(sub_143c64460);
    *(uint128_u *)&g_1492dc9c0 = 0;
    *(uint128_u *)&g_1492dc9d8 = 0;
    *(uint128_u *)&g_1492dc9f0 = 0;
    *(uint128_u *)&g_1492dca08 = 0;
    *(uint128_u *)&g_1492dca20 = 0;
    *(uint128_u *)&g_1492dca38 = 0;
    *(uint128_u *)&g_1492dca50 = 0;
    *(uint128_u *)&g_1492dca68 = 0;
    *(uint128_u *)&g_1492dca80 = 0;
    *(uint128_u *)&g_1492dca98 = 0;
    *(uint128_u *)&g_1492dcab0 = 0;
    *(uint128_u *)&g_1492dcac8 = 0;
    *(uint128_u *)&g_1492dcae0 = 0;
    *(uint128_u *)&g_1492dcaf8 = 0;
    *(uint128_u *)&g_1492dcb10 = 0;
    *(uint128_u *)&g_1492dcb28 = 0;
    *(uint128_u *)&g_1492dcb40 = 0;
    *(uint128_u *)&g_1492dcb58 = 0;
    *(uint128_u *)&g_1492dcb70 = 0;
    *(uint128_u *)&g_1492dcb88 = 0;
    *(uint128_u *)&g_1492dcba0 = 0;
    *(uint128_u *)&g_1492dcbb8 = 0;
    *(uint128_u *)&g_1492dcbd0 = 0;
    *(uint128_u *)&g_1492dcbe8 = 0;
    *(uint128_u *)&g_1492dcc00 = 0;
    *(uint128_u *)&g_1492dcc18 = 0;
    *(uint128_u *)&g_1492dcc30 = 0;
    *(uint128_u *)&g_1492dcc48 = 0;
    *(uint128_u *)&g_1492dcc60 = 0;
    *(uint128_u *)&g_1492dcc78 = 0;
    *(uint128_u *)&g_1492dcc90 = 0;
    *(uint128_u *)&g_1492dcca8 = 0;
    *(uint32_u *)&g_1492dccc0 = 1;
    ((struct class_14653c2b0 *)((struct class_14653c2b0 *)&g_1492dcd10))->ctor();
    atexit(sub_143c64470);
    *(uint32_u *)&g_1492dcd58 = 0;
    *(uint32_u *)&g_1492dcd64 = 0;
    *(uint32_u *)&g_1492dcd70 = 0;
    *(uint8_t *)&g_1492dcd74 = 1;
    *(uint64_u *)&g_1492dcd5c = 0xbf800000bf800000;
    *(uint64_u *)&g_1492dcd68 = 0xbf800000bf800000;
    ((struct class_14653c6f0 *)((struct class_14653c6f0 *)&g_1492dcd78))->ctor();
    atexit(sub_143c64480);
    ((struct class_14653cb30 *)((struct class_14653cb30 *)&g_1492dcd98))->ctor();
    atexit(sub_143c64490);
    ((struct class_14653cf70 *)((struct class_14653cf70 *)&g_149e3f1a8))->ctor();
    return atexit(sub_143c644a0);
}
