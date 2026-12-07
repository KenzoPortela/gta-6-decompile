#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409a32d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/network/network_1419001f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_14632f570 *class_14632f570::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v5, v7, v13, v14, v15, v17, v19;
    void *v2;
    uint64_t v3, v4, v6, v10, v16, v18, v20;
    struct s_1409a32d0_33 *v8, *v9;
    struct s_1450cb0e0_0 *v11;
    struct s_1409a32d0_32 *v12;
    bool v21;

    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1576)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1552)));
    this->f0x380_64 = (uint64_t)&g_1463344e0;
    v1 = this->f0x3b4_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 952;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 144;
            v4 = v3 - 144;
            if (v3 == 144) break;
            v3 = v4;
        }
    }
    this->f0x3b0_64 = 4;
    sub_140d525f0(((struct s_140d525f0_0 *)(((char *)((void *)this)) + 728)));
    v5 = this->f0x2f8_32;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        for (;;) {
            v8 = ((struct s_1409a32d0_33 *)(*(ptr_u *)(this->f0x2f0_64 + (v6 << 3))));
            if (v8 != NULL) {
                do {
                    v9 = (struct s_1409a32d0_33 *)v8->f0x230_64;
                    sub_1419001f0(((struct s_141900350_0 *)(((char *)((void *)v8)) + 16)));
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
                    v8 = v9;
                } while (v8 != NULL);
                v7 = this->f0x2f8_32;
            }
            v6 = v6 + 1;
            if (v6 >= v7) break;
        }
    }
    v10 = this->f0x2f0_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    this->f0x2f0_64 = 0;
    this->f0x300_32 = 0;
    this->f0x2f8_32 = 0;
    v11 = (struct s_1450cb0e0_0 *)this->f0x2e0_64;
    if (v11 != NULL) {
        sub_1450cb0e0(v11, ((char *)((void *)this)) + 736);
    }
    this->f0x2e0_64 = 0;
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 712)));
    sub_14020f230(((struct s_1400554e0_0 *)(((char *)((void *)this)) + 688)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 592)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
