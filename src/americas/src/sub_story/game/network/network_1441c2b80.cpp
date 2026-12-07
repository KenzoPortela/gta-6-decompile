#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c2b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_1441c2950.h"

uint64_t class_1465b4ec0::vf4(uint32_t a2)
{
    struct s_1441c2b80_32 *v1, *v3;
    uint32_t v2, v4, v14;
    uint64_t v5, v6, v7, v9, v10;
    uint8_t v8;
    void *v11, *v12, *v13;

    v1 = (struct s_1441c2b80_32 *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 == 0) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v6 = v5 - 12;
        v7 = 0;
        for (;;) {
            v3 = ((struct s_14001b020_1 *)(((char *)((void *)v1)) + v7));
            if (a2 - v3->f0x8_32 > *(uint32_u *)v3) break;
            v7 = v7 + 12;
            if (v5 == v7) {
                v4 = 1;
                v8 = v4 != 0;
                v9 = (this->f0x14_32 & 0xfffffff3) + ((uint64_t)(this->f0x90_8 & v8) << 2) + ((uint64_t)(v8 & this->f0x91_8) << 3);
                this->f0x14_32 = v9;
                return v9;
            }
        }
        if (v6 == v7) {
            v4 = v2;
        } else {
            v10 = v7 + 12;
            do {
                v11 = ((char *)((void *)v1)) + v10;
                v12 = ((char *)(v11)) + 8;
                if (a2 - *(uint32_u *)v12 <= *(uint32_u *)v11) {
                    v3->f0x8_32 = *(uint32_u *)v12;
                    v3->f0x0_64 = *(uint64_u *)v11;
                    v3 = ((struct s_14001b020_1 *)(((char *)((void *)v3)) + 12));
                }
                v10 = v10 + 12;
            } while (v5 != v10);
            v4 = this->f0x24_32;
        }
    }
    v13 = ((char *)((void *)v1)) + (uint64_t)v2 * 12;
    if (v3 == v13) {
        v8 = v4 != 0;
        v9 = (this->f0x14_32 & 0xfffffff3) + ((uint64_t)(this->f0x90_8 & v8) << 2) + ((uint64_t)(v8 & this->f0x91_8) << 3);
        this->f0x14_32 = v9;
        return v9;
    }
    memmove(v3, v13, (uint64_t)v4 * 12 + this->f0x28_64 - (uint64_t)v13);
    v14 = (uint32_t)(((uint64_t)v13 - (uint64_t)v3) >> 2) * 0x55555555 + this->f0x24_32;
    this->f0x24_32 = v14;
    v4 = v14;
    v8 = v4 != 0;
    v9 = (this->f0x14_32 & 0xfffffff3) + ((uint64_t)(this->f0x90_8 & v8) << 2) + ((uint64_t)(v8 & this->f0x91_8) << 3);
    this->f0x14_32 = v9;
    return v9;
}
