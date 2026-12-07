#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14547a4d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_140b44990.h"
#include "americas/src/sub_story/game/stats/stats_140b449b0.h"
#include "americas/src/sub_story/game/physics/physics_14314a6d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14547a4d0(struct s_14547a4d0_0 *a1)
{
    struct s_140004b40_0 *v1;
    uint32_t v2, v4, v5, v6, v11, v13, v15, v17, v18, v21, v23, v24, v25, v30, v33, v34, v35, v36, v37,
        v38;
    void *v3, *v12, *v14, *v19, *v22, *v27, *v28, *v31;
    uint64_t v7, v8, v9, v10, v32;
    uint128_t v16, v20;
    bool v26;
    int32_t v29;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[24];

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    sub_140644b10(local_60, 2);
    sub_140b44990(local_58);
    v2 = a1->f0x28_32;
    v3 = (void *)a1->f0x30_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 528 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 528;
    v8 = (uint64_t)(v5 >> 4) * 528 + ((v5 & 0xf) << 5);
    if (v8 != v7) {
        v9 = v7 + 16;
        local_68 = (uint64_t)v1;
        v10 = v8 + 16;
        for (;;) {
            v11 = a1->f0x38_32;
            if (v11 != 0) {
                v12 = v3 + v10;
                v13 = *(uint32_u *)v12;
                v14 = (void *)a1->f0x40_64;
                v15 = v11 - 1;
                v16 = (uint8_t)v13 & 0x7f;
                v17 = v13 >> 7;
                for (;;) {
                    v18 = v17 & v15;
                    v19 = v14 + (uint64_t)v18 * 208;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v21 != 0) {
                        v22 = v19 + 16;
                        v23 = (uint16_t)v21;
                        do {
                            v24 = ctz32(v23);
                            if (*(uint32_u *)(v22 + (uint64_t)v24 * 12) != v13) goto continue_14547a5e5;
                            v25 = (v18 << 4) | v24;
                            v26 = v25 == -1;
                            v27 = (void *)(v26 ? 0 : (v26 ? 0 : (uint64_t)v14 + (uint64_t)(v25 >> 4) * 208 + (uint64_t)(v24 & 0xf) * 12 + 16) + 4);
                            if (v26) goto break_b15;
                            v28 = v12 + 12;
                            v29 = *(uint32_u *)v28;
                            if (v29 < 1) goto break_b15;
                            local_6c = v29 - 1;
                            v30 = 1;
                            for (;;) {
                                if (v30 != 0) {
                                    v31 = v12 + 16;
                                    v32 = *(uint64_u *)(v12 + 24) + (uint64_t)*(uint32_u *)v31 * 24;
                                    *(uint64_u *)&local_58[16] = *(uint64_u *)(v32 + 16);
                                    *(uint128_t *)local_58 = *(uint128_u *)v32;
                                    v33 = *(uint32_u *)v31;
                                    v34 = *(uint32_u *)(v12 + 8);
                                    *(uint32_u *)v31 = v33 + (uint64_t)-(v33 + 1 < v34 ? 0 : v34) + 1;
                                    *(uint32_u *)v28 = *(uint32_u *)v28 - 1;
                                }
                                sub_140b449b0(v27, local_58);
                                v35 = local_6c;
                                v36 = v35 - 1;
                                if (v35 == 0) goto break_b15;
                                local_6c = v36;
                                v30 = *(uint32_u *)v28;
                            }
                        continue_14547a5e5:
                            v37 = (v23 - 1) & v23;
                            v23 = v37;
                        } while (v23 != 0);
                    }
                    if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                    v17 = v18 + 1;
                }
            }
        break_b15:
            v1 = (struct s_140004b40_0 *)local_68;
            if (v5 == v4) {
                v38 = v4;
            } else {
                v38 = v5 + 1;
                for (;;) {
                    if (v38 >= v4) {
                        if (v38 == v4) {
                            v38 = v4;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v38 >> 4) * 528 + (v38 & 0xf)))) break;
                    v38 = v38 + 1;
                }
            }
            v10 = (uint64_t)(v38 >> 4) * 528 + ((v38 & 0xf) << 5) + 16;
            if (v10 == v9) break;
            v5 = v38;
        }
    }
    sub_140644920(local_60);
    sub_144d9dab0(v1);
    return;
}
