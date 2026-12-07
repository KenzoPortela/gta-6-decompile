#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14530aac0.h"

void *sub_14530aac0(uint32_t a1, struct s_14530aac0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 * 80 + (uint64_t)a2;
    do {
        if (a2->f0x18_32 != a3) goto continue_14530aae0;
        v2 = a2->f0xc_32;
        if (v2 == 0) goto continue_14530aae0;
        v3 = (void *)a2->f0x10_64;
        v4 = (uint64_t)v2 * 176;
        do {
            if (*(uint32_u *)(v3 + 120) == a4) {
                return v3;
            }
            v3 = v3 + 176;
            v4 = v4 - 176;
        } while (v4 != 0);
    continue_14530aae0:
        a2 = (void *)a2 + 80;
    } while ((uint64_t)a2 != v1);
    return NULL;
}
