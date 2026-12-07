#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1459802e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/peds/peds_141d47750.h"
#include "americas/src/sub_story/game/audio/audio_145980360.h"
#include "americas/src/sub_story/game/audio/audio_145980370.h"

void sub_1459802e0(uint64_t a1, struct class_146646dd0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146646dd0 *)(a2))->ctor(); return;
}

struct class_146646dd0 *class_146646dd0::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146646dd0_vtbl *)((void *)&g_146646dd0));
    this->f0x10_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 20) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 28) = 0x3f32b8b73f000000;
    this->f0x24_64 = 0xbdb2b884bf32b8b7;
    this->f0x2c_32 = 0x40600000;
    this->f0x30_8 = 0;
    this->f0x34_32 = 0;
    sub_145980370(((char *)((void *)this)) + 56);
    sub_145980360(((char *)((void *)this)) + 244);
    return this;
}
