#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9e9b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_1407df620.h"
#include "americas/src/sub_story/game/audio/audio_140fa8890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"

struct class_1463778e0 *class_1463778e0::vf0(uint32_t a2)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_142d9e9b0_32 *v5;
    bool v14;

    this->f0x230_64 = 8;
    v1 = this->f0x194_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 408;
        v3 = (uint64_t)v1 << 3;
        do {
            sub_1452a2430(v2);
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    this->f0x190_64 = 16;
    if (this->f0x152_16 != 0) {
        v4 = this->f0x148_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab1f8));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        if (v9 != v13) {
            v9 = v14 ? v9 : v13;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}
