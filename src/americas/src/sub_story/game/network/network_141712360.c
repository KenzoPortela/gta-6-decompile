#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141712360.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/network_1452d2e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d140.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145535110.h"

int8_t sub_141712360(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v20, v21, v23, v25, v26, v29, v31, v32, v33, v36;
    void *v2, *v7, *v10, *v22, *v27, *v30;
    uint128_t v4, v8, v24, v28;
    struct s_141712360_34 *v14;
    struct s_141712360_35 *v16;
    uint64_t v17;
    uint16_t v18;
    uint8_t v19, v35;
    struct s_141712360_32 *v34;
    uint64_t local_40;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922d10;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + (v12 << 4)) == a1) {
                        v13 = (v6 << 4) | v12;
                        if (v13 == -1) goto break_b4;
                        v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                        if (v14 == NULL) goto break_b4;
                        local_38 = *(uint128_u *)((void *)v14 + 8);
                        sub_145258940(&local_38, &local_40);
                        v15 = (uint32_t)sub_145535110(local_40);
                        if (v15 == -1) goto break_b4;
                        v16 = *(ptr_u *)(((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + *(uint64_u *)&g_14a922c10) + 24);
                        if (v16 == NULL) goto break_b4;
                        v17 = sub_1452d2e40(v16->f0x20_8);
                        if ((uint8_t)v17 == 0) goto break_b4;
                        v18 = v14->f0x20_16;
                        v19 = 1;
                        *(uint16_u *)a2 = v18;
                        return v19;
                    }
                    v20 = (v11 - 1) & v11;
                    if (v20 == 0) break;
                    v11 = v20;
                }
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b4:
    v21 = *(uint32_u *)&g_14a922d90;
    if (v21 == 0) {
        v18 = 0;
        v19 = 0;
        *(uint16_u *)a2 = v18;
        return v19;
    }
    v22 = *(ptr_u *)&g_14a922d98;
    v23 = v21 - 1;
    v24 = (uint8_t)a1 & 0x7f;
    v25 = (uint32_t)a1 >> 7;
    for (;;) {
        v26 = v25 & v23;
        v27 = v22 + (uint64_t)v26 * 272;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = v27 + 16;
            v31 = (uint16_t)v29;
            do {
                v32 = ctz32(v31);
                if (*(uint64_u *)(v30 + (v32 << 4)) != a1) goto continue_141712430;
                v33 = (v26 << 4) | v32;
                if (v33 == -1) {
                    v18 = 0;
                    v19 = 0;
                    *(uint16_u *)a2 = v18;
                    return v19;
                }
                v34 = *(ptr_u *)(v22 + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                if (v34 == NULL) {
                    v18 = 0;
                    v19 = 0;
                    *(uint16_u *)a2 = v18;
                    return v19;
                }
                v35 = *(uint8_t *)(sub_14552d140(v34->f0x0_64) + 32);
                v17 = sub_1452d2e40(v35);
                if ((uint8_t)v17 == 0) {
                    v18 = 0;
                    v19 = 0;
                    *(uint16_u *)a2 = v18;
                    return v19;
                }
                v18 = v34->f0x8_16;
                v19 = 1;
                *(uint16_u *)a2 = v18;
                return v19;
            continue_141712430:
                v36 = (v31 - 1) & v31;
                v31 = v36;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    v18 = 0;
    v19 = 0;
    *(uint16_u *)a2 = v18;
    return v19;
}
