#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9340.h"
#include "americas/src/sub_story/game/system/system_140471fc0.h"

uint64_t sub_144fa9340(void)
{
    return sub_144fa9350();
}

void *sub_144fa9350(void)
{
    void *v1, *v2;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = (void *)(*(uint8_t *)(v1 + 4368) + (uint64_t)*(uint8_t *)(v1 + 4756));
    *(uint8_t *)(g_1477aebf4 + (uint64_t)v2) = 1;
    return v2;
}
