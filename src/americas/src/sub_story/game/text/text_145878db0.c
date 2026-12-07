#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145878db0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b97b0.h"
#include "americas/src/sub_story/game/text/text_1454c8ab0.h"

uint64_t sub_145878db0(struct s_145878db0_0 *a1)
{
    uint64_t v1;
    struct s_145878db0_32 *v2;
    void *v3;

    v1 = a1->f0x20_64 & 0xfffffffffffffffc;
    if (*(uint64_u *)v1 << 1 == 0) {
        v2 = (struct s_145878db0_32 *)a1->f0x30_64;
        v3 = (void *)VCALL(v2, 1)(v2);
    } else {
        v3 = (void *)(v1 + 12);
    }
    return sub_1454c8ab0(v3, strlen(v3)) ^ ((a1->f0x18_32 | *(uint32_u *)(a1->f0x30_64 + 28) | a1->f0x1c_32) & 3);
}
