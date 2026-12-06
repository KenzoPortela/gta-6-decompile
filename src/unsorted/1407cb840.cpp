#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407cb840.h"
#include "unsorted/140077680.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1406d9530.h"
#include "unsorted/14087f1f0.h"
#include "unsorted/140ad0220.h"
#include "unsorted/140b87f80.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/141625780.h"
#include "unsorted/14209fb30.h"
#include "unsorted/1423d1e00.h"
#include "unsorted/143e539b0.h"
#include "unsorted/143e53b40.h"
#include "unsorted/144da2360.h"
#include "unsorted/1450df620.h"
#include "unsorted/14558ff20.h"
#include "unsorted/1455c7000.h"
#include "unsorted/145647140.h"

int32_t class_14655ce30::vf11(uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1407cb840_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_38[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (struct s_1407cb840_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), a2);
    sub_143e539b0(this);
    sub_14558ff20(this, __noarg, __noarg, __noarg);
    sub_1455c7000(this);
    v2 = this->f0x10_32;
    v3 = (((uint64_t)v2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    *(uint32_u *)&local_38[4] = 0;
    *(ptr_u *)&local_38[8] = ((char *)((void *)local_38)) - v3;
    *(uint32_u *)local_38 = v2;
    sub_1423d1e00(this, ((struct s_1400095e0_32 *)(local_38)));
    sub_14209fb30(((void *)(*(uint64_u *)&local_38[8])), *(uint32_u *)&local_38[4]);
    if ((v1->f0x28_8 & 8) != 0) {
        this->vt->vf15__purecall(this);
    }
    sub_1450df620(this);
    sub_140b87f80(a2);
    if ((v1->f0x28_8 & 0x20) != 0) {
        sub_141625780(this, a2);
    }
    sub_140c626c0(a2);
    sub_143e53b40(this);
    sub_1406d9530(a2);
    sub_140ad0220(a2);
    return sub_14087f1f0(a2);
}
