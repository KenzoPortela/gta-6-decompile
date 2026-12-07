#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b6ec10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b6ec10(struct s_143b6ec10_0 *a1, struct s_143b6ec10_1 *a2)
{
    int32_t v1;
    struct s_143b6ec10_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v24, v25, v26, v28, v34, v38,
        v41, v42;
    void *v4, *v11, *v14, *v22, *v23, *v27, *v30, *v31, *v35, *v36, *v40;
    uint128_t v8, v12;
    uint64_t v21, v29, v32, v37, v39, v43;
    struct s_143b6ec10_33 *v33;

    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return;
    }
    v2 = *(ptr_u *)&g_149e2ff18;
    v3 = v2->f0x10_32;
    if (v3 == 0) {
        v4 = (void *)v2->f0x18_64;
        v5 = v3 << 4;
    } else {
        v4 = (void *)v2->f0x18_64;
        v6 = v3 - 1;
        v7 = *(uint32_u *)a2->f0x8_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v6;
            v11 = v4 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(v14 + (uint64_t)v16 * 24) != v7) goto continue_143b6ecab;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v5 = v3 << 4;
                        goto L_b11;
                    }
                    v18 = v3 << 4;
                    if (v17 == v18) {
                        v5 = v17;
                        goto L_b11;
                    }
                    v5 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) goto L_b11;
                        v19 = v5 + 1;
                        if (v18 == v19) {
                            v5 = v18;
                            goto L_b11;
                        }
                        v5 = v19;
                    }
                continue_143b6ecab:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v5 = v3 << 4;
    }
L_b11:
    v21 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v21 == (uint64_t)(v3 & 0xfffffff) * 400) {
        return;
    }
    v22 = v4 + (v21 + 16);
    v23 = v22 + 12;
    v24 = *(uint32_u *)v23;
    v25 = a1->f0x4_32 + v24;
    if (a1->f0x0_32 >= v25) {
        v26 = v24;
    } else {
        v27 = (void *)sub_144d9c140(8, (uint64_t)v25 << 3);
        v28 = a1->f0x4_32;
        if (v28 != 0) {
            memcpy(v27, a1->f0x8_64, (uint64_t)v28 << 3);
        }
        v29 = a1->f0x8_64;
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        a1->f0x8_64 = (uint64_t)v27;
        a1->f0x0_32 = v25;
        v26 = *(uint32_u *)v23;
    }
    if (v26 == 0) {
        return;
    }
    v30 = *(ptr_u *)(v22 + 16);
    v31 = v30 + ((uint64_t)v26 << 3);
    v32 = (uint32_t)(v1 > 2 ? v1 : 2);
    do {
        v33 = *(ptr_u *)v30;
        if (v1 != 1) {
            v34 = v33->f0x4c_32;
            v35 = (void *)v33->f0x50_64;
            v36 = (void *)a2->f0x8_64;
            v37 = 1;
            do {
                if ((uint8_t)sub_1402f4220(v34, v35, *(uint32_u *)(v36 + (v37 << 2))) == 0) goto continue_b32;
                v37 = v37 + 1;
            } while (v32 != v37);
        }
        v38 = a1->f0x4_32;
        if (v38 != a1->f0x0_32) {
            v39 = v38;
            v40 = (void *)a1->f0x8_64;
        } else {
            v41 = (v38 < 2 ? 1 : v38 >> 1) + v38;
            v40 = (void *)sub_144d9c140(8, (uint64_t)v41 << 3);
            v42 = a1->f0x4_32;
            if (v42 != 0) {
                memcpy(v40, a1->f0x8_64, (uint64_t)v42 << 3);
            }
            v43 = a1->f0x8_64;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            a1->f0x8_64 = (uint64_t)v40;
            a1->f0x0_32 = v41;
            v39 = a1->f0x4_32;
        }
        a1->f0x4_32 = v39 + 1;
        *(ptr_u *)(v40 + ((uint64_t)(uint32_t)v39 << 3)) = v33;
    continue_b32:
        v30 = v30 + 8;
    } while (v30 != v31);
    return;
}
