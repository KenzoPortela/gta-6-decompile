#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408ce0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072e590.h"

void sub_1408ce0d0(struct s_1408ce0d0_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v4, *v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = *(ptr_u *)v2;
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
            v3 = a1->f0x4_32;
            v4 = (void *)a1->f0x8_64;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v2 != (uint64_t)v4 + ((uint64_t)v3 << 3));
    return;
}
