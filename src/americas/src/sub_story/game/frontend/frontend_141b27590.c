#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b27590.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf71f0.h"

void *sub_141b27590(struct s_141b27590_0 *a1, struct s_141b27590_1 *a2)
{
    struct s_141b27590_32 *v1;
    uint32_t v2;
    void *v3, *v6;
    uint64_t v4, v5;

    if (__builtin_expect(!!(a2 != NULL), 1)) {
        v1 = (struct s_141b27590_32 *)a2->f0x20_64;
        for (;;) {
            v2 = v1->f0xc_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x10_64;
                v4 = (uint64_t)v2 << 3;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(v3 + v5);
                    if (v6 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, 0x1da56761)   != 0) {
                            return v6;
                        }
                    }
                    v5 = v5 + 8;
                } while (v4 != v5);
            }
            v1 = (struct s_141b27590_32 *)v1->f0x28_64;
            if (v1 == NULL) {
                return NULL;
            }
        }
    }
    if (a1 != NULL) {
        return sub_141bf71f0(a1->f0x20_64);
    }
    return NULL;
}
