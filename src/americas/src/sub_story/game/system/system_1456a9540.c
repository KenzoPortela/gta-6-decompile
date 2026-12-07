#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456a9540.h"
#include "americas/src/sub_story/game/physics/physics_144f55140.h"

void *sub_1456a9540(void *a1, uint32_t a2)
{
    struct s_1456a9540_32 *v1;
    void *v2;
    uint16_t v3;

    v1 = *(ptr_u *)(a1 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    v2 = (void *)v1->f0x40_64;
    v3 = *(uint16_u *)(v2 + ((uint64_t)(a2 & 0x1ffff) << 1));
    if (v3 != 0xffff) {
        return sub_144f55140(v1, v3);
    }
    return v2;
}
