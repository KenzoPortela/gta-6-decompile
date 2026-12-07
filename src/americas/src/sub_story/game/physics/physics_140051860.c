#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"

uint64_t sub_140051860(struct s_140051860_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v4;
    uint32_t v2;
    uint8_t v3;

    v1 = a5;
    v2 = a6;
    v3 = a1->f0x10_8;
    a1->f0x10_8 = 1;
    v4 = VCALL(a1, 17)(a1, a2, a3, a4, v1, v2);
    a1->f0x10_8 = v3;
    return v4;
}
