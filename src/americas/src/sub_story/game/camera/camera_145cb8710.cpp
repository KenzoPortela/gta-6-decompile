#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cb8710.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/scene/scene_141ba9d40.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d030.h"

struct class_146204a70 *class_146204a70__vf13(void)
{
    struct class_146204a70 *v1;

    v1 = (struct class_146204a70 *)sub_141ba9d40();
    if (v1 != NULL) {
        v1->f0x20_64 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_1466c7160 *)((struct class_1466c7160 *)v1))->ctor();
        v1->f0x14_64 = 0xbf80000000000000;
        v1->f0x1c_8 = v1->f0x1c_8 & 0xe0;
        v1->f0x20_8 = v1->f0x20_8 & 0xf0;
        v1->f0x10_32 = 0x6e8129ea;
        v1->vt = ((struct class_146204a70_vtbl *)((void *)&g_146204a70));
    }
    return v1;
}
