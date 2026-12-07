#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559dad0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_14559dad0(struct s_14559dad0_0 *a1)
{
    uint16_t v1, v2, v3, v6;
    void *v4, *v9, *v12;
    uint32_t v5;
    uint64_t v7, v8, v10, v11, v13, v14;

    v1 = a1->f0xa_16;
    v2 = v1 + 1;
    a1->f0xa_16 = v2;
    v3 = a1->f0x8_16;
    v4 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v2 <= v3), 1)) {
        return v4 + ((uint64_t)v1 << 3);
    }
    v5 = (uint32_t)v3 << 1;
    v6 = v2 > v5 ? (uint32_t)v2 : v5;
    a1->f0x8_16 = v6;
    v7 = (uint64_t)v6 << 3;
    v8 = ((uint64_t (*)(FD_ANYARGS))sub_144f97130)(v7 + 8, (uint8_t)v2);
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v9 = NULL;
    } else {
        *(uint64_u *)v8 = v6;
        v9 = (void *)(v8 + 8);
        if (v6 != 0) {
            memset(v9, 0, v7);
        }
    }
    a1->f0x0_64 = (uint64_t)v9;
    if (v1 != 0) {
        v10 = (uint64_t)v1 << 3;
        v11 = 0;
        do {
            sub_144e2aaa0(a1->f0x0_64 + v11, *(uint64_u *)(v4 + v11), 1);
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    if (__builtin_expect(!!((a1->f0xc_8 & (v4 != NULL)) == 0), 1)) {
        a1->f0xc_8 = 1;
        return (void *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
    }
    v12 = v4 - 8;
    v13 = *(uint64_u *)v12;
    if (v13 != 0) {
        v14 = v13 << 3;
        do {
            sub_144e2aa90(v12 + v14);
            v14 = v14 - 8;
        } while (v14 != 0);
    }
    sub_140108890(v12);
    a1->f0xc_8 = 1;
    return (void *)(a1->f0x0_64 + ((uint64_t)v1 << 3));
}
