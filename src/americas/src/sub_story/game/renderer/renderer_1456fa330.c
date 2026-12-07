#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa330.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"

void sub_1456fa330(void *a1, struct s_1456fa330_1 *a2, struct s_1456fa330_2 *a3)
{
    uint32_t v1, v6;
    void *v2, *v3, *v7, *v8;
    uint64_t v4, v5, v9, v10, v11;
    uint8_t local_31;

    if (a2 != NULL) {
        v1 = a2->f0x7c_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x80_64;
            v3 = a1 + 64;
            v4 = (uint64_t)v1 << 2;
            v5 = 0;
            for (;;) {
                sub_1402191e0(v3, *(uint32_u *)(v2 + v5));
                v5 = v5 + 4;
                if (v4 == v5) break;
            }
        }
    }
    if (a3 == NULL) {
        return;
    }
    v6 = a3->f0x7c_32;
    if (v6 != 0) {
        v7 = (void *)a3->f0x80_64;
        v8 = a1 + 64;
        v9 = (uint64_t)v6 << 2;
        v10 = 0;
        for (;;) {
            v11 = *(uint32_u *)(v7 + v10);
            local_31 = 1;
            sub_140264ac0(v8, v11, &local_31, 0x8000);
            v10 = v10 + 4;
            if (v9 == v10) break;
        }
    }
    return;
}
