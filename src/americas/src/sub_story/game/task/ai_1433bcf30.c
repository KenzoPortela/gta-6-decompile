#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433bcf30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e4ac30.h"
#include "americas/src/sub_story/game/peds/peds_1416f8960.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/animation/animation_14315f4e0.h"
#include "americas/src/sub_story/game/animation/animation_1437e26b0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void sub_1433bcf30(struct s_1433bcf30_0 *a1)
{
    uint32_t v1, v4, v5, v12, v13, v14, v17, v18, v19, v20;
    uint64_t v2, v15, v23;
    struct s_1433bcf30_32 *v3;
    void *v6, *v7, *v8, *v21, *v22;
    struct s_1433bcf30_33 *v9;
    bool v10;
    struct s_1437e26b0_0 *v11;
    struct s_1433bcf30_34 *v16;
    uint8_t v24;
    struct s_1401ad260_0 *v25;
    struct s_1433bcf30_35 *v26;
    uint8_t local_40[16];
    uint32_t local_2c;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    v8 = v7 + 156;
    v9 = (struct s_1433bcf30_33 *)sub_140e4ac90(*(uint8_t *)(v7 + 48), *(uint32_u *)v8, 0);
    v10 = v9 == NULL;
    if (!v10) {
        VCALL(v9, 82)(v9, local_40);
        if (a1->f0x4_32 != *(uint32_u *)local_40) {
            return;
        }
        if (a1->f0x8_32 != *(uint32_u *)&local_40[4]) {
            return;
        }
    }
    if (a1->f0xc_8 == 1) {
        VCALL(v7, 46)(v7, (void *)a1 + 16, 1, 1, 1);
    }
    if (v10) {
        v11 = (struct s_1437e26b0_0 *)sub_144eda390(*(uint32_u *)v8);
        if (v11 == NULL) {
            return;
        }
        sub_1437e26b0(v11, &local_2c, a1->f0x4_64);
        v12 = local_2c;
        if (v12 == 0) {
            return;
        }
        sub_140073530(local_40, a1->f0x4_32, a1->f0x8_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_40[8]) == 0) {
            return;
        }
        if ((uint8_t)sub_14315f4e0(*(uint64_u *)&local_40[8], v12) == 0) {
            return;
        }
    } else {
        v13 = v9->f0xd0_32;
        if ((v13 & 0x7ff) == 141) {
            sub_1416f9540(v9, 0.0f, 29);
        } else if ((int32_t)(v13 << 21) >> 21 == 1) {
            sub_140e28390(v9, 0.0f, 29);
        }
        VCALL(v9, 6)(v9, 1, 0, local_40);
    }
    v14 = a1->f0x0_32;
    v15 = (uint64_t)v14 & 0x1ffff;
    if (v15 == 0x1ffff) {
        return;
    }
    v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
    if (v16 == NULL) {
        return;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
    v18 = (v17 >> 17) & 0x3ff;
    if (v18 != v14 >> 22) {
        return;
    }
    v19 = v16->f0x30_32;
    v20 = v17 & v19;
    if (v20 != v19) {
        return;
    }
    v21 = (void *)v16->f0x0_64;
    if (v21 == NULL) {
        return;
    }
    v22 = v21 + (uint32_t)v15 * v16->f0x8_32;
    if (*(uint8_t *)(v22 + 48) == 3) {
        return;
    }
    if (VCALL(v22, 36)(v22, v19, v20, v18)   == 0) {
        return;
    }
    v23 = VCALL(v22, 36)(v22);
    v24 = *(uint8_t *)(v23 + *(uint8_t *)&g_14ab7f600 + 192);
    if (v24 != 255) {
        v25 = *(ptr_u *)(v23 + ((uint64_t)v24 << 3) + 16);
        if (v25 != NULL) {
            sub_1401ad260(v25, 0);
        }
    }
    v26 = *(ptr_u *)(v22 + 56);
    if (v26 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v26, 22))(v26)   != 0) {
            sub_142697e10(v26);
        }
    }
    return;
}
