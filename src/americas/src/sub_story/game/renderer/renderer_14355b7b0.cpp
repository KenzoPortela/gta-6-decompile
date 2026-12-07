#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14355b7b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_141df3c70.h"
#include "americas/src/sub_story/game/system/system_1443c2fd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641ce20 *class_14641ce20::deleting_dtor(uint32_t a2)
{
    sub_14355b7f0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

uint64_t class_14641ce20::vf1()
{
    return ((struct class_1465f6860 *)((struct class_1465f6860 *)this))->vf1();
}

void sub_14355b7f0(struct class_14641ce20 *a1)
{
    ((struct class_1465f6860 *)((struct class_1465f6860 *)a1))->dtor(); return;
}
