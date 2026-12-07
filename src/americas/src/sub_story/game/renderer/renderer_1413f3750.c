#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f3750.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

void sub_1413f3750(struct s_1413f3750_0 *a1, uint64_t a2, struct s_1413f3750_2 *a3)
{
    uint32_t v1, v4;
    void *v2, *v5;
    uint64_t v3, v6;

    a3->f0x8_64 = a2;
    v1 = *(uint32_u *)&g_14993bf54;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14993bf58;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a3);
            v2 = v2 + 16;
        } while ((uint64_t)v2 != v3);
    }
    v4 = a1->f0xc_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x10_64;
        v6 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        do {
            ((fn_t)*(uint64_u *)(v5 + 8))(*(uint64_u *)v5, a3);
            v5 = v5 + 16;
        } while ((uint64_t)v5 != v6);
    }
    return;
}
