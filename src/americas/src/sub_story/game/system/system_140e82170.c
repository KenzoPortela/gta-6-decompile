#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140e82170.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1405dfe30.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d6edc0.h"
#include "americas/src/sub_story/game/peds/peds_142002a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8920.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8980.h"
#include "americas/src/sub_story/game/renderer/renderer_1428f8990.h"

void sub_140e82170(struct s_140e82170_0 *a1, struct s_140e82550_0 *a2)
{
    float v1, v4, v5;
    uint32_t v2, v3;
    v256_t v6, v7, v9, v10;
    uint64_t v8;
    uint8_t local_88[96];

    a1->f0x114_32 = *(uint32_u *)&g_14ab49a08;
    a1->f0x188_f32 = *(float_u *)&g_14ab499ac + *(float_u *)&g_14ab499a8;
    v1 = *(float_u *)&g_14ab49918;
    a1->f0x184_f32 = v1;
    a1->f0x180_f32 = f32_min_x86(*(float_u *)&g_14ab4991c, 0.99f - v1);
    a1->f0x148_32 = *(uint32_u *)&g_14ab49a04;
    a1->f0x9c_32 = *(uint32_u *)&g_14ab49940;
    a1->f0xb0_32 = *(uint32_u *)&g_14ab499bc;
    a1->f0xb4_32 = *(uint32_u *)&g_14ab499c0;
    a1->f0xb8_32 = *(uint32_u *)&g_14ab499c4;
    a1->f0xbc_32 = *(uint32_u *)&g_14ab499c8;
    a1->f0xc0_32 = *(uint32_u *)&g_14ab499cc;
    a1->f0xc4_32 = *(uint32_u *)&g_14ab499d0;
    a1->f0xc8_32 = *(uint32_u *)&g_14ab499d4;
    a1->f0xcc_32 = *(uint32_u *)&g_14ab499d8;
    a1->f0xd0_32 = *(uint32_u *)&g_14ab499dc;
    a1->f0xd4_32 = *(uint32_u *)&g_14ab499e0;
    a1->f0x190_32 = *(uint32_u *)&g_14ab49900;
    a1->f0x238_32 = *(uint32_u *)&g_14ab49a00;
    a1->f0xda_8 = *(float_u *)&g_14ab499b8 > 0.0f;
    a1->f0xd8_8 = *(float_u *)&g_14ab4993c > 0.0f;
    a1->f0xd9_8 = *(float_u *)&g_14ab49aec > 0.0f;
    a1->f0x170_32 = *(uint32_u *)&g_14ab499b0;
    a1->f0x174_32 = *(uint32_u *)&g_14ab499b4;
    a1->f0x48_32 = *(uint32_u *)&g_14ab49958;
    a1->f0x58_32 = *(uint32_u *)&g_14ab4995c;
    a1->f0x4c_32 = *(uint32_u *)&g_14ab49968;
    a1->f0x5c_32 = *(uint32_u *)&g_14ab4996c;
    a1->f0x50_32 = *(uint32_u *)&g_14ab49978;
    a1->f0x60_32 = *(uint32_u *)&g_14ab4997c;
    v2 = *(uint32_u *)&g_14ab49988;
    a1->f0x54_32 = v2;
    v3 = *(uint32_u *)&g_14ab4998c;
    a1->f0x64_32 = v3;
    a1->f0x68_32 = v2;
    a1->f0x78_32 = v3;
    a1->f0x6c_32 = *(uint32_u *)&g_14ab49990;
    a1->f0x7c_32 = *(uint32_u *)&g_14ab49994;
    a1->f0x70_32 = *(uint32_u *)&g_14ab49998;
    a1->f0x80_32 = *(uint32_u *)&g_14ab4999c;
    a1->f0x74_32 = *(uint32_u *)&g_14ab499a0;
    a1->f0x84_32 = *(uint32_u *)&g_14ab499a4;
    sub_140e82550(a2, 0xa35405c6, (void *)a1 + 72, 2);
    v4 = a1->f0x58_f32;
    a1->f0xa0_32 = a1->f0x48_32;
    a1->f0xa4_32 = a1->f0x74_32;
    v5 = a1->f0x84_f32;
    a1->f0xa8_f32 = f32_min_x86(v4, v5);
    a1->f0xac_f32 = f32_max_x86(v4, v5);
    v6 = *(v256_u *)&g_14ab49a9c;
    v7 = v_shuffle32x8(v6, v6, 0, 2, 1, 3, 4, 6, 5, 7);
    *(v256_u *)local_88 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
    *(uint32_u *)&local_88[32] = *(uint32_u *)&g_14ab49ab4;
    *(uint32_u *)&local_88[48] = *(uint32_u *)&g_14ab49ab8;
    *(uint32_u *)&local_88[36] = *(uint32_u *)&g_14ab49abc;
    *(uint32_u *)&local_88[52] = *(uint32_u *)&g_14ab49ac0;
    *(uint32_u *)&local_88[40] = *(uint32_u *)&g_14ab49ac4;
    *(uint32_u *)&local_88[56] = *(uint32_u *)&g_14ab49ac8;
    v8 = *(uint128_u *)&g_14ab49acc;
    *(uint32_u *)&local_88[44] = v8;
    *(uint32_u *)&local_88[60] = (uint32_t)(v8 >> 32);
    v9 = *(v256_u *)&g_14ab49acc;
    v10 = v_shuffle32x8(v9, v9, 0, 2, 1, 3, 4, 6, 5, 7);
    *(v256_u *)&local_88[64] = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
    sub_140e82550(a2, 0xe3bc5106, local_88, 3);
    a1->f0x88_8 = *(float_u *)&g_14ab499e4 > 0.0f;
    a1->f0x90_32 = *(uint32_u *)&g_14ab499e8;
    a1->f0x94_32 = *(uint32_u *)&g_14ab499ec;
    a1->f0x8c_32 = *(uint32_u *)&g_14ab499f0;
    a1->f0x98_32 = *(uint32_u *)&g_14ab499f4;
    return;
}

