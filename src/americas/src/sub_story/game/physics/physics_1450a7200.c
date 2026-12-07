#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/text/text_14153c040.h"

void sub_1450a7200(struct s_1450a7200_0 *a1, struct s_1450a7200_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v5;
    uint64_t v4;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    v3 = (void *)a1 + 8;
    v4 = (uint64_t)v2 << 2;
    v5 = (void *)a1 + v4 + 8;
    if (v2 != 0) {
        while (*(uint32_u *)v3 != v1) {
            if (v4 == 4) {
                v3 = v5;
                break;
            }
            v3 = v3 + 4;
            v4 = v4 - 4;
        }
    }
    if (__builtin_expect(!!(v3 == v5 && v2 != a1->f0x0_32), 1)) {
        a1->f0x4_32 = v2 + 1;
        *(uint32_u *)v5 = v1;
    }
    return;
}
