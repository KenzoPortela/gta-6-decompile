#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c10ce0.h"
#include "americas/src/sub_story/game/physics/physics_1409f56d0.h"

int8_t sub_144c10ce0(void *a1, struct s_144c10ce0_1 *a2)
{
    uint32_t local_1c;

    VCALL(a2, 2)(a2, &local_1c);
    if (local_1c == 0xc14bed68) {
        if (a2->f0x1c_32 == *(uint32_u *)(*(uint64_u *)a1 + 840)) {
            return 1;
        }
    }
    return 0;
}
