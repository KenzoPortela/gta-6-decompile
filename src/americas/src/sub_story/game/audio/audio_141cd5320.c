#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd5320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a280.h"

void sub_141cd5320(struct s_141cd5320_0 *a1, uint32_t a2)
{
    uint32_t v1, v8;
    void *v2, *v5, *v6, *v10;
    uint64_t v3, v4, v7, v9, v11;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        if (v1 <= a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 4;
        v4 = (uint64_t)a2 << 4;
        do {
            v5 = v2 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
    } else {
        if (a1->f0x0_32 >= a2) {
            v8 = v1;
        } else {
            sub_145a2a280(a1, a2);
            v8 = a1->f0x4_32;
        }
        if (v8 == a2) {
            a1->f0x4_32 = a2;
            return;
        }
        v9 = (uint64_t)v8 << 4;
        v10 = (void *)(a1->f0x8_64 + v9);
        v11 = ((uint64_t)a2 << 4) - v9;
        do {
            if (v10 != NULL) {
                *(uint128_u *)v10 = 0;
            }
            v10 = v10 + 16;
            v11 = v11 - 16;
        } while (v11 != 0);
    }
    a1->f0x4_32 = a2;
    return;
}
