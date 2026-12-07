#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_143168fe0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/animation/animation_143169230.h"

void sub_143168fe0(struct s_143168fe0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v17, v19, v28, v30, v31, v32, v35, v37, v38, v39, v40,
        v41;
    void *v2, *v6, *v9, *v16, *v23, *v24, *v29, *v33, *v36;
    uint128_t v7, v26, v34;
    uint64_t v13, v14, v15, v22, v25;
    int32_t v18;
    struct s_143168fe0_32 *v20;
    int64_t v21;
    struct s_143168fe0_33 *v27;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = v1 - 1;
    v4 = 0x61e986;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x606060606060606, 0x606060606060606)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 2) goto continue_143169071;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                local_b8 = (uint64_t)a1;
                v13 = v12 >> 4;
                v14 = v11 & 0xf;
                sub_140644b10(local_b0, 2);
                v15 = (uint64_t)v2 + v13 * 400 + v14 * 24;
                v16 = (void *)(v15 + 28);
                v17 = *(uint32_u *)v16;
                v18 = v17 - 1;
                if (v18 < 0) {
                    v19 = v17;
                    v20 = (void *)a1 + 136;
                } else {
                    local_c0 = (uint64_t)&a1->f0x88_32;
                    v21 = (uint64_t)(uint32_t)v18 + 1;
                    v22 = ~(uint64_t)(uint32_t)v18 << 3;
                    for (;;) {
                        v23 = (void *)(*(uint64_u *)(v15 + 32) + (v21 << 3));
                        v24 = v23 - 8;
                        v25 = *(uint64_u *)v24;
                        if (v25 == 0) {
                            memmove(v24, v23, v22 + ((uint64_t)*(uint32_u *)v16 << 3));
                            *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
                        } else {
                            *(uint128_t *)local_88 = *(uint128_t *)a2;
                            v26 = *(uint128_t *)a3;
                            *(ptr_u *)local_a8 = local_88;
                            *(uint128_t *)&local_88[16] = v26;
                            *(uint64_u *)&local_88[32] = v25;
                            *(ptr_u *)&local_a8[8] = (void *)sub_143169230;
                            *(ptr_u *)&local_a8[16] = (void *)sub_1405591b0;
                            *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                            sub_140242550(local_a8);
                        }
                        if (v21 > 1) {
                            v21 = v21 - 1;
                            v22 = v22 + 8;
                        } else {
                            break;
                        }
                    }
                    v19 = *(uint32_u *)v16;
                    v20 = (struct s_143168fe0_32 *)local_c0;
                }
                v27 = (struct s_143168fe0_33 *)local_b8;
                if (v19 != 0) {
                    sub_140644920(local_b0);
                    return;
                }
                v28 = v20->f0x0_32;
                if (v28 == 0) {
                    sub_140644920(local_b0);
                    return;
                }
                v29 = (void *)v27->f0x90_64;
                v30 = v28 - 1;
                v31 = 0x61e986;
                for (;;) {
                    v32 = v31 & v30;
                    v33 = v29 + (uint64_t)v32 * 400;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, u128(0x606060606060606, 0x606060606060606)));
                    if (v35 != 0) {
                        v36 = v33 + 16;
                        v37 = (uint16_t)v35;
                        do {
                            v38 = ctz32(v37);
                            if (*(uint32_u *)(v36 + (uint64_t)v38 * 24) != 2) goto continue_1431691dd;
                            v39 = v38 | (v32 << 4);
                            if (v39 == -1) {
                                sub_140644920(local_b0);
                                return;
                            }
                            sub_14084bd50(v20, v39);
                            sub_140644920(local_b0);
                            return;
                        continue_1431691dd:
                            v40 = (v37 - 1) & v37;
                            v37 = v40;
                        } while (v37 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                    v31 = v32 + 1;
                }
                sub_140644920(local_b0);
                return;
            continue_143169071:
                v41 = (v10 - 1) & v10;
                v10 = v41;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
