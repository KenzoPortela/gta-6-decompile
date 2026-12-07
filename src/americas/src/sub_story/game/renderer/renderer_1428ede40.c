#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ede40.h"

int32_t sub_1428ede40(struct s_1428ede40_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (uint32_t)*(uint16_u *)(a1->f0x8_64 + 56) >> ((a1->f0x12_8 >> 1) & 0xf);
    return v1 + (v1 == 0);
}
