#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145eb93e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"

int32_t class_146289f30::vf55()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_145eb93e0_32 *v3;
    void *v6;

    v1 = this->f0x130_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return ((uint32_t)this->f0xb3_8 >> 1) & 1;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (__builtin_expect(!!(v6 != NULL && *(uint8_t *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32 + 48) == 3), 0)) {
            return 82;
        }
    }
    return ((uint32_t)this->f0xb3_8 >> 1) & 1;
}
