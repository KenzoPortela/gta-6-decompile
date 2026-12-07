#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c47b0.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/network/network_1400c3ad0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"

struct class_14668c040 *class_14668c040::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v11, *v12;
    uint32_t v6, v10, v13, v17;
    uint64_t v7, v8, v14, v15;
    struct s_1400c47b0_32 *v9;
    struct s_1400c47b0_33 *v16;

    this->vt = ((struct class_14668c040_vtbl *)((void *)&g_14668c040));
    this->f0x1fc_32 = 0;
    v1 = (void *)this->f0x200_64;
    if (__builtin_expect(!!((uint64_t)this + 520 != (uint64_t)v1), 0)) {
        sub_144f5d9a0(v1);
    }
    this->f0x1f8_32 = 8;
    this->f0x200_64 = 0;
    sub_144f5d9a0(0);
    this->f0x200_64 = 0;
    this->f0x1cc_32 = 0;
    v2 = (void *)this->f0x1d0_64;
    if (__builtin_expect(!!((uint64_t)this + 472 != (uint64_t)v2), 0)) {
        sub_144f5d9a0(v2);
    }
    this->f0x1c8_32 = 8;
    this->f0x1d0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1d0_64 = 0;
    this->f0x19c_32 = 0;
    v3 = (void *)this->f0x1a0_64;
    if (__builtin_expect(!!((uint64_t)this + 424 != (uint64_t)v3), 0)) {
        sub_144f5d9a0(v3);
    }
    this->f0x198_32 = 8;
    this->f0x1a0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1a0_64 = 0;
    this->f0x16c_32 = 0;
    v4 = (void *)this->f0x170_64;
    if (__builtin_expect(!!((uint64_t)this + 376 != (uint64_t)v4), 0)) {
        sub_144f5d9a0(v4);
    }
    this->f0x168_32 = 8;
    this->f0x170_64 = 0;
    sub_144f5d9a0(0);
    this->f0x170_64 = 0;
    v5 = (void *)this->f0xa0_64;
    v6 = this->f0x9c_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        v8 = 0;
        do {
            v9 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v5)) + v8)));
            if (v9 == NULL) goto continue_b8;
            v10 = atomic_add32((uint64_t)&v9->f0x18_32, 0xffffffff);
            if (__builtin_expect(!!(v10 == 1), 0)) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b8:
            v8 = v8 + 24;
        } while (v7 != v8);
        v5 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 168 != (uint64_t)v5), 0)) {
        sub_144f5d9a0(v5);
    }
    this->f0x98_32 = 8;
    this->f0xa0_64 = 0;
    sub_144f5d9a0(0);
    this->f0xa0_64 = 0;
    this->f0x84_32 = 0;
    v11 = (void *)this->f0x88_64;
    if (__builtin_expect(!!((uint64_t)this + 144 != (uint64_t)v11), 0)) {
        sub_144f5d9a0(v11);
    }
    this->f0x80_32 = 8;
    this->f0x88_64 = 0;
    sub_144f5d9a0(0);
    this->f0x88_64 = 0;
    v12 = (void *)this->f0x38_64;
    v13 = this->f0x34_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 3;
        v15 = 0;
        do {
            v16 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v12)) + v15)));
            if (v16 == NULL) goto continue_b16;
            v17 = atomic_add32((uint64_t)&v16->f0x18_32, 0xffffffff);
            if (__builtin_expect(!!(v17 == 1), 0)) {
                VCALL(v16, 0)(v16, 1);
            }
        continue_b16:
            v15 = v15 + 8;
        } while (v14 != v15);
        v12 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 64 != (uint64_t)v12), 0)) {
        sub_144f5d9a0(v12);
    }
    this->f0x30_32 = 8;
    this->f0x38_64 = 0;
    sub_144f5d9a0(0);
    this->f0x38_64 = 0;
    ((struct class_14668b200 *)((struct class_14668b200 *)this))->dtor();
    if (a2 != 0) {
        sub_144f5d9a0(this);
    }
    return this;
}
