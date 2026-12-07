#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142788770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_142788770(struct s_142788770_0 *a1, int32_t a2, int32_t a3)
{
    int32_t v1, v2, v3, v19;
    uint32_t v4, v5, v7;
    uint64_t v6, v13, v14, v17, v18, v20;
    struct s_142788770_32 *v8;
    struct s_142788770_33 *v9;
    float v10;
    uint8_t v11, v12;
    void *v15, *v16;
    uint8_t local_18088[46];
    uint8_t local_1805a;
    uint8_t local_18059;

    __chkstk();
    v1 = a1->f0x23110_32;
    v2 = v1 / a2;
    v3 = v1 % a2;
    v4 = (v3 < a3 ? v3 : a3) + v2 * a3;
    v5 = (v3 > a3) + (uint32_t)v2 + v4;
    if (v4 >= v5) {
        return (uint32_t)v2;
    }
    v6 = (uint64_t)v4 + 0x3e22;
    v7 = 0;
    do {
        v8 = *(ptr_u *)((void *)a1 + (v6 << 3));
        local_18059 = 0;
        local_1805a = 0;
        if ((uint8_t)sub_144dd7160(a1, v8, &local_18059, &local_1805a) != 0) {
            if (v8->f0x30_8 == 3 && (v8->f0xe8_32 & 0x380000) != 0x180000) {
                v9 = (struct s_142788770_33 *)sub_144e63d10(v8->f0x9c_32);
                if (v9 == NULL) goto L_b9;
                v10 = v9->f0x648_f32;
                if (v10 == -1000000.0f) goto L_b9;
            }
            v11 = local_18059;
            v12 = local_1805a;
            v13 = (uint64_t)local_18088 + ((uint64_t)v7 << 4);
            *(ptr_u *)(v13 + 48) = v8;
            *(uint8_t *)(v13 + 56) = v11;
            *(uint8_t *)(v13 + 57) = v12;
            v7 = v7 + 1;
        }
    L_b9:
        v14 = v6 - 0x3e21;
        if (v14 >= v5) break;
        v6 = v6 + 1;
    } while (v7 != 32);
    if (v7 == 0) {
        return v14;
    }
    v15 = (void *)a1 + 0x23340;
    sub_140004b40(v15);
    v16 = (void *)a1 + 0x23138;
    v17 = (uint64_t)v7 << 4;
    v18 = 0;
    do {
        v19 = a1->f0x23338_32;
        if (v19 == 32) break;
        a1->f0x23338_32 = v19 + 1;
        v20 = v18 + 16;
        *(uint128_u *)(v16 + ((int64_t)v19 << 4)) = *(uint128_u *)(local_18088 + v18 + 48);
        v18 = v20;
    } while (v17 != v18);
    return sub_144d9dab0(v15);
}
