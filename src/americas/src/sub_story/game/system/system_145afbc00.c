#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145afbc00.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/weapons/weapons_141d456a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1432c11c0.h"

void sub_145afbc00(uint32_t a1)
{
    if (a1 != 32) {
        return;
    }
    sub_141d456a0(&g_14a9e8910);
    sub_141d456a0(&g_14856e268);
    sub_141c82b20(0xffff);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a9e8910 + 8))(&g_14a9e8910);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14856e268 + 8))(&g_14856e268);
    sub_141c82b20(0xffff);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14a9e8910 + 24))(&g_14a9e8910);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14856e268 + 24))(&g_14856e268); return;
}
