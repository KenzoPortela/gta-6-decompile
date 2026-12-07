#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14060a9e0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

int32_t sub_14060a9e0(struct s_14060a9e0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5, *v6, *v7;
    uint32_t v8;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = (int64_t)v1 << 6;
        v3 = 0;
        do {
            v4 = (void *)a1 + v3;
            v5 = v4 + 57;
            *(uint8_t *)v5 = *(uint8_t *)v5 & 0xed;
            v6 = v4 + 48;
            v7 = *(ptr_u *)v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 1);
                *(uint64_u *)v6 = 0;
            }
            v3 = v3 + 64;
        } while (v2 != v3);
    }
    a1->f0x2030_32 = 0;
    v8 = *(uint32_u *)&g_148766eb8;
    *(uint32_u *)&g_148766eb8 = v8 + 1;
    a1->f0x2034_32 = v8;
    a1->f0x2038_32 = 0;
    return 0;
}
