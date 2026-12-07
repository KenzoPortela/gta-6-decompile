#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffbb40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b43a0.h"

void sub_141ffbb40(struct s_141ffbb40_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint64_u *)a2 = 0;
        if (__builtin_expect(!!(v2 == 2), 0)) {
            *(uint64_u *)a3 = 0;
            *(uint64_u *)a4 = sub_1452b6870(a1->f0x4_32);
            v3 = sub_1452b6870(a1->f0x8_32);
            *(uint64_u *)v1 = v3;
            return;
        }
        *(uint64_u *)a3 = sub_1452b6800(a1->f0x8_32);
        *(uint64_u *)a4 = sub_1452b6870(a1->f0x4_32);
    } else {
        *(uint64_u *)a2 = sub_1452b6800(a1->f0x4_32);
        *(uint64_u *)a3 = sub_1452b6800(a1->f0x8_32);
        *(uint64_u *)a4 = 0;
    }
    v3 = 0;
    *(uint64_u *)v1 = v3;
    return;
}
