#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab2190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"

void sub_144ab2190(void *a1, uint32_t a2)
{
    struct s_144ab2190_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a2 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a2 << 24)) & 0x7f000000) != 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(v5 + v2 * v1->f0x8_32 + 24);
        }
    }
    *(uint32_u *)a1 = v4;
    return;
}
