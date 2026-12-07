#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416edd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/network/network_1416eded0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"

int8_t class_1465c6ea0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1416edd60_32 *v1;
    struct s_1416edd60_33 *v2;
    struct s_1416edd60_38 *v3;
    struct s_1416edd60_35 *v4;
    struct s_1416edd60_34 *v5;
    uint32_t v6, v10, v13, v14;
    void *v7, *v15, *v16;
    uint64_t v8, v9, v11, v18;
    struct s_1416edd60_36 *v12;
    struct s_1416edd60_37 *v17;
    uint128_t local_48;

    v1 = (struct s_1416edd60_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1416edd60_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        v3 = (struct s_1416edd60_38 *)v1->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_1416edd60_35 *)sub_141bf71f0(((struct s_140212fd0_33 *)(v3->f0x20_64)));
        if (v4 == NULL) {
            return 0;
        }
    } else {
        v5 = (struct s_1416edd60_34 *)v2->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v4 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                    if (v4 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, 0x1da56761)   != 0) goto break_b7;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_1416edd60_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    }
break_b7:
    v10 = v4->f0x48_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 == 0x1ffff) {
        return 0;
    }
    v12 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
    if (v12 == NULL) {
        return 0;
    }
    v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
    if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
        return 0;
    }
    v14 = v12->f0x30_32;
    if ((v13 & v14) != v14) {
        return 0;
    }
    v15 = (void *)v12->f0x0_64;
    if (v15 == NULL) {
        return 0;
    }
    v16 = ((char *)(v15)) + (uint32_t)v11 * v12->f0x8_32;
    if (*(uint8_t *)(((char *)(v16)) + 48) != 2) {
        return 0;
    }
    v17 = (struct s_1416edd60_37 *)sub_145048680(*(uint32_u *)(((char *)(v16)) + 156));
    if (v17 != NULL) {
        if (this->f0x10_8 == 1) {
            return ((uint64_t)v17 & 0xffffffffffffff00) | v17->f0xbc_8;
        }
        local_48 = u128(0x3f800000, 0x0);
        v18 = sub_1416eded0(v17, &local_48);
        return v18;
    }
    return 0;
}
