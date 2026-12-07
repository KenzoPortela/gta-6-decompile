#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fbb0.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14209fbb0(uint32_t a1)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5;

    if (a1 < 1025) {
        v1 = (void *)&g_1498dba38;
    } else {
        v1 = (void *)sub_144d9c140(4, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_1498dba2c;
    v3 = *(ptr_u *)&g_1498dba30;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint32_u *)v6 = *(uint32_u *)v7;
                *(uint32_u *)(v6 + 4) = *(uint32_u *)(v7 + 4);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v3 = *(ptr_u *)&g_1498dba30;
    }
    if (((v3 == NULL) | ((void *)v3 == &g_1498dba38)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_1498dba30 = v1;
    *(uint32_u *)&g_1498dba28 = a1;
    return;
}
