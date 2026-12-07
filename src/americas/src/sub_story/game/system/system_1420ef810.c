#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420ef810.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"

void sub_1420ef810(struct s_1420ef810_0 *a1)
{
    uint32_t v1, v3;
    int32_t v2;

    v1 = atomic_add32((uint64_t)&a1->f0x20e80_32, 1);
    v2 = v1 + 1;
    if (!((v1 == -1) | ((v2 < 0) ^ add_overflow_s32(v1, 1)))) {
        sub_1402a1be0(a1->f0x20e88_64, 1);
        v3 = atomic_add32((uint64_t)&a1->f0x20e84_32, 0xffffffff);
    }
    return;
}
