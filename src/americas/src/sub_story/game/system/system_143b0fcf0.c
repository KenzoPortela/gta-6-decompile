#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0fcf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/control/control_143e816f0.h"

int32_t sub_143b0fcf0(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 25;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 1;
    v2 = a1 + 31;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 1;
    return sub_143e816f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 72), a1);
}
