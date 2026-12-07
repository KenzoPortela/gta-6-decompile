#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140638650.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"

int8_t sub_140638650(uint64_t a1, uint32_t a2)
{
    sub_140638660(__noarg, a2);
    return 1;
}

void sub_140638660(uint64_t a1, uint64_t a2)
{
    struct s_140638660_32 *v1;

    v1 = *(ptr_u *)&g_1498f6a10;
    while (v1 != NULL) {
        sub_1439edd60(v1, (a2 & 0xffffffffffffff00) | *(uint8_t *)&g_1498f6a29);
        v1 = (struct s_140638660_32 *)v1->f0x0_64;
        a2 = __clobbered_rdx;
    }
    return;
}
