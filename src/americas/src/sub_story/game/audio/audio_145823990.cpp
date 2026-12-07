#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145823990.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/camera/camera_141aaff20.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"

struct class_1465afd90 *class_1465afd90::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afc70 *)((struct class_1465afc70 *)this))->ctor(a2);
    this->vt = ((struct class_1465afd90_vtbl *)((void *)&g_1465afd90));
    this->f0x78_64 = (uint64_t)a2;
    return this;
}

struct class_1465afc70 *class_1465afc70::ctor(struct s_141aaff20_1 *a2)
{
    ((struct class_1465afa30 *)((struct class_1465afa30 *)this))->ctor(a2);
    this->vt = ((struct class_1465afc70_vtbl *)((void *)&g_1465afc70));
    this->f0x68_64 = (uint64_t)a2;
    this->f0x70_64 = 0;
    return this;
}
