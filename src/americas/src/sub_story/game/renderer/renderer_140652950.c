#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140652950.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"

int8_t sub_140652950(struct s_140369a80_0 *a1)
{
    return sub_140652960(a1);
}

int8_t sub_140652960(struct s_140369a80_0 *a1)
{
    sub_140369a80(a1, 19, 1);
    sub_145215a80();
    sub_145003f30((void *)a1 + 2000, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    return sub_145004160();
}
