#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420c4d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14179f3f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"

int32_t class_1465c69c0__vf4(uint64_t a1, struct s_1420c4d40_1 *a2)
{
    struct s_1420c4d40_32 *v1;
    struct s_1420c4d40_33 *v2;
    struct s_1420c4d40_34 *v3;
    struct s_1420c4d40_35 *v4;
    struct s_1420c4d40_39 *v5;
    struct s_1420c4d40_37 *v6;
    struct s_1420c4d40_36 *v7;
    uint32_t v8, v12, v15, v16, v21;
    void *v9, *v17, *v18, *v19;
    uint64_t v10, v11, v13, v20, v22;
    struct s_1420c4d40_38 *v14;

    v1 = (struct s_1420c4d40_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420c4d40_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420c4d40_34 *)sub_144dd7540(v1->f0x9c_32);
    v4 = (struct s_1420c4d40_35 *)v2->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_1420c4d40_39 *)v2->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        v6 = (struct s_1420c4d40_37 *)sub_141bf71f0(v5->f0x20_64);
        if (v6 == NULL) {
            return 0;
        }
    } else {
        v7 = (struct s_1420c4d40_36 *)v4->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v6 = *(ptr_u *)(v9 + v11);
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x1da56761)   != 0) goto break_b8;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v7 = (struct s_1420c4d40_36 *)v7->f0x28_64;
            if (v7 == NULL) {
                return 0;
            }
        }
    }
break_b8:
    v12 = v6->f0x48_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return 0;
    }
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
    if (v14 == NULL) {
        return 0;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        return 0;
    }
    v16 = v14->f0x30_32;
    if ((v15 & v16) != v16) {
        return 0;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return 0;
    }
    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
    v19 = (void *)sub_144eb3780(*(uint32_u *)(v18 + 156));
    if (v3 == NULL || v19 == NULL) {
        return 0;
    }
    v20 = sub_1450e1d70(v19, v1);
    v21 = v3->f0x5f8_32;
    if (v21 == (uint32_t)v20) {
        return 0;
    }
    if ((uint32_t)v20 != -1 && v21 != -1) {
        if ((int8_t)v3->f0x566_8 >= 0) {
            v22 = sub_1417a0950(v1, v21, v18, 0xffffffff, 0);
            return v22;
        }
    }
    return 0;
}
