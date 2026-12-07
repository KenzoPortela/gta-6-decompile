#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141701e60.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

int32_t sub_141701e60(struct s_141701e60_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v8, *v16, *v19;
    uint32_t v2, v3, v4, v7, v9, v10, v11, v12, v14, v15, v18, v20, v21, v22, v23;
    struct s_141701e60_32 *v5;
    struct s_141701e60_33 *v6;
    uint128_t v13, v17;
    uint32_t local_24;
    uint64_t local_20;

    v1 = (void *)a1->f0x20_64;
    local_20 = *(uint64_u *)a3;
    VCALL(v1, 8)(v1, &local_24, &local_20);
    v2 = local_24;
    v3 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = a1->f0x128_32;
    if (v4 == 0) {
        return v3;
    }
    v5 = *(ptr_u *)(a1->f0x120_64 + ((uint64_t)(a2 % v4) << 3));
    for (;;) {
        if (v5 == NULL) break;
        if (v5->f0x0_32 != a2) goto continue_141701f8e;
        v6 = (struct s_141701e60_33 *)v5->f0x8_64;
        v7 = v6->f0x88_32;
        if (v7 == 0) {
            return 0;
        }
        v8 = (void *)v6->f0x90_64;
        v9 = v7 - 1;
        v10 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
        v12 = (v11 >> 16) ^ v11;
        v13 = (uint8_t)v12 & 0x7f;
        v14 = v12 >> 7;
        for (;;) {
            v15 = v14 & v9;
            v16 = v8 + (uint64_t)v15 * 1040;
            v17 = *(uint128_t *)v16;
            v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v18 != 0) {
                v19 = v16 + 16;
                v20 = (uint16_t)v18;
                do {
                    v21 = ctz32(v20);
                    if (*(uint32_u *)(v19 + (v21 << 6)) == v2) {
                        v22 = v15 << 4;
                        return ((uint64_t)v22 & 0xffffffffffffff00) | (uint8_t)((v21 | v22) != -1);
                    }
                    v23 = (v20 - 1) & v20;
                    v20 = v23;
                } while (v20 != 0);
            }
            if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
            v14 = v15 + 1;
        }
        return 0;
    continue_141701f8e:
        v5 = (struct s_141701e60_32 *)v5->f0x10_64;
    }
    return v3;
}
