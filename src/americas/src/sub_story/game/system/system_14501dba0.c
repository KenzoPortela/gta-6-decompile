#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501dba0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

void sub_14501dba0(struct s_14501dba0_0 *a1)
{
    struct s_14501dba0_32 *v1;
    uint32_t v2;

    v1 = (struct s_14501dba0_32 *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        a1->f0x80_64 = 0;
    }
    return;
}
