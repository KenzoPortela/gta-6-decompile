#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145cf4890.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/network/network_141de7530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145cf4890(uint32_t a1, uint32_t a2)
{
    void *v1, *v3;
    int64_t v2, v4, v6, v7, v9, v10, v13;
    v256_t v5, v8, v11, v12;

    v1 = *(ptr_u *)&g_149eddcb0;
    v2 = (uint64_t)a1 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = (uint64_t)a2 << 4;
    memcpy(v3, v1, v4);
    if (a2 != a1) {
        v5 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v6 = v2 - v4 - 16;
        v7 = ((v6 >> 4) + 4) & 0xfffffffffffffffc;
        v8 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = v4 + (uint64_t)v3;
        do {
            v11 = v_add64x4(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x30, 0x20, 0x10, 0x0));
            v12 = xor256(or256(v_eq64x4(v11, v256(0, 0, 0, 0)), v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_eq32x8(v5, v5));
            if ((trunc8_256(v12) & 1) != 0) {
                *(uint64_u *)(trunc64_256(v11) + 8) = 0;
            }
            v13 = v_truncsats32to16x4(extract128_256(v12, 128));
            if (((uint8_t)(v_truncsats32to16x4(trunc128_256(v12)) >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v11, 64) + 8) = 0;
            }
            if (((uint8_t)v13 & 1) != 0) {
                *(uint64_u *)(extract64_256(v11, 128) + 8) = 0;
            }
            if (((uint8_t)(v13 >> 32) & 1) != 0) {
                *(uint64_u *)(extract64_256(v11, 192) + 8) = 0;
            }
            v9 = v9 + 4;
            v10 = v10 + 64;
        } while (v7 != v9);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149eddcba = a1;
    *(ptr_u *)&g_149eddcb0 = v3;
    return;
}
