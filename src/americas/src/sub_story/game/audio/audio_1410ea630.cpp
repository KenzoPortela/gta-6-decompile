#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410ea630.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14647b580 *class_14647b580::vf3(uint32_t a2)
{
    struct s_1410ea630_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14647b580::ctor_2()
{
    void *v1, *v3, *v5, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v8;

    this->vt = ((struct class_14647b580_vtbl *)((void *)&g_14647b580));
    v1 = (void *)this->f0x30_64;
    v2 = this->f0x2c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = ((char *)(v1)) + 40;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        do {
            *(uint32_u *)(((char *)(v3)) - 12) = 0;
            v5 = ((char *)(v3)) - 8;
            v6 = *(ptr_u *)v5;
            if (__builtin_expect(!!(v3 != v6 && v6 != NULL), 0)) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            *(uint32_u *)(((char *)(v3)) - 16) = 4;
            *(uint64_u *)v5 = 0;
            *(uint32_u *)(((char *)(v3)) - 28) = 0;
            v7 = ((char *)(v3)) - 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(((char *)(v3)) - 32) = 0;
            *(uint64_u *)v7 = 0;
            v3 = ((char *)(v3)) + 72;
            v4 = v4 - 72;
        } while (v4 != 0);
        v1 = (void *)this->f0x30_64;
    }
    this->f0x2c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return;
}
