#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420c2260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/peds/peds_142db3fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465ca1c0__vf1(uint64_t a1, struct s_1420c2260_1 *a2)
{
    struct s_142db4730_0 *v1;
    struct s_1420c2260_32 *v2;
    struct s_1420c2260_33 *v3;
    struct s_1420c2260_37 *v4;
    struct s_1420c2260_35 *v5;
    struct s_1420c2260_34 *v6;
    uint32_t v7, v11, v14, v15;
    void *v8, *v16;
    uint64_t v9, v10, v12;
    struct s_1420c2260_36 *v13;

    v1 = (struct s_142db4730_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c2260_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1420c2260_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420c2260_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_1420c2260_35 *)sub_141bf71f0(v4->f0x20_64);
        if (v5 == NULL) {
            return;
        }
    } else {
        v6 = (struct s_1420c2260_34 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v10);
                    if (v5 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x1da56761)   != 0) goto break_b8;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1420c2260_34 *)v6->f0x28_64;
            if (v6 == NULL) {
                return;
            }
        }
    }
break_b8:
    v11 = v5->f0x48_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        return;
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        return;
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        return;
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) == v15) {
        v16 = (void *)v13->f0x0_64;
        if (v16 != NULL) {
            if (*(uint8_t *)(v16 + (uint32_t)v12 * v13->f0x8_32 + 48) == 2) {
                sub_1418ff690(v1); return;
            }
        }
    }
    return;
}
