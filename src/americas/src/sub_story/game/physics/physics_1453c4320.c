#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c4320.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4390.h"

void sub_1453c4320(void *a1, struct s_1453c4390_1 *a2, uint64_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    uint8_t local_28[16];
    uint8_t local_18[12];

    v1 = a5;
    v2 = a7;
    v3 = a3 << 2;
    *(uint32_u *)local_28 = v3;
    *(uint32_u *)&local_28[4] = v3 + 1;
    *(uint32_u *)&local_28[8] = v3 + 2;
    *(uint32_u *)&local_28[12] = v3 + 3;
    *(ptr_u *)local_18 = local_28;
    *(uint32_u *)&local_18[8] = 4;
    sub_1453c4390(a1, a2, local_18, (uint32_t)a4, v1, v2);
    return;
}
