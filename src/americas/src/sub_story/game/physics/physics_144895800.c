#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144895800.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"

uint64_t sub_144895800(struct s_144895800_0 *a1)
{
    struct s_144895800_32 *v1;
    void *v2, *v3;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_144895800_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x68_64;
    if (v2 != NULL) {
        VCALL(v2, 9)(v2, local_28, local_38);
        v3 = *(ptr_u *)(a1->f0x8_64 + 104);
        v1 = (struct s_144895800_32 *)VCALL(v3, 10)(v3, local_28, local_38);
    }
    return (uint64_t)v1;
}
