#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423339f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fe60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1423339f0(uint64_t a1, struct s_142333a00_0 *a2)
{
    return sub_142333a00(a2);
}

uint64_t sub_142333a00(struct s_142333a00_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    a1->f0x40_64 = 0;
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a1))->dtor();
}

uint64_t sub_142333a40(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461b9510 *)((struct class_1461b9510 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461b9510 *class_1461b9510::deleting_dtor(uint32_t a2)
{
    sub_142333a00(((struct class_1461a9ca0 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}
