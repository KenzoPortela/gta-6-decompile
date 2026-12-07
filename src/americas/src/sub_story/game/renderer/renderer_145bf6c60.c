#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bf6c60.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/camera/camera_14013d4d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/control/control_141bc03b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d90190.h"
#include "americas/src/sub_story/game/audio/audio_1425af050.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"

void sub_145bf6c60(void)
{
    *(uint64_u *)&g_14764e850 = 0;
    *(uint8_t *)&g_14764e858 = 0;
    *(uint64_u *)&g_14764e868 = 127;
    *(uint64_u *)&g_14764e860 = 0xffffffff00000000;
    *(uint32_u *)&g_14764e870 = 0;
    *(uint32_u *)&g_14764e87c = 1000;
    *(v256_u *)&g_14764e880 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764e8a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764e8c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764e8e0 = v256(0, 0, 0, 0);
    sub_141bc0a00(&g_14764e8d0);
    sub_141bc0910(&g_14764e880);
    *(v256_u *)&g_14764e960 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764e940 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764e920 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764e900 = v256(0, 0, 0, 0);
    sub_141bc0a00(&g_14764e950);
    sub_141bc0910(&g_14764e900);
    sub_144f86dc0(&g_14764e980);
    ((void (*)(FD_ANYARGS))sub_145bf6da0)(128);
    *(uint64_u *)&g_14764f300 = 32;
    *(v256_u *)&g_14764fb08 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764fb28 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764fb48 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764fb68 = v256(0, 0, 0, 0);
    sub_141bc0a00(&g_14764fb58);
    sub_141bc0910(&g_14764fb08);
    *(uint8_t *)&g_14764fb88 = 0;
    return;
}

void sub_145bf6da0(void)
{
    memset(&g_14764f160, 0, 276);
    *(v256_u *)&g_14764f2c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764f280 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764f2a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14764f2d2 = v256(0, 0, 0, 0);
    return;
}
