#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458b61c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403e3df0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/audio/audio_14082d310.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/audio/audio_1409366b0.h"
#include "americas/src/sub_story/game/audio/audio_140a32700.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/audio/audio_14180e110.h"
#include "americas/src/sub_story/game/task/ai_141ac4360.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcd9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdc00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141bcdd00.h"
#include "americas/src/sub_story/game/audio/audio_141bcdea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/audio/audio_141d85720.h"
#include "americas/src/sub_story/game/audio/audio_141f8bec0.h"
#include "americas/src/sub_story/game/audio/audio_141f8c020.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_14259e340.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1870.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_1452ddd60.h"
#include "americas/src/sub_story/game/audio/audio_1452ddea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_14580f7d0.h"

void sub_1458b61c0(void)
{
    sub_1458b62f0();
    sub_1458b62e0();
    *(ptr_u *)&g_14aa28338 = (void *)&g_1461fe4e0;
    sub_1458b63f0();
    sub_1458b6840();
    *(uint64_u *)&g_14aa31c10 = 0;
    *(uint64_u *)&g_14aa31c44 = 0xffffffff00000000;
    *(uint8_t *)&g_14aa31c57 = 0;
    *(uint64_u *)&g_14aa31c58 = 0x420c000043aa0000;
    *(v256_u *)&g_14aa31c80 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa31c60 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa31c98 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa31cb8 = 0xc00000500;
    *(uint64_u *)(((char *)((void *)&g_14aa31cb8)) + 8) = 0x4000000b4;
    *(uint64_u *)&g_14aa31cc8 = 0x3dcccccd3f800000;
    *(uint32_u *)&g_14aa31cd0 = 0x3c23d70a;
    *(uint8_t *)&g_14aa31cd4 = 0;
    *(ptr_u *)&g_14aa31cd8 = (void *)&g_1461fe4e0;
    sub_1458b6b90();
    sub_1458b6360();
    sub_1458b62d0(((struct s_1400554e0_0 *)(&g_14aa41509)));
    *(uint16_u *)&g_14aa414f4 = 0;
    *(uint8_t *)&g_14aa31c56 = 1;
    *(uint128_t *)&g_14aa31ce0 = 0;
    *(uint64_u *)&g_14aa413e8 = 0x632f3a6f69647561;
    *(uint64_u *)&g_14aa413ef = 0x2f6769666e6f63;
    return;
}

struct s_1458b62d0_0 *sub_1458b62d0(struct s_1458b62d0_0 *a1)
{
    a1->f0x4_8 = 0;
    a1->f0x0_32 = 0;
    return a1;
}

void sub_1458b62e0(void)
{
    *(ptr_u *)&g_14aa28330 = (void *)&g_1461fe4e0;
    return;
}

void sub_1458b62f0(void)
{
    *(ptr_u *)&g_14aa282e0 = (void *)&g_1461fe330;
    *(uint128_t *)&g_14aa282f0 = 0;
    *(uint64_u *)&g_14aa28318 = 127;
    *(uint64_u *)&g_14aa28310 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa28320 = 0;
    *(uint32_u *)&g_14aa2832c = 1000;
    *(uint64_u *)&g_14aa28300 = 0;
    *(uint32_u *)&g_14aa28308 = 1;
    return;
}

void sub_1458b6360(void)
{
    sub_1458b6e30(((struct s_141bce320_0 *)(&g_14aa4067c)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa411e4)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa411f4)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa41204)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa41214)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa41224)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa41234)));
    sub_1458b63d0(((struct s_140268300_33 *)(&g_14aa41244)));
    ((void (*)(FD_ANYARGS))sub_1458b6470)(68); return;
}

struct s_1458b63d0_0 *sub_1458b63d0(struct s_1458b63d0_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xc_8 = 0;
    a1->f0x0_64 = 0x3f80000000000000;
    return a1;
}

