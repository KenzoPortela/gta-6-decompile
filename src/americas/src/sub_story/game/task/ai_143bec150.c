#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bec150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141a0f640.h"

void sub_143bec150(struct s_143bec150_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143bec150_32 *v3;
    void *v6;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                sub_141a0f640(v6 + (uint32_t)v2 * v3->f0x8_32, a1->f0x4_8, a1->f0x5_8, a1->f0x6_8, a1->f0x7_8);
            }
        }
    }
    return;
}
