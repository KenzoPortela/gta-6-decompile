#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1444b0af0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14174afa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f903c0.h"

int32_t sub_1444b0af0(struct s_1444b0af0_0 *a1, void *a2, uint64_t a3, struct s_1444b0af0_3 *a4, uint64_t a5)
{
    uint32_t v1, v3, v7, v8, v15, v16, v19, v22, v23, v26, v27, v28, v29, v30, v33, v34;
    struct s_1444b0af0_32 *v2;
    struct s_141f903c0_0 *v4;
    void *v5, *v20, *v24;
    uint64_t v6, v14, v17, v18;
    uint8_t v9, v13, v31, v32;
    struct s_1444b0af0_33 *v10, *v12;
    bool v11;
    uint128_t v21, v25;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[17];

    if ((uint16_t)a3 < 7) {
        return 0;
    }
    v1 = a1->f0x2c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1444b0af0_32 *)a1->f0x30_64;
    v3 = a4->f0x4_32;
    v4 = (struct s_141f903c0_0 *)a5;
    local_64 = (uint16_t)a3;
    v5 = (void *)v2 + ((uint64_t)v1 << 2);
    local_68 = v3;
    v6 = (uint16_t)a3;
    v7 = v3;
    v8 = a3;
    do {
        v9 = v2->f0x2_8;
        v6 = (v6 & 0xffffffffffffff00) | v9;
        v10 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)v2->f0x0_16 << 3));
        v11 = v9 == 0;
        if (v11) {
            v12 = v10;
        } else {
            v12 = v10;
            v13 = v6;
            do {
                v12 = (struct s_1444b0af0_33 *)v12->f0x10_64;
                v13 = v13 - 1;
            } while (v13 != 0);
        }
        v14 = v12->f0x0_64;
        local_60 = v14;
        if (v7 != 0) {
            v15 = a4->f0x0_32;
            if (v15 == 0) goto continue_b29;
            v16 = v15 - 1;
            v17 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = (v18 >> 33) ^ v18;
            v20 = (void *)a4->f0x8_64;
            v21 = (uint8_t)v19 & 0x7f;
            v22 = v19 >> 7;
            for (;;) {
                v23 = v22 & v16;
                v24 = v20 + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v26 != 0) {
                    local_6c = (uint16_t)v26;
                    for (;;) {
                        v27 = ctz32(local_6c);
                        if (*(uint64_u *)(v24 + ((uint64_t)v27 << 3) + 16) == v14) {
                            v7 = local_68;
                            v8 = v8;
                            if ((v27 | (v23 << 4)) == -1) goto continue_b29;
                            goto break_b17;
                        }
                        v28 = local_6c;
                        v29 = (v28 - 1) & v28;
                        local_6c = v29;
                        v8 = v8;
                        if (v29 == 0) break;
                    }
                }
                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                    v7 = local_68;
                    goto continue_b29;
                }
                v22 = v23 + 1;
            }
        }
    break_b17:
        if (!v11) {
            for (;;) {
                v10 = (struct s_1444b0af0_33 *)v10->f0x10_64;
                v30 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v6 - 1);
                if ((uint8_t)v6 != 1) {
                    v6 = v30;
                } else {
                    v6 = v30;
                    break;
                }
            }
        }
        v31 = v10->f0x8_8;
        v32 = v31;
        if ((uint16_t)v8 == 7) {
            v32 = ~v31;
        } else {
            v33 = local_64;
            if (v33 != 9) {
                if (v33 != 8) {
                    v6 = v33;
                    goto continue_b29;
                }
                if ((*(uint8_t *)a2 & v31) != 0) goto L_1444b0cbf;
                v6 = v33;
                goto continue_b29;
            }
            v6 = v33;
        }
        if ((*(uint8_t *)a2 & v32) != 0) goto continue_b29;
    L_1444b0cbf:
        sub_141f903c0(v4, local_58, &local_60);
        if (*(uint8_t *)&local_58[16] != 1) {
            v6 = __clobbered_rcx;
        } else {
            v34 = *(uint32_u *)&local_58[12];
            v6 = (uint64_t)(v34 >> 4) * 144 + *(uint64_u *)local_58;
            *(uint64_u *)(v6 + ((uint64_t)(v34 & 0xf) << 3) + 16) = v14;
        }
        v7 = local_68;
    continue_b29:
        v2 = (void *)v2 + 4;
    } while (v2 != v5);
    return 0;
}
