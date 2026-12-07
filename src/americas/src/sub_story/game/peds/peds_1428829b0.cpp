#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1428829b0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_142847380.h"
#include "americas/src/sub_story/game/script/script_1428828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1462fafd0::vf1()
{
    uint16_t v1, v9, v14;
    struct s_1428829b0_32 *v2, *v8;
    uint64_t v3, v4, v6, v7, v10, v11, v12, v13;
    void *v5, *v15;

    v1 = this->f0x12_16;
    v2 = (struct s_1428829b0_32 *)this->f0x8_64;
    if (v1 != 0) {
        v3 = (uint64_t)v1 * 56;
        v4 = 0;
        do {
            v5 = ((char *)((void *)v2)) + v4;
            if (*(uint16_u *)(((char *)(v5)) + 34) != 0) {
                v6 = *(uint64_u *)(((char *)(v5)) + 24);
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
            }
            if (*(uint16_u *)(((char *)(v5)) + 18) == 0) goto continue_b8;
            v7 = *(uint64_u *)(((char *)(v5)) + 8);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b8:
            v4 = v4 + 56;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    v8 = (struct s_1428829b0_32 *)sub_144d9c140(8, 392);
    if (v8 != NULL) {
        v8->f0x8_64 = 0;
        v8->f0x10_32 = 0;
        v8->f0x18_64 = 0;
        v8->f0x20_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 40) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 48) = 0x800000004;
        v8->f0x40_64 = 0;
        v8->f0x48_32 = 0;
        v8->f0x50_64 = 0;
        v8->f0x58_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 96) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 104) = 0x800000004;
        v8->f0x78_64 = 0;
        v8->f0x80_32 = 0;
        v8->f0x88_64 = 0;
        v8->f0x90_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 152) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 160) = 0x800000004;
        v8->f0xb0_64 = 0;
        v8->f0xb8_32 = 0;
        v8->f0xc0_64 = 0;
        v8->f0xc8_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 208) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 216) = 0x800000004;
        v8->f0xe8_64 = 0;
        v8->f0xf0_32 = 0;
        v8->f0xf8_64 = 0;
        v8->f0x100_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 264) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 272) = 0x800000004;
        v8->f0x120_64 = 0;
        v8->f0x128_32 = 0;
        v8->f0x130_64 = 0;
        v8->f0x138_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 320) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 328) = 0x800000004;
        v8->f0x158_64 = 0;
        v8->f0x160_32 = 0;
        v8->f0x168_64 = 0;
        v8->f0x170_32 = 0;
        *(uint64_u *)(((char *)((void *)v8)) + 376) = 0x200000001;
        *(uint64_u *)(((char *)((void *)v8)) + 384) = 0x800000004;
    }
    v9 = this->f0x12_16;
    if (v9 != 0) {
        v10 = (uint64_t)v9 * 56;
        v11 = 0;
        do {
            if (*(uint16_u *)(v11 + 34) != 0) {
                v12 = *(uint64_u *)(v11 + 24);
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
            }
            if (*(uint16_u *)(v11 + 18) == 0) goto continue_b21;
            v13 = *(uint64_u *)(v11 + 8);
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
        continue_b21:
            v11 = v11 + 56;
        } while (v10 != v11);
    }
    this->f0x12_16 = 7;
    this->f0x8_64 = (uint64_t)v8;
    v14 = this->f0x10_16;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)v14 * 56) = 0;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)((uint32_t)((uint64_t)v14 + 1) & 0xffff) * 56) = 1;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)((uint32_t)((uint64_t)v14 + 2) & 0xffff) * 56) = 2;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)((uint32_t)((uint64_t)v14 + 3) & 0xffff) * 56) = 3;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)((uint32_t)((uint64_t)v14 + 4) & 0xffff) * 56) = 4;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)((uint32_t)((uint64_t)v14 + 5) & 0xffff) * 56) = 5;
    *(uint32_u *)(((char *)((void *)v8)) + (uint64_t)((uint32_t)((uint64_t)v14 + 6) & 0xffff) * 56) = 6;
    this->f0x10_16 = v14 + 7;
    v15 = (void *)sub_14161fd90();
    if (v15 == NULL) {
        return;
    }
    sub_142847380(v15, ((struct s_140040120_33 *)(((char *)((void *)this)) + 8))); return;
}
