#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab1fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"

int32_t sub_144ab1fa0(uint32_t a1)
{
    struct s_144ab1fa0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || ((v3 ^ (a1 << 24)) & 0x7f000000) != 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x0_64;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)(v5 + v2 * v1->f0x8_32 + 64);
        }
    }
    return v4;
}
