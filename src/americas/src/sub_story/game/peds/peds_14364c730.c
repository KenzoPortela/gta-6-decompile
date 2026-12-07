#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364c730.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t sub_14364c730(struct s_14364c730_0 *a1, struct s_14364c730_1 *a2)
{
    uint64_t v1, v2, v7, v8, v9;
    struct s_14364c730_32 *v3;
    struct s_14364c730_1 *v4, *v6, *v10;
    struct class_146600350 *v5, *v11;
    uint32_t v12;

    v1 = VCALL(a2, 3)(a2, 0xc5b8fd08);
    v2 = *(uint64_u *)(a2->f0x0_64 + 24);
    if ((uint8_t)v1 != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2, 0xc5b8fd08)   != 0), 0)) {
            v3 = (struct s_14364c730_32 *)a1->f0x8_64;
            v3->f0x1b0_32 = a2->f0x8_32;
            return 1;
        }
    } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v2))(a2, 0x919ed64a)   != 0) {
        v4 = (struct s_14364c730_1 *)a2->f0x10_64;
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, 0xc5b8fd08)   != 0) {
                v5 = (struct class_146600350 *)a2->f0x8_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_14519fae0(v5, *(uint64_u *)(a1->f0x0_64 + 32)) == 0) goto L_b2;
                }
                v6 = (struct s_14364c730_1 *)a2->f0x10_64;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, 0xc5b8fd08)   != 0) {
                    a2 = v6;
                    v3 = (struct s_14364c730_32 *)a1->f0x8_64;
                    v3->f0x1b0_32 = a2->f0x8_32;
                    return 1;
                }
            }
        }
    }
L_b2:
    v7 = VCALL(a2, 3)(a2, 0x9a113595);
    v8 = *(uint64_u *)(a2->f0x0_64 + 24);
    if ((uint8_t)v7 != 0) {
        v9 = ((fn_t)v8)(a2, 0x9a113595);
    } else {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(a2, 0x919ed64a)   == 0) {
            return 0;
        }
        v10 = (struct s_14364c730_1 *)a2->f0x10_64;
        if (v10 == NULL) {
            return 0;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 3))(v10, 0x9a113595)   == 0) {
            return 0;
        }
        v11 = (struct class_146600350 *)a2->f0x8_64;
        if (v11 != NULL) {
            if ((uint8_t)sub_14519fae0(v11, *(uint64_u *)(a1->f0x0_64 + 32)) == 0) {
                return 0;
            }
        }
        a2 = (struct s_14364c730_1 *)a2->f0x10_64;
        v9 = VCALL(a2, 3)(a2, 0x9a113595);
    }
    if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
        return 0;
    }
    v12 = a2->f0x8_32;
    *(uint32_u *)(a1->f0x8_64 + 440) = v12;
    v3 = (struct s_14364c730_32 *)(uint64_t)v12;
    return 1;
}
