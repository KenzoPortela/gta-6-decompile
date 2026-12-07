#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431694f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_14084bd50.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/animation/animation_143169730.h"

void sub_1431694f0(struct s_1431694f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3, v4, v5, v8, v10, v11, v12, v17, v19, v27, v29, v30, v31, v34, v36, v37, v38, v39,
        v40;
    void *v2, *v6, *v9, *v16, *v23, *v24, *v28, *v32, *v35;
    uint128_t v7, v33;
    uint64_t v13, v14, v15, v22, v25;
    int32_t v18;
    struct s_1431694f0_32 *v20;
    int64_t v21;
    struct s_1431694f0_33 *v26;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint8_t local_78[32];

    if (a1->f0x8c_32 == 0) {
        return;
    }
    v1 = a1->f0x88_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x90_64;
    v3 = v1 - 1;
    v4 = 0x10be168;
    for (;;) {
        v5 = v4 & v3;
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, u128(0x2727272727272727, 0x2727272727272727)));
        if (v8 != 0) {
            v9 = v6 + 16;
            v10 = (uint16_t)v8;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v9 + (uint64_t)v11 * 24) != 3) goto continue_14316957e;
                v12 = (v5 << 4) | v11;
                if (v12 == -1) {
                    return;
                }
                local_a0 = (uint64_t)a1;
                v13 = v12 >> 4;
                v14 = v11 & 0xf;
                sub_140644b10(local_98, 2);
                v15 = (uint64_t)v2 + v13 * 400 + v14 * 24;
                v16 = (void *)(v15 + 28);
                v17 = *(uint32_u *)v16;
                v18 = v17 - 1;
                if (v18 < 0) {
                    v19 = v17;
                    v20 = (void *)a1 + 136;
                } else {
                    local_a8 = (uint64_t)&a1->f0x88_32;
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
                            *(uint64_u *)local_90 = a2;
                            *(uint8_t *)&local_90[8] = a3;
                            *(uint64_u *)&local_90[16] = v25;
                            *(ptr_u *)local_78 = local_90;
                            *(ptr_u *)&local_78[8] = (void *)sub_143169730;
                            *(ptr_u *)&local_78[16] = (void *)sub_141b7b630;
                            *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                            sub_140242550(local_78);
                        }
                        if (v21 > 1) {
                            v21 = v21 - 1;
                            v22 = v22 + 8;
                        } else {
                            break;
                        }
                    }
                    v19 = *(uint32_u *)v16;
                    v20 = (struct s_1431694f0_32 *)local_a8;
                }
                v26 = (struct s_1431694f0_33 *)local_a0;
                if (v19 != 0) {
                    sub_140644920(local_98);
                    return;
                }
                v27 = v20->f0x0_32;
                if (v27 == 0) {
                    sub_140644920(local_98);
                    return;
                }
                v28 = (void *)v26->f0x90_64;
                v29 = v27 - 1;
                v30 = 0x10be168;
                for (;;) {
                    v31 = v30 & v29;
                    v32 = v28 + (uint64_t)v31 * 400;
                    v33 = *(uint128_t *)v32;
                    v34 = movemask8x16(v_eq8x16(v33, u128(0x2727272727272727, 0x2727272727272727)));
                    if (v34 != 0) {
                        v35 = v32 + 16;
                        v36 = (uint16_t)v34;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v35 + (uint64_t)v37 * 24) != 3) goto continue_1431696da;
                            v38 = v37 | (v31 << 4);
                            if (v38 == -1) {
                                sub_140644920(local_98);
                                return;
                            }
                            sub_14084bd50(v20, v38);
                            sub_140644920(local_98);
                            return;
                        continue_1431696da:
                            v39 = (v36 - 1) & v36;
                            v36 = v39;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) break;
                    v30 = v31 + 1;
                }
                sub_140644920(local_98);
                return;
            continue_14316957e:
                v40 = (v10 - 1) & v10;
                v10 = v40;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return;
}
