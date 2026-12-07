#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501f130.h"
#include "americas/src/sub_story/game/task/ai_140158980.h"
#include "americas/src/sub_story/game/renderer/renderer_140164600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"

void sub_14501f130(struct s_14501f130_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint128_t local_38;

    local_38 = 0;
    v1 = sub_140164600(a1->f0x8_64, a1->f0x84_8, &local_38);
    v2 = ((char *)((void *)a1)) + 16;
    ((struct class_1462064c0 *)((struct class_1462064c0 *)v2))->vf2(&local_38, __noarg);
    if (a1->f0x80_32 != (uint32_t)v1) {
        a1->f0x80_32 = v1;
        sub_14128acf0(((struct class_1462064c0 *)(v2)), 1); return;
    }
    return;
}
