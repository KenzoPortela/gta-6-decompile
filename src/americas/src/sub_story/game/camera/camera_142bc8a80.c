#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bc8a80.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"

void *sub_142bc8a80(uint32_t a1)
{
    struct s_142bc8a80_32 *v1;
    uint32_t v2, v4, v5, v7, v8, v11, v12, v13, v14, v16, v17, v18;
    void *v3, *v9;
    uint128_t v6, v10;
    uint64_t v15;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14a9582c0;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        v3 = (void *)v1->f0x28_64;
        v4 = v2 << 4;
    } else {
        v5 = v2 - 1;
        v3 = (void *)v1->f0x28_64;
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = v3 + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v11 != 0), 0)) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v9 + ((uint64_t)v13 << 3) + 16) != a1) goto continue_142bc8ae9;
                    v14 = v13 | (v8 << 4);
                    if (v14 == -1) {
                        v4 = v2 << 4;
                        v15 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                        if (v15 != (uint64_t)(v2 << 4) * 9) {
                            return v3 + v15 + 20;
                        }
                        return NULL;
                    }
                    v16 = v2 << 4;
                    if (v14 == v16) {
                        v4 = v14;
                        v15 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                        if (v15 != (uint64_t)(v2 << 4) * 9) {
                            return v3 + v15 + 20;
                        }
                        return NULL;
                    }
                    v4 = v14;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_142bc8b74;
                        v15 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                        if (v15 != (uint64_t)(v2 << 4) * 9) {
                            return v3 + v15 + 20;
                        }
                        return NULL;
                    continue_142bc8b74:
                        v17 = v4 + 1;
                        v4 = v17;
                    } while (v16 != v4);
                    v4 = v16;
                    v15 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
                    if (v15 != (uint64_t)(v2 << 4) * 9) {
                        return v3 + v15 + 20;
                    }
                    return NULL;
                continue_142bc8ae9:
                    v18 = (v12 - 1) & v12;
                    v12 = v18;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                v4 = v2 << 4;
                break;
            }
            v7 = v8 + 1;
        }
    }
    v15 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v15 != (uint64_t)(v2 << 4) * 9) {
        return v3 + v15 + 20;
    }
    return NULL;
}
