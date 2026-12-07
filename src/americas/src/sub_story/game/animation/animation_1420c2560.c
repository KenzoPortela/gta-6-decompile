#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"

uint64_t class_1465d50c0__vf1(uint64_t a1, struct s_1420c2560_1 *a2)
{
    struct s_1420c2560_32 *v1;
    struct s_1420c2560_33 *v2;
    struct s_1420c2560_35 *v3;
    struct s_1420c2560_34 *v4;
    uint32_t v5, v9, v11, v12;
    void *v6, *v13, *v14;
    uint64_t v7, v8, v15;
    struct s_1420c2560_36 *v10;
    uint128_t local_38;

    v1 = (struct s_1420c2560_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1420c2560_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v1 = (struct s_1420c2560_32 *)v1->f0x10_64;
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        v3 = (struct s_1420c2560_35 *)sub_141bf71f0(*(uint64_u *)((void *)v1 + 32));
        if (v3 == NULL) {
            return (uint64_t)v3;
        }
    } else {
        v4 = (struct s_1420c2560_34 *)v2->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v3 = *(ptr_u *)(v6 + v8);
                    if (v3 != NULL) {
                        v1 = (struct s_1420c2560_32 *)VCALL(v3, 0)(v3, 0x1da56761);
                        if ((uint8_t)(uint64_t)v1 != 0) goto break_b7;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1420c2560_34 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v1;
            }
        }
    }
break_b7:
    v9 = v3->f0x48_32;
    v1 = (struct s_1420c2560_32 *)((uint64_t)v9 & 0x1ffff);
    if ((uint64_t)v1 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return (uint64_t)v1;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v11 >> 17) & 0x3ff) != v9 >> 22) {
        return (uint64_t)v1;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return (uint64_t)v1;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 != NULL) {
        v1 = (struct s_1420c2560_32 *)(uint64_t)((uint32_t)(uint64_t)v1 * v10->f0x8_32);
        v14 = v13 + (uint64_t)v1;
        if (*(uint8_t *)(v14 + 48) == 2) {
            v1 = (struct s_1420c2560_32 *)sub_145504340(*(uint32_u *)(v14 + 156));
            if (v1 != NULL) {
                local_38 = u128(0x3f800000, 0x0);
                v15 = sub_1416eded0(v1, &local_38);
                *(uint8_t *)((void *)v1 + 188) = v15;
                v1 = (struct s_1420c2560_32 *)v15;
            }
        }
    }
    return (uint64_t)v1;
}
