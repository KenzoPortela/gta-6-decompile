#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfae0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"

uint64_t sub_1455cfae0(void *a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    bool v4;

    v1 = (uint32_t)(uint64_t)a2 - *(uint32_u *)&g_149e47720;
    v2 = *(uint64_u *)a1;
    for (;;) {
        *(uint32_u *)a2 = v2;
        v3 = atomic_cas64((uint64_t)a1, v2, ((v2 & 0xffffffff00000000) | v1) + 0x100000000);
        v4 = v2 == v3;
        v5 = v4 ? v2 : v3;
        if (v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    return v5;
}
