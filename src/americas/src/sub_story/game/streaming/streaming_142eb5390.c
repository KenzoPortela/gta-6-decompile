#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5390.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/weapons/weapons_145eceb90.h"

void sub_142eb5390(uint64_t a1, struct s_142eb5390_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0xa_16;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_145eceb90(a2->f0x0_64, v1); return;
    }
    return;
}
