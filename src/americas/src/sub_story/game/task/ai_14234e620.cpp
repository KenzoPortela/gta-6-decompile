#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14234e620.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e260.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b3ea0 *class_1461b3ea0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 400)));
    v1 = this->f0x198_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x198_64 = 0;
    ((struct class_1461bcce0 *)((struct class_1461bcce0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
