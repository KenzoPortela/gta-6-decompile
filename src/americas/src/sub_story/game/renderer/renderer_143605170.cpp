#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143605170.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_143604dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1436050d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/physics/physics_14557b900.h"

void *class_14647a290::vf1(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_143605170_32 *v1;
    uint32_t v2, v3, v8, v10, v11, v18, v21;
    struct s_143605170_33 *v4;
    struct s_143605170_34 *v5;
    void *v6, *v12;
    struct s_143605170_35 *v7;
    struct s_143605170_36 *v9;
    struct s_143605170_37 *v13;
    uint64_t v14, v20;
    struct s_14557b900_1 *v15;
    struct s_143605170_38 *v16;
    struct s_143605170_39 *v17;
    struct s_143605170_40 *v19;
    struct class_146600350 *v22;

    v1 = (struct s_143605170_32 *)sub_144e6ea00(a3, 0);
    if (v1 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v3 = v1->f0x9c_32;
    v4 = (struct s_143605170_33 *)sub_1450e1520(v3);
    v5 = (struct s_143605170_34 *)sub_144d9f7c0(v3);
    v6 = (void *)sub_144f3a1d0(v3);
    if (((v6 == NULL) | ((v5 == NULL) | (v4 == NULL))) != 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v7 = (struct s_143605170_35 *)v4->f0x88_64;
    if (v7 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v8 = v7->f0x18_32;
    if (v8 == 0x1ffff) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) != 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v12 = (void *)v9->f0x0_64;
    if (v12 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v13 = (struct s_143605170_37 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156));
    if (v13 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v14 = v13->f0x780_64;
    v15 = (struct s_14557b900_1 *)sub_144f3a100(v6, 0, 0);
    if (v14 == 0 || v15 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v16 = (struct s_143605170_38 *)v5->f0x1eb0_64;
    if (v16 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v17 = (struct s_143605170_39 *)v16->f0x20_64;
    if (v17 == NULL) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v18 = this->f0xc_32;
    if (v18 == 0) {
        v2 = 0;
        *(uint32_u *)a2 = v2;
        return a2;
    }
    v19 = (struct s_143605170_40 *)this->f0x10_64;
    v20 = (uint64_t)v18 * 112;
    for (;;) {
        if ((uint8_t)sub_14557b900(((struct s_14557b900_0 *)(((char *)((void *)v19)) + 8)), v15) == 0) goto continue_b23;
        v21 = v19->f0x58_32;
        if ((v21 != 0 || v19->f0x5c_32 != 0 || v19->f0x60_32 != 0) && ((~v17->f0x30_32 & v21) != 0 || (~v17->f0x34_32 & v19->f0x5c_32) != 0 || (~v17->f0x38_32 & v19->f0x60_32) != 0)) goto continue_b23;
        v22 = (struct class_146600350 *)v19->f0x68_64;
        if (v22 == NULL) break;
        if ((uint8_t)sub_14519fae0(v22, ((struct s_1400704c0_1 *)(a3))) != 0) break;
    continue_b23:
        if (v20 == 112) {
            v2 = 0;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v19 = ((struct s_143604dd0_40 *)(((char *)((void *)v19)) + 112));
        v20 = v20 - 112;
    }
    v2 = v19->f0x0_32;
    *(uint32_u *)a2 = v2;
    return a2;
}
