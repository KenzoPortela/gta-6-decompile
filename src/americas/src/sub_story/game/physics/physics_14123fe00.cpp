#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14123fe00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14659d2b0 *class_14659d2b0::vf0(uint32_t a2)
{
    struct s_14123fe00_32 *v1;
    uint32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999af78));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7fe0000) | v2) + 0x20000;
    v5 = (v4 & 0x7fe0000) != 0 ? v4 : (v2 & 0x1ffff) | 0x20000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v5 & 0x1ffff;
    v8 = v5 & 0x7fe0000;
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
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14659d2b0::ctor()
{
    uint16_t v1, v3;
    uint64_t v2, v4, v6, v7, v8, v9;
    struct s_140993d40_0 *v5;

    this->vt = ((struct class_14659d2b0_vtbl *)((void *)&g_14659d2b0));
    v1 = this->f0x20_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 << 3;
            v5 = ((struct class_146699e40 *)(*(ptr_u *)(this->f0x18_64 + v4)));
            if (v5 != NULL) {
                sub_140993d40(v5);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 224);
                *(uint64_u *)(this->f0x18_64 + v4) = 0;
                v3 = this->f0x20_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (this->f0x42_16 != 0) {
        v6 = this->f0x38_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (this->f0x32_16 != 0) {
        v7 = this->f0x28_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    if (this->f0x22_16 != 0) {
        v8 = this->f0x18_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0x12_16 != 0) {
        v9 = this->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9); return;
        }
    }
    return;
}
