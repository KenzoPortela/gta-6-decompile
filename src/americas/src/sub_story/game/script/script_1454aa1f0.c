#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1454aa1f0.h"

void sub_1454aa1f0(void *a1, int32_t a2)
{
    int64_t v1, v5;
    uint64_t v2;
    struct s_1454aa1f0_32 *v3;
    int32_t v4;

    if (a2 < 1) {
        return;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1 + (v2 << 3));
        if (v3 != NULL) break;
        v2 = v2 + 1;
        if (__builtin_expect(!!((uint64_t)v1 == v2), 1)) {
            return;
        }
    }
    for (;;) {
        v3->f0x11_8 = 0;
        v3 = (struct s_1454aa1f0_32 *)v3->f0xc0_64;
        if (v3 == NULL) {
            v4 = v2 + 1;
            if (v4 < a2) {
                v5 = (int64_t)v4 + 1;
                for (;;) {
                    v3 = *(ptr_u *)(a1 + (v5 << 3) - 8);
                    if (((v3 == NULL) & (v5 < v1)) != 0) {
                        v5 = v5 + 1;
                    } else {
                        break;
                    }
                }
                v2 = v5 - 1;
            }
        }
        if (v3 == NULL) break;
    }
    return;
}
