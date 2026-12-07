#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ffe10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"

uint64_t sub_1404ffe10(uint32_t a1, uint32_t a2)
{
    struct s_1404ffe10_32 *v1;
    int32_t v2, v4, v6, v7, v10, v12, v13, v14, v16;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;

    if ((~a1 & 0x3fffff) == 0) {
        return 0;
    }
    v1 = (struct s_1404ffe10_32 *)sub_1404ffef0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x0_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            for (;;) {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) == a2) {
                    v14 = (v7 << 4) | v13;
                    if (v14 == -1) {
                        return 0;
                    }
                    v15 = *(uint64_u *)(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                    if (v15 != 0) {
                        return v15;
                    }
                    return 0;
                }
                v16 = (v12 - 1) & v12;
                if (v16 == 0) break;
                v12 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return 0;
}

void *sub_1404ffef0(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    if ((uint8_t)sub_1404fff40(&g_14ab44380, a1) != 0) {
        v1 = sub_14003b530(&g_14ab44380, a1);
        if (v1 != 0) {
            v2 = *(ptr_u *)v1;
            if (v2 != NULL) {
                return *(ptr_u *)v2;
            }
        }
    }
    return NULL;
}
