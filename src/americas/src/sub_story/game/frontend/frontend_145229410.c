#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"

void *sub_145229410(struct s_145229410_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v3, v5, v7, v8, v11, v13, v14, v15, v17;
    struct s_145229410_32 *v2;
    void *v4, *v9, *v12, *v16;
    uint128_t v6, v10;
    uint32_t local_1c;

    if (a1->f0x10_8 == 0) {
        return sub_140385050(a1->f0x8_32, a1->f0xc_32, __noarg, a4);
    }
    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab73ae8;
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = (void *)v2->f0x28_64;
    v5 = v3 - 1;
    v6 = (uint8_t)v1 & 0x7f;
    v7 = v1 >> 7;
    for (;;) {
        v8 = v7 & v5;
        v9 = v4 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = v9 + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v12 + (v14 << 4)) != v1) goto continue_145229498;
                v15 = (v8 << 4) | v14;
                if (v15 == -1) {
                    return NULL;
                }
                local_1c = a1->f0xc_32;
                v16 = (void *)sub_1403854c0(v4 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 20, &local_1c);
                return v16;
            continue_145229498:
                v17 = (v13 - 1) & v13;
                v13 = v17;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}
