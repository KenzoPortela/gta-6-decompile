#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389200.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/task/ai_1423642a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389470.h"

int32_t sub_145389200(void *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v21, v22, v24, v25, v27, v28, v31,
        v33, v34, v35, v36, v39, v43, v44;
    uint128_t v8, v12, v26, v30;
    uint64_t v11, v14, v18, v29, v32, v37, v41, v42;
    bool v19, v23;
    void *v20;
    struct s_145389200_32 *v38;
    struct s_145037e50_0 *v40;

    sub_1406fd720();
    v1 = *(uint32_u *)g_14750ced0;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        sub_1406fd8c0();
        return v2;
    }
    v3 = v1 - 1;
    v4 = (uint32_t)*(uint16_u *)a1 & 0x3fff;
    v5 = v4 * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = (uint64_t)v10 * 400;
        v12 = *(uint128_t *)(g_14750cee0 + v11);
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + (uint64_t)&g_14750cef0;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint16_u *)(v14 + (uint64_t)v16 * 24) != (uint16_t)v4) goto continue_14538944f;
                v17 = (v10 << 4) | v16;
                v18 = (uint64_t)(v17 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v16 & 0xf) * 24;
                v19 = v17 == -1;
                v20 = (void *)(v19 ? 0 : (v19 ? 0 : v18 + 32) + 4);
                if (v19 || *(uint8_t *)(v18 + 55) != 1) {
                    sub_1406fd8c0();
                    return v2;
                }
                v21 = *(uint32_u *)&g_1474fc2b0;
                if (v21 == 0) {
                    sub_1406fd8c0();
                    return v2;
                }
                v22 = *(uint32_u *)(v18 + 48) & 0x3fffff;
                v23 = v22 != 0x3fffff;
                v24 = v23 ? v22 : 0xffffffff;
                v25 = v21 - 1;
                v26 = (uint8_t)v24 & 0x7f;
                v27 = v24 >> 7;
                for (;;) {
                    v28 = v27 & v25;
                    v29 = (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)(g_1474fc2c0 + v29);
                    v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v31 != 0) {
                        v32 = v29 + (uint64_t)&g_1474fc2d0;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            v35 = *(uint32_u *)(v32 + (v34 << 4)) & 0x3fffff;
                            if ((uint8_t)(v35 != 0x3fffff ? (uint32_t)((v22 == v35) & v23) : (uint32_t)(v22 == 0x3fffff)) == 0) goto continue_14538942f;
                            v36 = (v28 << 4) | v34;
                            v37 = v36 != -1 ? ((v34 & 0xf) << 4) + ((uint64_t)(v36 >> 4) * 272 + (uint64_t)g_1474fc280) + 80 : 0;
                            if (v36 == -1) {
                                sub_1406fd8c0();
                                return v2;
                            }
                            if (*(uint32_u *)v20 == 0) {
                                v2 = 0;
                                sub_1406fd8c0();
                                return v2;
                            }
                            v38 = *(ptr_u *)(v37 + 8);
                            v39 = v38->f0x4_32;
                            if (v39 == 0) {
                                sub_1406fd8c0();
                                return v2;
                            }
                            v40 = (struct s_145037e50_0 *)v38->f0x8_64;
                            v41 = 1;
                            for (;;) {
                                v42 = sub_145389470(v40, v20);
                                v2 = v42;
                                if ((uint8_t)v42 == 0) {
                                    sub_1406fd8c0();
                                    return v2;
                                }
                                if (v41 < v39) {
                                    v40 = (void *)v40 + 12;
                                    v41 = v41 + 1;
                                } else {
                                    break;
                                }
                            }
                            sub_1406fd8c0();
                            return v2;
                        continue_14538942f:
                            v43 = (v33 - 1) & v33;
                            v33 = v43;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        sub_1406fd8c0();
                        return v2;
                    }
                    v27 = v28 + 1;
                }
            continue_14538944f:
                v44 = (v15 - 1) & v15;
                v15 = v44;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    sub_1406fd8c0();
    return v2;
}
