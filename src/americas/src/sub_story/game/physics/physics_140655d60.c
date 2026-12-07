#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140655d60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

void sub_140655d60(uint32_t a1, void *a2, struct s_140655d60_2 *a3)
{
    void *v1;
    struct s_140655d60_33 *v2;
    uint64_t v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    do {
        v2 = *(ptr_u *)(*(uint64_u *)a2 + 136);
        for (;;) {
            if (v2 == NULL) break;
            if (v2->f0x3c_32 == 0) goto continue_b8;
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_64;
            if (__builtin_expect(!!(v3 == 0), 0)) {
                v5 = ((fn_t)v4)(v2);
            } else {
                v5 = ((fn_t)v4)(v3, v2);
            }
            if ((uint8_t)v5 == 0) {
                return;
            }
        continue_b8:
            v2 = (struct s_140655d60_33 *)v2->f0x48_64;
        }
        a2 = a2 + 8;
    } while (a2 != v1);
    return;
}
