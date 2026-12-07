#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145099620.h"
#include "americas/src/sub_story/game/system/system_1401efca0.h"
#include "americas/src/sub_story/game/peds/peds_140435830.h"

uint64_t sub_145099620(struct s_145099620_0 *a1)
{
    struct s_145099620_32 *v1;

    v1 = (struct s_145099620_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return ((uint64_t (*)(FD_ANYARGS))sub_145099640)(a1, 0, 0);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145099640)(a1, v1->f0x8_64, (uint16_t)v1->f0x14_32);
}

void sub_145099640(struct s_145099640_0 *a1, uint64_t a2, uint16_t a3)
{
    a1->f0x8_64 = a2;
    a1->f0x2a_16 = a3;
    return;
}
