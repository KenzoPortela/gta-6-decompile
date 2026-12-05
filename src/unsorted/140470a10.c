#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140470a10.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140148d00.h"
#include "unsorted/1401da1f0.h"
#include "unsorted/145098920.h"
#include "unsorted/145098940.h"

void sub_140470a10(void)
{
    struct s_140470a10_32 *v1;

    v1 = *(ptr_u *)&g_147455e68;
    if (v1->f0x480_8 == 1) {
        sub_140470a40(v1);
        v1->f0x480_8 = 0;
    }
    return;
}

uint64_t sub_140470a40(struct class_146186550 *a1)
{
    sub_145098940(a1);
    return ((uint64_t (*)(FD_ANYARGS))sub_145098920)();
}
