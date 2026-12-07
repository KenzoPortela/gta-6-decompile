#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416f4860.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14552d140.h"

int32_t sub_1416f4860(uint8_t a1, void *a2)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a2;
    return sub_1416f4880(a1, &local_18);
}

int32_t sub_1416f4880(uint8_t a1, struct s_1416f4880_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v15, v16, v17, v18, v19, v20, v22, v23, v27, v31;
    void *v2, *v11, *v14, *v25, *v26, *v28, *v29;
    uint128_t v8, v12;
    uint64_t v21, v24, v33, v35, v37, v38, v40;
    int32_t v30, v36;
    struct s_1416f4880_32 *v32;
    int16_t v34;
    struct s_1416f4880_34 *v39;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_14a922da8;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_14a922db0;
        v3 = v1 << 4;
    } else {
        v4 = v1 - 1;
        v2 = *(ptr_u *)&g_14a922db0;
        v5 = (uint32_t)a1 * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & v4;
            v11 = v2 + (uint64_t)v10 * 400;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = v11 + 16;
                v15 = (uint16_t)v13;
                do {
                    v16 = ctz32(v15);
                    if (*(uint8_t *)(v14 + (uint64_t)v16 * 24) != a1) goto continue_1416f4ae0;
                    v17 = v16 | (v10 << 4);
                    if (v17 == -1) {
                        v3 = v1 << 4;
                        goto L_b9;
                    }
                    v18 = v1 << 4;
                    if (v17 == v18) {
                        v3 = v17;
                        goto L_b9;
                    }
                    v3 = v17;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf)))) goto L_b9;
                        v19 = v3 + 1;
                        if (v18 == v19) {
                            v3 = v18;
                            goto L_b9;
                        }
                        v3 = v19;
                    }
                continue_1416f4ae0:
                    v20 = (v15 - 1) & v15;
                    v15 = v20;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
    }
L_b9:
    v21 = (uint64_t)(v3 >> 4) * 400 + (v3 & 0xf) * 24;
    if (v21 == (uint64_t)(v1 & 0xfffffff) * 400) {
        v22 = 0;
    } else {
        v23 = a2->f0x8_32;
        v24 = v21 + 16;
        if (v23 == 0) {
            v25 = NULL;
        } else {
            v25 = (void *)sub_144d9c140(8, (uint64_t)v23 << 3);
        }
        v26 = v2 + v24;
        v27 = *(uint32_u *)(v26 + 12);
        if (__builtin_expect(!!(v27 != 0), 0)) {
            v28 = *(ptr_u *)(v26 + 16);
            local_68 = (uint64_t)v25;
            v29 = v28 + ((uint64_t)v27 << 3);
            local_60 = (uint64_t)v29;
            v22 = 0;
            v30 = 0x7fffffff;
            v31 = 0xffffffff;
            for (;;) {
                v32 = *(ptr_u *)v28;
                v33 = v22;
                if (__builtin_expect(!!(*(uint8_t *)(sub_14552d140(v32->f0x0_64) + 32) != a1), 0)) {
                    v22 = v33;
                } else if ((v32->f0x10_8 & 1) == 0) {
                    v22 = v33;
                } else {
                    v34 = v32->f0x8_16;
                    if (v23 <= v22) {
                        if (v30 >= v34) {
                            v22 = v33;
                        } else {
                            *(ptr_u *)(v25 + ((uint64_t)v31 << 3)) = v32;
                            if (v22 == 0) {
                                v30 = 0x7fffffff;
                                v31 = 0xffffffff;
                            } else {
                                v30 = 0x7fffffff;
                                v35 = 0;
                                v31 = 0xffffffff;
                                do {
                                    v36 = *(int16_u *)(*(uint64_u *)(v25 + (v35 << 3)) + 8);
                                    v31 = v30 > v36 ? (uint32_t)v35 : v31;
                                    v30 = v30 < v36 ? v30 : v36;
                                    v35 = v35 + 1;
                                } while (v33 != v35);
                                v22 = v33;
                            }
                        }
                    } else {
                        *(ptr_u *)(v25 + (v33 << 3)) = v32;
                        v31 = v30 > v34 ? v22 : v31;
                        v30 = v30 >= v34 ? (int32_t)v34 : v30;
                        v22 = v22 + 1;
                    }
                }
                v28 = v28 + 8;
                if (v28 == v29) break;
            }
        } else {
            v22 = 0;
        }
        if (a2->f0x8_32 != 0) {
            v37 = 0;
            v38 = 0;
            do {
                if (v37 < v22) {
                    v39 = (struct s_1416f4880_34 *)sub_14552d140(*(uint64_u *)*(uint64_u *)(v25 + (v37 << 3)));
                    v40 = a2->f0x0_64 + v38;
                    *(uint32_u *)v40 = v39->f0x0_32;
                    *(uint32_u *)(v40 + 4) = v39->f0x4_32;
                    *(uint32_u *)(v40 + 8) = v39->f0x8_32;
                    *(uint32_u *)(v40 + 12) = v39->f0xc_32;
                } else {
                    *(uint128_u *)(a2->f0x0_64 + v38) = 0;
                }
                v37 = v37 + 1;
                v38 = v38 + 16;
            } while (v37 < a2->f0x8_32);
        }
        if (v25 != NULL) {
            sub_144d9c130(v25);
        }
    }
    return v22;
}
