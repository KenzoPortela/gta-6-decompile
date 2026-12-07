#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141d5ee30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141d5ee30(struct s_141d5ee30_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v8, *v9;
    uint64_t v2, v3, v4, v5, v7, v10, v12;
    struct class_146661e20 *v11;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 240;
    v3 = sub_144d9c140(16, v2);
    v4 = a3;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v5 = v4 * 240;
        v6 = v1 + 224;
        v7 = 0;
        for (;;) {
            v8 = (void *)(v3 + v7);
            if (v8 != NULL) {
                *(ptr_u *)v8 = (void *)&g_146661e20;
                v9 = v6 + v7;
                *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 - 208);
                *(uint64_u *)(v8 + 24) = *(uint64_u *)(v9 - 200);
                *(uint64_u *)(v8 + 32) = *(uint64_u *)(v9 - 192);
                *(uint64_u *)(v8 + 40) = *(uint64_u *)(v9 - 184);
                *(uint128_t *)(v8 + 48) = *(uint128_t *)(v9 - 176);
                *(uint128_t *)(v8 + 64) = *(uint128_t *)(v9 - 160);
                *(uint128_t *)(v8 + 80) = *(uint128_t *)(v9 - 144);
                *(uint64_u *)(v8 + 96) = *(uint64_u *)(v9 - 128);
                *(uint8_t *)(v8 + 104) = *(uint8_t *)(v9 - 120);
                *(uint8_t *)(v8 + 105) = *(uint8_t *)(v9 - 119);
                *(uint32_u *)(v8 + 108) = *(uint32_u *)(v9 - 116);
                *(ptr_u *)(v8 + 112) = (void *)&g_146661e20;
                *(uint32_u *)(v8 + 128) = *(uint32_u *)(v9 - 96);
                *(uint64_u *)(v8 + 136) = *(uint64_u *)(v9 - 88);
                *(uint64_u *)(v8 + 144) = *(uint64_u *)(v9 - 80);
                *(uint64_u *)(v8 + 152) = *(uint64_u *)(v9 - 72);
                *(uint128_t *)(v8 + 160) = *(uint128_t *)(v9 - 64);
                *(uint128_t *)(v8 + 176) = *(uint128_t *)(v9 - 48);
                *(uint128_t *)(v8 + 192) = *(uint128_t *)(v9 - 32);
                *(uint64_u *)(v8 + 208) = *(uint64_u *)(v9 - 16);
                *(uint8_t *)(v8 + 216) = *(uint8_t *)(v9 - 8);
                *(uint8_t *)(v8 + 217) = *(uint8_t *)(v9 - 7);
                *(uint32_u *)(v8 + 220) = *(uint32_u *)(v9 - 4);
                *(uint32_u *)(v8 + 224) = *(uint32_u *)v9;
                *(uint8_t *)(v8 + 228) = *(uint8_t *)(v9 + 4);
            }
            v7 = v7 + 240;
            if (v5 == v7) break;
        }
    }
    if (a3 != a2) {
        v10 = v4 * 240;
        v11 = (struct class_146661e20 *)(v3 + v10);
        v12 = v2 - v10;
        do {
            if (v11 != NULL) {
                v11->vt = (void *)&g_146661e20;
                v11->f0x10_32 = 0x1ffff;
                v11->f0x18_64 = 0;
                *(uint64_u *)((void *)v11 + 32) = 0xffffffff00000000;
                *(uint64_u *)((void *)v11 + 40) = 0xffffffff00000000;
                v11->f0x6c_32 = 0;
                *(v256_u *)((void *)v11 + 48) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v11 + 74) = v256(0, 0, 0, 0);
                v11->f0x70_64 = (uint64_t)&g_146661e20;
                v11->f0x80_32 = 0x1ffff;
                v11->f0x88_64 = 0;
                *(uint64_u *)((void *)v11 + 144) = 0xffffffff00000000;
                *(uint64_u *)((void *)v11 + 152) = 0xffffffff00000000;
                *(v256_u *)((void *)v11 + 160) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v11 + 186) = v256(0, 0, 0, 0);
                v11->f0xdc_64 = 0;
                v11->f0xe4_8 = 0;
            }
            v11 = (void *)v11 + 240;
            v12 = v12 - 240;
        } while (v12 != 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v3;
    return;
}
