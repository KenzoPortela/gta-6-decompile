#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417b1f00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"

void sub_1417b1f00(struct s_1417b1f00_0 *a1)
{
    int32_t v1, v3;
    int64_t v2;
    void *v4;

    v1 = a1->f0xb8_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        a1->f0xb8_32 = 0;
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)((void *)a1 + (v2 << 3) + 112);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            VCALL(v4, 0)(v4, 1);
            v3 = a1->f0xb8_32;
        }
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    a1->f0xb8_32 = 0;
    return;
}
