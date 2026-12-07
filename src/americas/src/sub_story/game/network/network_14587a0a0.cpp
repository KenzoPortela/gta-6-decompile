#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a0a0.h"
#include "americas/src/sub_story/game/task/ai_1446009b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"
#include "americas/src/sub_story/game/network/network_14587a100.h"

struct class_146647460 *class_146647460::ctor()
{
    this->vt = ((struct class_146647460_vtbl *)((void *)&g_146647460));
    this->f0x8_64 = 0xffffffff00000003;
    this->f0x10_32 = 0;
    sub_14587a100(((struct s_1401da720_35 *)(((char *)((void *)this)) + 24)));
    sub_14587a100(((struct s_1401da720_35 *)(((char *)((void *)this)) + 48)));
    this->f0x68_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    return this;
}
