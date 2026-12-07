#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdbe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_140cdbe10(struct s_140cdbe10_0 *a1, uint16_t a2)
{
    struct s_140cdbe10_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14aaeb788;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x9c_32;
    do {
        if (v1->f0xc0_32 == v2 && v1->f0xc8_16 == a2) {
            return (void *)v1;
        }
        v1 = (struct s_140cdbe10_32 *)v1->f0x0_64;
    } while (v1 != NULL);
    return NULL;
}
