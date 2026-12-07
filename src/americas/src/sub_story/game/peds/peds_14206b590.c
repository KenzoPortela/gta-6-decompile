#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206b590.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"
#include "americas/src/sub_story/game/camera/camera_145497960.h"

void sub_14206b590(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v7, v10, v12, v14, v15;
    void *v3, *v6;
    uint128_t v8, v9, v16, v17;
    v256_t v11, v13;

    if (*(uint8_t *)&g_14a49ec78 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14a226be4;
    v2 = (uint64_t)v1 << 1;
    v3 = (void *)g_14a3b7238 + v2;
    *(uint32_u *)&g_14a3b7234 = v1;
    if (v1 != 0) {
        v4 = v2 - 2;
        if (v4 < 14) {
            v5 = 0;
            v6 = (void *)g_14a3b7238;
        } else {
            v7 = (v4 >> 1) + 1;
            if (v4 < 126) {
                v5 = 0;
            } else {
                v5 = v7 & 0xffffffffffffffc0;
                v8 = u128(0x7000600050004, 0x3000200010000);
                v9 = u128(0xf000e000d000c, 0xb000a00090008);
                v10 = 0;
                do {
                    v11 = concat256_128(v9, v8);
                    v12 = v10 << 1;
                    *(v256_u *)(g_14a3b7238 + v12) = v11;
                    v13 = v_add16x16(v11, v256(0x40004000400040, 0x40004000400040, 0x40004000400040, 0x40004000400040));
                    *(v256_u *)(g_14a3b7258 + v12) = v_add16x16(v11, v256(0x10001000100010, 0x10001000100010, 0x10001000100010, 0x10001000100010));
                    *(v256_u *)(g_14a3b7278 + v12) = v_add16x16(v11, v256(0x20002000200020, 0x20002000200020, 0x20002000200020, 0x20002000200020));
                    *(v256_u *)(g_14a3b7298 + v12) = v_add16x16(v11, v256(0x30003000300030, 0x30003000300030, 0x30003000300030, 0x30003000300030));
                    v10 = v10 + 64;
                    v8 = trunc128_256(v13);
                    v9 = extract128_256(v13, 128);
                } while (v5 != v10);
                if (v7 == v5) goto L_b11;
                if (((uint8_t)v7 & 0x38) == 0) {
                    v6 = (void *)g_14a3b7238 + (v5 << 1);
                    goto L_b10;
                }
            }
            v14 = v7 & 0xfffffffffffffff8;
            v15 = v14 << 1;
            v16 = (uint16_t)v5;
            v17 = v_add16x8(v_shuffle16x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0), u128(0x7000600050004, 0x3000200010000));
            do {
                *(uint128_u *)(g_14a3b7238 + (v5 << 1)) = v17;
                v5 = v5 + 8;
                v17 = v_add16x8(v17, u128(0x8000800080008, 0x8000800080008));
            } while (v14 != v5);
            if (v7 == v14) goto L_b11;
            v5 = (uint32_t)v14;
            v6 = (void *)g_14a3b7238 + v15;
        }
        do {
        L_b10:
            *(uint16_u *)v6 = v5;
            v6 = v6 + 2;
            v5 = (uint32_t)v5 + 1;
        } while (v6 != v3);
    }
L_b11:
    sub_145497960(g_14a3b7238, v3, v1);
    *(uint8_t *)&g_14a49ec78 = 0;
    return;
}
