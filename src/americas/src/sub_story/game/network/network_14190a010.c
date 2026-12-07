#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"

uint64_t sub_14190a010(struct s_14190a010_0 *a1)
{
    uint64_t v1;

    v1 = sub_14190a040(a1);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return VCALL(a1, 1)(a1);
    }
    return v1;
}

int8_t sub_14190a040(struct s_14190a040_0 *a1)
{
    return atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff) == 1;
}
