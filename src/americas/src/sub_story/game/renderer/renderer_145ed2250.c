#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2250.h"

void sub_145ed2250(struct s_145ed2250_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = v1;
        *(uint32_u *)a2 = v2;
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 != 0) {
        v2 = v3;
        *(uint32_u *)a2 = v2;
        return;
    }
    v4 = a1->f0x40_32;
    if (v4 != 0) {
        v2 = v4;
    } else {
        v5 = a1->f0x44_32;
        if (v5 != 0) {
            v2 = v5;
        } else {
            v6 = a1->f0x48_32;
            if (v6 == 0) {
                return;
            }
            v2 = v6;
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}
