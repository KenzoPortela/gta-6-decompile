#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1437ff1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

void *sub_1437ff1d0(struct s_1437ff1d0_0 *a1)
{
    uint32_t v1, v2;
    void *v3, *v5;
    int32_t v4;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x370_32;
    if (v1 == 0) {
        return NULL;
    }
    v3 = (void *)a1 + (uint64_t)v1 * 88 - 80;
    v2 = v1 + 1;
    do {
        v4 = v2 - 1;
        if (v4 < 1) {
            return NULL;
        }
        v5 = *(ptr_u *)v3;
        v2 = v4;
        v3 = v3 - 88;
    } while (v5 == NULL);
    return v5;
}
