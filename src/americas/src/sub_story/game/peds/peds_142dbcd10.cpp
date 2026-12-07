#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbcd10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_141d485a0.h"
#include "americas/src/sub_story/game/peds/peds_142dbcb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146378400 *class_146378400::vf0(uint32_t a2)
{
    struct s_142dbcd10_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->f0xb0_64 = (uint64_t)&g_1465642e0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 248)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 232)));
    this->f0x58_64 = (uint64_t)&g_1465642e0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 160)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 144)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab238));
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
