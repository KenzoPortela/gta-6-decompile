#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145dedeb0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/stats/stats_1407e16c0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

struct class_1465b2330 *class_1465b2330::ctor()
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_1465b2330_vtbl *)((void *)&g_1465b2330));
    this->f0x14_8 = 1;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 48)));
    sub_140d25170(this);
    return this;
}
