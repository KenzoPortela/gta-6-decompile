#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

int32_t sub_145054ec0(struct s_145054ec0_0 *a1)
{
    uint64_t rax;
    struct s_14019ab30_0 *v1;
    uint32_t v2;

    v1 = (struct s_14019ab30_0 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (rax & 0xffffffffffffff00) | (uint8_t)(a1->f0x8_64 != 0);
    } else {
        v2 = 0;
    }
    if ((uint8_t)v2 != 0) {
        return sub_14019ab30(v1, a1);
    }
    return v2;
}
