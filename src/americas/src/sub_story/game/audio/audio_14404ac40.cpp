#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14404ac40.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

uint64_t class_14659d3a0::vf3(struct s_14404ac40_1 *a2, struct s_140e1df90_1 *a3)
{
    uint32_t v1, v3, v4, v6, v11;
    uint64_t v2, v7, v9, v10, v15;
    void *v5, *v8, *v12, *v13, *v14;

    this->f0x18_8 = a2->f0x30_8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 10))(a3)   == 0) {
        v1 = 0;
    } else {
        v2 = ((uint64_t)(sub_144ee58e0(a3->f0xd0_16)));
        if (v2 == 0) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)v2;
        }
    }
    v3 = a2->f0x24_32;
    if (this->f0x8_32 >= v3) {
        v4 = v3;
    } else {
        v5 = (void *)sub_144d9c140(4, ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4));
        v6 = this->f0xc_32;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            memcpy(v5, ((void *)(this->f0x10_64)), ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4));
        }
        v7 = this->f0x10_64;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            sub_144d9c130(v7);
        }
        this->f0x10_64 = (uint64_t)v5;
        this->f0x8_32 = v3;
        v4 = a2->f0x24_32;
    }
    if (v4 == 0) {
        return this->sub_140e1df90(a3);
    }
    v8 = (void *)a2->f0x28_64;
    v9 = (uint64_t)v4 << 4;
    v10 = 0;
    do {
        v11 = this->f0xc_32;
        v12 = (void *)this->f0x10_64;
        v13 = ((char *)(v12)) + (uint64_t)v11 * 24;
        this->f0xc_32 = v11 + 1;
        if (v12 != NULL) {
            *(uint128_u *)v13 = 0;
            *(uint32_u *)(((char *)(v13)) + 16) = 0x1ffff;
        }
        v14 = ((char *)(v8)) + v10;
        *(uint8_t *)(((char *)(v13)) + 20) = *(uint8_t *)(((char *)(v14)) + 8);
        v15 = *(uint64_u *)v14;
        v10 = v10 + 16;
        *(uint32_u *)(((char *)(v13)) + 4) = (uint32_t)(v15 >> 32);
        *(uint32_u *)v13 = v15;
        *(uint32_u *)(((char *)(v13)) + 12) = v1;
    } while (v9 != v10);
    return this->sub_140e1df90(a3);
}
