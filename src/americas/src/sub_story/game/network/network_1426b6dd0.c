#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426b6dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae2370.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_1426b6dd0(struct class_14625dc00 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_1426b6dd0_32 *v3;
    void *v6, *v7;

    v1 = a1->f0xf0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(v7 + 48) != 2) {
        return (uint64_t)v7;
    }
    v8 = sub_144eb3750(*(uint32_u *)(v7 + 156));
    return v8 == 0 ? (uint64_t)v7 : v8;
}
