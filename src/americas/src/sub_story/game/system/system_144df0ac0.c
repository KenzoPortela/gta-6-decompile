#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144df0ac0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_140f64d90.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/system/system_144df0170.h"
#include "americas/src/sub_story/game/system/system_144df0d70.h"

uint64_t sub_144df0ac0(struct s_144df0ac0_0 *a1, struct s_144df0ac0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26, v29,
        v31, v32, v33, v40, v41, v45, v46, v47;
    uint64_t v2, v34, v38, v43;
    void *v7, *v11, *v17, *v20, *v27, *v30, *v35, *v39, *v44;
    uint128_t v8, v12, v24, v28;
    bool v36;
    int32_t v37, v42;

    v1 = a1->f0xa60_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = v1 - 1;
        v4 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (void *)a1 + 2672;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == a3) {
                        v2 = v15 | (v10 << 4);
                        goto break_b6;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b6:
    v17 = (void *)a1->f0xb00_64;
    v18 = *(uint32_u *)v17;
    if (v18 == 0) {
        return v2;
    }
    v19 = v18 - 1;
    v20 = v17 + 16;
    v21 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v22 = ((v21 >> 13) ^ v21) * 0xc2b2ae35;
    v23 = (v22 >> 16) ^ v22;
    v24 = (uint8_t)v23 & 0x7f;
    v25 = v23 >> 7;
    for (;;) {
        v26 = v25 & v19;
        v27 = v20 + (uint64_t)v26 * 1424;
        v28 = *(uint128_t *)v27;
        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v29 != 0) {
            v30 = v27 + 16;
            v31 = (uint16_t)v29;
            do {
                v32 = ctz32(v31);
                if (*(uint32_u *)(v30 + (uint64_t)v32 * 88) != a3) goto continue_144df0d48;
                v33 = (v26 << 4) | v32;
                v34 = (uint64_t)(v32 & 0xf) * 88 + ((uint64_t)v20 + (uint64_t)(v33 >> 4) * 1424);
                v35 = (void *)(v34 + 16);
                v36 = (uint32_t)v2 == -1;
                if (!v36 && v33 != -1) {
                    v37 = *(uint32_u *)(v34 + 24);
                    if (v37 < 1) {
                        return v2;
                    }
                    v38 = 0;
                    v39 = (void *)a1 + ((uint32_t)*(uint8_t *)((void *)a1 + (uint64_t)((uint32_t)v2 >> 4) * 144 + ((uint64_t)((uint32_t)v2 & 0xf) << 3) + 2692) << 5) + 1072;
                    for (;;) {
                        v40 = *(uint32_u *)(v35 + (v38 << 2) + 12);
                        v41 = (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1;
                        if (v40 >= v41) {
                            v2 = v41;
                        } else {
                            v2 = sub_144df0d70(a2, v40, v39);
                        }
                        v38 = v38 + 1;
                        if ((uint64_t)v37 == v38) {
                            return v2;
                        }
                        v39 = v39 + 32;
                    }
                }
                if (v33 == -1 || v36) {
                    return v2;
                }
                v42 = *(uint32_u *)(v34 + 24);
                if (v42 < 1) {
                    return v2;
                }
                v43 = 0;
                v44 = (void *)a1 + ((uint32_t)*(uint8_t *)((void *)a1 + (uint64_t)((uint32_t)v2 >> 4) * 144 + ((uint64_t)((uint32_t)v2 & 0xf) << 3) + 2692) << 5) + 1072;
                do {
                    v45 = *(uint32_u *)(v35 + (v43 << 2) + 12);
                    v46 = (uint32_t)sub_144db6ef0(*(uint32_u *)(a2->f0x18_64 + 468)) + 1;
                    if (v45 >= v46) {
                        v2 = v46;
                    } else {
                        v2 = sub_144df0d70(a2, v45, v44);
                    }
                    v43 = v43 + 1;
                    v44 = v44 + 32;
                } while ((uint64_t)v42 != v43);
                return v2;
            continue_144df0d48:
                v47 = (v31 - 1) & v31;
                v31 = v47;
            } while (v31 != 0);
        }
        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
        v25 = v26 + 1;
    }
    return v2;
}
