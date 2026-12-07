#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145bfd8b0.h"
#include "americas/src/sub_story/game/peds/peds_140264080.h"
#include "americas/src/sub_story/game/script/script_14080cea0.h"
#include "americas/src/sub_story/game/script/script_141df5040.h"
#include "americas/src/sub_story/game/camera/camera_143e57120.h"
#include "americas/src/sub_story/game/renderer/renderer_14501aca0.h"
#include "americas/src/sub_story/game/network/network_1455c76f0.h"

void sub_145bfd8b0(void)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;

    *(uint8_t *)&g_149df7360 = 0;
    *(uint8_t *)&g_149df735c = 0;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x8792ce21, 20.0f,   &v1);
    *(uint32_u *)&g_149df734c = v1;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x99be97bd, 20.0f,   &v2);
    *(uint32_u *)&g_149df7338 = v2;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xa82f3599, 20.0f,   &v3);
    *(uint32_u *)&g_149df733c = v3;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3c2d51fc, 20.0f,   &v4);
    *(uint32_u *)&g_149df7340 = v4;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x4db0f507, 20.0f,   &v5);
    *(uint32_u *)&g_149df7344 = v5;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0x3c0251aa, 20.0f,   &v6);
    *(uint32_u *)&g_149df7348 = v6;
    ((int8_t (*)(FD_ANYARGS))sub_14501aca0)(0xea33ae0e, 20.0f,   &v7);
    *(uint32_u *)&g_149df7350 = v7;
    sub_141df5040();
    *(ptr_u *)&g_1498e6430 = (void *)sub_1455c76f0;
    return;
}
