#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"

int32_t sub_140e76d90(struct s_140e76d90_0 *a1, struct s_140e76d90_1 *a2)
{
    struct s_140e76d90_32 *v1;
    uint32_t v2, v4;
    void *v3;

    v1 = (struct s_140e76d90_32 *)sub_1401d6140(a1);
    if (v1 == NULL) {
        a2->f0x0_64 = a1->f0x108_64;
        v2 = a1->f0x110_32;
        v3 = (void *)a1 + 276;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   == 0) {
        a2->f0x0_64 = a1->f0x108_64;
        v2 = a1->f0x110_32;
        v3 = (void *)a1 + 276;
    } else {
        a2->f0x0_64 = v1->f0x60_64;
        v2 = v1->f0x68_32;
        v3 = (void *)v1 + 108;
    }
    a2->f0x8_32 = v2;
    v4 = *(uint32_u *)v3;
    a2->f0xc_32 = v4;
    return v4;
}
