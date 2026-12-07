#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e43f0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

int8_t sub_1424e43f0(uint32_t a1, uint64_t a2)
{
    struct s_1424e43f0_33 *v1;
    struct s_1424e43f0_34 *v2;
    uint8_t v3;
    uint32_t v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v22, v29, v30;
    void *v10, *v14, *v26;
    uint128_t v11, v15;
    struct s_1424e43f0_36 *v20;
    uint64_t v21, v27, v28;
    struct s_1424e43f0_37 *v23;
    int16_t v24;
    uint16_t v25;

    v1 = *(ptr_u *)(sub_144e25990(a1) + 24);
    v2 = (struct s_1424e43f0_34 *)sub_144fe37f0(a1);
    v3 = 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x30_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c3f980 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v2->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = v10 + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(v14 + ((uint64_t)v18 << 3) + 16) != v6) goto continue_1424e44a6;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return v3;
                }
                v20 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v10 + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3));
                if (v20 == NULL) {
                    return v3;
                }
                v21 = sub_140193d70(v1, a2, 1);
                if ((uint16_t)v21 == 0xffff) {
                    v22 = 0;
                } else {
                    v23 = (struct s_1424e43f0_37 *)v1->f0x1a8_64;
                    v24 = *(uint16_u *)(v23->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v21 * 5) << 4) + 72);
                    if (v24 == -1) {
                        v21 = v24;
                        v22 = 0;
                    } else {
                        v21 = (int64_t)v24 * 112;
                        v22 = *(uint32_u *)(v23->f0x20_64 + v21 + 8);
                    }
                }
                v25 = v20->f0x50_16;
                v3 = 1;
                if (v25 == 0) {
                    return v3;
                }
                v26 = (void *)v20->f0x48_64;
                v27 = ((uint64_t)v25 << 2) - 4;
                v28 = 0;
                for (;;) {
                    v29 = *(uint32_u *)(v26 + v28);
                    v3 = v22 != v29;
                    if (v22 == v29) {
                        return v3;
                    }
                    if (v27 == v28) {
                        return v3;
                    }
                    v28 = v28 + 4;
                }
            continue_1424e44a6:
                v30 = (v17 - 1) & v17;
                v17 = v30;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return v3;
}
