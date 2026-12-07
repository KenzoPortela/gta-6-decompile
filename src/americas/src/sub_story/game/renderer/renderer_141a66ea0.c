#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a66ea0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a66ea0(struct s_141a66ea0_0 *a1)
{
    struct s_141a66ea0_32 *v1, *v3, *v7, *v9;
    uint32_t v2, v8, v10;
    uint64_t v4, v6, v11;
    void *v5, *v13;
    struct s_141a66ea0_33 *v12;

    v1 = (struct s_141a66ea0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_141a66ea0_32 *)sub_144d9c140(8, 0x8000);
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = 2048;
    v4 = 0;
    v5 = (void *)v3 + 112;
    do {
        if (v4 <= 2047) {
            *(uint32_u *)(v5 - 112) = 0;
            *(uint32_u *)(v5 - 96) = 0;
            *(uint32_u *)(v5 - 80) = 0;
            *(uint32_u *)(v5 - 64) = 0;
            *(uint32_u *)(v5 - 48) = 0;
            *(uint32_u *)(v5 - 32) = 0;
            *(uint32_u *)(v5 - 16) = 0;
            *(uint32_u *)v5 = 0;
        }
        v4 = v4 + 8;
        v5 = v5 + 128;
    } while (v4 != 2048);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v6 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v7 = v1;
    do {
        v8 = v7->f0x0_32;
        if (v8 == 0) goto continue_b13;
        v9 = (struct s_141a66ea0_32 *)a1->f0x8_64;
        v10 = a1->f0x0_32 - 1;
        v11 = v10 & v8;
        v12 = (void *)v9 + (v11 << 4);
        if (v12->f0x0_32 != 0) {
            v13 = (void *)v9 + 16;
            do {
                v11 = (uint32_t)(((v11 << 4) + (uint64_t)v13 - (uint64_t)v9) >> 4) & v10;
                v12 = (void *)v9 + (v11 << 4);
            } while (v12->f0x0_32 != 0);
        }
        v12->f0x0_32 = v8;
        v12->f0x8_64 = v7->f0x8_64;
        v7->f0x0_32 = 0;
    continue_b13:
        v7 = (void *)v7 + 16;
    } while ((uint64_t)v7 != v6);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
