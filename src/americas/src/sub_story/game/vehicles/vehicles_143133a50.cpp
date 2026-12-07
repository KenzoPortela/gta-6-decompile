#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143133a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431344e0.h"
#include "americas/src/sub_story/game/animation/animation_145572a70.h"

int32_t class_1463cdb30::vf9(uint32_t a2, struct s_143133a50_2 *a3)
{
    uint16_t v1;
    void *v2, *v8, *v12, *v15, *v21, *v22;
    uint32_t v3, v7, v9, v10, v11, v14, v16, v17, v18, v20, v23;
    uint128_t v4, v13;
    uint64_t v5;
    struct s_143133a50_32 *v6;
    struct s_143133a50_33 *v19;

    v1 = this->f0xa8_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this->f0xa0_64;
    v3 = a2 >> 7;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = 0;
    do {
        v6 = ((struct s_14049e000_0 *)(*(ptr_u *)(((char *)(v2)) + (v5 << 3))));
        if (v6 == NULL) goto L_143133b02;
        v7 = v6->f0x68_32;
        if (v7 == 0) goto L_143133b02;
        v8 = (void *)v6->f0x70_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = ((char *)(v8)) + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = ((char *)(v12)) + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v15)) + (v17 << 4)) != a2) goto continue_143133adf;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_143133b02;
                    v19 = ((struct s_143133a50_2 *)(*(ptr_u *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24)));
                    if (v19 == NULL) {
                        return 0;
                    }
                    a3->f0x18_32 = v19->f0x18_32;
                    *(uint128_u *)(((char *)((void *)a3)) + 8) = *(uint128_u *)(((char *)((void *)v19)) + 8);
                    a3->f0x1c_64 = v19->f0x1c_64;
                    a3->f0x24_64 = v19->f0x24_64;
                    a3->f0x2c_64 = v19->f0x2c_64;
                    sub_145572a70(((struct class_14671ce10 *)(((char *)((void *)a3)) + 56)), ((struct s_145572a70_1 *)(((char *)((void *)v19)) + 56)));
                    v20 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                    a3->f0x138_64 = v19->f0x138_64;
                    a3->f0x140_8 = v19->f0x140_8;
                    if ((void *)v19 == a3) {
                        return v20;
                    }
                    v21 = ((char *)((void *)a3)) + 328;
                    v22 = ((char *)((void *)v19)) + 328;
                    sub_1406ed890(((struct s_140003fc0_0 *)(v21)));
                    sub_1431344e0(((struct s_140003fc0_0 *)(v21)), ((struct s_1400095e0_32 *)(v22)));
                    return v20;
                continue_143133adf:
                    v23 = (v16 - 1) & v16;
                    v16 = v23;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_143133b02:
        v5 = v5 + 1;
    } while (v5 != v1);
    return 0;
}
