#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141363d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int32_t sub_141363d90(void *a1, uint8_t a2)
{
    void *v1, *v2;

    v1 = a1 + 26;
    *(uint8_t *)v1 = *(uint8_t *)v1 | a2;
    v2 = a1 + 44;
    *(uint8_t *)v2 = *(uint8_t *)v2 | a2;
    return sub_14020ced0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 200), a1);
}
