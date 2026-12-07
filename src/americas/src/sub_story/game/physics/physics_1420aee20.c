#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420aee20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_140dcd300.h"

int32_t sub_1420aee20(void *a1, struct s_1420aee20_1 *a2)
{
    struct s_1420aee20_32 *v1;
    uint16_t v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_16;
    if (v2 == v1->f0xa_16) {
        sub_140dcd300(v1, (uint64_t)v2 + 16, v2);
        v3 = v1->f0x8_16;
    } else {
        v3 = v2;
    }
    v4 = a2->f0x14_32;
    v5 = (void *)v1->f0x0_64;
    v1->f0x8_16 = v3 + 1;
    *(uint32_u *)(v5 + ((uint64_t)(uint16_t)v3 << 2)) = v4;
    return 0;
}
