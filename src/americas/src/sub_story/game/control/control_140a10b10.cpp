#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140a10b10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/control/control_140a10bc0.h"
#include "americas/src/sub_story/game/control/control_140bbc9b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"

struct class_1467068d0 *class_1467068d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_1467068d0::dtor()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 316;
    this->vt = ((struct class_1467068d0_vtbl *)((void *)&g_1467068d0));
    sub_140a10bc0(((struct s_140001440_32 *)(sub_140bbcd70(this))), v1);
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 296)));
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 280)));
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 264)));
    sub_144de8220(((struct s_140018d40_0 *)(((char *)((void *)this)) + 248)));
    ((struct class_146712d10 *)((struct class_146712d10 *)((uint64_t)this + 152)))->dtor();
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->dtor(); return;
}
