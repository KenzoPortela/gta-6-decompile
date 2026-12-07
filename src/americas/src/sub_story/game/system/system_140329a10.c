#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140329a10.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"

void sub_140329a10(struct s_140329a10_0 *a1, struct s_140329a10_1 *a2, uint32_t a3)
{
    struct s_140329a10_32 *v1;
    uint64_t v2;

    v1 = (struct s_140329a10_32 *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_140329a50(v1->f0x50_64);
    sub_1451cf650(a1->f0x10_64, a3, (uint8_t)v2); return;
}

int8_t sub_140329a50(struct s_140329a50_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x483_8 & 1;
}