void sub_1458b63f0(void)
{
    *(uint8_t *)&g_14aa2839f = 0;
    *(uint128_t *)&g_14aa28340 = 0;
    *(uint32_u *)&g_14aa28350 = 0;
    *(uint128_u *)&g_14aa28357 = 0;
    *(uint64_u *)&g_14aa28364 = 0;
    *(uint128_u *)&g_14aa2836f = 0;
    *(uint64_u *)&g_14aa2837c = 0;
    *(uint128_u *)&g_14aa28387 = 0;
    *(uint64_u *)&g_14aa28394 = 0;
    *(uint64_u *)&g_14aa283a8 = 127;
    *(uint64_u *)&g_14aa283a0 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa283b0 = 0;
    *(uint32_u *)&g_14aa283bc = 1000;
    return;
}

void sub_1458b6470(void)
{
    *(uint32_u *)&g_14aa41298 = 0x42480000;
    *(uint32_u *)&g_14aa41290 = 1;
    *(uint32_u *)&g_14aa412d4 = 5;
    *(uint8_t *)&g_14aa412d8 = 1;
    *(uint32_u *)&g_14aa412b0 = 0;
    *(uint16_u *)&g_14aa412da = 0;
    *(uint32_u *)&g_14aa412c4 = 0x3eb33333;
    *(uint32_u *)&g_14aa412cc = 0x3eb33333;
    *(uint32_u *)&g_14aa412a0 = 0x56b5e621;
    sub_1458b65e0();
    sub_1458b6560();
    sub_1458b65b0();
    sub_1458b6540(&g_14aa3fcd0);
    sub_1458b6540(&g_14aa402d4);
    sub_1458b6540(&g_14aa40408);
    sub_1458b6540(&g_14aa4053c);
    *(uint64_u *)&g_14aa40670 = 0;
    *(uint32_u *)&g_14aa40678 = 0;
    *(uint128_t *)&g_14aa407e0 = 0;
    *(uint128_u *)&g_14aa407ec = 0;
    sub_1458b66d0();
    sub_1458b6550(); return;
}

void sub_1458b6540(void *a1)
{
    memset(a1, 0, 308); return;
}

void sub_1458b6550(void)
{
    sub_1458b6580(); return;
}

void sub_1458b6560(void)
{
    sub_1458b67b0();
    sub_1458b6990(); return;
}

void sub_1458b6580(void)
{
    sub_1458b65a0(&g_14aa31d00, &g_14aa4067c); return;
}

void sub_1458b65a0(void *a1, void *a2)
{
    memcpy(a1, a2, 308); return;
}

void sub_1458b65b0(void)
{
    *(uint64_u *)&g_14aa41270 = 0x3e19999a00000000;
    *(uint64_u *)(((char *)((void *)&g_14aa41270)) + 8) = 0x3dcccccd3e800000;
    *(uint64_u *)&g_14aa41280 = 0x3f3333333f000000;
    return;
}

void sub_1458b65e0(void)
{
    sub_1458b6630();
    *(uint8_t *)&g_14aa411f0 = 1;
    *(uint8_t *)&g_14aa41200 = 1;
    *(uint8_t *)&g_14aa41210 = 1;
    *(uint8_t *)&g_14aa41220 = 1;
    *(uint8_t *)&g_14aa41230 = 1;
    *(uint8_t *)&g_14aa41240 = 0;
    *(uint8_t *)&g_14aa41250 = 0;
    *(uint32_u *)&g_14aa412d4 = 5;
    *(uint32_u *)&g_14aa40808 = 2;
    return;
}

void sub_1458b6630(void)
{
    *(uint64_u *)&g_14aa411e4 = 0x3f5db3d741f00000;
    *(uint32_u *)&g_14aa411ec = 0x3f000000;
    *(uint64_u *)&g_14aa411f4 = 0x3f5db3d643a50000;
    *(uint32_u *)&g_14aa411fc = 0xbf000003;
    *(uint64_u *)&g_14aa41204 = 0x3f80000000000000;
    *(uint32_u *)&g_14aa4120c = 0;
    *(uint64_u *)&g_14aa41214 = 0xbeaf1d4342dc0000;
    *(uint32_u *)&g_14aa4121c = 0x3f708fb2;
    *(uint64_u *)&g_14aa41224 = 0xbeaf1d41437a0000;
    *(uint32_u *)&g_14aa4122c = 0xbf708fb3;
    *(uint64_u *)&g_14aa41234 = 0x3f80000000000000;
    *(uint32_u *)&g_14aa4123c = 0;
    *(uint64_u *)&g_14aa41244 = 0x3f80000000000000;
    *(uint32_u *)&g_14aa4124c = 0;
    return;
}

