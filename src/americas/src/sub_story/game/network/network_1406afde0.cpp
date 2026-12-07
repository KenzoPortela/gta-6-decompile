#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406afde0.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

struct class_14669aff0 *class_14669aff0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
    sub_144de8280(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + 24)));
    this->vt = ((struct class_14669aff0_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}
