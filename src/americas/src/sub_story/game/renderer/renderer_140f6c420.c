#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c420.h"
#include "americas/src/sub_story/game/peds/peds_140a04100.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c470.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c490.h"

int8_t sub_140f6c420(struct s_140f6c420_0 *a1, void *a2, uint16_t a3, struct s_140f6c490_2 *a4)
{
    uint64_t v1, v2;

    v1 = sub_140f6c490(a1, a3, a4);
    v2 = sub_140f6c470(a1, (uint16_t)v1);
    if ((uint8_t)v2 != 0) {
        *(uint32_u *)a2 = *(uint32_u *)(*(uint64_u *)(a1->f0x8_64 + 8) + ((uint32_t)(uint16_t)v1 << 4) + 4);
    }
    return v2;
}
