#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2a30.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cf6b0.h"
#include "americas/src/sub_story/game/network/network_143dd5b00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145db2a30(struct s_145db2a30_0 *a1)
{
    uint64_t v1;
    struct s_145db2a30_32 *v2;

    sub_140004b40(&g_1498911e0);
    if (a1 == NULL) {
        sub_144d9dab0(&g_1498911e0); return;
    }
    v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_1498911c0);
    if (-v1 != 0) {
        sub_144d9dab0(&g_1498911e0); return;
    }
    v2 = *(ptr_u *)&g_1498911c8;
    if (v2 != NULL) {
        v2->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = (uint64_t)v2;
        *(ptr_u *)&g_1498911c8 = a1;
        if (*(uint64_u *)&g_1498911c0 != 0) {
            *(uint64_u *)&g_1498911d0 = *(uint64_u *)&g_1498911d0 + 1;
            sub_144d9dab0(&g_1498911e0); return;
        }
    } else {
        *(ptr_u *)&g_1498911c8 = a1;
    }
    *(ptr_u *)&g_1498911c0 = a1;
    *(uint64_u *)&g_1498911d0 = *(uint64_u *)&g_1498911d0 + 1;
    sub_144d9dab0(&g_1498911e0); return;
}
