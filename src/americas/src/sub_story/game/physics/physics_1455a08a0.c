#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455a08a0.h"
#include "americas/src/sub_story/game/peds/peds_144da2980.h"

int32_t sub_1455a08a0(struct s_144da2980_0 *a1, void *a2, uint32_t a3, void *a4)
{
    struct s_1455a08a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v5, v6, v7, v10, v12;
    int32_t v8, v9, v11;

    v1 = (struct s_1455a08a0_32 *)sub_144da2980(a1);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        return 0;
    }
    v2 = v1->f0x7e_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x7c_16;
    v4 = (uint64_t)v2 - 1;
    v5 = v1->f0x38_64 + (v3 << 3) + 4;
    v6 = v3 + 1;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(a2 + (v7 << 2));
        v10 = 0;
        do {
            if (*(uint32_u *)(v5 + (v10 << 3)) != v9) goto continue_1455a0916;
            v11 = v8 + 1;
            *(uint32_u *)(a4 + ((uint64_t)v8 << 2)) = v3 + v10;
            if ((uint32_t)(v10 + 1) >= v2) {
                v8 = v11;
                break;
            }
            for (;;) {
                if (*(uint32_u *)(v5 + (v10 << 3) + 8) != v9) {
                    v8 = v11;
                    goto break_b6;
                }
                v8 = v11 + 1;
                v12 = v10 + 1;
                *(uint32_u *)(a4 + ((uint64_t)v11 << 2)) = v6 + v10;
                if (v4 == v12) goto break_b6;
                v10 = v12;
                v11 = v8;
            }
        continue_1455a0916:
            v10 = v10 + 1;
        } while (v2 != v10);
    break_b6:
        v7 = v7 + 1;
    } while (v7 != a3);
    return v8;
}
