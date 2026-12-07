#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420c4860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140575510.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ee420.h"
#include "americas/src/sub_story/game/camera/camera_14178b990.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430cf0.h"

uint64_t class_1465d4230__vf4(uint64_t a1, struct s_1420c4860_1 *a2)
{
    struct s_1420c4860_32 *v1;
    uint64_t v2, v9, v10, v12, v19, v21, v22;
    struct s_1420c4860_33 *v3;
    struct s_1420c4860_38 *v4;
    struct s_1420c4860_35 *v5;
    struct s_1420c4860_34 *v6;
    uint32_t v7, v11, v14, v15;
    void *v8, *v16, *v17;
    struct s_1420c4860_36 *v13;
    struct s_1420c4860_37 *v18;
    uint128_t v20, v23;
    uint8_t local_49;
    uint128_t local_48;

    v1 = (struct s_1420c4860_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_1420c4860_33 *)v1->f0x18_64;
    if (v3 == NULL) {
        v4 = (struct s_1420c4860_38 *)v1->f0x10_64;
        if (v4 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v5 = (struct s_1420c4860_35 *)sub_141bf71f0(v4->f0x20_64);
        if (v5 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    } else {
        v6 = (struct s_1420c4860_34 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v5 = *(ptr_u *)(v8 + v10);
                    if (v5 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 0))(v5, 0x1da56761)   != 0) goto break_b7;
                    }
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1420c4860_34 *)v6->f0x28_64;
            if (v6 == NULL) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
        }
    }
break_b7:
    v11 = v5->f0x48_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
    if (v13 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
    if (((v14 >> 17) & 0x3ff) != v11 >> 22) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = v13->f0x30_32;
    if ((v14 & v15) != v15) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v16 = (void *)v13->f0x0_64;
    if (v16 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v17 = v16 + (uint32_t)v12 * v13->f0x8_32;
    if (*(uint8_t *)(v17 + 48) != 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v18 = (struct s_1420c4860_37 *)sub_145048680(*(uint32_u *)(v17 + 156));
    if (v18 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v19 = sub_140575510(v17);
    if ((uint8_t)v19 != 0) {
        v2 = (v19 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_49 = 0;
    ((void (*)(FD_ANYARGS))sub_1416ee420)(v17, &local_49,   &v20);
    v21 = sub_145430cf0(v17, 3);
    if ((uint8_t)v21 != 0) {
        v22 = v18->f0x8_64;
        local_48 = *(uint128_t *)((void *)v18 + 112);
        v23 = sub_14178b990(v22, &local_48);
        v20 = insert128(v23, as_u32(as_f32((uint32_t)v23) * 57.295776f), 0, 32);
    }
    v2 = (v21 & 0xffffffffffffff00) | ((as_f32((uint32_t)(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= 5.0f) | local_49);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
