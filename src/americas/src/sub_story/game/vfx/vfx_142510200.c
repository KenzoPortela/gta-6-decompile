#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142510200.h"
#include "americas/src/sub_story/game/vfx/vfx_14199cea0.h"

void sub_142510200(struct s_142510200_0 *a1)
{
    int32_t v1, v3, v5, v7;
    int64_t v2, v6;
    void *v4, *v8;

    v1 = a1->f0xa8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            if (v4 != NULL) {
                VCALL(v4, 21)(v4);
                v3 = a1->f0xa8_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0xac_32;
    if (v5 < 1) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(ptr_u *)((void *)a1 + (v6 << 3) + 64);
        if (v8 != NULL) {
            VCALL(v8, 21)(v8);
            v7 = a1->f0xac_32;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}
