#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f420.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

uint64_t sub_145a8f420(struct s_145a8f420_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 56;
        v3 = (uint64_t)v1 * 104;
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = v2 + 104;
            v5 = v3 - 104;
            if (v3 == 104) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x30_64 = 20;
    return v4;
}
