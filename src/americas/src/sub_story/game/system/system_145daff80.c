#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145daff80.h"
#include "americas/src/sub_story/game/task/ai_140f190c0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void sub_145daff80(struct s_145daff80_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x8_64;
    a1->f0xd2_8 = 1;
    a1->f0xd3_8 = 1;
    a1->f0xd4_8 = 1;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    sub_140f190c0(v2, 1, 1, 0, 0);
    sub_1451f29f0(v2, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v3 = v2 + 236;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0x7f;
    return;
}
