#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9ca0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14135c6f0.h"
#include "americas/src/sub_story/game/system/system_143136140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1463cdb10::dtor()
{
    void *v1, *v5, *v6, *v9, *v11, *v12;
    uint32_t v2, v7, v14;
    uint64_t v3, v4, v8, v10;
    struct s_1455b9ca0_32 *v13;

    this->vt = ((struct class_1463cdb10_vtbl *)((void *)&g_1463cdb10));
    v1 = (void *)this->f0x148_64;
    v2 = this->f0x144_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)this->f0x148_64;
    }
    this->f0x144_32 = 0;
    if (__builtin_expect(!!((uint64_t)this + 336 != (uint64_t)v1 && v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x140_32 = 4;
    this->f0x148_64 = 0;
    v6 = (void *)this->f0x20_64;
    v7 = this->f0x10_32;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v8 = (uint64_t)v7 * 272 + (uint64_t)v6;
        v9 = ((char *)(v6)) + 24;
        do {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((char *)(v6)) + v10;
                if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b6;
                *(uint8_t *)v12 = 128;
                v13 = ((struct s_1400189b0_35 *)(*(ptr_u *)v11));
                if (v13 == NULL) goto continue_b6;
                v14 = atomic_add32((uint64_t)&v13->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v14 == 1), 0)) {
                    VCALL(v13, 0)(v13, 1);
                }
            continue_b6:
                v10 = v10 + 1;
                v11 = ((char *)(v11)) + 16;
            } while (v10 != 16);
            v6 = ((char *)(v6)) + 272;
            v9 = ((char *)(v9)) + 272;
        } while ((uint64_t)v6 != v8);
        v6 = (void *)this->f0x20_64;
    }
    this->f0x14_32 = 0;
    if ((uint64_t)this + 48 != (uint64_t)v6 && v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    this->f0x10_32 = 1;
    this->f0x20_64 = 0;
    return;
}
