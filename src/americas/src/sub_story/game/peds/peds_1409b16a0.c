#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"

void sub_1409b16a0(void *a1)
{
    uint64_t v1;
    struct s_1409b16a0_32 *v2;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_1476454b8);
    v1 = 0;
    do {
        v2 = *(ptr_u *)(g_147645500 + v1);
        if (v2 != NULL && v2->f0x8_64 == (uint64_t)a1) {
            v2->f0x112a_8 = 0;
        }
        v1 = v1 + 8;
    } while (v1 != 256);
    sub_1402c59f0(local_10);
    return;
}