void sub_1458b66d0(void)
{
    *(uint32_u *)&g_14aa4126c = 0x3c23d70a;
    *(uint32_u *)&g_14aa41294 = 0;
    *(uint32_u *)&g_14aa4129c = 0;
    *(uint32_u *)&g_14aa412ac = 0;
    *(uint64_u *)&g_14aa41288 = 0;
    *(uint64_u *)&g_14aa412b4 = 0xbf8000003f800000;
    *(uint64_u *)(((char *)((void *)&g_14aa412b4)) + 8) = 0xbf8000003f800000;
    sub_1458b6540(&g_14aa4006c);
    sub_1458b6540(&g_14aa3ff38);
    sub_1458b6540(&g_14aa3fe04);
    sub_141bcdea0();
    *(uint32_u *)&g_14aa412a0 = (uint32_t)sub_1458b6750();
    *(uint8_t *)&g_14aa412d9 = 0;
    return;
}

float sub_1458b6750(void)
{
    uint128_t v1, v2;

    v1 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&g_14aa41270, (uint128_t)*(uint32_u *)&g_14aa4127c, 0, 4, 2, 3), (uint128_t)*(uint32_u *)&g_14aa41274, 0, 1, 4, 3), (uint128_t)*(uint32_u *)&g_14aa41280, 0, 1, 2, 4), *(uint128_u *)&g_14aa41254);
    v2 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    return f32_fma(*(float_u *)&g_14aa41284, *(float_u *)&g_14aa41268, f32_fma(*(float_u *)&g_14aa41278, *(float_u *)&g_14aa41264, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)))));
}

void sub_1458b67b0(void)
{
    sub_1458b6630();
    *(uint8_t *)&g_14aa411f0 = 1;
    *(uint8_t *)&g_14aa41200 = 1;
    *(uint8_t *)&g_14aa41220 = 1;
    *(uint8_t *)&g_14aa41230 = 1;
    *(uint8_t *)&g_14aa41240 = 0;
    *(uint8_t *)&g_14aa41250 = 0;
    *(uint8_t *)&g_14aa41210 = 0;
    *(v256_u *)&g_14aa406d4 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa406e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa40758 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa40778 = 0;
    *(v256_u *)&g_14aa40784 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa407a4 = 0;
    *(uint32_u *)&g_14aa412d4 = 5;
    *(uint32_u *)&g_14aa40808 = 2;
    return;
}

