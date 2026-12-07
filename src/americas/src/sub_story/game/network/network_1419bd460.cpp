#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bd460.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/stats/stats_1457f8330.h"
#include "americas/src/sub_story/game/script/script_1457f8380.h"
#include "americas/src/sub_story/game/script/script_1457f8430.h"
#include "americas/src/sub_story/game/script/script_1457f8560.h"

struct class_146631320 *class_146631320::ctor(struct class_14663bde0 *a2)
{
    struct class_146631320 *self = this;
    uint64_t v1, v6, v14, v15, v16, v17;
    void *v2, *v3, *v10;
    uint128_t v4, v5;
    v256_t v7, v8, v9, v11, v12, v13;

    self->f0x8_32 = 1;
    self->vt = ((struct class_146631320_vtbl *)((void *)&g_146631320));
    self->f0x10_64 = (uint64_t)&g_146631328;
    self->f0x18_64 = (uint64_t)&g_146631340;
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0x40000000400;
    *(uint64_u *)(((char *)((void *)self)) + 40) = 0x3000000001;
    *(uint64_u *)(((char *)((void *)self)) + 48) = 0x10000000002;
    *(uint64_u *)(((char *)((void *)self)) + 56) = 0x3f80000000000200;
    self->f0x40_32 = 500;
    *(uint64_u *)(((char *)((void *)self)) + 68) = 0x3d3851ec3e800000;
    *(uint64_u *)(((char *)((void *)self)) + 76) = 0x3f8000003c23d70a;
    self->f0x54_16 = 257;
    self->f0x56_8 = 1;
    self->f0x58_64 = (uint64_t)a2;
    *(v256_u *)(((char *)((void *)self)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 116) = v256(0, 0, 0, 0);
    self->f0x94_32 = 0x3f800000;
    v1 = 0;
    do {
        v2 = ((char *)((void *)self)) + v1;
        *(uint8_t *)(((char *)(v2)) + 152) = 0;
        *(uint128_u *)(((char *)(v2)) + 156) = 0;
        *(uint64_u *)(((char *)(v2)) + 170) = 0;
        *(uint16_u *)(((char *)(v2)) + 178) = 1;
        *(ptr_u *)(((char *)(v2)) + 184) = ((char *)(v2)) + 200;
        *(uint32_u *)(((char *)(v2)) + 260) = 0;
        *(v256_u *)(((char *)(v2)) + 192) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v2)) + 224) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v2)) + 256) = 0;
        v1 = v1 + 112;
    } while (v1 != 3584);
    sub_1457f8560(((struct s_1456c0540_0 *)(((char *)((void *)self)) + 3736)), 0.0);
    v3 = ((char *)((void *)self)) + 4152;
    *(v256_u *)(((char *)((void *)self)) + 4064) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 4104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 4128) = v256(0, 0, 0, 0);
    self->f0x1040_64 = (uint64_t)v3;
    self->f0x1048_64 = (uint64_t)v3;
    self->f0x1050_64 = (uint64_t)&self->f0x1048_64;
    self->f0x1058_64 = (uint64_t)&self->f0x1048_64;
    self->f0x1060_64 = (uint64_t)&g_146633a70;
    *(uint128_u *)(((char *)((void *)self)) + 4208) = 0;
    self->f0x1088_64 = (uint64_t)&self->f0x1060_64;
    self->f0x1090_64 = (uint64_t)&self->f0x1060_64;
    *(uint128_u *)(((char *)((void *)self)) + 4248) = 0;
    self->f0x10a8_64 = 0;
    ((struct class_1466313e0 *)((struct class_1466313e0 *)((uint64_t)self + 4536)))->ctor(a2);
    ((struct class_1466384b0 *)((struct class_1466384b0 *)((uint64_t)self + 4824)))->ctor(a2);
    v4 = u128(0x300000002, 0x100000000);
    v5 = u128(0x700000006, 0x500000004);
    v6 = 6056;
    do {
        v7 = concat256_128(v5, v4);
        v8 = v_fadd32x8(v_shuffle16x16(v7, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v7, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080)));
        v9 = v_ftosi_rtz32x8(v_fround_rdn32x8(v_fmul32x8(v8, v256(0x3f25294a3f25294a, 0x3f25294a3f25294a, 0x3f25294a3f25294a, 0x3f25294a3f25294a))));
        v10 = ((char *)((void *)self)) + v6;
        *(uint64_u *)(((char *)(v10)) - 512) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v9, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v9)));
        v11 = v_ftosi_rtz32x8(v_fround_rdn32x8(v_fmul32x8(v8, v256(0x3e25294a3e25294a, 0x3e25294a3e25294a, 0x3e25294a3e25294a, 0x3e25294a3e25294a))));
        v12 = v_ftosi_rtz32x8(v_fround_rdn32x8(v_fmul32x8(v8, v256(0x3c8421083c842108, 0x3c8421083c842108, 0x3c8421083c842108, 0x3c8421083c842108))));
        *(uint64_u *)(((char *)(v10)) - 256) = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v11, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v11)));
        v13 = v_add32x8(v7, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        *(uint64_u *)v10 = v_truncsatsu16to8x8(((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12)));
        v4 = trunc128_256(v13);
        v5 = extract128_256(v13, 128);
        v6 = v6 + 8;
    } while (v6 != 6312);
    *(v256_u *)(((char *)((void *)self)) + 6356) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 6344) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 6312) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 6392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 6408) = v256(0, 0, 0, 0);
    self->f0x1928_64 = (uint64_t)a2;
    self->f0x1930_64 = 8192;
    self->f0x1948_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 6456) = 0;
    self->f0x1950_64 = (uint64_t)a2;
    self->f0x1958_64 = 8192;
    *(uint128_u *)(((char *)((void *)self)) + 6496) = 0;
    self->f0x1970_64 = 0;
    ((struct class_146632240 *)((struct class_146632240 *)((uint64_t)self + 6520)))->ctor(((char *)((void *)self)) + 6480);
    self->f0x19d0_64 = (uint64_t)&g_146633a90;
    self->f0x19d8_64 = (uint64_t)&self->f0x1928_64;
    *(v256_u *)(((char *)((void *)self)) + 6624) = v256(0, 0, 0, 0);
    self->f0x1a00_64 = (uint64_t)&self->f0x1928_64;
    *(v256_u *)(((char *)((void *)self)) + 6664) = v256(0, 0, 0, 0);
    self->f0x1a28_32 = 0;
    self->f0x1a30_64 = (uint64_t)&g_146633a90;
    self->f0x1a38_64 = (uint64_t)&self->f0x1950_64;
    *(v256_u *)(((char *)((void *)self)) + 6720) = v256(0, 0, 0, 0);
    self->f0x1a60_64 = (uint64_t)&self->f0x1950_64;
    self->f0x1a90_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 6760) = v256(0, 0, 0, 0);
    self->f0x1a88_32 = 0;
    self->f0x1a94_16 = 257;
    self->f0x1068_64 = (uint64_t)self;
    v14 = 0;
    v15 = 0;
    do {
        v16 = (uint32_t)(v14 + 1);
        if (v15 <= *(uint32_u *)(g_146631360 + (v16 << 2))) {
            v16 = (uint32_t)v14;
        }
        *(uint8_t *)(((char *)((void *)self)) + v15 + 4272) = v16;
        v14 = (uint32_t)v16;
        v15 = v15 + 1;
    } while (v15 != 256);
    v17 = ((uint64_t)(sub_1419bd890()));
    self->f0x1080_64 = v17;
    if (v17 == 0) {
        sub_1445d69a0();
        self->f0x1080_64 = (uint64_t)&g_149e30688;
    }
    return self;
}

void *sub_1419bd890(void)
{
    return *(ptr_u *)&g_149e30680;
}
