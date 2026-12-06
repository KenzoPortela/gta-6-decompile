#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405399f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140141810.h"
#include "unsorted/1401da1f0.h"
#include "unsorted/145098920.h"
#include "unsorted/145098940.h"

uint64_t sub_1405399f0(void)
{
    return ((struct class_1463cddf0 *)(*(uint64_u *)&g_1493f3648))->sub_140539a00();
}

uint64_t class_1463cddf0::sub_140539a00()
{
    if ((this->f0xc1_8 & 1) != 0) {
        sub_145098940(((struct class_146186300 *)(this)));
    }
    sub_140539a40();
    this->f0x48c_8 = 0;
    this->f0x48d_8 = 0;
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_145098920)()));
}

void sub_140539a40(void)
{
    *(uint32_u *)(*(uint64_u *)&g_1476d5bd8 + 1160) = 2;
    return;
}
