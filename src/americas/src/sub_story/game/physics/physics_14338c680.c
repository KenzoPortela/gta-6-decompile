#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14338c680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14338c680(struct s_14338c680_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v2, v5, v8, v9, v10, v12, v13;
    uint8_t v3;
    void *v4;
    struct s_14338c680_33 *v6;
    struct s_14338c680_32 *v7;
    uint64_t v11;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)a1 + 0x241c0;
    sub_140004b40(v4);
    v5 = a2 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = NULL;
        sub_144d9dab0(v4);
        return (uint64_t)v6;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        v6 = NULL;
        sub_144d9dab0(v4);
        return (uint64_t)v6;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v5 << 2));
    if (((v8 >> 17) & 0x3ff) != a2 >> 22) {
        v6 = NULL;
        sub_144d9dab0(v4);
        return (uint64_t)v6;
    }
    v9 = v7->f0x30_32;
    if ((v8 & v9) != v9 || v7->f0x0_64 == 0) {
        v6 = NULL;
        sub_144d9dab0(v4);
        return (uint64_t)v6;
    }
    v10 = a1->f0x281ec_32;
    if (v10 != 0) {
        v11 = 0;
        do {
            v6 = *(ptr_u *)((void *)a1 + (v11 << 3) + 0x281f0);
            if (v6->f0x0_32 == a4 && v6->f0x4_32 == a2 && v6->f0x8_32 == a3 && v6->f0x58_32 == v1 && v6->f0x5c_32 == v2 && v6->f0x54_8 == v3) {
                v6->f0x50_32 = v6->f0x50_32 + 1;
                sub_144d9dab0(v4);
                return (uint64_t)v6;
            }
            v11 = v11 + 1;
        } while (v10 != v11);
    }
    v12 = a1->f0x241e4_32;
    if (v12 != 0) {
        v13 = v12 - 1;
        v6 = *(ptr_u *)((void *)a1 + ((uint64_t)v13 << 3) + 0x241e8);
        a1->f0x281ec_32 = v10 + 1;
        *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 0x281f0) = v6;
        a1->f0x241e4_32 = v13;
        v6->f0x4_32 = a2;
        v6->f0x8_32 = a3;
        v6->f0x0_32 = a4;
        v6->f0x58_32 = v1;
        v6->f0x5c_32 = v2;
        v6->f0x54_8 = v3;
        v6->f0x50_32 = v6->f0x50_32 + 1;
        sub_144d9dab0(v4);
        return (uint64_t)v6;
    }
    v6 = NULL;
    sub_144d9dab0(v4);
    return (uint64_t)v6;
}
