#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141983f90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65040.h"
#include "americas/src/sub_story/game/vfx/vfx_141984030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141983f90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_141984030_0 *v7;

    v1 = a1;
    v2 = *(ptr_u *)&g_1499ab9a0;
    v3 = (v1 << 6) + (v1 << 7);
    v4 = (void *)sub_144d9c140(16, v3);
    v5 = a2;
    v6 = (v5 << 6) + (v5 << 7);
    memcpy(v4, v2, v6);
    if (a2 != a1) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                sub_141984030(v7);
            }
            v7 = (void *)v7 + 192;
            v8 = v8 - 192;
        } while (v8 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_1499ab9aa = a1;
    *(ptr_u *)&g_1499ab9a0 = v4;
    return;
}
