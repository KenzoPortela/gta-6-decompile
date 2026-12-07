#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c3040.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/streaming/streaming_1430659e0.h"

int32_t sub_1411c3040(struct s_1411c3040_0 *a1, void *a2, struct s_1411c3040_2 *a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v5;
    struct s_1411c3040_32 *v3;
    v256_t v6, v7, v8;
    uint32_t local_24;

    a1->f0x670_32 = 0xffffffff;
    if (a3 == NULL) {
        v1 = 0xffffffff;
    } else {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x77b14c55)   == 0) {
            return a1->f0x670_32;
        }
        if (a3->f0x1f0_16 != 0) {
            v2 = a5;
            local_24 = 0xffffffff;
            v3 = (struct s_1411c3040_32 *)sub_1411c3350(a2, a3, a4, v2, &local_24);
            if (v3 != NULL) {
                a1->f0x5c8_32 = v3->f0x8_32;
                a1->f0x5cc_32 = v3->f0xc_32;
                a1->f0x5d0_32 = v3->f0x10_32;
                a1->f0x5d4_32 = v3->f0x14_32;
                a1->f0x5d8_32 = v3->f0x18_32;
                a1->f0x5dc_32 = v3->f0x1c_32;
                a1->f0x5e0_32 = v3->f0x20_32;
                a1->f0x5e4_32 = v3->f0x24_32;
                a1->f0x5e8_32 = v3->f0x28_32;
                a1->f0x5ec_32 = v3->f0x2c_32;
                a1->f0x5f0_32 = v3->f0x30_32;
                a1->f0x5f4_32 = v3->f0x34_32;
                a1->f0x5f8_32 = v3->f0x38_32;
                *(uint128_u *)((void *)a1 + 1536) = *(uint128_u *)((void *)v3 + 64);
                *(v256_u *)((void *)a1 + 1552) = *(v256_u *)((void *)v3 + 80);
                a1->f0x630_32 = v3->f0x70_32;
                a1->f0x634_32 = v3->f0x74_32;
                a1->f0x638_32 = v3->f0x78_32;
                a1->f0x63c_32 = v3->f0x7c_32;
                a1->f0x640_32 = v3->f0x80_32;
                a1->f0x644_32 = v3->f0x84_32;
                *(v256_u *)((void *)a1 + 1608) = *(v256_u *)((void *)v3 + 136);
                a1->f0x66c_32 = v3->f0xac_32;
                a1->f0x668_32 = v3->f0xa8_32;
                v4 = local_24;
                a1->f0x670_32 = v4;
                return v4;
            }
        }
        a1->f0x5c8_32 = a3->f0x1f8_32;
        a1->f0x5cc_32 = a3->f0x1fc_32;
        a1->f0x5d0_32 = a3->f0x200_32;
        a1->f0x5d4_32 = a3->f0x204_32;
        a1->f0x5d8_32 = a3->f0x208_32;
        a1->f0x5dc_32 = a3->f0x20c_32;
        a1->f0x5e0_32 = a3->f0x210_32;
        a1->f0x5e4_32 = a3->f0x214_32;
        a1->f0x5e8_32 = a3->f0x218_32;
        a1->f0x5ec_32 = a3->f0x21c_32;
        a1->f0x5f0_32 = a3->f0x220_32;
        a1->f0x5f4_32 = a3->f0x224_32;
        a1->f0x5f8_32 = a3->f0x228_32;
        *(uint128_u *)((void *)a1 + 1536) = *(uint128_u *)((void *)a3 + 640);
        *(v256_u *)((void *)a1 + 1552) = *(v256_u *)((void *)a3 + 556);
        a1->f0x630_32 = a3->f0x1b0_32;
        a1->f0x634_32 = a3->f0x24c_32;
        a1->f0x638_32 = a3->f0x250_32;
        a1->f0x63c_32 = a3->f0x254_32;
        a1->f0x640_32 = a3->f0x258_32;
        a1->f0x644_32 = a3->f0x260_32;
        v5 = a3->f0x1c_64;
        v6 = zext256_64(((uint64_t)(uint32_t)v5 << 32) | (uint32_t)(v5 >> 32));
        v7 = v_shuffle32x8(zext256_128(v_shuffle32x4((uint128_t)a3->f0x264_64, (uint128_t)a3->f0x18_32, 0, 1, 4, 3)), v_shuffle64x4(v6, v6, 0, 0, 0, 0), 0, 1, 2, 11, 12, 13, 14, 15);
        v8 = zext256_32(a3->f0x1a0_32);
        *(v256_u *)((void *)a1 + 1608) = v_shuffle64x4(v_shuffle32x8(v7, v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 13, 6, 7), concat256_128((uint128_t)a3->f0x1a4_64, trunc128_256(v7)), 0, 5, 2, 6);
        a1->f0x66c_32 = a3->f0x138_32;
        a1->f0x668_32 = a3->f0x25c_32;
        v1 = a1->f0x670_32;
    }
    return v1;
}

void *sub_1411c3350(void *a1, struct s_1411c3350_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint16_t v2, v5;
    uint32_t v3, v6;
    uint64_t v4;

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    v2 = a2->f0x1f0_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        if ((uint8_t)sub_1430659e0(a1, a2->f0x1e8_64, v4, a3, a4, v3) != 0) break;
        v5 = a2->f0x1f0_16;
        v6 = v3 + 1;
        if (v6 >= v5) {
            return NULL;
        }
        v3 = v6;
        v4 = v5;
    }
    *(uint32_u *)v1 = v3;
    return (void *)((uint64_t)v3 * 176 + a2->f0x1e8_64);
}
