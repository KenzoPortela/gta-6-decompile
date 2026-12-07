#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030d70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"

void *sub_143030d70(struct s_143030d70_0 *a1)
{
    void *v1;

    v1 = (void *)sub_140a0aa60(*(uint32_u *)(a1->f0x8_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return sub_141430a00(a1->f0x0_32, a1->f0x4_8, v1);
}