void sub_1458b6840(void)
{
    sub_141bcd9f0();
    *(uint64_u *)&g_14aa31a38 = 0;
    *(uint32_u *)&g_14aa31a40 = 0;
    *(uint64_u *)&g_14aa31a48 = 0;
    *(uint32_u *)&g_14aa31a50 = 0;
    *(uint64_u *)&g_14aa31a58 = 0;
    *(uint32_u *)&g_14aa31a60 = 0;
    *(uint128_t *)&g_14aa31a10 = 0;
    *(uint32_u *)&g_14aa31a20 = 0;
    *(uint64_u *)&g_14aa31a27 = 0;
    *(uint64_u *)&g_14aa31a2c = 0;
    *(uint128_u *)&g_14aa31a68 = 0;
    *(uint64_u *)&g_14aa31a78 = 0x3f800000;
    *(uint16_u *)&g_14aa31a80 = 0;
    *(uint128_u *)&g_14aa31a88 = 0;
    *(uint64_u *)&g_14aa31a98 = 0x3f800000;
    *(uint16_u *)&g_14aa31aa0 = 0;
    *(uint128_u *)&g_14aa31aa8 = 0;
    *(uint64_u *)&g_14aa31ab8 = 0x3f800000;
    *(uint16_u *)&g_14aa31ac0 = 0;
    *(uint128_u *)&g_14aa31ac8 = 0;
    *(uint64_u *)&g_14aa31ad8 = 0x3f800000;
    *(uint16_u *)&g_14aa31ae0 = 0;
    *(uint128_u *)&g_14aa31ae8 = 0;
    *(uint64_u *)&g_14aa31af8 = 0x3f800000;
    *(uint16_u *)&g_14aa31b00 = 0;
    *(uint128_u *)&g_14aa31b08 = 0;
    *(uint64_u *)&g_14aa31b18 = 0x3f800000;
    *(uint16_u *)&g_14aa31b20 = 0;
    *(uint128_u *)&g_14aa31b28 = 0;
    *(uint64_u *)&g_14aa31b38 = 0x3f800000;
    *(uint16_u *)&g_14aa31b40 = 0;
    *(uint128_u *)&g_14aa31b48 = 0;
    *(uint64_u *)&g_14aa31b58 = 0x3f800000;
    *(uint16_u *)&g_14aa31b60 = 0;
    *(uint128_u *)&g_14aa31b68 = 0;
    *(uint64_u *)&g_14aa31b78 = 0x3f800000;
    *(uint16_u *)&g_14aa31b80 = 0;
    sub_1458b6980();
    sub_140891d40(((struct s_140223560_0 *)(&g_14aa31b90)));
    sub_140891d40(((struct s_140223560_0 *)(&g_14aa31ba4))); return;
}

void sub_1458b6980(void)
{
    *(ptr_u *)&g_14aa31b88 = (void *)&g_1461fe4e0;
    return;
}

void sub_1458b6990(void)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14615eae0;
    *(uint64_u *)&g_14aa40690 = 0x3e47ae143e8f5c29;
    *(uint64_u *)&g_14aa40698 = 0xbba3d70a3d75c28f;
    *(uint64_u *)&g_14aa4067c = 0x3cf5c28f3ea8f5c3;
    *(uint32_u *)&g_14aa40684 = 0xbca3d70a;
    *(uint64_u *)&g_14aa40688 = 0x3cf5c28f;
    *(v256_u *)&g_14aa406a0 = v1;
    *(uint32_u *)&g_14aa406c0 = 0xbe47ae14;
    *(uint64_u *)&g_14aa406c4 = 0x3ba3d70abd75c28f;
    *(uint64_u *)&g_14aa406cc = 0x3ea8f5c300000000;
    *(v256_u *)&g_14aa406e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa406d4 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14aa40700 = 0xbd23d70abeb33333;
    *(uint64_u *)&g_14aa40708 = 0xbccccccdbca3d70a;
    *(uint64_u *)&g_14aa40714 = 0xbc23d70a3ecf5c29;
    *(uint64_u *)&g_14aa4071c = 0x3cf5c28fbd75c28f;
    *(uint32_u *)&g_14aa40710 = 0;
    *(uint64_u *)&g_14aa40724 = 0x3f10a3d700000000;
    *(uint32_u *)&g_14aa4072c = 0xbeb33333;
    *(uint32_u *)&g_14aa40740 = 0xbecf5c29;
    *(uint32_u *)&g_14aa40730 = 0xbd23d70a;
    *(uint32_u *)&g_14aa40744 = 0x3c23d70a;
    *(uint32_u *)&g_14aa40734 = 0xbca3d70a;
    *(uint32_u *)&g_14aa40748 = 0x3d75c28f;
    *(uint32_u *)&g_14aa40738 = 0xbccccccd;
    *(uint32_u *)&g_14aa4074c = 0xbcf5c28f;
    *(uint32_u *)&g_14aa4073c = 0;
    *(uint64_u *)&g_14aa40750 = 0x3f10a3d700000000;
    *(uint32_u *)&g_14aa40758 = 0x3e6147ae;
    *(uint32_u *)&g_14aa4076c = 0;
    *(uint32_u *)&g_14aa4075c = 0x3e3d70a4;
    *(uint32_u *)&g_14aa40770 = 0;
    *(uint64_u *)&g_14aa40760 = 0xbe19999a3d75c28f;
    *(uint64_u *)&g_14aa40774 = 0;
    *(uint32_u *)&g_14aa40768 = 0;
    *(uint64_u *)&g_14aa4077c = 0x3dc28f5c00000000;
    *(uint32_u *)&g_14aa40784 = 0x3f800000;
    *(uint32_u *)&g_14aa40798 = 0;
    *(uint32_u *)&g_14aa40788 = 0x3e3d70a4;
    *(uint32_u *)&g_14aa4079c = 0;
    *(uint32_u *)&g_14aa4078c = 0x3d75c28f;
    *(uint32_u *)&g_14aa407a0 = 0;
    *(uint32_u *)&g_14aa40790 = 0xbe19999a;
    *(uint32_u *)&g_14aa407a4 = 0;
    *(uint32_u *)&g_14aa40794 = 0;
    *(uint64_u *)&g_14aa407a8 = 0x3f80000000000000;
    return;
}

