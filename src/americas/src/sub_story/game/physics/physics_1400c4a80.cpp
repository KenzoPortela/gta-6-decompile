#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4a80.h"
#include "americas/src/sub_story/game/task/ai_140062f20.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/physics/physics_1400c4660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9a0.h"

struct class_14668c0b0 *class_14668c0b0::deleting_dtor(uint32_t a2)
{
    void *v1, *v5, *v6, *v8, *v9, *v10, *v11, *v12, *v18, *v19;
    uint32_t v2, v13, v17, v20, v24;
    uint64_t v3, v4, v7, v14, v15, v21, v22;
    struct s_1400c4a80_32 *v16;
    struct s_1400c4a80_33 *v23;

    this->vt = ((struct class_14668c0b0_vtbl *)((void *)&g_14668c0b0));
    v1 = (void *)this->f0x250_64;
    v2 = this->f0x24c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 4) = 0;
            v6 = ((char *)(v5)) + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)this->f0x250_64;
    }
    this->f0x24c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x248_32 = 0;
    this->f0x250_64 = 0;
    this->f0x230_64 = 2;
    this->vt = ((struct class_14668c0b0_vtbl *)((void *)&g_14668c040));
    this->f0x1fc_32 = 0;
    v8 = (void *)this->f0x200_64;
    if (__builtin_expect(!!((uint64_t)this + 520 != (uint64_t)v8), 0)) {
        sub_144f5d9a0(v8);
    }
    this->f0x1f8_32 = 8;
    this->f0x200_64 = 0;
    sub_144f5d9a0(0);
    this->f0x200_64 = 0;
    this->f0x1cc_32 = 0;
    v9 = (void *)this->f0x1d0_64;
    if (__builtin_expect(!!((uint64_t)this + 472 != (uint64_t)v9), 0)) {
        sub_144f5d9a0(v9);
    }
    this->f0x1c8_32 = 8;
    this->f0x1d0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1d0_64 = 0;
    this->f0x19c_32 = 0;
    v10 = (void *)this->f0x1a0_64;
    if (__builtin_expect(!!((uint64_t)this + 424 != (uint64_t)v10), 0)) {
        sub_144f5d9a0(v10);
    }
    this->f0x198_32 = 8;
    this->f0x1a0_64 = 0;
    sub_144f5d9a0(0);
    this->f0x1a0_64 = 0;
    this->f0x16c_32 = 0;
    v11 = (void *)this->f0x170_64;
    if (__builtin_expect(!!((uint64_t)this + 376 != (uint64_t)v11), 0)) {
        sub_144f5d9a0(v11);
    }
    this->f0x168_32 = 8;
    this->f0x170_64 = 0;
    sub_144f5d9a0(0);
    this->f0x170_64 = 0;
    v12 = (void *)this->f0xa0_64;
    v13 = this->f0x9c_32;
    if (v13 != 0) {
        v14 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v15 = 0;
        do {
            v16 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v12)) + v15)));
            if (v16 == NULL) goto continue_b16;
            v17 = atomic_add32((uint64_t)&v16->f0x18_32, 0xffffffff);
            if (__builtin_expect(!!(v17 == 1), 0)) {
                VCALL(v16, 0)(v16, 1);
            }
        continue_b16:
            v15 = v15 + 24;
        } while (v14 != v15);
        v12 = (void *)this->f0xa0_64;
    }
    this->f0x9c_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 168 != (uint64_t)v12), 0)) {
        sub_144f5d9a0(v12);
    }
    this->f0x98_32 = 8;
    this->f0xa0_64 = 0;
    sub_144f5d9a0(0);
    this->f0xa0_64 = 0;
    this->f0x84_32 = 0;
    v18 = (void *)this->f0x88_64;
    if (__builtin_expect(!!((uint64_t)this + 144 != (uint64_t)v18), 0)) {
        sub_144f5d9a0(v18);
    }
    this->f0x80_32 = 8;
    this->f0x88_64 = 0;
    sub_144f5d9a0(0);
    this->f0x88_64 = 0;
    v19 = (void *)this->f0x38_64;
    v20 = this->f0x34_32;
    if (v20 != 0) {
        v21 = (uint64_t)v20 << 3;
        v22 = 0;
        do {
            v23 = ((struct s_1400c3e00_32 *)(*(ptr_u *)(((char *)(v19)) + v22)));
            if (v23 == NULL) goto continue_b24;
            v24 = atomic_add32((uint64_t)&v23->f0x18_32, 0xffffffff);
            if (__builtin_expect(!!(v24 == 1), 0)) {
                VCALL(v23, 0)(v23, 1);
            }
        continue_b24:
            v22 = v22 + 8;
        } while (v21 != v22);
        v19 = (void *)this->f0x38_64;
    }
    this->f0x34_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 64 != (uint64_t)v19), 0)) {
        sub_144f5d9a0(v19);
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
