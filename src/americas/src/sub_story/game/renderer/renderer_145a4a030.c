#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4a030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1456a4c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1457907c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145791c50.h"
#include "americas/src/sub_story/game/task/ai_1457b7320.h"
#include "americas/src/sub_story/game/task/ai_1457b7fa0.h"
#include "americas/src/sub_story/game/task/ai_1457b7fb0.h"
#include "americas/src/sub_story/game/task/ai_1457f0000.h"
#include "americas/src/sub_story/game/task/ai_1457f0030.h"
#include "americas/src/sub_story/game/task/ai_1457f0060.h"
#include "americas/src/sub_story/game/task/ai_1457f0090.h"
#include "americas/src/sub_story/game/task/ai_1457f00c0.h"
#include "americas/src/sub_story/game/task/ai_1457f00f0.h"
#include "americas/src/sub_story/game/task/ai_1457f0120.h"
#include "americas/src/sub_story/game/task/ai_1457f0150.h"
#include "americas/src/sub_story/game/task/ai_1457f0180.h"
#include "americas/src/sub_story/game/task/ai_1457f01b0.h"
#include "americas/src/sub_story/game/task/ai_1457f69c0.h"
#include "americas/src/sub_story/game/task/ai_1457f69f0.h"
#include "americas/src/sub_story/game/task/ai_1457f6a20.h"
#include "americas/src/sub_story/game/task/ai_1457f6a50.h"
#include "americas/src/sub_story/game/task/ai_1457f6a80.h"
#include "americas/src/sub_story/game/task/ai_1457f6ab0.h"
#include "americas/src/sub_story/game/task/ai_1457f6ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458050e0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805110.h"
#include "americas/src/sub_story/game/frontend/frontend_145805140.h"
#include "americas/src/sub_story/game/frontend/frontend_145805170.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458051d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145805200.h"
#include "americas/src/sub_story/game/frontend/frontend_145805230.h"
#include "americas/src/sub_story/game/frontend/frontend_145805260.h"
#include "americas/src/sub_story/game/frontend/frontend_145805290.h"
#include "americas/src/sub_story/game/frontend/frontend_1458052c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d00.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d30.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d60.h"
#include "americas/src/sub_story/game/frontend/frontend_145809d90.h"
#include "americas/src/sub_story/game/frontend/frontend_145809dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809df0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e20.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e50.h"
#include "americas/src/sub_story/game/frontend/frontend_145809e80.h"
#include "americas/src/sub_story/game/frontend/frontend_145809eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_145809f10.h"
#include "americas/src/sub_story/game/frontend/frontend_145809f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458140c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458140f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814120.h"
#include "americas/src/sub_story/game/audio/audio_145822050.h"
#include "americas/src/sub_story/game/task/ai_145827960.h"
#include "americas/src/sub_story/game/system/system_145827a70.h"
#include "americas/src/sub_story/game/system/system_145827aa0.h"
#include "americas/src/sub_story/game/system/system_145827ad0.h"
#include "americas/src/sub_story/game/system/system_145827b00.h"
#include "americas/src/sub_story/game/task/ai_145827b30.h"
#include "americas/src/sub_story/game/system/system_145827b60.h"
#include "americas/src/sub_story/game/system/system_145827b90.h"
#include "americas/src/sub_story/game/system/system_145827bc0.h"
#include "americas/src/sub_story/game/system/system_145827bf0.h"
#include "americas/src/sub_story/game/system/system_145827c20.h"
#include "americas/src/sub_story/game/system/system_145827c50.h"
#include "americas/src/sub_story/game/scene/scene_145850a10.h"
#include "americas/src/sub_story/game/scene/scene_145850a40.h"
#include "americas/src/sub_story/game/scene/scene_145850a70.h"
#include "americas/src/sub_story/game/scene/scene_145850aa0.h"
#include "americas/src/sub_story/game/scene/scene_145850ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_145887b60.h"
#include "americas/src/sub_story/game/frontend/frontend_145887b90.h"

