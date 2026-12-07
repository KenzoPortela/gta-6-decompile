#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa0f70.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"

struct s_141aa0f70_16 *sub_141aa0f70(struct s_141aa0f70_0 *a1)
{
    struct s_141aa0f70_16 *v1;

    v1 = (struct s_141aa0f70_16 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x18_8 != 1), 0)) {
        return VCALL(a1, 16)(a1);
    }
    a1->f0x51_8 = 0;
    return v1;
}
