#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1400702a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"

void sub_1400702a0(void *a1, void *a2, void *a3)
{
    sub_1400702c0(*(uint64_u *)a1, *(uint32_u *)a2, *(uint32_u *)a3); return;
}

void sub_1400702b0(struct s_140070790_0 *a1)
{
    sub_140070790(a1, 4); return;
}

void sub_1400702c0(void *a1, uint64_t a2, uint64_t a3)
{
    if (__builtin_expect(!!((uint32_t)a2 == (uint32_t)a3), 0)) {
        return;
    }
    VCALL(a1, 54)(a1, (uint32_t)a3 == 2, a3); return;
}
