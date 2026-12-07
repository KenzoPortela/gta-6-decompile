#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142822420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/control/control_14074f330.h"
#include "americas/src/sub_story/game/peds/peds_141fae4f0.h"

void sub_142822420(struct s_142822420_0 *a1, uint8_t a2, uint8_t a3)
{
    struct s_142822420_32 *v1;
    uint64_t v2, v4, v7, v12;
    uint32_t v3, v9, v11;
    struct s_142822420_33 *v5;
    uint8_t v6;
    struct s_142822420_34 *v8;
    void *v10;
    struct s_142822420_35 *v13;
    uint64_t local_48;
    uint8_t local_40[8];

    local_48 = 0;
    sub_141fae4f0(a1, &local_48, local_40);
    v1 = (struct s_142822420_32 *)local_48;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(((a3 == 1) & a2) == 0), 1)) {
        v2 = sub_142822580(a1, a3, v1, a2 ^ 1);
        v3 = v1->f0x4_32 - 1;
        if ((uint32_t)v2 >= v3) {
            return;
        }
        if (a2 != 0) {
            v4 = (uint32_t)v2;
            v5 = *(ptr_u *)((void *)v1 + (v4 << 3) + 8);
            if (v5 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 5))(v5)   == 0) {
                    v2 = v4;
                } else {
                    v5->f0x28_8 = 1;
                    v6 = v5->f0x8_8;
                    v5->f0x29_8 = v6;
                    a1->f0x136_8 = v6;
                    v2 = v4;
                }
            }
            if ((int32_t)v2 < 1) {
                return;
            }
            v7 = v4 + 1;
            do {
                v8 = *(ptr_u *)((void *)v1 + (v7 << 3) - 8);
                if (v8 == NULL) goto continue_b15;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 5))(v8)   != 0 && (v8->f0x2b_8 & 4) != 0) {
                    v8->f0x28_8 = 1;
                    v8->f0x29_8 = v8->f0x8_8;
                }
            continue_b15:
                v7 = v7 - 1;
            } while (v7 > 1);
            return;
        }
        v9 = v3;
        v10 = (void *)v1 + 4;
    } else {
        v11 = v1->f0x4_32;
        if (v11 == 1) {
            return;
        }
        v2 = 0;
        v9 = v11 - 1;
        v10 = (void *)v1 + 4;
    }
    a1->f0x136_8 = a3 == 0 ? 0 : (uint32_t)(uint8_t)(a3 - 1);
    if ((uint32_t)v2 >= v9) {
        return;
    }
    v12 = (uint32_t)v2;
    do {
        v13 = *(ptr_u *)((void *)v1 + (v12 << 3) + 8);
        if (v13 == NULL) goto continue_b24;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 5))(v13)   != 0 && v13->f0x8_8 >= a3) {
            VCALL(v13, 2)(v13, a1->f0x136_8);
        }
    continue_b24:
        v12 = v12 + 1;
    } while (v12 < *(uint32_u *)v10 - 1);
    return;
}

int32_t sub_142822580(struct s_142822580_0 *a1, uint8_t a2, struct s_142822580_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_142822580_32 *v3;

    if (a3->f0x4_32 == 1) {
        return 0xffffffff;
    }
    v1 = 0;
    v2 = 0xffffffff;
    do {
        v3 = *(ptr_u *)((void *)a3 + (v1 << 3) + 8);
        if (v3 == NULL) goto continue_b6;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 5))(v3)   != 0 && v3->f0x8_8 <= a2) {
            v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, a1->f0x110_64)   == a4 ? (uint32_t)v1 : v2;
        }
    continue_b6:
        v1 = v1 + 1;
    } while (v1 < a3->f0x4_32 - 1);
    return v2;
}
