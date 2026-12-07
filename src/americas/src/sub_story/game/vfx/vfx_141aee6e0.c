#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e840.h"

void *sub_141aee6e0(struct s_141aee6e0_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_141aee6e0_32 *v3;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            v1 = (void *)sub_14495e840(v3->f0x8_64, v3->f0x10_16, a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x4_32) {
                return NULL;
            }
        }
    }
    return v1;
}
