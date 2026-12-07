#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442fd7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_1414386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/stats/stats_14205e880.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465d4de0__vf1(uint64_t a1, struct s_1442fd7f0_1 *a2)
{
    struct s_1442fd7f0_32 *v1;
    struct s_1442fd7f0_33 *v2;
    float v3;
    bool v4;
    struct s_1442fd7f0_34 *v5;
    struct s_1442fd7f0_35 *v6, *v20;
    struct s_1442fd7f0_38 *v7;
    struct s_1442fd7f0_39 *v8;
    uint32_t v9, v15;
    void *v10, *v16;
    uint64_t v11, v12, v17, v18;
    struct s_1442fd7f0_37 *v13;
    struct s_1442fd7f0_36 *v14;
    struct s_1442fd7f0_40 *v19;
    struct s_1442fd7f0_41 *v21;

    v1 = (struct s_1442fd7f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442fd7f0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x5ec_f32;
    v4 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v4) {
        return;
    }
    v5 = (struct s_1442fd7f0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_1442fd7f0_35 *)v5->f0x18_64;
    if (v6 == NULL) {
        v7 = (struct s_1442fd7f0_38 *)v5->f0x10_64;
        if (v7 == NULL) goto L_b29;
        v8 = (struct s_1442fd7f0_39 *)v7->f0x20_64;
        for (;;) {
            v9 = v8->f0xc_32;
            if (v9 != 0) {
                v10 = (void *)v8->f0x10_64;
                v11 = (uint64_t)v9 << 3;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v10 + v12);
                    if (v13 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x5c496c1e)   != 0) goto break_b24;
                    }
                    v12 = v12 + 8;
                } while (v11 != v12);
            }
            v8 = (struct s_1442fd7f0_39 *)v8->f0x28_64;
            if (v8 == NULL) goto L_b29;
        }
    } else {
        v14 = (struct s_1442fd7f0_36 *)v6->f0x20_64;
        for (;;) {
            v15 = v14->f0xc_32;
            if (v15 != 0) {
                v16 = (void *)v14->f0x10_64;
                v17 = (uint64_t)v15 << 3;
                v18 = 0;
                do {
                    v13 = *(ptr_u *)(v16 + v18);
                    if (v13 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0x5c496c1e)   != 0) goto break_b24;
                    }
                    v18 = v18 + 8;
                } while (v17 != v18);
            }
            v14 = (struct s_1442fd7f0_36 *)v14->f0x28_64;
            if (v14 == NULL) goto L_b29;
        }
    }
break_b24:
    v19 = (struct s_1442fd7f0_40 *)v13->f0x28_64;
    if (v19 != NULL && v19->f0x137_8 == 1) {
        if (((uint32_t)v19->f0x10_16 & 0xfffb) != 0 || (v19->f0x804_8 & 0x40) != 0) {
            sub_140c7d590(v19, v3);
        }
    }
L_b29:
    v20 = (struct s_1442fd7f0_35 *)v5->f0x18_64;
    if (v20 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0xa2e57123)   != 0) {
            v21 = (struct s_1442fd7f0_41 *)VCALL(v20, 31)(v20);
            if (v21->f0x50_64 != 0) {
                sub_14143a190(v21, &g_1465c9a58, v3); return;
            }
        }
    }
    return;
}
