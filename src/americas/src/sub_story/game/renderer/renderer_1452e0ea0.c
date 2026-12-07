#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452e0ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"

void sub_1452e0ea0(struct s_1452e0ea0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6;
    void *v2;
    uint64_t v4, v5;
    uint32_t local_c;

    if (a2 - 3 < 2) {
        v1 = *(uint32_u *)&g_14a9b3eec;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14a9b3ef0;
            v3 = a1->f0x78_32;
            v4 = (uint64_t)v1 << 2;
            v5 = 0;
            do {
                if (v3 == *(uint32_u *)(v2 + v5)) {
                    return;
                }
                v5 = v5 + 4;
            } while (v4 != v5);
        }
    }
    VCALL(a1, 144)(a1, &local_c, a2);
    v6 = local_c;
    if (v6 != 0) {
        sub_142f71b60(v6, 0x2710, 0xfffffff3);
    }
    return;
}
