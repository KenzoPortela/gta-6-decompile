#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aad1f0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

uint64_t sub_145aad1f0(struct s_145aad1f0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1 + 64;
        v3 = (uint64_t)v1 * 208;
        for (;;) {
            v4 = VCALL(v2, 0)(v2, 0);
            v2 = v2 + 208;
            v5 = v3 - 208;
            if (v3 == 208) break;
            v3 = v5;
        }
    } else {
        v4 = v1;
    }
    a1->f0x30_64 = 5;
    return v4;
}
