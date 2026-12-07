#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14432d4c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14432b500.h"
#include "americas/src/sub_story/game/frontend/frontend_14432d460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int8_t class_1465c4dc0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14432d4c0_32 *v1;
    struct s_14432d4c0_33 *v2;
    struct s_14432d4c0_34 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6, v7, v10;
    struct s_14432d4c0_35 *v8;
    struct s_14432d4c0_36 *v9;

    v1 = (struct s_14432d4c0_32 *)sub_144f96a30(a2->f0x80_64);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v2 = (struct s_14432d4c0_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14432d4c0_34 *)v2->f0x20_64;
    do {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b9;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x741eeb28)   == 0) goto continue_b8;
            v9 = (struct s_14432d4c0_36 *)sub_14432bb00(((struct s_140019090_34 *)(v8)), ((struct s_140214ba0_0 *)(v2)));
            if (v9 == NULL) {
                return 0;
            }
            v10 = sub_14432d580(v9->f0x10_32, ((void *)(v9->f0x18_64)), this->f0x10_32);
            return (uint8_t)v10 ^ this->f0x14_8;
        continue_b8:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b9:
        v3 = (struct s_14432d4c0_34 *)v3->f0x28_64;
    } while (v3 != NULL);
    return 0;
}

struct class_14659e650 *class_1465c4dc0__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cbce20));
}

int32_t sub_14432d580(uint32_t a1, void *a2, uint32_t a3)
{
    int32_t v1, v3, v4, v7, v9, v10, v11, v12;
    uint128_t v2, v6;
    void *v5, *v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = (uint8_t)a3 & 0x7f;
    v3 = a3 >> 7;
    for (;;) {
        v4 = v3 & v1;
        v5 = ((char *)(a2)) + (uint64_t)v4 * 208;
        v6 = *(uint128_t *)v5;
        v7 = movemask8x16(v_eq8x16(v6, v_shuffle8x16(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v7 != 0) {
            v8 = ((char *)(v5)) + 16;
            v9 = (uint16_t)v7;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(((char *)(v8)) + (uint64_t)v10 * 12) != a3) goto continue_14432d5d8;
                v11 = (v4 << 4) | v10;
                if (v11 == -1) {
                    return 0;
                }
                return (uint32_t)*(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 208 + (uint64_t)(v10 & 0xf) * 12 + 24);
            continue_14432d5d8:
                v12 = (v9 - 1) & v9;
                v9 = v12;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) break;
        v3 = v4 + 1;
    }
    return 0;
}
