#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31770.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"

struct s_145f31770_16 *sub_145f31770(void *a1, struct s_145f31770_1 *a2)
{
    struct s_145f31770_16 *v1;

    v1 = (struct s_145f31770_16 *)a2->f0x50_64;
    if (v1 != NULL) {
        v1->f0xf8_32 = (*(uint32_u *)a1 & 1) | (v1->f0xf8_32 & 0xfffffffe);
    }
    return v1;
}
