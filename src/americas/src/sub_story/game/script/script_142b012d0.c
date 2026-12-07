#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b012d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/physics/physics_140655f90.h"

int8_t sub_142b012d0(void *a1, struct s_142b012d0_1 *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_140655f90_0 *v4;

    v1 = *(uint64_u *)a1;
    v2 = sub_140655950(a2->f0x38_32);
    v3 = 1;
    if (v1 == v2) {
        v4 = (struct s_140655f90_0 *)a2->f0x20_64;
        if (v4 != NULL) {
            sub_142b01310(v4);
            v3 = 0;
        }
    }
    return v3;
}

void sub_142b01310(struct s_140655f90_0 *a1)
{
    sub_140655f90(a1); return;
}
