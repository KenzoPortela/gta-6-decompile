#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b520.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1409fde70.h"
#include "americas/src/sub_story/game/control/control_140bba310.h"
#include "americas/src/sub_story/game/control/control_140bba510.h"
#include "americas/src/sub_story/game/peds/peds_140ca7900.h"

struct class_14651ebd0 *class_14651ebd0::vf0(uint32_t a2)
{
    uint32_t v1, v5, v6, v7, v9, v11;
    void *v2;
    uint64_t v3, v8, v10, v12;
    struct s_14399b520_32 *v4;
    bool v13;

    this->f0x578_64 = (uint64_t)&g_146562ec0;
    v1 = this->f0x5ac_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 1456;
        v3 = (uint64_t)v1 * 168;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    this->f0x5a8_64 = 16;
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)this)) + 1040)));
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)this)) + 896)));
    ((struct class_146376fd0 *)((struct class_146376fd0 *)((uint64_t)this + 24)))->dtor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0a0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v7 & 0x1ffff;
    v11 = v7 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0x1ffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v8 == v12;
        if (v8 != v12) {
            v8 = v13 ? v8 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
