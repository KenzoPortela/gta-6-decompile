#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d400d0.h"
#include "americas/src/sub_story/game/network/network_1403db4c0.h"
#include "americas/src/sub_story/game/network/network_141cf8f00.h"
#include "americas/src/sub_story/game/network/network_1441f6bf0.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/network/XblInitialize.h"

void class_14654cf30::sub_141d400d0()
{
    void *v1;
    uint8_t local_20[16];

    sub_141cf8f00();
    sub_1441f6bf0(((struct class_146187a88 *)(((char *)((void *)this)) + 32)));
    *(uint64_u *)local_20 = this->f0x30_64;
    v1 = *(ptr_u *)(((char *)(sub_144f507b0())) + 384);
    *(uint64_u *)&local_20[8] = VCALL(v1, 3)(v1);
    sub_1455ea1b0(((struct s_14030c430_0 *)(local_20)));
    this->f0x18_8 = 1;
    return;
}