void sub_1458b6b90(void)
{
    sub_1458b6e30(((struct s_141bce320_0 *)(&g_14aa31d00)));
    *(uint64_u *)&g_14aa31e98 = 127;
    *(uint64_u *)&g_14aa31e90 = 0xffffffff00000000;
    *(uint32_u *)&g_14aa31ea0 = 0;
    *(uint32_u *)&g_14aa31eac = 1000;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa31eb0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa31ef0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa31f30)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa31f70)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa31fb0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa31ff0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32030)));
    *(uint32_u *)&g_14aa32070 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32078)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa320b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa320f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32138)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32178)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa321b8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa321f8)));
    *(uint32_u *)&g_14aa32238 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32240)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32280)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa322c0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32300)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32340)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32380)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa323c0)));
    *(uint32_u *)&g_14aa32400 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32408)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32448)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32488)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa324c8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32508)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32548)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32588)));
    *(uint32_u *)&g_14aa325c8 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa325d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32610)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32650)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32690)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa326d0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32710)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32750)));
    *(uint32_u *)&g_14aa32790 = 0;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32798)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa327d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32818)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32858)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32898)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa328d8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa32918)));
    *(uint32_u *)&g_14aa32958 = 0;
    ((void (*)(FD_ANYARGS))sub_1458b6e90)(24);
    sub_1458b7830();
    sub_1458b6ef0();
    sub_1458b7650();
    sub_1458b6f60();
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa3fc50)));
    sub_141ac4360(((struct s_1407ab840_0 *)(&g_14aa3fc88))); return;
}

struct s_1458b6e30_0 *sub_1458b6e30(struct s_1458b6e30_0 *a1)
{
    sub_1458b6540(a1);
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 340) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 308) = v256(0, 0, 0, 0);
    a1->f0x180_64 = 0x3f8000003f800000;
    a1->f0x188_64 = 0x3f800000;
    return a1;
}

void sub_1458b6e90(void)
{
    *(uint64_u *)&g_14aa32998 = 32;
    *(uint64_u *)&g_14aa32a20 = 32;
    *(uint64_u *)&g_14aa33128 = 8;
    *(uint64_u *)&g_14aa33150 = 8;
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33318)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33350)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33388)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa333c0))); return;
}

void sub_1458b6ef0(void)
{
    sub_141bcdba0(((struct s_140cf4200_0 *)(&g_14aa33ee0)));
    sub_141bcdba0(((struct s_140cf4200_0 *)(&g_14aa33f80)));
    sub_141bcdba0(((struct s_140cf4200_0 *)(&g_14aa34020)));
    sub_141bcdba0(((struct s_140cf4200_0 *)(&g_14aa340c0)));
    *(v256_u *)&g_14aa33ea0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14aa33eb0 = v256(0, 0, 0, 0);
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa34160)));
    *(uint16_u *)&g_14aa34198 = 0;
    *(uint8_t *)&g_14aa3419a = 0;
    return;
}