void sub_145a4a030(struct class_1465a8b10 *a1)
{
    sub_145a4a2b0(a1);
    sub_145a4a2e0(a1);
    sub_145a4a320(a1);
    sub_145a4a360(a1);
    sub_145a4a3a0(a1);
    sub_145a4a3e0(a1);
    sub_145a4a420(a1);
    sub_145a4a460(a1);
    sub_145a4a4a0(a1);
    sub_145a4a4e0(a1);
    sub_145a4a520(a1);
    sub_145a4a560(a1);
    sub_145a4a5a0(a1);
    sub_145a4a5e0(a1);
    sub_145a4a620(a1);
    sub_145a4a660(a1);
    sub_145a4a6a0(a1);
    sub_145a4a6e0(a1);
    sub_145a4a720(a1);
    sub_145a4a760(a1);
    sub_145a4a7a0(a1);
    sub_145a4a7e0(a1);
    sub_145a4a820(a1);
    sub_145a4a860(a1);
    sub_145a4a8a0(a1);
    sub_145a4a8e0(a1);
    sub_145a4a920(a1);
    sub_145a4a960(a1);
    sub_145a4a9a0(a1);
    sub_145a4a9e0(a1);
    sub_145a4aa20(a1);
    sub_145a4aa60(a1);
    sub_145a4aaa0(a1);
    sub_145a4aae0(a1);
    sub_145a4ab20(a1);
    sub_145a4ab60(a1);
    sub_145a4aba0(a1);
    sub_145a4abe0(a1);
    sub_145a4ac20(a1);
    sub_145a4ac60(a1);
    sub_145a4aca0(a1);
    sub_145a4ace0(a1);
    sub_145a4ad20(a1);
    sub_145a4ad60(a1);
    sub_145a4ada0(a1);
    sub_145a4ade0(a1);
    sub_145a4ae20(a1);
    sub_145a4ae60(a1);
    sub_145a4aea0(a1);
    sub_145a4aee0(a1);
    sub_145a4af20(a1);
    sub_145a4af60(a1);
    sub_145a4afa0(a1);
    sub_145a4afe0(a1);
    sub_145a4b020(a1);
    sub_145a4b060(a1);
    sub_145a4b0b0(a1);
    sub_145a4b0f0(a1);
    sub_145a4b130(a1);
    sub_145a4b170(a1);
    sub_145a4b1b0(a1);
    sub_145a4b1f0(a1);
    sub_145a4b230(a1);
    sub_145a4b270(a1);
    sub_145a4b2b0(a1);
    sub_145a4b2f0(a1);
    sub_145a4b340(a1);
    sub_145a4b380(a1);
    sub_145a4b3c0(a1);
    sub_145a4b400(a1);
    sub_145a4b440(a1);
    sub_145a4b480(a1);
    sub_145a4b4c0(a1);
    sub_145a4b510(a1);
    sub_145a4b560(a1);
    sub_145a4b5a0(a1);
    sub_145a4b5e0(a1); return;
}

void sub_145a4a2b0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(*(uint64_u *)(a1->f0x40_64 + 160) + 304) = 99;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 99 ? v1 : 99;
    return;
}

