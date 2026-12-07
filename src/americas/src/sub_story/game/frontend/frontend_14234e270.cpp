#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e270.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e2b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14234e270(uint64_t a1, struct s_14234e270_1 *a2)
{
    uint64_t v1;

    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)a2)) + 400)));
    v1 = a2->f0x198_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x198_64 = 0;
    return ((struct class_1461bcce0 *)((struct class_1461bcce0 *)a2))->dtor();
}
