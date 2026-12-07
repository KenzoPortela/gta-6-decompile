#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144f82d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144efcdd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

void sub_144f82d50(struct s_144f82d50_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    int32_t v2, v3, v11;
    uint32_t v4, v5, v7, v9;
    struct s_144f82d50_32 *v6;
    struct s_1400f18a0_0 *v8;
    uint64_t v10;
    uint8_t local_c8[56];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a3 == 0) {
        if ((uint8_t)sub_144f82e60(v1) != 0) {
            return;
        }
    }
    sub_1400f18a0(a1, a2, a4);
    *(uint64_u *)&local_c8[48] = sub_144f99da0(*(uint32_u *)(v1 + 156));
    v2 = 0;
    v3 = 1;
    v4 = 1;
    for (;;) {
        v5 = v2 + 1;
        if (v2 == 9) {
            v2 = 0;
        } else {
            v2 = v5;
        }
        v3 = v3 - 1;
        v6 = *(ptr_u *)(local_c8 + ((int64_t)v2 << 3) + 40);
        if (v6 != NULL) {
            for (;;) {
                v7 = v6->f0x9c_32;
                v8 = (struct s_1400f18a0_0 *)sub_144faf160(v7);
                if (v8 != NULL) {
                    sub_1400f18a0(v8, a2, a4);
                    v9 = v6->f0x9c_32;
                } else {
                    v9 = v7;
                }
                v10 = sub_144f99da0(v9);
                if (((v3 < 10) & (v10 != 0)) == 1) {
                    v11 = v4 == 9 ? 0 : v4 + 1;
                    *(uint64_u *)(local_c8 + ((int64_t)v11 << 3) + 40) = v10;
                    v3 = v3 + 1;
                    v4 = v11;
                }
                v6 = (struct s_144f82d50_32 *)sub_144f99dc0(v9);
                if (v6 == NULL) break;
            }
        }
        if (v3 == 0) {
            return;
        }
    }
}

int8_t sub_144f82e60(struct s_144f82e60_0 *a1)
{
    uint64_t v1;
    struct s_144f82e60_32 *v2;
    bool v3;
    uint32_t v4;

    v1 = a1->f0x9c_32;
    for (;;) {
        v2 = (struct s_144f82e60_32 *)sub_144f82ea0(v1);
        v3 = v2 != NULL;
        if (!v3) break;
        v4 = v2->f0x9c_32;
        if ((uint8_t)sub_144efcdd0(v4) == 0) {
            v1 = v4;
        } else {
            break;
        }
    }
    return v3;
}

void *sub_144f82ea0(uint32_t a1)
{
    struct s_144f82ea0_32 *v1;

    v1 = (struct s_144f82ea0_32 *)sub_144de6230(a1);
    if (v1 == NULL || !(((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1)) {
        v1 = NULL;
    }
    return (void *)v1;
}
