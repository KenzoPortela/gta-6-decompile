#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409994f0.h"
#include "unsorted/140007980.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140154640.h"
#include "unsorted/140188d30.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/14139aea0.h"

void class_146529140::vf4()
{
    struct s_140e0cdc0_0 *v1;
    struct s_1409994f0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_140e0cdc0_0 *)this->f0x1f08_64;
    if (v1 != NULL) {
        sub_140e0cdc0(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbe940));
        v3 = ((uint64_t)v1 - v2->f0x0_64) / v2->f0x8_32;
        v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
        v6 = v2->f0x20_64;
        v2->f0x10_32 = v2->f0x10_32 - 1;
        v7 = v5 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
            v8 = v2->f0x20_64;
            v9 = v6 == v8;
            v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v6 : v8;
            } else {
                break;
            }
        }
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
        this->f0x1f08_64 = 0;
    }
    this->sub_14139aea0();
    this->f0x8_8 = this->f0x8_8 | 1;
    return;
}
