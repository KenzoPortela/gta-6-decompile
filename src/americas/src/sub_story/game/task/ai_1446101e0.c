#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446101e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/scene/scene_144265dc0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_14664b130__vf4(void)
{
    struct s_1446101e0_32 *v1;
    struct s_1446101e0_33 *v2;
    int32_t v3, v5;
    uint64_t v4, v6, v9, v15;
    struct s_1446101e0_34 *v7;
    uint32_t v8, v11, v12;
    struct s_1446101e0_35 *v10;
    void *v13;
    struct s_1446101e0_36 *v14;

    v1 = (struct s_1446101e0_32 *)sub_14520d610();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446101e0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x191_8 & 0x20) != 0) {
        v3 = v2->f0x188_32;
        if (v3 >= 1) {
            v4 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v2 + (v4 << 2) + 290) << 16 == 0xd0000) goto L_14461027e;
                v4 = v4 + 1;
            } while ((uint64_t)v3 != v4);
        }
    }
    if ((v2->f0x3c1_8 & 0x20) == 0) {
        return 0;
    }
    v5 = v2->f0x3b8_32;
    if (v5 < 1) {
        return 0;
    }
    v6 = 0;
    while ((uint32_t)*(uint16_u *)((void *)v2 + (v6 << 2) + 850) << 16 != 0xd0000) {
        v6 = v6 + 1;
        if ((uint64_t)v5 == v6) {
            return 0;
        }
    }
L_14461027e:
    v7 = (struct s_1446101e0_34 *)sub_145203960(v2->f0x650_64, v2->f0x660_64, 13, 1);
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x198_32;
    v9 = (uint64_t)v8 & 0x1ffff;
    if (v9 == 0x1ffff) {
        return 0;
    }
    v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
    if (v10 == NULL) {
        return 0;
    }
    v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
    if (((v11 >> 17) & 0x3ff) != v8 >> 22) {
        return 0;
    }
    v12 = v10->f0x30_32;
    if ((v11 & v12) != v12) {
        return 0;
    }
    v13 = (void *)v10->f0x0_64;
    if (v13 == NULL || *(uint8_t *)(v13 + (uint32_t)v9 * v10->f0x8_32 + 48) != 2) {
        return 0;
    }
    v14 = (struct s_1446101e0_36 *)sub_141778eb0(v7->f0x158_64, v7->f0x3a4_32);
    if (v14 != NULL) {
        v15 = VCALL(v14, 5)(v14);
        if ((uint32_t)v15 != 4) {
            v15 = VCALL(v14, 5)(v14);
            if ((uint32_t)v15 != 3) {
                return 0;
            }
        }
        if (v14->f0x2b8_32 == 9) {
            return 1;
        }
    }
    return 0;
}
