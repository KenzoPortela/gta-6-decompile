#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b32180.h"
#include "americas/src/sub_story/game/text/text_14042a1f0.h"
#include "americas/src/sub_story/game/audio/audio_140d31c90.h"
#include "americas/src/sub_story/game/renderer/renderer_14111fb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14162b900.h"
#include "americas/src/sub_story/game/network/network_141d61410.h"
#include "americas/src/sub_story/game/network/network_141d61db0.h"
#include "americas/src/sub_story/game/script/script_142ad8430.h"

void sub_145b32180(void)
{
    *(ptr_u *)&g_14ab7eab0 = (void *)&g_146324ee0;
    *(v256_u *)&g_14ab7eab8 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14ab7eac4 = v256(0, 0, 0, 0);
    memset(&g_14ab7eae8, 0, 288);
    sub_141d61410();
    *(ptr_u *)&g_14ab7ebe0 = (void *)&g_14ab7eab0;
    *(uint16_u *)&g_14ab7ec18 = 0;
    *(uint128_u *)&g_14ab7ec08 = 0;
    return;
}
