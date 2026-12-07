#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e290.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_142d9e230.h"

void sub_142d9e290(struct s_142d9e290_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x20_32;
    v2 = (void *)a1 + 36;
    v3 = (uint64_t)v1 << 2;
    v4 = (void *)a1 + v3 + 36;
    if (v1 != 0) {
        while (*(uint32_u *)v2 != a2) {
            if (v3 == 4) {
                v2 = v4;
                break;
            }
            v2 = v2 + 4;
            v3 = v3 - 4;
        }
    }
    if (__builtin_expect(!!(v2 == v4 && v1 != a1->f0x1c_32), 1)) {
        a1->f0x20_32 = v1 + 1;
        *(uint32_u *)v4 = a2;
    }
    return;
}