void sub_1458b6f60(void)
{
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa36950))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa379f0))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa38a90))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa39b30))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa3abd0))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa3bc70))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa3cd10))->ctor();
    ((struct class_1461fedd8 *)((struct class_1461fedd8 *)&g_14aa3ddb0))->ctor();
    sub_1458b7060(((struct s_1404fafa0_0 *)(&g_14aa3ee60)));
    *(uint8_t *)&g_14aa3fc40 = 0;
    *(uint16_u *)&g_14aa3ee50 = 1;
    *(uint32_u *)&g_14aa3ee52 = 0xffffffff;
    return;
}

struct class_1461fedd8 *class_1461fedd8::ctor()
{
    this->vt = ((struct class_1461fedd8_vtbl *)((void *)&g_1461fedd8));
    ((struct class_1461fedc8 *)((struct class_1461fedc8 *)((uint64_t)this + 16)))->ctor();
    ((struct class_1461fedc8 *)((struct class_1461fedc8 *)((uint64_t)this + 176)))->ctor();
    this->f0x150_32 = 0;
    ((struct class_1461fedb8 *)((struct class_1461fedb8 *)((uint64_t)this + 352)))->ctor();
    ((struct class_1461fedb8 *)((struct class_1461fedb8 *)((uint64_t)this + 496)))->ctor();
    this->f0x280_32 = 0;
    sub_1458b7060(((struct s_1404fafa0_0 *)(((char *)((void *)this)) + 672)));
    this->vt->vf1(this);
    return this;
}

struct s_1458b7060_0 *sub_1458b7060(struct s_1458b7060_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x2e0_32 = 0;
    }
    sub_1404fb130(((char *)((void *)a1)) + 740);
    sub_1458b72e0(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 800)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2816)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2832)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2848)));
    *(uint64_u *)(((char *)((void *)a1)) + 2864) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 2872) = 0;
    a1->f0xb40_64 = 0x64469c4000;
    a1->f0xb48_32 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 2896)));
    *(uint128_t *)(((char *)((void *)a1)) + 2800) = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2976)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 2992)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3008)));
    *(uint64_u *)(((char *)((void *)a1)) + 3024) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3032) = 0;
    a1->f0xbe0_64 = 0x64469c4000;
    a1->f0xbe8_32 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3056)));
    *(uint128_t *)(((char *)((void *)a1)) + 2960) = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3136)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3152)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3168)));
    *(uint64_u *)(((char *)((void *)a1)) + 3184) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3192) = 0;
    a1->f0xc80_64 = 0x64469c4000;
    a1->f0xc88_32 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3216)));
    *(uint128_t *)(((char *)((void *)a1)) + 3120) = 0;
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3296)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3312)));
    sub_1450c1870(((struct s_140d5b1e0_0 *)(((char *)((void *)a1)) + 3328)));
    *(uint64_u *)(((char *)((void *)a1)) + 3344) = 0xc2c8000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 3352) = 0;
    a1->f0xd20_64 = 0x64469c4000;
    a1->f0xd28_32 = 0xffffffff;
    sub_144f86dc0(((struct s_140004c80_0 *)(((char *)((void *)a1)) + 3376)));
    *(uint128_t *)(((char *)((void *)a1)) + 3280) = 0;
    *(v256_u *)(((char *)((void *)a1)) + 2736) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 2752) = v256(0, 0, 0, 0);
    a1->f0xdc0_64 = 0x3f8000003f000000;
    a1->f0xdc8_32 = 0x3f800000;
    a1->f0x2e0_32 = 0;
    memset(a1, 0, 640);
    *(v256_u *)(((char *)((void *)a1)) + 3472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 3488) = v256(0, 0, 0, 0);
    a1->f0xdcc_64 = 0;
    a1->f0xdd4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 640) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 672) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    *(v256_u *)(((char *)((void *)a1)) + 704) = v256(0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff, 0xffffffffffffffff);
    return a1;
}

