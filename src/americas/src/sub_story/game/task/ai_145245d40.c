#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245d40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_140117a50.h"
#include "americas/src/sub_story/game/animation/animation_1403d3c40.h"
#include "americas/src/sub_story/game/animation/animation_142277b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/task/ai_145245f60.h"

int32_t sub_145245d40(struct s_145245d40_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t rbx;
    void *v1, *v5, *v14, *v20, *v25, *v31;
    uint32_t v2, v3, v7, v9, v10, v11, v17, v18, v19, v21, v23, v24, v27, v28, v29, v30, v32;
    bool v4;
    uint64_t v6, v12, v13;
    uint8_t v8;
    struct s_145245d40_32 *v15;
    struct s_145245d40_33 *v16;
    uint128_t v22, v26;

    v1 = (void *)a1->f0xc8_64;
    v2 = a1->f0xc4_32;
    if (v2 != 0) {
        v3 = (uint32_t)a2 & 0x3fffff;
        v4 = v3 != 0x3fffff;
        v5 = v1;
        v6 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        do {
            v7 = *(uint32_u *)v5 & 0x3fffff;
            v8 = v3 == v7;
            if (v7 == 0x3fffff) {
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v3 == 0x3fffff);
                rbp = (rbp & 0xffffffffffffff00) | v8;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (v8 & v4);
                rbx = (uint32_t)rbp;
            }
            if ((uint8_t)rbx == 0) goto continue_145245dbd;
            if ((uint32_t)(((uint64_t)v5 - (uint64_t)v1) >> 2) * 0xaaaaaaab != -1) {
                return v2;
            }
            break;
        continue_145245dbd:
            v5 = v5 + 12;
            v6 = v6 - 12;
        } while (v6 != 0);
    }
    if (v2 == a1->f0xc0_32) {
        v9 = v2 >> 1;
        v10 = (v2 > 1 ? v9 : 1) + v2;
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3), (uint8_t)v9);
        v11 = a1->f0xc4_32;
        if (v11 != 0) {
            memcpy(v1, a1->f0xc8_64, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
        }
        v12 = a1->f0xc8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0xc8_64 = (uint64_t)v1;
        a1->f0xc0_32 = v10;
        v13 = a1->f0xc4_32;
        a2 = (uint32_t)a2;
    } else {
        v13 = v2;
    }
    a1->f0xc4_32 = (uint32_t)v13 + 1;
    v14 = v1 + v13 * 12;
    *(uint32_u *)v14 = a2;
    *(uint32_u *)(v14 + 4) = (uint32_t)sub_145245f60((uint32_t)a2);
    v15 = (struct s_145245d40_32 *)sub_144da24a0(&g_14ab3cdf8, (uint32_t)a2);
    v16 = *(ptr_u *)&g_147bde278;
    v17 = v16->f0x50_32;
    if (v17 == 0) {
        v18 = 0;
        *(uint8_t *)(v14 + 8) = v18;
        return v18;
    }
    v19 = v15->f0x8_32;
    v20 = (void *)v16->f0x58_64;
    v21 = v17 - 1;
    v22 = (uint8_t)v19 & 0x7f;
    v23 = v19 >> 7;
    for (;;) {
        v24 = v23 & v21;
        v25 = v20 + (uint64_t)v24 * 144;
        v26 = *(uint128_t *)v25;
        v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16(v22, v22, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v27 != 0) {
            v28 = (uint16_t)v27;
            do {
                v29 = ctz32(v28);
                if (*(uint32_u *)(v25 + ((uint64_t)v29 << 3) + 16) != v19) goto continue_145245e64;
                v30 = (v24 << 4) | v29;
                if (v30 == -1) {
                    v18 = 0;
                    *(uint8_t *)(v14 + 8) = v18;
                    return v18;
                }
                v31 = v20 + (uint64_t)(v30 >> 4) * 144;
                v18 = ((uint64_t)v31 & 0xffffffffffffff00) | *(uint8_t *)(v31 + ((uint64_t)(v29 & 0xf) << 3) + 21);
                *(uint8_t *)(v14 + 8) = v18;
                return v18;
            continue_145245e64:
                v32 = (v28 - 1) & v28;
                v28 = v32;
            } while (v28 != 0);
        }
        if (movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0)) != 0) break;
        v23 = v24 + 1;
    }
    v18 = 0;
    *(uint8_t *)(v14 + 8) = v18;
    return v18;
}
