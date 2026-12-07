#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fafc90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void *sub_141fafc90(uint32_t a1)
{
    struct s_141fafc90_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_141fafc90_33 *v5;
    struct s_141fafc90_34 *v6;
    int32_t v7;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return NULL;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return NULL;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 != NULL) {
        v5 = (struct s_141fafc90_33 *)sub_144da10f0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
        if (v5 != NULL) {
            v6 = (struct s_141fafc90_34 *)v5->f0x650_64;
            v7 = v6->f0x10_32;
            if (v7 >= 0) {
                return *(ptr_u *)((void *)v6 + ((int64_t)v7 << 3) + 32);
            }
        }
    }
    return NULL;
}
