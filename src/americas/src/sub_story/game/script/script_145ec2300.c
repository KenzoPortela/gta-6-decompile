#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ec2300.h"
#include "americas/src/sub_story/game/physics/physics_1416aaf60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ec2300(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    v1 = (uint64_t)a2 << 6;
    v2 = 0;
    do {
        v3 = a1 + v2;
        *(ptr_u *)(v3 + 8) = (void *)&g_14632bac0;
        *(uint32_u *)(v3 + 20) = 0;
        v4 = v3 + 24;
        v5 = *(uint64_u *)v4;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v3 + 16) = 0;
        *(uint64_u *)v4 = 0;
        v2 = v2 + 64;
    } while (v1 != v2);
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(a1); return;
}
