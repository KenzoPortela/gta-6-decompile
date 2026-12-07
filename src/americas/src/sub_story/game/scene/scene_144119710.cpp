#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144119710.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015cb60.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1404e0560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14501dbe0.h"

struct class_1465a8e60 *class_1465a8e60::vf0(uint32_t a2)
{
    uint64_t v1, v2, v7, v9, v11;
    struct s_144119710_32 *v3;
    uint32_t v4, v5, v6, v8, v10;
    bool v12;

    this->f0xf64_32 = 0;
    v1 = this->f0xf68_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xf60_32 = 0;
    this->f0xf68_64 = 0;
    this->f0xf54_32 = 0;
    v2 = this->f0xf58_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xf50_32 = 0;
    this->f0xf58_64 = 0;
    this->f0x118_64 = (uint64_t)&g_1465a9410;
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3824)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3760)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3696)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3632)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3568)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3504)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3440)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3376)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3312)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3248)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3184)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3120)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 3056)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2992)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2928)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2864)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2800)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2736)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2672)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2608)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2544)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2480)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2416)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2352)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2288)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2224)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2160)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2096)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 2032)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1968)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1904)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1840)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1776)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1712)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1648)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1584)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1520)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1456)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1392)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1328)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1264)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1200)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1136)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1072)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 1008)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 944)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 880)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 816)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 752)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 688)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 624)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 560)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 496)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 432)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 368)));
    sub_14501dbe0(((struct class_14634d450 *)(((char *)((void *)this)) + 304)));
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab7b0));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v6 & 0x1ffff;
    v10 = v6 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v7 & 0x1ffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v7, ((v7 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v7 == v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