void sub_140e82550(struct s_140e82550_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint16_t v1;
    struct s_140e82550_32 *v2;
    uint64_t v3, v5, v6;
    void *v4, *v9;
    uint32_t v7, v8;
    struct s_1428f8980_0 *v10;
    struct s_1428f8990_0 *v11;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint8_t local_68[37];

    v1 = a1->f0x18_16;
    if (((v1 == 0) | (v1 != a1->f0x40_16)) != 0) {
        return;
    }
    v2 = (struct s_140e82550_32 *)a1->f0x10_64;
    v3 = 0;
    while (v2->f0x0_32 != a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return;
        }
        v2 = (void *)v2 + 32;
    }
    if (v2->f0x18_16 == a4) {
        v4 = (void *)(v3 * 152 + a1->f0x38_64);
        v5 = 0;
        v6 = a4;
        do {
            *(v256_u *)(v2->f0x10_64 + v5) = *(v256_u *)(a3 + v5);
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
        sub_1428f8920(v2, v4);
        *(uint64_u *)local_70 = 0;
        local_78 = 0;
        local_80 = 0;
        local_88 = 0;
        local_90 = 0;
        sub_1405dfe30(v4, *(uint32_u *)(v4 + 128), local_70, &local_78, &local_80, &local_88, &local_90);
        v7 = *(uint32_u *)local_70;
        v8 = *(uint32_u *)&local_70[4];
        v9 = v4 + 136;
        v10 = *(ptr_u *)*(uint64_u *)v9;
        *(uint32_u *)local_68 = 0;
        sub_141d71490(local_68, 0, v7, v8);
        sub_1428f8980(v10, local_68);
        v11 = *(ptr_u *)*(uint64_u *)v9;
        *(uint128_u *)&local_68[4] = 0;
        *(uint8_t *)&local_68[36] = 1;
        sub_141d71400(local_68, &local_78, &local_80, &local_88, &local_90);
        sub_1428f8990(v11, local_68);
        *(uint32_u *)(*(uint64_u *)v9 + 8) = 0;
    }
    return;
}
