#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14182aa60.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"

void sub_14182aa60(uint32_t a1, struct s_14182aa60_1 *a2)
{
    void *v1;

    v1 = (void *)sub_1401611e0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a2->f0x1c_32 = 2;
        a2->f0x17_16 = 257;
        VCALL(v1, 1)(v1, a2); return;
    }
    return;
}
