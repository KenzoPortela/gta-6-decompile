#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457220e0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_140f012a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423d1f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457220e0(uint32_t a1)
{
    uint64_t v1, v2, v5, v6, v11, v14, v16;
    uint32_t v3;
    void *v4, *v7, *v8, *v9, *v10, *v12, *v13, *v15;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_14752898c;
    v4 = *(ptr_u *)&g_147528990;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                v9 = v7 + 8;
                *(uint32_u *)v7 = *(uint32_u *)v8;
                *(uint128_u *)v9 = 0;
                sub_1423d1f20(v9, v8 + 8);
                v10 = v7 + 24;
                *(uint128_u *)v10 = 0;
                sub_1423d1f20(v10, v8 + 24);
                *(uint8_t *)(v7 + 44) = *(uint8_t *)(v8 + 44);
                *(uint32_u *)(v7 + 40) = *(uint32_u *)(v8 + 40);
            }
            v6 = v6 + 48;
        } while (v5 != v6);
        v11 = 0;
        do {
            v12 = v4 + v11;
            *(uint32_u *)(v12 + 28) = 0;
            v13 = v12 + 32;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)(v12 + 24) = 0;
            *(uint64_u *)v13 = 0;
            *(uint32_u *)(v12 + 12) = 0;
            v15 = v12 + 16;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v12 + 8) = 0;
            *(uint64_u *)v15 = 0;
            v11 = v11 + 48;
        } while (v5 != v11);
        v4 = *(ptr_u *)&g_147528990;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147528990 = v2;
    *(uint32_u *)&g_147528988 = a1;
    return;
}
