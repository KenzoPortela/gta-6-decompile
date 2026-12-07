#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145429d30.h"

void *sub_145429d30(void *a1, uint32_t a2, uint8_t a3)
{
    uint16_t v1;
    struct s_145429d30_32 *v2;
    uint64_t v3;

    v1 = *(uint16_u *)a1;
    if (v1 == 0) {
        return NULL;
    }
    v2 = a1 + 8;
    v3 = v1;
    do {
        if ((v2->f0x10_32 == a2 || v2->f0x14_32 == a2) && ((v2->f0x0_8 >> 4) & 3) == a3) {
            return (void *)v2;
        }
        v2 = (void *)v2 + 24;
        v3 = v3 - 1;
    } while (v3 != 0);
    return NULL;
}
