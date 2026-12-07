#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145450a30.h"

void sub_145450a30(void *a1, void *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    void *v3;

    v1 = 0;
    v2 = *(uint32_u *)a2;
    v3 = (void *)&g_14651e5d0;
    do {
        if (__builtin_expect(!!((v2 >> ((uint32_t)v1 & 0x1f)) & 1), 0)) {
            v4 = *(uint32_u *)v3;
            v5 = (uint64_t)a1 + ((uint64_t)(v4 >> 5) << 2) + 532;
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
            v2 = *(uint32_u *)a2;
        }
        v1 = v1 + 1;
        v3 = v3 + 4;
    } while (v1 != 21);
    return;
}
