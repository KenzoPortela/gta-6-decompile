#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142bc3200.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_142b93a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142bc3200(void *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v17, v18, v19, v25, v29, v32, v33, v35, v39, v43;
    void *v2, *v7, *v10, *v16, *v24, *v26, *v34, *v38, *v42;
    uint128_t v4, v8;
    uint64_t v14, v20, v21, v22, v23, v27, v28, v30, v31, v40, v41;
    bool v36;
    int32_t v37;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = *(uint32_u *)&g_147bdea80;
    local_60 = (uint64_t)local_58;
    *(uint64_u *)local_68 = 2;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bdea88;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (uint64_t)v12 * 24) != a2) goto continue_142bc3288;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = *(uint32_u *)(v14 + 24);
                v16 = *(ptr_u *)(v14 + 32);
                v17 = v15 << 4;
                if (__builtin_expect(!!(v17 == 0), 1)) {
                    v18 = 0;
                } else {
                    v18 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf)))) break;
                        v19 = v18 + 1;
                        if (v17 == v19) {
                            v18 = v17;
                            break;
                        }
                        v18 = v19;
                    }
                }
                v20 = (uint64_t)(v15 & 0xfffffff) * 400;
                v21 = (uint64_t)(v18 >> 4) * 400 + (v18 & 0xf) * 24;
                if (v21 == v20) {
                    *(uint32_u *)a1 = 0;
                    return;
                }
                v22 = v20 + 16;
                *(ptr_u *)&local_58[16] = a1;
                *(uint32_u *)&local_58[12] = a3;
                v23 = v21 + 16;
                do {
                    v24 = v16 + v23;
                    v25 = *(uint32_u *)(v24 + 12);
                    if (v25 != 0) {
                        v26 = *(ptr_u *)(v24 + 16);
                        v27 = (uint64_t)v25 << 2;
                        v28 = 0;
                        while (*(uint32_u *)(v26 + v28) != (uint32_t)a3) {
                            v28 = v28 + 4;
                            if (v27 == v28) goto L_b34;
                        }
                        v29 = *(uint32_u *)&local_68[4];
                        if (v29 != *(uint32_u *)local_68) {
                            v30 = v29;
                            v31 = local_60;
                        } else {
                            v32 = (v29 < 2 ? 1 : v29 >> 1) + v29;
                            if (v32 < 3) {
                                v33 = v29;
                                v31 = (uint64_t)local_58;
                            } else {
                                v31 = sub_144d9c140(4, (uint64_t)v32 << 2);
                                v33 = *(uint32_u *)&local_68[4];
                            }
                            v34 = (void *)local_60;
                            if (v33 != 0) {
                                memcpy(v31, v34, (uint64_t)v33 << 2);
                                v34 = (void *)local_60;
                            }
                            if (__builtin_expect(!!(((v34 == NULL) | ((void *)local_58 == v34)) == 0), 0)) {
                                sub_144d9c130(v34);
                            }
                            local_60 = v31;
                            *(uint32_u *)local_68 = v32;
                            v30 = *(uint32_u *)&local_68[4];
                            a3 = *(uint32_u *)&local_58[12];
                        }
                        *(uint32_u *)&local_68[4] = v30 + 1;
                        *(uint32_u *)(v31 + ((uint64_t)(uint32_t)v30 << 2)) = *(uint32_u *)v24;
                    }
                L_b34:
                    if (v18 == v17) {
                        v35 = v17;
                        goto continue_b42;
                    }
                    v35 = v18 + 1;
                    for (;;) {
                        v36 = v35 == v17;
                        if (v35 >= v17) {
                            if (v36) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v16 + (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf)))) goto continue_b42;
                        v35 = v35 + 1;
                    }
                    v35 = v17;
                continue_b42:
                    v23 = (uint64_t)(v35 >> 4) * 400 + (v35 & 0xf) * 24 + 16;
                    v18 = v35;
                } while (v23 != v22);
                v37 = *(uint32_u *)&local_68[4];
                v38 = (void *)local_60;
                if (v37 == 0) {
                    v39 = 0;
                } else {
                    v40 = *(uint64_u *)&g_146df5b88;
                    v41 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
                    *(uint64_u *)&g_146df5b88 = v41;
                    v39 = *(uint32_u *)(v38 + ((uint64_t)f32_to_i32_trunc((float)v37 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v41 & 0x7fff)) << 2));
                }
                v42 = *(ptr_u *)&local_58[16];
                *(uint32_u *)&local_68[4] = 0;
                *(uint32_u *)v42 = v39;
                if (((v38 == NULL) | ((void *)local_58 == v38)) != 0) {
                    return;
                }
                sub_144d9c130(v38);
                return;
            continue_142bc3288:
                v43 = (v11 - 1) & v11;
                v11 = v43;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    *(uint32_u *)a1 = 0;
    return;
}
