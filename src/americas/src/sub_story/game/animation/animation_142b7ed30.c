#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b7ed30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b7ed30(struct s_142b7ed30_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v16, v19, v21, v22, v23, v25;
    void *v2, *v7, *v10, *v15, *v17;
    uint128_t v4, v8;
    struct s_142b7ed30_32 *v14;
    uint64_t v18, v20, v24;

    v1 = *(uint32_u *)&g_14a9b1a88;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14a9b1a90;
    v3 = v1 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = (uint32_t)a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != (uint32_t)a2) goto continue_142b7eda6;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL || (v14->f0x64_8 & 0x10) == 0) {
                    return;
                }
                v15 = (void *)a1->f0x18_64;
                v16 = a1->f0x14_32;
                if (v16 != 0) {
                    v17 = v15;
                    v18 = (uint64_t)v16 << 3;
                    do {
                        if (*(uint32_u *)v17 == (uint32_t)a2) {
                            v19 = *(uint32_u *)&g_14a943768;
                            *(uint32_u *)(v17 + 4) = v19;
                            return;
                        }
                        v17 = v17 + 8;
                        v18 = v18 - 8;
                    } while (v18 != 0);
                }
                v19 = *(uint32_u *)&g_14a943768;
                if (v16 != a1->f0x10_32) {
                    v20 = v16;
                } else {
                    v21 = v16 >> 1;
                    v22 = (v16 > 1 ? v21 : 1) + v16;
                    v15 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c140)(4, (uint64_t)v22 << 3, (uint8_t)v21);
                    v23 = a1->f0x14_32;
                    if (v23 != 0) {
                        memcpy(v15, a1->f0x18_64, (uint64_t)v23 << 3);
                    }
                    v24 = a1->f0x18_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    a1->f0x18_64 = (uint64_t)v15;
                    a1->f0x10_32 = v22;
                    v20 = a1->f0x14_32;
                    a2 = (uint32_t)a2;
                }
                a1->f0x14_32 = v20 + 1;
                if (v15 == NULL) {
                    return;
                }
                v17 = v15 + ((uint64_t)(uint32_t)v20 << 3);
                *(uint32_u *)v17 = a2;
                *(uint32_u *)(v17 + 4) = v19;
                return;
            continue_142b7eda6:
                v25 = (v11 - 1) & v11;
                v11 = v25;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
