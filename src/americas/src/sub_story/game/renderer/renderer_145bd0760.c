#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd0760.h"
#include "americas/src/sub_story/game/system/system_1408b9590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145bd0760_0 *sub_145bd0760(struct s_145bd0760_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x50_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    a1->f0xa0_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 168) = v256(0, 0, 0, 0);
    a1->f0xc8_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    a1->f0x118_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    a1->f0x140_32 = 0xffffffff;
    a1->f0x150_64 = 127;
    a1->f0x148_64 = 0xffffffff00000000;
    a1->f0x158_32 = 0;
    a1->f0x164_32 = 1000;
    a1->f0x170_64 = 127;
    a1->f0x168_64 = 0xffffffff00000000;
    a1->f0x178_32 = 0;
    a1->f0x184_32 = 1000;
    a1->f0x188_64 = 0;
    a1->f0x190_32 = 0;
    a1->f0x198_64 = 0;
    a1->f0x1a0_32 = 0;
    a1->f0x1a8_64 = 0;
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_32 = 0;
    a1->f0x1c8_32 = 0;
    a1->f0x1cc_16 = 257;
    *(v256_u *)((void *)a1 + 464) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 488) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 528) = 0;
    a1->f0x208_32 = 0;
    a1->f0x20c_16 = 0xffff;
    a1->f0x20e_16 = 0;
    a1->f0x220_32 = 0xffffffff;
    a1->f0x228_64 = 0;
    a1->f0x230_16 = 0;
    *(uint128_u *)((void *)a1 + 568) = 0;
    sub_145bd08e0((void *)a1 + 520);
    return a1;
}

void sub_145bd08e0(struct s_145bd08e0_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2, *v3;

    if (a1->f0x30_64 != 0) {
        return;
    }
    v1 = sub_144d9c140(8, 4096);
    a1->f0x30_64 = v1;
    if (v1 == 0) {
        __trap("bp");
    }
    if (a1->f0x38_64 != 0) {
        return;
    }
    v2 = (void *)sub_144d9c140(2, 512);
    a1->f0x38_64 = (uint64_t)v2;
    if (v2 != NULL) {
        v3 = (void *)a1->f0x30_64;
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x10_64 = 0x1000000100;
        a1->f0x0_32 = 0;
        a1->f0x4_16 = 0;
        a1->f0x6_16 = 256;
        v4 = 0xffffffffffffff01;
        for (;;) {
            *(uint16_u *)v3 = v4 + 256;
            v3 = v3 + 16;
            v5 = v4 + 1;
            if (v4 != -1) {
                v4 = v5;
            } else {
                break;
            }
        }
        *(uint16_u *)v3 = 0xffff;
        a1->f0x20_64 = (uint64_t)v2;
        a1->f0x28_16 = 256;
        memset(v2, (v5 & 0xffffffffffffff00) | 255, 512); return;
    }
    __trap("bp");
}
