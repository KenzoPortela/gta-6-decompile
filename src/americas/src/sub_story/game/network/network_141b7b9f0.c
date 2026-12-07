#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b7b9f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_140b78e60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/network/network_141df6d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465c9ea0__vf1(uint64_t a1, struct s_141b7b9f0_1 *a2)
{
    struct s_141b7b9f0_32 *v1;
    struct s_141b7b9f0_33 *v2;
    struct s_141b7b9f0_34 *v3;
    struct s_141b7b9f0_35 *v4;
    struct s_141b7b9f0_39 *v5;
    struct s_141b7b9f0_37 *v6;
    struct s_141b7b9f0_36 *v7;
    uint32_t v8, v12, v15, v16;
    void *v9, *v17, *v18;
    uint64_t v10, v11, v13;
    struct s_141b7b9f0_38 *v14;

    v1 = (struct s_141b7b9f0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141b7b9f0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141b7b9f0_34 *)sub_144f96a30(a2->f0x80_64);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_141b7b9f0_35 *)v3->f0x18_64;
    if (v4 == NULL) {
        v5 = (struct s_141b7b9f0_39 *)v3->f0x10_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_141b7b9f0_37 *)sub_141bf71f0(v5->f0x20_64);
        if (v6 == NULL) {
            return;
        }
    } else {
        v7 = (struct s_141b7b9f0_36 *)v4->f0x20_64;
        for (;;) {
            v8 = v7->f0xc_32;
            if (v8 != 0) {
                v9 = (void *)v7->f0x10_64;
                v10 = (uint64_t)v8 << 3;
                v11 = 0;
                do {
                    v6 = *(ptr_u *)(v9 + v11);
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x1da56761)   != 0) goto break_b9;
                    }
                    v11 = v11 + 8;
                } while (v10 != v11);
            }
            v7 = (struct s_141b7b9f0_36 *)v7->f0x28_64;
            if (v7 == NULL) {
                return;
            }
        }
    }
break_b9:
    v12 = v6->f0x48_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        return;
    }
    v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
    if (v14 == NULL) {
        return;
    }
    v15 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
    if (((v15 >> 17) & 0x3ff) != v12 >> 22) {
        return;
    }
    v16 = v14->f0x30_32;
    if ((v15 & v16) != v16) {
        return;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 == NULL) {
        return;
    }
    v18 = v17 + (uint32_t)v13 * v14->f0x8_32;
    if (*(uint8_t *)(v18 + 48) == 2 && v2->f0x1bd0_32 != 5) {
        if ((uint8_t)sub_141b7bb80(v1, v18) != 0) {
            sub_141df6d40(v1->f0x9c_32, 0); return;
        }
    }
    return;
}

int32_t sub_141b7bb80(struct s_141b7bb80_0 *a1, struct s_140567c50_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_140e23c50_0 *v3;
    struct s_1411b3c40_0 *v5;
    uint8_t local_28[16];

    v1 = sub_140567c50(a1, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = (uint32_t)v1;
    if ((uint8_t)sub_14056b440(a1, a2, 1) != 0) {
        sub_140b78e60(a1, 1, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140e23c50_0 *)sub_144d9f7c0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        *(uint64_u *)&local_28[8] = 0x100000002;
        *(uint64_u *)local_28 = 0x3f00000000000000;
        sub_140e232d0(v3, 0xb283e4e4, 0, 1.0f, 0, 0, local_28);
        v4 = a1->f0x9c_32;
    }
    v5 = (struct s_1411b3c40_0 *)sub_144e63d10(v4);
    if (v5 != NULL) {
        sub_1411b3c40(v5, 1);
    }
    return v1;
}
