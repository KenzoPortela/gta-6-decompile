#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15580.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_141b15580(struct s_141b15580_0 *a1, void *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v11;
    void *v5;
    struct s_141b15580_32 *v6, *v7;
    struct s_141b15580_33 *v10;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        sub_141922710(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return (void *)v7 + 8;
        }
        v7 = (struct s_141b15580_32 *)v7->f0x80_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2) {
        if (a1->f0x17_8 != 0) {
            v9 = sub_1400f6200(v2);
            sub_14294b6a0(a1, (uint32_t)v9);
            v5 = (void *)a1->f0x0_64;
            v4 = *(uint32_u *)a2 % a1->f0x8_32;
            v6 = *(ptr_u *)(v5 + (v4 << 3));
        }
    }
    v10 = (struct s_141b15580_33 *)sub_144f97130(136);
    if (v10 != NULL) {
        v10->f0x0_32 = *(uint32_u *)a2;
        *(v256_u *)((void *)v10 + 72) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v10 + 96) = v256(0, 0, 0, 0);
        v10->f0x80_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(v5 + v11) = v10;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v11) + 8);
}
