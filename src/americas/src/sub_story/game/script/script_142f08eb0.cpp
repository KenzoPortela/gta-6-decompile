#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f08eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265e560.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/peds/peds_142f08e70.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"

int8_t class_1463a1c40::vf4(struct s_140151410_33 *a2)
{
    void *v1, *v17, *v21;
    struct s_142f08eb0_32 *v2, *v7, *v9;
    uint64_t v3, v11, v14, v18;
    struct s_142f08eb0_33 *v4;
    struct s_142f08eb0_34 *v5;
    uint32_t v6, v16, v20;
    struct s_142f08eb0_35 *v8;
    uint128_t v10, v13;
    bool v12;
    int32_t v15;
    struct s_142f08eb0_36 *v19;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a2->f0xd8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x168_64;
    if (v3 == 0) {
        return this->f0x10_8;
    }
    v4 = (struct s_142f08eb0_33 *)v2->f0x128_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142f08eb0_34 *)v4->f0x0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x0_32;
    }
    v7 = (struct s_142f08eb0_32 *)sub_142f051b0(v6);
    if (v7 == NULL) {
        if (v2->f0x130_64 != 0) {
            v8 = (struct s_142f08eb0_35 *)sub_140c1a990(((struct s_140567160_44 *)(((uint64_t)v2->f0x138_32 << 6) + v4->f0x50_64)));
            if (v8 != NULL) goto L_b11;
            v9 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
            v10 = *(uint128_t *)v9->f0x130_64;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) == 0) {
                return 0;
            }
            local_38 = v10;
            v11 = ((uint64_t)(sub_142666550(&local_38)));
            if (v11 != 0) {
                v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v11));
                v12 = (uint64_t)v7 == v9->f0x168_64;
                return v12;
            }
            v4 = (struct s_142f08eb0_33 *)v9->f0x128_64;
            v5 = (struct s_142f08eb0_34 *)v4->f0x0_64;
        }
        if (v5 == NULL || v5->f0x2c_32 == 0) {
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v5->f0x30_64)) & 7) == 0) {
            return 0;
        }
        v8 = (struct s_142f08eb0_35 *)sub_140c1a990(((struct s_140567160_44 *)(v4->f0x50_64)));
        if (v8 == NULL) {
            v13 = *(uint128_t *)v5->f0x30_64;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
                return 0;
            }
            local_48 = v13;
            v14 = ((uint64_t)(sub_142666550(&local_48)));
            if (v14 == 0) {
                return 0;
            }
            v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v14));
            v12 = (uint64_t)v7 == *(uint64_u *)(*(uint64_u *)v1 + 360);
            return v12;
        }
    L_b11:
        v15 = v8->f0xa4_32;
        if ((int16_t)v15 >= 0) {
            v16 = v8->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v16, v16 >> 16) != 0) {
                v17 = (void *)sub_144f57870(v16);
                if (v17 != NULL) {
                    v18 = *(uint64_u *)v17;
                    v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
                    v12 = v18 == v7->f0x168_64;
                    return v12;
                }
            }
            v18 = 0;
            v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
            v12 = v18 == v7->f0x168_64;
            return v12;
        }
        v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149e576c8));
        v20 = (uint32_t)(v15 >> 16) & 0xffffff;
        if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) {
            v18 = 0;
            v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
            v12 = v18 == v7->f0x168_64;
            return v12;
        }
        v21 = (void *)v19->f0x0_64;
        if (v21 == NULL) {
            v18 = 0;
            v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
            v12 = v18 == v7->f0x168_64;
            return v12;
        }
        v17 = ((char *)(v21)) + v20 * v19->f0x8_32;
        v18 = *(uint64_u *)v17;
        v7 = ((struct s_142f08eb0_32 *)(*(ptr_u *)v1));
        v12 = v18 == v7->f0x168_64;
        return v12;
    }
    v12 = v7->f0x0_64 == v3;
    return v12;
}
