#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b1f70.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/network/network_143dd6d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b1fd0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2010.h"
#include "americas/src/sub_story/game/peds/peds_1456b2050.h"

struct class_14654d6e0 *class_14654d6e0::deleting_dtor(uint32_t a2)
{
    uint32_t v1;

    this->vt = ((struct class_14654d6e0_vtbl *)((void *)&g_14654d6e0));
    this->f0x2138_64 = (uint64_t)"pH";
    sub_1456b2010(this);
    v1 = atomic_add32((uint64_t)&g_149891cb8, 0xffffffff);
    sub_1456b2050(((struct s_141485620_0 *)(((char *)((void *)this)) + 0x27d0)));
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}
