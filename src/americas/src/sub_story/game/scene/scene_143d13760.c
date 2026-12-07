#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d13760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143833250.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_143d13760(struct s_143d13760_0 *a1)
{
    uint32_t v1, v5, v6, v9;
    uint64_t v2;
    struct s_143d13760_33 *v3, *v7;
    struct s_143d13760_32 *v4;
    struct s_143d13760_35 *v8;

    v1 = a1->f0xb4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_143d13760_33 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (struct s_143d13760_33 *)(v3 != NULL ? (uint64_t)v3 : a1->f0x8_64 & 0xfffffffffffffff0);
    sub_143838ad0(v7);
    v8 = *(ptr_u *)(sub_144e2a320(v7->f0x9c_32) + 40);
    if (v8 == NULL) {
        v9 = 0x1ffff;
    } else {
        v9 = v8->f0x9c_32;
    }
    a1->f0xb4_32 = v9;
    return;
}
