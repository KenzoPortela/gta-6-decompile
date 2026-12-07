#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b628e0.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/network/network_141b64080.h"
#include "americas/src/sub_story/game/camera/camera_1422b0280.h"
#include "americas/src/sub_story/game/audio/audio_145c9c210.h"

void sub_141b628e0(struct s_141b628e0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_141b63720_0 *v1;
    uint64_t v2, v7, v14;
    uint32_t v3, v6, v10, v12, v13, v16, v17, v20, v21, v24, v26, v27, v28, v31, v33, v34, v35, v36, v37;
    uint128_t v4, v18, v19, v23, v30;
    uint16_t v5;
    void *v8, *v9, *v15, *v22, *v25, *v29, *v32;
    struct s_141b628e0_32 *v11;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = *(ptr_u *)&g_147bc7ea0;
    sub_141b63720(v1, &local_70, a2);
    v2 = local_70;
    if (v2 == 0) {
        return;
    }
    v3 = a5;
    v4 = *(uint128_t *)a4;
    v5 = a1->f0x20_16;
    v6 = a3 != -99 ? a3 : 0;
    if (v5 != a1->f0x22_16) {
        v7 = v5;
    } else {
        sub_145c9c210((void *)a1 + 24, (uint64_t)v5 + 16, v5);
        v7 = a1->f0x20_16;
    }
    v8 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v7 + 1;
    v9 = v8 + ((uint32_t)(uint16_t)v7 << 5);
    *(uint128_t *)v9 = v4;
    *(uint64_u *)(v9 + 16) = v2;
    *(uint32_u *)(v9 + 24) = v3;
    *(uint32_u *)(v9 + 28) = v6;
    v10 = a1->f0x30_32;
    if (v10 != 0) {
        v11 = *(ptr_u *)(a1->f0x28_64 + ((v2 % v10) << 3));
        for (; v11 != NULL; v11 = v11->f0x10_64) {
            if (v2 == v11->f0x0_64) goto L_b13;
        }
    }
    sub_1422b0280(a1, v2);
    v12 = a1->f0x30_32;
    if (v12 == 0) {
        return;
    }
    v11 = *(ptr_u *)(a1->f0x28_64 + ((v2 % v12) << 3));
    for (;;) {
        if (v11 == NULL) {
            return;
        }
        if (v2 == v11->f0x0_64) break;
        v11 = (struct s_141b628e0_32 *)v11->f0x10_64;
    }
L_b13:
    if (v11->f0x8_64 == 0) {
        return;
    }
    local_68 = v4;
    sub_141b64080(v1, &local_78, v2, v6, &local_68, v3 ^ 0x80000000, 1, 0);
    v13 = a1->f0x40_32;
    if (v13 == 0) {
        return;
    }
    v14 = local_78;
    v15 = (void *)a1->f0x48_64;
    v16 = v13 - 1;
    v17 = (uint32_t)v14 >> 7;
    v18 = (uint8_t)v14 & 0x7f;
    v19 = v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v20 = v17;
    for (;;) {
        v21 = v20 & v16;
        v22 = v15 + (uint64_t)v21 * 272;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v19));
        if (v24 != 0) {
            v25 = v22 + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint64_u *)(v25 + (v27 << 4)) != v14) goto continue_141b62a9b;
                if ((v27 | (v21 << 4)) == -1) {
                    return;
                }
                for (;;) {
                    v28 = v17 & v16;
                    v29 = v15 + (uint64_t)v28 * 272;
                    v30 = *(uint128_t *)v29;
                    v31 = movemask8x16(v_eq8x16(v30, v19));
                    if (v31 != 0) {
                        v32 = v29 + 16;
                        v33 = (uint16_t)v31;
                        do {
                            v34 = ctz32(v33);
                            if (*(uint64_u *)(v32 + (v34 << 4)) != v14) goto continue_141b62af5;
                            v35 = v34 | (v28 << 4);
                            if (v35 == -1) {
                                return;
                            }
                            sub_141b63ba0((void *)a1 + 64, v35);
                            return;
                        continue_141b62af5:
                            v36 = (v33 - 1) & v33;
                            v33 = v36;
                        } while (v33 != 0);
                    }
                    if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) {
                        return;
                    }
                    v17 = v28 + 1;
                }
            continue_141b62a9b:
                v37 = (v26 - 1) & v26;
                v26 = v37;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
        v20 = v21 + 1;
    }
    return;
}
