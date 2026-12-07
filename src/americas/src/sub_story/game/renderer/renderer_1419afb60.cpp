#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419afb60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14364d820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_14647ca90::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1419afb60_32 *v1;
    struct s_1419afb60_33 *v2;
    struct s_1419afb60_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7;
    struct s_1419afb60_35 *v8;
    struct s_1419afb60_36 *v9;

    v1 = (struct s_1419afb60_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1419afb60_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1419afb60_34 *)v2->f0x20_64;
        do {
            v4 = v3->f0xc_32;
            if (v4 == 0) goto continue_b8;
            v5 = (void *)v3->f0x10_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = ((struct s_14055c090_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                if (v8 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x5392885e)   != 0) {
                        return sub_1419afc20(v8->f0x20_32, ((void *)(v8->f0x28_64)), this->f0x8_64);
                    }
                }
                v7 = v7 + 8;
            } while (v6 != v7);
        continue_b8:
            v3 = (struct s_1419afb60_34 *)v3->f0x28_64;
        } while (v3 != NULL);
        return 0;
    }
    v9 = (struct s_1419afb60_36 *)v1->f0x10_64;
    if (v9 == NULL) {
        return 0;
    }
    v8 = (struct s_1419afb60_35 *)sub_14364d820(((struct s_14364d820_0 *)(v9->f0x20_64)));
    if (v8 == NULL) {
        return 0;
    }
    return sub_1419afc20(v8->f0x20_32, ((void *)(v8->f0x28_64)), this->f0x8_64);
}

uint64_t sub_1419afc20(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = (uint32_t)a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 400;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint64_u *)(((char *)(v8)) + (uint64_t)v10 * 24) != a3) goto continue_1419afc9f;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24 + 32);
            continue_1419afc9f:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
