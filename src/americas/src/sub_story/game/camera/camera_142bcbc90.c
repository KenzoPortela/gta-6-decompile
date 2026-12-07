#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bcbc90.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_142bc9450.h"

void *sub_142bcbc90(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v7, v9, v10, v13, v15, v16, v18;
    uint64_t v2;
    struct s_142bcbc90_32 *v3;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    bool v17;
    uint32_t local_c;

    sub_142bc9450(a1, a2, &local_c, 0xe4df46d5);
    v1 = local_c;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab73ae8;
        v4 = v3->f0x20_32;
        if (v4 == 0) {
            v5 = 0xffffffff;
            v6 = (void *)v3->f0x28_64;
        } else {
            v6 = (void *)v3->f0x28_64;
            v7 = v4 - 1;
            v8 = (uint8_t)v1 & 0x7f;
            v9 = v1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = v6 + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = v11 + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v14 + (v16 << 4)) == v1) {
                            v5 = v16 | (v10 << 4);
                            v17 = v5 == -1;
                            return (void *)(v17 ? 0 : (v17 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4);
                        }
                        v18 = (v15 - 1) & v15;
                        v15 = v18;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = 0xffffffff;
                    break;
                }
                v9 = v10 + 1;
            }
        }
        v17 = v5 == -1;
        v2 = v17 ? 0 : (v17 ? 0 : ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v6) + 16) + 4;
    }
    return (void *)v2;
}
