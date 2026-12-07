#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfdf10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

struct class_1465358a0 *class_1465358a0::vf0(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    void *v2;
    uint32_t v3, v8, v9, v10, v12, v14;
    uint64_t v4, v11, v13, v15;
    struct s_1452e2b10_0 *v5;
    struct s_1452e2b10_0 *v6;
    struct s_143bfdf10_32 *v7;
    bool v16;

    v1 = (struct s_1452e2b10_0 *)this->f0xf8_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0xf0_16);
    }
    this->f0xf8_64 = 0;
    this->f0x80_64 = (uint64_t)&g_146561d10;
    v2 = (void *)this->f0xb8_64;
    v3 = this->f0xb4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 960;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 960;
            v4 = v4 - 960;
        } while (v4 != 0);
        v2 = (void *)this->f0xb8_64;
    }
    this->f0xb4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    sub_14015f080(((struct s_14015f080_0 *)(((char *)((void *)this)) + 88)));
    v5 = (struct s_1452e2b10_0 *)this->f0x50_64;
    if (v5 != NULL) {
        sub_1452e2b10(v5, this->f0x48_16);
    }
    this->f0x50_64 = 0;
    v6 = (struct s_1452e2b10_0 *)this->f0x40_64;
    if (v6 != NULL) {
        sub_1452e2b10(v6, this->f0x38_16);
    }
    this->f0x40_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab288));
    v8 = ((uint64_t)this - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v11 = v7->f0x20_64;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        if (v11 != v15) {
            v11 = v16 ? v11 : v15;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        sub_140189080(v7, this);
    }
    return this;
}
