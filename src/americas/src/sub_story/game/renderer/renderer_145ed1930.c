#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed1930.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"

void *sub_145ed1930(struct s_145ed1930_0 *a1)
{
    uint8_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    struct s_145ed1930_32 *v5;

    v1 = a1->f0x1_8;
    if (v1 != 0) {
        v2 = (void *)a1 + 16;
        v3 = (uint64_t)((uint32_t)v1 << 7) * 3;
        v4 = 0;
        v5 = NULL;
        for (;;) {
            v6 = (void *)a1 + v4;
            if ((*(uint8_t *)(v6 + 242) & 4) == 0) goto continue_b5;
            if (v5 == NULL || *(uint16_u *)(v6 + 360) > v5->f0x158_16) {
                v5 = v2 + v4;
            }
        continue_b5:
            v4 = v4 + 384;
            if (v3 == v4) {
                return (void *)v5;
            }
        }
    }
    return NULL;
}