void sub_145a4a2e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(class_1465fb960__vf45((struct class_1465fb960 *)*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 100;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 100 ? v1 : 100;
    return;
}

void sub_145a4a320(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457b7fa0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 101;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 101 ? v1 : 101;
    return;
}

void sub_145a4a360(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145814090(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 102;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 102 ? v1 : 102;
    return;
}

void sub_145a4a3a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809e20(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 103;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 103 ? v1 : 103;
    return;
}

void sub_145a4a3e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809e50(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 104;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 104 ? v1 : 104;
    return;
}

void sub_145a4a420(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f01b0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 105;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 105 ? v1 : 105;
    return;
}

void sub_145a4a460(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809d00(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 106;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 106 ? v1 : 106;
    return;
}

void sub_145a4a4a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f00f0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 107;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 107 ? v1 : 107;
    return;
}

void sub_145a4a4e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f6a80(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 108;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 108 ? v1 : 108;
    return;
}

void sub_145a4a520(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0150(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 109;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 109 ? v1 : 109;
    return;
}

void sub_145a4a560(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145791c50(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 110;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 110 ? v1 : 110;
    return;
}

void sub_145a4a5a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1458052c0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 111;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 111 ? v1 : 111;
    return;
}

void sub_145a4a5e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0000(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 112;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 112 ? v1 : 112;
    return;
}

void sub_145a4a620(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f6ab0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 113;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 113 ? v1 : 113;
    return;
}

void sub_145a4a660(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1458050e0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 114;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 114 ? v1 : 114;
    return;
}

void sub_145a4a6a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805110(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 115;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 115 ? v1 : 115;
    return;
}

void sub_145a4a6e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457907c0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 116;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 116 ? v1 : 116;
    return;
}

void sub_145a4a720(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0030(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 117;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 117 ? v1 : 117;
    return;
}

void sub_145a4a760(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809e80(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 118;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 118 ? v1 : 118;
    return;
}

void sub_145a4a7a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809d30(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 119;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 119 ? v1 : 119;
    return;
}

void sub_145a4a7e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457b7fb0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 120;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 120 ? v1 : 120;
    return;
}

void sub_145a4a820(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145814060(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 121;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 121 ? v1 : 121;
    return;
}

void sub_145a4a860(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f69c0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 122;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 122 ? v1 : 122;
    return;
}

void sub_145a4a8a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0120(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 123;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 123 ? v1 : 123;
    return;
}

void sub_145a4a8e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0060(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 124;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 124 ? v1 : 124;
    return;
}

void sub_145a4a920(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145822050(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 125;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 125 ? v1 : 125;
    return;
}

void sub_145a4a960(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f69f0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 126;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 126 ? v1 : 126;
    return;
}

void sub_145a4a9a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805230(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 127;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 127 ? v1 : 127;
    return;
}

void sub_145a4a9e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f6a20(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 128;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 128 ? v1 : 128;
    return;
}

void sub_145a4aa20(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805200(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 129;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 129 ? v1 : 129;
    return;
}

void sub_145a4aa60(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1458140f0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 130;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 130 ? v1 : 130;
    return;
}

void sub_145a4aaa0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145814120(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 131;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 131 ? v1 : 131;
    return;
}

void sub_145a4aae0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457b7320(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 132;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 132 ? v1 : 132;
    return;
}

void sub_145a4ab20(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0090(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 133;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 133 ? v1 : 133;
    return;
}

void sub_145a4ab60(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f0180(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 134;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 134 ? v1 : 134;
    return;
}

void sub_145a4aba0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809d60(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 135;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 135 ? v1 : 135;
    return;
}

void sub_145a4abe0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f6a50(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 136;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 136 ? v1 : 136;
    return;
}

void sub_145a4ac20(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809eb0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 137;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 137 ? v1 : 137;
    return;
}

void sub_145a4ac60(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809ee0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 138;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 138 ? v1 : 138;
    return;
}

void sub_145a4aca0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f00c0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 139;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 139 ? v1 : 139;
    return;
}

void sub_145a4ace0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809f40(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 140;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 140 ? v1 : 140;
    return;
}

void sub_145a4ad20(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809d90(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 141;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 141 ? v1 : 141;
    return;
}

void sub_145a4ad60(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805140(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 142;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 142 ? v1 : 142;
    return;
}

void sub_145a4ada0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827960(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 143;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 143 ? v1 : 143;
    return;
}

void sub_145a4ade0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805260(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 144;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 144 ? v1 : 144;
    return;
}

void sub_145a4ae20(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827b30(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 145;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 145 ? v1 : 145;
    return;
}

void sub_145a4ae60(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1458051a0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 146;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 146 ? v1 : 146;
    return;
}

void sub_145a4aea0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1458051d0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 147;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 147 ? v1 : 147;
    return;
}

void sub_145a4aee0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809dc0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 148;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 148 ? v1 : 148;
    return;
}

void sub_145a4af20(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1457f6ae0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 149;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 149 ? v1 : 149;
    return;
}

void sub_145a4af60(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805170(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 150;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 150 ? v1 : 150;
    return;
}

void sub_145a4afa0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827aa0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 151;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 151 ? v1 : 151;
    return;
}

void sub_145a4afe0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145805290(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 152;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 152 ? v1 : 152;
    return;
}

void sub_145a4b020(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827ad0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 153;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 153 ? v1 : 153;
    return;
}

void sub_145a4b060(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145a4b0a0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 154;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 154 ? v1 : 154;
    return;
}

void *sub_145a4b0a0(void *a1)
{
    return a1 + 0x4830;
}

void sub_145a4b0b0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145850a10(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 155;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 155 ? v1 : 155;
    return;
}

void sub_145a4b0f0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827b60(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 156;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 156 ? v1 : 156;
    return;
}

void sub_145a4b130(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827bc0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 157;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 157 ? v1 : 157;
    return;
}

void sub_145a4b170(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809df0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 158;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 158 ? v1 : 158;
    return;
}

void sub_145a4b1b0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827bf0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 159;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 159 ? v1 : 159;
    return;
}

void sub_145a4b1f0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827a70(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 160;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 160 ? v1 : 160;
    return;
}

void sub_145a4b230(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145809f10(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 161;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 161 ? v1 : 161;
    return;
}

void sub_145a4b270(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827b00(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 162;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 162 ? v1 : 162;
    return;
}

void sub_145a4b2b0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145850a40(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 163;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 163 ? v1 : 163;
    return;
}

void sub_145a4b2f0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145a4b330(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 164;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 164 ? v1 : 164;
    return;
}

void *sub_145a4b330(void *a1)
{
    return a1 + 0x5550;
}

void sub_145a4b340(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827b90(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 165;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 165 ? v1 : 165;
    return;
}

void sub_145a4b380(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827c50(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 166;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 166 ? v1 : 166;
    return;
}

void sub_145a4b3c0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145850a70(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 167;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 167 ? v1 : 167;
    return;
}

void sub_145a4b400(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145850aa0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 168;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 168 ? v1 : 168;
    return;
}

void sub_145a4b440(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145887b60(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 169;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 169 ? v1 : 169;
    return;
}

void sub_145a4b480(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145827c20(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 170;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 170 ? v1 : 170;
    return;
}

void sub_145a4b4c0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145a4b500(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 171;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 171 ? v1 : 171;
    return;
}

void *sub_145a4b500(void *a1)
{
    return a1 + 0x5e80;
}

void sub_145a4b510(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145a4b550(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 172;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 172 ? v1 : 172;
    return;
}

void *sub_145a4b550(void *a1)
{
    return a1 + 0x5fd0;
}

void sub_145a4b560(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145850ad0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 173;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 173 ? v1 : 173;
    return;
}

void sub_145a4b5a0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_1458140c0(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 174;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 174 ? v1 : 174;
    return;
}

void sub_145a4b5e0(struct class_1465a8b10 *a1)
{
    uint32_t v1;

    *(uint32_u *)(sub_145887b90(*(uint64_u *)(a1->f0x40_64 + 160)) + 304) = 175;
    v1 = a1->f0xf50_32;
    a1->f0xf50_32 = v1 > 175 ? v1 : 175;
    return;
}
