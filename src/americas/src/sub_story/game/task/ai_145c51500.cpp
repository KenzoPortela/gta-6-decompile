#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c51500.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140985c90.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/audio/audio_142425c90.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/script/script_1457f9a20.h"

void sub_145c51500(void)
{
    uint128_t v1;

    ((struct class_1465fb480 *)((struct class_1465fb480 *)&g_149ce4740))->ctor();
    *(ptr_u *)&g_149ce4740 = (void *)&g_1465fb320;
    *(uint64_u *)&g_149ce4828 = 0;
    *(uint64_u *)&g_149ce4830 = 0xffffffff00000000;
    *(uint32_u *)&g_149ce4838 = 0;
    sub_145c51600();
    *(uint32_u *)&g_149ce48bc = 7;
    ((uint128_t (*)(FD_ANYARGS))sub_145c51580)(7,   &v1);
    *(uint32_u *)&g_149ce48c0 = v1;
    *(uint64_u *)&g_149ce48b0 = 0x100000000;
    return;
}

uint128_t sub_145c51580(int32_t a1, uint64_t a2, uint128_t a3)
{
    float v1, v2;

    v1 = (float)a1 * 0.3981072f;
    if (0.0f >= v1) {
        return 0x41400000;
    }
    v2 = as_f32((as_u32(v1) & 0x7fffff) | 0x3f800000);
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + -1e-5f), insert128(a3, as_u32(f32_fma(v2, f32_fma(v2, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v1) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
}

void sub_145c51600(void)
{
    *(uint32_u *)&g_149ce4840 = 0;
    *(uint16_u *)&g_149ce4844 = *(uint16_u *)&g_149ce4844 | 0x7ff;
    *(uint8_t *)&g_149ce4846 = (*(uint8_t *)&g_149ce4846 & 0xe0) | 0xf;
    *(uint128_u *)&g_149ce4848 = 0;
    *(uint128_u *)&g_149ce4854 = 0;
    *(uint64_u *)&g_149ce4864 = 0x3e80;
    *(uint64_u *)(((char *)((void *)&g_149ce4864)) + 8) = 0;
    sub_141213130(&g_149ce4874);
    *(uint32_u *)&g_149ce4878 = 0;
    *(uint16_u *)&g_149ce487c = *(uint16_u *)&g_149ce487c | 0x7ff;
    *(uint8_t *)&g_149ce487e = (*(uint8_t *)&g_149ce487e & 0xe0) | 0xf;
    *(uint128_u *)&g_149ce4880 = 0;
    *(uint128_u *)&g_149ce488c = 0;
    *(uint64_u *)&g_149ce489c = 0x3e80;
    *(uint64_u *)(((char *)((void *)&g_149ce489c)) + 8) = 0;
    sub_141213130(&g_149ce48ac); return;
}
