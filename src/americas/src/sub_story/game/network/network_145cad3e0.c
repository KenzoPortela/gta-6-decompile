#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cad3e0.h"
#include "americas/src/sub_story/game/network/network_140746c80.h"
#include "americas/src/sub_story/game/network/network_140746d90.h"
#include "americas/src/sub_story/game/network/network_14512a7a0.h"
#include "americas/src/sub_story/game/task/ai_1458f0e90.h"

void sub_145cad3e0(struct s_145cad3e0_0 *a1, struct s_145cad3e0_1 *a2)
{
    v256_t v1, v2, v3;

    if (a2 != NULL) {
        *(uint128_u *)a1 = *(uint128_u *)a2;
        sub_140746d90((void *)a1 + 16, (void *)a2 + 16);
        v1 = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)((void *)a1 + 48) = *(v256_u *)((void *)a2 + 48);
        *(v256_u *)((void *)a1 + 80) = v1;
        sub_14512a7a0((void *)a1 + 112, a2->f0x70_32);
        a1->f0x74_16 = a2->f0x74_16;
        sub_14512a7a0((void *)a1 + 120, a2->f0x78_32);
        a1->f0x7c_16 = a2->f0x7c_16;
        a1->f0x80_16 = a2->f0x80_16;
        a1->f0x88_64 = a2->f0x88_64;
        v2 = *(v256_u *)((void *)a2 + 144);
        v3 = *(v256_u *)((void *)a2 + 176);
        *(v256_u *)((void *)a1 + 206) = *(v256_u *)((void *)a2 + 206);
        *(v256_u *)((void *)a1 + 176) = v3;
        *(v256_u *)((void *)a1 + 144) = v2;
    }
    return;
}
