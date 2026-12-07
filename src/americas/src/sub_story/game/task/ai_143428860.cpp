#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143428860.h"
#include "americas/src/sub_story/game/peds/peds_14013d760.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14139fe30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143428860(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1465f6400 *)((struct class_1465f6400 *)((uint64_t)a1 - 32)))->class_1464029b0__deleting_dtor(a2)));
}

struct class_1465f6400 *class_1465f6400::class_1464029b0__deleting_dtor(uint32_t a2)
{
    ((struct class_1464029b0 *)((struct class_1464029b0 *)this))->ctor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}
