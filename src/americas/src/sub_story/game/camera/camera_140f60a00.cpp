#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60a00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535a0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/camera/camera_140f60c90.h"
#include "americas/src/sub_story/game/camera/camera_140f60df0.h"
#include "americas/src/sub_story/game/network/network_141233890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"

struct class_146337d60 *class_146337d60::deleting_dtor(uint32_t a2)
{
    struct s_140f60a00_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140f60ae0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140f60ae0(struct class_146337d60 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1412338d0(a1);
    }
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1904)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1880)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1856)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1832)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1808)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1784)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1760)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1736)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1712)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1688)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1664)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1640)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1616)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1592)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1568)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1544)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1520)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1496)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1472)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 1448)));
    a1->f0x59c_32 = 0;
    v1 = a1->f0x5a0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x598_32 = 0;
    a1->f0x5a0_64 = 0;
    a1->f0x58c_32 = 0;
    v2 = a1->f0x590_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x588_32 = 0;
    a1->f0x590_64 = 0;
    sub_140f60df0(((struct s_140821290_33 *)(((char *)((void *)a1)) + 1000)));
    sub_140f60c90(((struct s_14093d2e0_0 *)(((char *)((void *)a1)) + 832)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 704)))->dtor();
    sub_14004fba0(((struct s_14004f730_32 *)(((char *)((void *)a1)) + 560)));
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}
