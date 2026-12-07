#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1458c0360.h"
#include "americas/src/sub_story/game/peds/peds_142e57140.h"

struct class_14638bea0 *class_14638bea0::ctor()
{
    this->vt = ((struct class_14638bea0_vtbl *)((void *)&g_14638bea0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0xdb000000da;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 220;
    this->f0x18_8 = 0;
    this->f0x1c_64 = 0x408000003f000000;
    return this;
}
