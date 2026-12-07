#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed22c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed2250.h"

void sub_145ed22c0(struct s_145ed22c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0x3c_32;
        if (v2 != 0) {
            v3 = v2;
            v4 = 1;
        } else {
            v5 = a1->f0x40_32;
            if (v5 != 0) {
                v3 = v5;
                v4 = 2;
            } else {
                v6 = a1->f0x44_32;
                if (v6 != 0) {
                    v3 = v6;
                    v4 = 3;
                } else {
                    v7 = a1->f0x48_32;
                    if (v7 == 0) {
                        return;
                    }
                    v3 = v7;
                    v4 = 4;
                }
            }
        }
    } else {
        v3 = v1;
        v4 = 0;
    }
    *(uint32_u *)a2 = v3;
    *(uint32_u *)a3 = v4;
    return;
}