struct s_1458b72e0_0 *sub_1458b72e0(struct s_1458b72e0_0 *a1)
{
    a1->f0x70_64 = (uint64_t)&g_146682388;
    a1->f0x84_16 = 13;
    a1->f0x78_64 = 0x3f35c28f;
    a1->f0x80_32 = 0;
    a1->f0x86_8 = 0;
    a1->f0x88_64 = (uint64_t)&g_146682388;
    a1->f0x90_64 = 0x3f35c28f;
    a1->f0x9c_16 = 13;
    a1->f0x98_32 = 0;
    a1->f0x9e_8 = 0;
    sub_1452ddd60(a1);
    a1->f0x130_64 = (uint64_t)&g_146682388;
    a1->f0x138_64 = 0x3f35c28f;
    a1->f0x144_16 = 13;
    a1->f0x140_32 = 0;
    a1->f0x146_8 = 0;
    a1->f0x148_64 = (uint64_t)&g_146682388;
    a1->f0x150_64 = 0x3f35c28f;
    a1->f0x15c_16 = 13;
    a1->f0x158_32 = 0;
    a1->f0x15e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 192)));
    a1->f0x1f0_64 = (uint64_t)&g_146682388;
    a1->f0x1f8_64 = 0x3f35c28f;
    a1->f0x204_16 = 13;
    a1->f0x200_32 = 0;
    a1->f0x206_8 = 0;
    a1->f0x208_64 = (uint64_t)&g_146682388;
    a1->f0x210_64 = 0x3f35c28f;
    a1->f0x21c_16 = 13;
    a1->f0x218_32 = 0;
    a1->f0x21e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 384)));
    a1->f0x2b0_64 = (uint64_t)&g_146682388;
    a1->f0x2b8_64 = 0x3f35c28f;
    a1->f0x2c4_16 = 13;
    a1->f0x2c0_32 = 0;
    a1->f0x2c6_8 = 0;
    a1->f0x2c8_64 = (uint64_t)&g_146682388;
    a1->f0x2d0_64 = 0x3f35c28f;
    a1->f0x2dc_16 = 13;
    a1->f0x2d8_32 = 0;
    a1->f0x2de_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 576)));
    a1->f0x370_64 = (uint64_t)&g_146682388;
    a1->f0x378_64 = 0x3f35c28f;
    a1->f0x384_16 = 13;
    a1->f0x380_32 = 0;
    a1->f0x386_8 = 0;
    a1->f0x388_64 = (uint64_t)&g_146682388;
    a1->f0x390_64 = 0x3f35c28f;
    a1->f0x39c_16 = 13;
    a1->f0x398_32 = 0;
    a1->f0x39e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 768)));
    a1->f0x430_64 = (uint64_t)&g_146682388;
    a1->f0x438_64 = 0x3f35c28f;
    a1->f0x444_16 = 13;
    a1->f0x440_32 = 0;
    a1->f0x446_8 = 0;
    a1->f0x448_64 = (uint64_t)&g_146682388;
    a1->f0x450_64 = 0x3f35c28f;
    a1->f0x45c_16 = 13;
    a1->f0x458_32 = 0;
    a1->f0x45e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 960)));
    a1->f0x4f0_64 = (uint64_t)&g_146682388;
    a1->f0x4f8_64 = 0x3f35c28f;
    a1->f0x504_16 = 13;
    a1->f0x500_32 = 0;
    a1->f0x506_8 = 0;
    a1->f0x508_64 = (uint64_t)&g_146682388;
    a1->f0x510_64 = 0x3f35c28f;
    a1->f0x51c_16 = 13;
    a1->f0x518_32 = 0;
    a1->f0x51e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1152)));
    a1->f0x5b0_64 = (uint64_t)&g_146682388;
    a1->f0x5b8_64 = 0x3f35c28f;
    a1->f0x5c4_16 = 13;
    a1->f0x5c0_32 = 0;
    a1->f0x5c6_8 = 0;
    a1->f0x5c8_64 = (uint64_t)&g_146682388;
    a1->f0x5d0_64 = 0x3f35c28f;
    a1->f0x5dc_16 = 13;
    a1->f0x5d8_32 = 0;
    a1->f0x5de_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1344)));
    a1->f0x670_64 = (uint64_t)&g_146682388;
    a1->f0x678_64 = 0x3f35c28f;
    a1->f0x684_16 = 13;
    a1->f0x680_32 = 0;
    a1->f0x686_8 = 0;
    a1->f0x688_64 = (uint64_t)&g_146682388;
    a1->f0x690_64 = 0x3f35c28f;
    a1->f0x69c_16 = 13;
    a1->f0x698_32 = 0;
    a1->f0x69e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1536)));
    a1->f0x730_64 = (uint64_t)&g_146682388;
    a1->f0x738_64 = 0x3f35c28f;
    a1->f0x744_16 = 13;
    a1->f0x740_32 = 0;
    a1->f0x746_8 = 0;
    a1->f0x748_64 = (uint64_t)&g_146682388;
    a1->f0x750_64 = 0x3f35c28f;
    a1->f0x75c_16 = 13;
    a1->f0x758_32 = 0;
    a1->f0x75e_8 = 0;
    sub_1452ddd60(((struct s_1403e3df0_0 *)(((char *)((void *)a1)) + 1728)));
    sub_1404fb150(a1);
    return a1;
}

