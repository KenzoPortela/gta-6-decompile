#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cd6d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

uint64_t sub_1423cd6d0(struct s_1423cd6d0_0 *a1, uint32_t a2)
{
    struct s_1423cd6d0_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = *(ptr_u *)sub_14003b530(a1, a2);
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v3 = (void *)a1->f0xb0_64;
    return VCALL(v3, 1)(v3, a2, v1);
}
