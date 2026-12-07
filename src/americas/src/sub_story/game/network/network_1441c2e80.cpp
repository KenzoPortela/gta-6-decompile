#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c2e80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1401d6eb0.h"

uint64_t class_1465b4e60::vf4(uint32_t a2)
{
    struct s_1441c2e80_32 *v1, *v6;
    uint32_t v2, v7, v8, v15;
    uint64_t v3, v4, v5, v10, v11;
    uint8_t v9;
    void *v12, *v13, *v14;

    v1 = (struct s_1441c2e80_32 *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = v3 - 12;
        v5 = 0;
        for (;;) {
            v6 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + v5));
            if (a2 - v6->f0x8_32 > *(uint32_u *)v6) break;
            v5 = v5 + 12;
            if (v3 == v5) {
                v7 = 1;
                v8 = this->f0x14_32;
                v9 = (this->f0x78_64 != 0) | (v7 != 0);
                v10 = (v8 & 0xfffffffb) + ((uint64_t)(this->f0xa5_8 & v9) << 2);
                this->f0x14_32 = ((-(uint32_t)(v9 & this->f0xa6_8) ^ v8) & 8) ^ (uint32_t)v10;
                return v10;
            }
        }
        if (v4 == v5) {
            v7 = v2;
        } else {
            v11 = v5 + 12;
            do {
                v12 = ((char *)((void *)v1)) + v11;
                v13 = ((char *)(v12)) + 8;
                if (a2 - *(uint32_u *)v13 <= *(uint32_u *)v12) {
                    v6->f0x8_32 = *(uint32_u *)v13;
                    v6->f0x0_64 = *(uint64_u *)v12;
                    v6 = ((struct s_14001b020_1 *)(((char *)((void *)v6)) + 12));
                }
                v11 = v11 + 12;
            } while (v3 != v11);
            v7 = this->f0x24_32;
        }
    } else {
        v6 = v1;
        v7 = 0;
    }
    v14 = ((char *)((void *)v1)) + (uint64_t)v2 * 12;
    if (__builtin_expect(!!(v6 != v14), 0)) {
        memmove(v6, v14, (uint64_t)v7 * 12 + this->f0x28_64 - (uint64_t)v14);
        v15 = (uint32_t)(((uint64_t)v14 - (uint64_t)v6) >> 2) * 0x55555555 + this->f0x24_32;
        this->f0x24_32 = v15;
        v7 = v15;
    }
    v9 = (this->f0x78_64 != 0) | (v7 != 0);
    v8 = this->f0x14_32;
    v10 = (v8 & 0xfffffffb) + ((uint64_t)(this->f0xa5_8 & v9) << 2);
    this->f0x14_32 = ((-(uint32_t)(v9 & this->f0xa6_8) ^ v8) & 8) ^ (uint32_t)v10;
    return v10;
}
