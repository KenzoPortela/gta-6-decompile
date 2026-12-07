#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145217540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141698880.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d9110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/peds/peds_1456b5410.h"

void sub_145217540(void)
{
    void *v1, *v5, *v6, *v17, *v18, *v21, *v22, *v26, *v29, *v31, *v33, *v35;
    uint32_t v2, v11, v14, v15, v20, v25, v30, v34, v37;
    uint64_t v3, v4, v7, v8, v13, v16, v27, v28, v32, v36, v38;
    struct s_141a1fce0_0 *v9;
    struct s_145217540_32 *v10;
    int32_t v12, v39;
    struct s_145217540_33 *v19;
    struct s_145217540_34 *v23;
    struct s_145217540_35 *v24;
    uint8_t local_74[28];

    v1 = *(ptr_u *)&g_1485666e0;
    v2 = *(uint32_u *)&g_1485666dc;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 12) = 0;
            v6 = v5 + 16;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 8) = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_1485666e0;
    }
    *(uint32_u *)&g_1485666dc = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1485666e0 = 0;
    *(uint32_u *)&g_1485666d8 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "Recipe",   &v8);
    v9 = *(ptr_u *)&g_1485681f8;
    if (v9 == NULL) {
        return;
    }
    v10 = (struct s_145217540_32 *)sub_141a1fce0(v9, (uint32_t)v8);
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x19_8 != 1) {
        return;
    }
    v11 = *(uint32_u *)(v10->f0x10_64 + 20);
    if (*(uint32_u *)&g_1485666d8 >= v11) {
        v12 = v11;
    } else {
        sub_1456b5410(v11);
        v12 = *(uint32_u *)(v10->f0x10_64 + 20);
    }
    if (v12 < 1) {
        return;
    }
    *(ptr_u *)&local_74[4] = v10;
    v13 = 0;
    do {
        v14 = *(uint32_u *)&g_1485666dc;
        if (v14 == *(uint32_u *)&g_1485666d8) {
            v15 = v14 >> 1;
            ((void (*)(FD_ANYARGS))sub_1456b5410)((v14 > 1 ? v15 : 1) + v14, (uint8_t)v15);
            v16 = *(uint32_u *)&g_1485666dc;
        } else {
            v16 = v14;
        }
        v17 = *(ptr_u *)&g_1485666e0;
        *(uint32_u *)&g_1485666dc = v16 + 1;
        v18 = v17 + (uint64_t)(uint32_t)v16 * 24;
        if (v17 != NULL) {
            *(uint32_u *)v18 = 0;
            *(uint128_u *)(v18 + 8) = 0;
        }
        v19 = (struct s_145217540_33 *)v10->f0x10_64;
        *(uint64_u *)&local_74[20] = v13;
        sub_14036b6d0(v19->f0x18_64, local_74, (uint32_t)v13);
        *(uint32_u *)v18 = *(uint32_u *)local_74;
        v20 = *(uint32_u *)&g_1485666cc;
        if (v20 == 0) goto continue_b27;
        v21 = *(ptr_u *)&g_1485666d0;
        v22 = v21 + ((uint64_t)v20 << 3);
        do {
            v23 = *(ptr_u *)v21;
            v24 = (struct s_145217540_35 *)sub_14036b6c0(v23->f0x10_64);
            v25 = v24->f0x4_32;
            if (v25 == 0) goto continue_b16;
            v26 = (void *)v24->f0x8_64;
            v27 = (uint64_t)v25 << 2;
            v28 = 0;
            do {
                if (*(uint32_u *)v18 != *(uint32_u *)(v26 + v28)) goto continue_b15;
                v29 = v18 + 12;
                v30 = *(uint32_u *)v29;
                v31 = v18 + 8;
                if (v30 == *(uint32_u *)v31) {
                    v32 = (v30 < 2 ? 1 : v30 >> 1) + v30;
                    *(uint64_u *)&local_74[12] = v32;
                    v33 = (void *)sub_144d9c140(8, v32 << 3);
                    v34 = *(uint32_u *)v29;
                    if (v34 != 0) {
                        memcpy(v33, *(uint64_u *)(v18 + 16), (uint64_t)v34 << 3);
                    }
                    v35 = v18 + 16;
                    v36 = *(uint64_u *)v35;
                    if (v36 != 0) {
                        sub_144d9c130(v36);
                    }
                    v37 = *(uint64_u *)&local_74[12];
                    *(ptr_u *)v35 = v33;
                    *(uint32_u *)v31 = v37;
                    v38 = *(uint32_u *)v29;
                } else {
                    v38 = v30;
                    v33 = *(ptr_u *)(v18 + 16);
                }
                *(uint32_u *)v29 = v38 + 1;
                *(ptr_u *)(v33 + ((uint64_t)(uint32_t)v38 << 3)) = v23;
            continue_b15:
                v28 = v28 + 4;
            } while (v27 != v28);
        continue_b16:
            v21 = v21 + 8;
        } while (v21 != v22);
    continue_b27:
        v10 = *(ptr_u *)&local_74[4];
        v39 = (uint32_t)*(uint64_u *)&local_74[20] + 1;
        v13 = (uint32_t)v39;
    } while (v39 < *(int32_u *)(v10->f0x10_64 + 20));
    return;
}
