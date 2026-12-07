#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7eaa0.h"

void sub_142e7eaa0(struct s_142e7eaa0_0 *a1, uint32_t a2)
{
    if ((int8_t)a1->f0x70_8 >= 0) {
        sub_142e7eac0(a1, a2);
        a1->f0x60_32 = a2;
    }
    return;
}

void sub_142e7eac0(struct s_142e7eac0_0 *a1, uint64_t a2)
{
    if ((int32_t)a2 >= 0) {
        if (*(uint16_u *)(a1->f0x28_64 + 120) > (uint32_t)a2) {
            a1->f0x60_32 = a2;
            return;
        }
    }
    a2 = 0;
    a1->f0x60_32 = a2;
    return;
}

void sub_142e7eae0(struct s_142e7eae0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if ((int8_t)a1->f0x70_8 >= 0) {
        v1 = (uint64_t)(a2 ^ 1) * 3;
        sub_142e7eac0(a1, v1);
        a1->f0x60_32 = v1;
    }
    return;
}
