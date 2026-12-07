#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"

void *sub_14056e490(struct s_14056e490_0 *a1)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0x24_8 != 0), 0)) {
        return NULL;
    }
    if (a1->f0x14_32 == 0) {
        return NULL;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)sub_14526ac00(*(uint64_u *)(a1->f0x18_64 + v1));
        if ((uint8_t)(uint64_t)v3 == 0) {
            return v3;
        }
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a1->f0x14_32);
    return v3;
}
