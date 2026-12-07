#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec160.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456ec160(struct s_1456ec160_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v9;
    uint32_t v2;
    void *v3, *v5, *v7, *v8;

    v1 = sub_144d9c140(16, (uint64_t)a2 << 6);
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 6;
        v5 = v3 + 48;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_1465c1168;
                v8 = v5 + v6;
                *(uint128_t *)(v7 + 16) = *(uint128_t *)(v8 - 32);
                *(uint8_t *)(v7 + 32) = *(uint8_t *)(v8 - 16);
                *(ptr_u *)v7 = (void *)&g_1465c1160;
                *(uint32_u *)(v7 + 48) = *(uint32_u *)v8;
            }
            v6 = v6 + 64;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