void sub_1458b7650(void)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&g_14aa341e8 = 0;
    }
    *(uint64_u *)&g_14aa34204 = 128;
    *(uint128_u *)&g_14aa367f8 = 0;
    sub_1458b7760(((struct s_141bcdd00_0 *)(&g_14aa36808)), 32, 0x4a5ca7d6);
    sub_1458b7760(((struct s_141bcdd00_0 *)(&g_14aa36840)), 16, 0x1c7404ca);
    sub_1458b7760(((struct s_141bcdd00_0 *)(&g_14aa36878)), 16, 0x44fe1685);
    sub_1458b7760(((struct s_141bcdd00_0 *)(&g_14aa368b0)), 4, 0x7f35e4f5);
    sub_1458b7760(((struct s_141bcdd00_0 *)(&g_14aa368e8)), 8, 0x9bbf7c4);
    *(uint32_u *)&g_14aa36920 = 0;
    *(uint16_u *)&g_14aa3694a = 0;
    memset(&g_14aa346a8, 0, 8524);
    sub_1458b77a0(__noarg, __noarg); return;
}

struct s_1458b7760_0 *sub_1458b7760(struct s_1458b7760_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    sub_141bcdd00(a1, a2);
    a1->f0x30_32 = a3;
    return a1;
}

void sub_1458b77a0(uint128_t a1, uint128_t a2)
{
    uint128_t ymm0h;
    v256_t v1, v2;
    uint128_t v3;

    v1 = concat256_128(ymm0h, a1);
    v2 = v_eq32x8(v1, v1);
    v3 = v_eq32x4(a2, a2);
    *(uint32_u *)&g_14aa3693e = 0xffffffff;
    *(uint32_u *)&g_14aa36944 = 0xffffffff;
    *(uint16_u *)&g_14aa36948 = 0xffff;
    *(v256_u *)&g_14aa341a0 = v2;
    *(v256_u *)&g_14aa341c0 = v2;
    *(uint64_u *)&g_14aa341e0 = 0xffffffffffffffff;
    *(uint128_u *)&g_14aa341ec = v3;
    *(uint64_u *)&g_14aa341fa = 0xffffffffffffffff;
    *(v256_u *)&g_14aa3466c = v2;
    *(v256_u *)&g_14aa3460c = v2;
    *(v256_u *)&g_14aa3462c = v2;
    *(v256_u *)&g_14aa3464c = v2;
    *(v256_u *)&g_14aa34686 = v2;
    *(uint128_u *)&g_14aa36924 = v3;
    *(uint64_u *)&g_14aa36934 = 0xffffffffffffffff;
    return;
}

void sub_1458b7830(void)
{
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa339f8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33a30)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33a68)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33aa0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33ad8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33b10)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33b48)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33b80)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33bb8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33bf0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33c28)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33c60)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33c98)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33cd0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33d08)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33d40)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33d78)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33db0)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33de8)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33e20)));
    sub_144f86dc0(((struct s_140004c80_0 *)(&g_14aa33e58)));
    *(uint32_u *)&g_14aa33e90 = 0x3f800000;
    *(uint16_u *)&g_14aa33e94 = 0;
    memset(&g_14aa333f8, 0, 1536); return;
}
