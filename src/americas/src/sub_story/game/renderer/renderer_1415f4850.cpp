#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

struct class_14659d690 *class_14659d690::vf0(uint32_t a2)
{
    struct s_1415f4850_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ecf0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7fe0000;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d690::ctor()
{
    struct s_1415f4930_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    this->vt = ((struct class_14659d690_vtbl *)((void *)&g_14659d690));
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14999ed30));
    v2 = this->f0xc_32;
    v3 = v2 >> 8;
    v4 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v1->f0x30_32) == 0) {
        if (((v4 ^ (v2 << 24)) & 0x7f000000) == 0) {
            v5 = (void *)v1->f0x0_64;
            if (v5 != NULL) {
                sub_1415f4990(((struct s_14008eee0_46 *)(((char *)(v5)) + v3 * v1->f0x8_32)), this->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_1415f4990(struct s_1415f4990_0 *a1, uint32_t a2)
{
    int16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint32_t v6;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x30_64 + 16);
    v3 = 0;
    while (*(uint32_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = ((char *)(v2)) + 24;
    }
    v4 = a1->f0x58_64 + (v3 << 5);
    v5 = (void *)(v4 + 20);
    v6 = atomic_add32((uint64_t)v5, 0xffffffff);
    if (v6 == 1) {
        sub_144e3af50(((void *)(v4 + 16))); return;
    }
    return;
}
