#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238e00.h"
#include "americas/src/sub_story/game/peds/peds_140a03fd0.h"
#include "americas/src/sub_story/game/script/script_141dc36e0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146192760 *class_146192760::deleting_dtor(uint32_t a2)
{
    sub_142238ea0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

uint64_t class_146192760::vf3(uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    return ((struct class_146188720 *)((struct class_146188720 *)this))->vf3(a2, a3, a4);
}

uint64_t class_146192760::vf4(void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    return ((struct class_146188720 *)((struct class_146188720 *)this))->vf4(a2, a3, a4, a5);
}

uint64_t class_146192760::vf5(void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    return ((struct class_146188720 *)((struct class_146188720 *)this))->vf5(a2, a3, a4);
}

int16_t class_146192760::vf6()
{
    sub_141dc36e0();
    return ((struct class_146188720 *)((struct class_146188720 *)this))->vf6();
}

void sub_142238ea0(struct class_146192760 *a1)
{
    ((struct class_146188720 *)((struct class_146188720 *)a1))->dtor(); return;
}
