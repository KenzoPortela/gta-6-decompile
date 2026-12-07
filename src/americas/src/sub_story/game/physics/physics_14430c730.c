#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14430c730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d41d0__vf4(uint64_t a1, struct s_14430c730_1 *a2)
{
    struct s_14430c730_32 *v1;
    struct s_14430c730_33 *v2;
    struct s_14430c730_34 *v3;
    struct s_14430c730_37 *v4;
    struct s_14430c730_38 *v5;
    uint32_t v6, v12, v16, v19, v20;
    void *v7, *v13, *v21;
    uint64_t v8, v9, v14, v15, v17, v22;
    struct s_14430c730_36 *v10;
    struct s_14430c730_35 *v11;
    struct s_14430c730_39 *v18;
    struct s_14430c730_40 *v23;

    v1 = (struct s_14430c730_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14430c730_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14430c730_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_14430c730_37 *)v2->f0x10_64;
        if (v4 == NULL) {
            return 0;
        }
        v5 = (struct s_14430c730_38 *)v4->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 != 0) {
                v7 = (void *)v5->f0x10_64;
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = *(ptr_u *)(v7 + v9);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b20;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            v5 = (struct s_14430c730_38 *)v5->f0x28_64;
            if (v5 == NULL) {
                return 0;
            }
        }
    } else {
        v11 = (struct s_14430c730_35 *)v3->f0x20_64;
        for (;;) {
            v12 = v11->f0xc_32;
            if (v12 != 0) {
                v13 = (void *)v11->f0x10_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v10 = *(ptr_u *)(v13 + v15);
                    if (v10 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x1da56761)   != 0) goto break_b20;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
            }
            v11 = (struct s_14430c730_35 *)v11->f0x28_64;
            if (v11 == NULL) {
                return 0;
            }
        }
    }
break_b20:
    v16 = v10->f0x48_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        return 0;
    }
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
    if (v18 == NULL) {
        return 0;
    }
    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
    if (((v19 >> 17) & 0x3ff) != v16 >> 22) {
        return 0;
    }
    v20 = v18->f0x30_32;
    if ((v19 & v20) == v20) {
        v21 = (void *)v18->f0x0_64;
        if (v21 != NULL) {
            v22 = (uint32_t)v17 * v18->f0x8_32;
            v23 = (struct s_14430c730_40 *)sub_144dd7540(v1->f0x9c_32);
            if (v23 != NULL) {
                return sub_1409714a0(v21 + v22, v23->f0x5f0_32);
            }
        }
    }
    return 0;
}
