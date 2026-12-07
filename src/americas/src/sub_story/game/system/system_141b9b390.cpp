#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b9b390.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146354660 *class_146354660::vf0(uint32_t a2)
{
    uint64_t v1, v4, v6, v9, v11, v16, v18, v20;
    void *v2, *v5, *v7, *v8, *v10;
    uint32_t v3, v13, v14, v15, v17, v19;
    struct s_141b9b390_32 *v12;
    bool v21;
    uint32_t local_44;

    this->vt = ((struct class_146354660_vtbl *)((void *)&g_146354660));
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    v2 = (void *)this->f0x18_64;
    v3 = this->f0x10_32;
    if (v3 != 0) {
        local_44 = a2;
        v4 = (uint64_t)v3 * 784 + (uint64_t)v2;
        v5 = ((char *)(v2)) + 48;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b11;
                *(uint8_t *)v8 = 128;
                *(uint32_u *)(((char *)(v7)) - 4) = 0;
                v9 = *(uint64_u *)v7;
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(((char *)(v7)) - 8) = 0;
                *(uint64_u *)v7 = 0;
                *(uint32_u *)(((char *)(v7)) - 20) = 0;
                v10 = ((char *)(v7)) - 16;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(((char *)(v7)) - 24) = 0;
                *(uint64_u *)v10 = 0;
            continue_b11:
                v6 = v6 + 1;
                v7 = ((char *)(v7)) + 48;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 784;
            v5 = ((char *)(v5)) + 784;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149977328));
    v13 = ((uint64_t)this - v12->f0x0_64) / v12->f0x8_32;
    v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    v15 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
    v16 = v12->f0x20_64;
    v17 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
    v18 = v15 & 0x1ffff;
    v19 = v15 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v12->f0x28_64 + (v18 << 2)) = ((uint32_t)v16 & 0x1ffff) | v19;
        v20 = atomic_cas64((uint64_t)&v12->f0x20_64, v16, ((v16 & 0xffffffff00000000) | v18) + 0x100000000);
        v21 = v16 == v20;
        if (v16 != v20) {
            v16 = v21 ? v16 : v20;
        } else {
            break;
        }
    }
    if (v12->f0x18_64 != 0) {
        sub_140189080(v12, this);
    }
    return this;
}
