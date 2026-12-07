#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089ce20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/peds/peds_1439ab9c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2e750.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_145384e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t sub_14089ce20(uint64_t a1, struct s_14089ce20_1 *a2)
{
    void *v1, *v6, *v8;
    uint64_t v2, v5, v9, v13, v14, v16, v17, v18;
    struct s_14004d4a0_0 *v3;
    uint8_t v4, v19;
    uint32_t v7, v10, v11, v12, v15;
    uint8_t local_62;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
    if (v2 == 0 || a2 == NULL) {
        return 0;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v2);
    local_61 = 0;
    sub_14004d4a0(v3, 0x85f13c30, &local_61);
    local_62 = 0;
    sub_14004d4a0(v3, 0x50a7be76, &local_62);
    v4 = local_62;
    if (local_61 == 0 && (v4 & 1) == 0) {
        return 0;
    }
    sub_145384e50(&local_58, v1);
    if ((v4 & 1) != 0) {
        v5 = sub_1453932c0(v1);
        if (v5 != 0) {
            v6 = (void *)(v5 + 2032);
            sub_140066dc0(v6);
            local_58 = *(uint128_t *)v6;
        }
    }
    local_60 = 0xffffffff;
    local_5c = 0x3f800000;
    if ((uint8_t)sub_144e2e750((void *)a2 + 0x308d0, &local_58, local_48, &local_5c, &local_60) == 0) {
        return 0;
    }
    v7 = a2->f0x31330_32;
    v8 = (void *)a2->f0x31338_64;
    v9 = sub_1439ab9c0(v7, v8, local_60);
    v10 = v7 << 4;
    if ((uint32_t)v9 == -1) {
        v11 = v10;
    } else {
        if ((uint32_t)v9 != v10) {
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)((uint32_t)v9 >> 4) * 5136 + ((uint32_t)v9 & 0xf)))) break;
                v12 = (uint32_t)v9 + 1;
                if (v10 == v12) {
                    v11 = v10;
                    goto L_b12;
                }
                v9 = v12;
            }
        }
        v11 = v9;
    }
L_b12:
    v13 = v7 & 0xfffffff;
    v14 = (uint64_t)(v11 >> 4) * 5136 + (v11 & 0xf) * 320;
    if (v14 == v13 * 5136) {
        return 0;
    }
    v15 = *(uint32_u *)(v8 + (v14 + 16) + 20);
    if (v15 == 0) {
        return 0;
    }
    v16 = (uint64_t)v8 + v14 + 72;
    v17 = ((uint64_t)v15 << 5) - 32;
    v18 = 0;
    for (;;) {
        v19 = (*(uint8_t *)(v16 + v18 + 1) & 4) >> 2;
        v13 = (v13 & 0xffffffffffffff00) | v19;
        if (v19 != 0) {
            return v13;
        }
        if (v17 != v18) {
            v18 = v18 + 32;
        } else {
            break;
        }
    }
    return v13;
}
