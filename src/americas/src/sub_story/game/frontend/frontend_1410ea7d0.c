#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430e70.h"
#include "americas/src/sub_story/game/audio/audio_145464d60.h"

int32_t sub_1410ea7d0(struct class_146663950 *a1, uint8_t a2)
{
    uint32_t v1, v2, v5, v6, v8, v9, v11, v12, v15, v16, v18, v22;
    struct s_14167d380_0 *v3;
    struct s_1410ea7d0_33 *v4;
    struct s_1410ea7d0_34 *v7;
    struct s_1410ea7d0_35 *v10;
    struct s_1410ea7d0_32 *v13;
    void *v14, *v19;
    uint64_t v17, v20;
    struct s_1410ea7d0_36 *v21;
    uint8_t local_48[24];

    if ((int8_t)a1->f0x1c2_8 < 0) {
        v1 = a1->f0x314_32;
        v2 = a1->f0x310_32;
        v3 = (struct s_14167d380_0 *)a1->f0x10_64;
        v4 = (struct s_1410ea7d0_33 *)sub_1410eaaf0(sub_1450fb340(a1->f0x140_32), v3, 1, v2, v1, 0);
        if (v4 != NULL) {
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_1453b2fd0(v5, 0, 1) != 0) {
                if ((uint8_t)sub_145464d60(v5) != 0) {
                    *(uint64_u *)&local_48[16] = a1->f0x1c8_64;
                    *(uint128_t *)local_48 = *(uint128_u *)((void *)a1 + 440);
                    if ((uint8_t)sub_14167d380(a1->f0x10_64, v4, local_48) != 0) {
                        sub_1446db7c0(a1, v4, a2, *(uint32_u *)&g_14a9518f4);
                    }
                    v6 = v4->f0x9c_32;
                    if ((uint8_t)sub_145430e70(v6, 161) != 0) {
                        v7 = (struct s_1410ea7d0_34 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7540)(v6, 161);
                        if (v7 != NULL) {
                            v8 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                            if (v7->f0x4e4_32 == 0xac3482aa) {
                                return v8;
                            }
                        }
                    }
                }
            }
        }
    }
    v9 = a1->f0x4fc_32;
    if (v9 != 0x1ffff) {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = v9 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v13 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
        } else if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) {
            v13 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
        } else {
            v14 = (void *)v10->f0x0_64;
            if (v14 == NULL) {
                v13 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
            } else {
                v13 = v14 + v11 * v10->f0x8_32;
            }
        }
    } else {
        v13 = (struct s_1410ea7d0_32 *)sub_1410eaa40(a1, 0);
    }
    if (v13 == NULL) {
        return 0;
    }
    v15 = v13->f0x9c_32;
    if ((uint8_t)sub_1453b2fd0(v15, 0, 1) == 0) {
        v16 = 0x1ffff;
        v8 = 0;
        a1->f0x4fc_32 = v16;
        return v8;
    }
    if ((uint8_t)sub_145464d60(v15) == 0) {
        v16 = 0x1ffff;
        v8 = 0;
    } else {
        v17 = sub_1408e7f90(v13);
        v18 = a1->f0x310_32;
        v19 = (void *)sub_1450e1790(sub_1450fb340(a1->f0x140_32), v18);
        v20 = sub_1450e1760(v19, 0, a1->f0x314_32);
        if ((uint32_t)v17 == -1 || (uint32_t)v17 == (uint32_t)v20) {
            sub_1446db7c0(a1, v13, a2, *(uint32_u *)&g_14a9518f0);
            v21 = *(ptr_u *)&g_14abb6918;
            v22 = (uint32_t)(((uint64_t)v13 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
            v16 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
            v8 = 1;
        } else {
            v16 = 0x1ffff;
            v8 = 0;
        }
    }
    a1->f0x4fc_32 = v16;
    return v8;
}
