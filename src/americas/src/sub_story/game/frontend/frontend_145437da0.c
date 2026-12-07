#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145437da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_141e37860.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e2e60.h"

void sub_145437da0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v22, v24, v30, v33, v34, v36,
        v37;
    void *v2, *v9, *v12, *v20, *v21, *v25, *v29, *v35;
    uint128_t v6, v10;
    uint64_t v19, v28, v31;
    int32_t v23;
    int64_t v26;
    uint8_t v27;
    struct s_145437da0_32 *v32;

    v1 = *(uint32_u *)&g_147bd79b0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd79b8;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147bd79b8;
        v5 = v1 - 1;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = (uint32_t)a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v2 + (uint64_t)v8 * 1168;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = v9 + 16;
                v13 = (uint16_t)v11;
                for (;;) {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(v12 + (uint64_t)v14 * 72 + 16) == a1) {
                        v15 = v14 | (v8 << 4);
                        if (v15 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v16 = v1 << 4;
                        if (v15 == v16) {
                            v4 = v15;
                            v3 = v15;
                            goto L_b6;
                        }
                        v4 = v15;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) {
                                v3 = v16;
                                goto L_b6;
                            }
                            v17 = v4 + 1;
                            if (v16 == v17) {
                                v3 = v16;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v17;
                        }
                    }
                    v18 = (v13 - 1) & v13;
                    if (v18 == 0) break;
                    v13 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    v19 = (v4 & 0xf) * 72 + (uint64_t)(v4 >> 4) * 1168;
    if (v19 == (uint64_t)(v1 & 0xfffffff) * 1168) {
        return;
    }
    v20 = v2 + v19;
    v21 = v20 + 60;
    v22 = *(uint32_u *)v21;
    v23 = v22 - 1;
    if (v23 < 0) {
        v24 = v22;
    } else {
        v25 = v20 + 64;
        v26 = (uint32_t)v23;
        v27 = a2;
        v24 = v22;
        v28 = ~(uint64_t)(uint32_t)v23 << 2;
        for (;;) {
            v29 = v25 + (v26 << 2);
            v30 = *(uint32_u *)v29;
            v31 = (uint64_t)v30 & 0x1ffff;
            if (v31 != 0x1ffff) {
                v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
                if (v32 != NULL) {
                    v33 = *(uint32_u *)(v32->f0x28_64 + (v31 << 2));
                    if (((v33 >> 17) & 0x3ff) == v30 >> 22) {
                        v34 = v32->f0x30_32;
                        if ((v33 & v34) == v34) {
                            v35 = (void *)v32->f0x0_64;
                            if (v35 != NULL) {
                                if ((uint8_t)sub_144f662d0(v35 + (uint32_t)v31 * v32->f0x8_32) == 0) {
                                    if ((v27 & 1) == 0) {
                                        v27 = 0;
                                        goto continue_b29;
                                    }
                                    sub_1401e0320(v30);
                                    v24 = *(uint32_u *)v21;
                                    v27 = 0;
                                }
                            }
                        }
                    }
                }
            }
            memmove(v29, v29 + 4, v28 + ((uint64_t)v24 << 2));
            v36 = *(uint32_u *)v21 - 1;
            *(uint32_u *)v21 = v36;
            v24 = v36;
        continue_b29:
            if (v26 > 0) {
                v26 = v26 - 1;
                v28 = v28 + 4;
            } else {
                break;
            }
        }
    }
    if (v24 != 0) {
        return;
    }
    if (v4 == v3) {
        sub_1456e2e60(v3); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) {
            v3 = v4;
            sub_1456e2e60(v3); return;
        }
        v37 = v4 + 1;
        v4 = v37;
    } while (v3 != v4);
    sub_1456e2e60(v3); return;
}
