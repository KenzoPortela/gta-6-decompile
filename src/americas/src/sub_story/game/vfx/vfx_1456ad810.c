#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1456ad810.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4f50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a4fc0.h"
#include "americas/src/sub_story/game/vfx/ShoreLineList.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5460.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5740.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/script/script_145171b60.h"

void sub_1456ad810(void)
{
    sub_1402a5270(&g_14a9ecd60);
    sub_1402a5460();
    sub_1456ad850();
    sub_145171b60();
    sub_1402a4f40(0);
    ((void (*)(FD_ANYARGS))sub_1402a4f50)(0);
    sub_1402a55c0();
    sub_1402a5740(); return;
}

void sub_1456ad850(void)
{
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;

    v1 = *(uint16_u *)(sub_144ddb100(0) + 96);
    if (v1 != 0) {
        v2 = (uint32_t)v1 + 1;
        do {
            sub_1402a4fc0((uint32_t)(v2 - 2));
            v3 = (uint32_t)v2 - 1;
            v2 = v3;
        } while (v3 > 1);
    }
    return;
}
