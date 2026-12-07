#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145b17c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/weapons/weapons_141b93010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/audio/audio_145b17cb0.h"
#include "americas/src/sub_story/game/audio/audio_145b17ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17d10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17d70.h"

void sub_145b17c40(uint64_t a1, struct class_1466466c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466466c0 *)(a2))->ctor(); return;
}

struct class_1466466c0 *class_1466466c0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_1466466c0_vtbl *)((void *)&g_1466466c0));
    sub_145b17cb0(((struct s_140181130_2 *)(((char *)((void *)this)) + 16)));
    sub_145b17d70(((struct s_145b17d70_0 *)(((char *)((void *)this)) + 40)));
    sub_145b17d10(((struct s_145b17d10_0 *)(((char *)((void *)this)) + 336)));
    sub_145b17ce0(((struct s_141825f70_0 *)(((char *)((void *)this)) + 448)));
    this->f0x1ec_32 = 0;
    return this;
}
