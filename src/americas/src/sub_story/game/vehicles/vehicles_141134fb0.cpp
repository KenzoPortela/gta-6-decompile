#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141134fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c620.h"

uint64_t class_14651fcf0::vf1(struct s_140001440_32 *a2)
{
    return sub_141134fc0(a2->f0x9c_32, this->f0x8_32);
}

uint64_t sub_141134fc0(uint32_t a1, uint32_t a2)
{
    struct s_141134fc0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v14;
    uint128_t v4, v8;
    void *v7, *v10;

    v1 = (struct s_141134fc0_32 *)sub_14065fa70(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x10_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141134fc0_32 *)v1->f0x18_64;
    v3 = v2 - 1;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)((void *)v1)) + (uint64_t)v6 * 1552;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + v12 * 96) != a2) goto continue_141135036;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return (uint64_t)v1;
                }
                return sub_14138cbe0(((struct s_140003fc0_0 *)(((char *)((void *)v1)) + (uint64_t)(v13 >> 4) * 1552 + (v12 & 0xf) * 96 + 40)));
            continue_141135036:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return (uint64_t)v1;
}
