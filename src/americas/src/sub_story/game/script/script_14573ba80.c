#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573ba80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/streaming/letterSpacing.h"

void sub_14573ba80(void *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(int32_u *)&g_147457308;
    v2 = v1 + 1;
    v3 = v1 << 3;
    *(uint32_u *)&g_147457308 = v2;
    *(ptr_u *)(g_1474572f8 + v3) = a1;
    sub_1410de4b0(g_1474572f8, (void *)&g_147457300 + v3, v2); return;
}
