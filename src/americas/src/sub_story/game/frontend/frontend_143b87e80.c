#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b87e80.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/frontend/frontend_145889410.h"

void sub_143b87e80(struct s_143b87e80_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 232;
    v3 = 0;
    while (*(uint64_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = v2 + 240;
    }
    sub_1458894d0(a1, (uint32_t)v3); return;
}
