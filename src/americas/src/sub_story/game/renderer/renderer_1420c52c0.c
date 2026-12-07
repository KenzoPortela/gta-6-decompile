#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420c52c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c50d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_1465d3e10__vf4(uint64_t a1, struct s_1420c52c0_1 *a2)
{
    uint64_t rsi;
    struct s_1420c52c0_32 *v1;
    uint32_t v2, v9, v13, v16, v17;
    struct s_1420c52c0_33 *v3;
    struct s_1420c52c0_34 *v4;
    struct s_1420c52c0_35 *v5;
    struct s_1420c52c0_40 *v6;
    struct s_1420c52c0_37 *v7;
    struct s_1420c52c0_36 *v8;
    void *v10, *v18;
    uint64_t v11, v12, v14, v19;
    struct s_1420c52c0_38 *v15;
    uint16_t v20;
    struct s_1420c52c0_39 *v21;

    v1 = (struct s_1420c52c0_32 *)sub_144e6ea00(a2, 0);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_1420c52c0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_1420c52c0_34 *)sub_144dd7540(v1->f0x9c_32);
    v5 = (struct s_1420c52c0_35 *)v3->f0x18_64;
    if (v5 == NULL) {
        v6 = (struct s_1420c52c0_40 *)v3->f0x10_64;
        if (v6 == NULL) {
            return v2;
        }
        v7 = (struct s_1420c52c0_37 *)sub_141bf71f0(v6->f0x20_64);
        if (v7 == NULL) {
            return v2;
        }
    } else {
        v8 = (struct s_1420c52c0_36 *)v5->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                do {
                    v7 = *(ptr_u *)(v10 + v12);
                    if (v7 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 0))(v7, 0x1da56761)   != 0) goto break_b8;
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
            }
            v8 = (struct s_1420c52c0_36 *)v8->f0x28_64;
            if (v8 == NULL) {
                return v2;
            }
        }
    }
break_b8:
    v13 = v7->f0x48_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return v2;
    }
    v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3));
    if (v15 == NULL) {
        return v2;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        return v2;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) != v17) {
        return v2;
    }
    v18 = (void *)v15->f0x0_64;
    if (v18 == NULL) {
        return v2;
    }
    v19 = sub_144eb3780(*(uint32_u *)(v18 + (uint32_t)v14 * v15->f0x8_32 + 156));
    if (v4 == NULL || v19 == 0) {
        return v2;
    }
    v20 = v4->f0x10_32;
    if ((((uint8_t)v20 & 0x20) == 0 || v4->f0x898_64 == 0) && (!((v20 >> 11) & 1) || v4->f0x8e8_64 == 0)) {
        if ((uint8_t)sub_144e2e1d0(v4->f0x4e0_32) == 0) {
            if ((uint8_t)sub_144e2e1d0(v4->f0x4e4_32) == 0) {
                return v2;
            }
        }
    }
    if (v4->f0x754_8 == 0) {
        v21 = (struct s_1420c52c0_39 *)sub_1450f21c0(v1->f0x9c_32);
        if (v21 != NULL) {
            if ((uint8_t)sub_144ead4e0(v21->f0x8_64, v21->f0x28_64) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
