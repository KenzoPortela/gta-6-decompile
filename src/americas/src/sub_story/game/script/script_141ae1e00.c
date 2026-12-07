#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141ae1e00.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/script/script_141ae1e90.h"
#include "americas/src/sub_story/game/renderer/renderer_143a09220.h"

void sub_141ae1e00(struct s_141ae1e00_0 *a1, struct s_141ae1e00_1 *a2)
{
    struct s_141ae1e00_32 *v1, *v4;
    uint64_t v2, v5, v6;
    int32_t v3;

    sub_141ae1e90(a2);
    v1 = (struct s_141ae1e00_32 *)a1->f0x128_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x20_64;
    v3 = a2->f0x28_32;
    v4 = NULL;
    for (;;) {
        v5 = v1->f0x20_64;
        if (v5 < v2 || (v5 <= v2 && (int32_t)v1->f0x28_32 < v3)) {
            v1 = (struct s_141ae1e00_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        } else {
            v4 = v1;
            v1 = (struct s_141ae1e00_32 *)v1->f0x10_64;
        }
        if (v1 != NULL) continue;
        if (v4 == NULL) break;
        v6 = v4->f0x20_64;
        if (v2 < v6) break;
        if ((((void *)v4 == a2) & ((v3 >= (int32_t)v4->f0x28_32) | (v2 > v6))) != 1) break;
        sub_143a0eae0(a1, a2); return;
    }
    return;
}
