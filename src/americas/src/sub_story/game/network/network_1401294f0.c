#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401294f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/scene/scene_140039c50.h"
#include "americas/src/sub_story/game/network/network_1455d99e0.h"
#include "americas/src/sub_story/game/network/network_1455d9a10.h"

void sub_1401294f0(void *a1, void *a2, void *a3)
{
    uint64_t r9;
    v256_t v1;
    uint64_t v2, v4, v6, v7, v8, v11, v12, v20, v21, v22, v23, v25, v28;
    struct s_1401294f0_32 *v3;
    void *v5, *v9, *v19, *v26;
    int32_t v10, v13, v16, v17, v27;
    uint8_t v14, v15, v24;
    struct s_1401294f0_42 *v18;
    uint64_t local_f8;
    uint8_t local_ec[16];
    uint8_t local_dc[164];

    v1 = *(v256_t *)&g_146183e00;
    *(uint32_u *)&local_dc[16] = 0;
    *(uint64_u *)&local_dc[8] = 0;
    v2 = *(uint64_u *)&g_14a943aa0;
    *(v256_u *)&local_dc[20] = v1;
    *(uint64_u *)&local_dc[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_dc[60] = 0x8000000000000000;
    *(uint32_u *)&local_dc[68] = 0x3f800000;
    *(uint128_u *)&local_dc[72] = 0;
    *(uint32_u *)&local_dc[88] = 0x3f800000;
    *(uint128_u *)&local_dc[92] = 0;
    *(uint64_u *)&local_dc[108] = 0x3f800000;
    *(uint32_u *)&local_dc[116] = 0x3f800000;
    *(uint128_u *)&local_dc[120] = 0;
    *(uint32_u *)&local_dc[136] = 0x3f800000;
    v3 = *(ptr_u *)&g_14a92d668;
    *(uint128_u *)&local_dc[140] = 0;
    *(uint64_u *)&local_dc[156] = 0x3f800000;
    *(uint32_u *)local_dc = (uint32_t)((*(uint64_u *)(v3->f0x28_64 + 24) - v2) >> 5);
    *(uint32_u *)&local_dc[4] = (uint32_t)((*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a92d678 + 40) + 24) - v2) >> 5);
    if (*(uint8_t *)(a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x3104) != 1) {
        v4 = *(uint16_u *)&g_14a92d5c0;
        *(uint32_u *)&local_ec[12] = 0;
        *(uint64_u *)&local_ec[4] = 0;
        *(uint32_u *)local_ec = 1;
        VCALL(a2, 23)(a2, v4, local_ec, 16);
        v5 = *(ptr_u *)a2;
        local_f8 = 164;
        v6 = (uint32_t)r9;
        v7 = (uint64_t)local_dc;
        v8 = 164;
    } else {
        v9 = a1 + 912;
        if (*(uint32_u *)(v9 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x2d70) != 0) {
            v10 = 0;
            do {
                if (sub_1455d99e0(v9, v10) != 0) {
                    sub_1455d9a10(v9, v10);
                }
                if (sub_1455d99e0(v9, v10) != 0) {
                    v11 = sub_1455d99e0(v9, v10);
                    VCALL(a2, 52)(a2, v11, 1);
                }
                if (sub_1455d9a10(v9, v10) != 0) {
                    v12 = sub_1455d9a10(v9, v10);
                    VCALL(a2, 52)(a2, v12, 1);
                }
                v13 = v10 + 1;
                v10 = v13;
            } while (v10 < *(uint32_u *)(v9 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x2d70));
            v2 = __clobbered_rcx;
        }
        v14 = *(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1);
        v15 = v14;
        if (*(uint32_u *)(v9 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x2d70) == 0) {
            v7 = (uint64_t)local_dc;
            v16 = 1;
        } else {
            v17 = *(uint32_u *)(v9 + (uint64_t)v14 * 0x2d78 + 0x2d70);
            v7 = (uint64_t)v9 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 8;
            v18 = *(ptr_u *)&g_14a943ab0;
            if (v17 == 0) {
                v16 = 0;
                v8 = 0;
                goto L_b25;
            }
            v15 = v18->f0x1_8;
            v16 = v17;
        }
        v19 = a1 + 0x30b0;
        v20 = (uint64_t)a3 + (uint64_t)v15 * 480 + 3288;
        v21 = v16;
        v22 = 0;
        v23 = v7 + 56;
        do {
            if (__builtin_expect(!!(v22 >= *(uint32_u *)(v9 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + 0x2d1c)), 0)) {
                v24 = 0;
            } else {
                v25 = (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 0x2d78 + (uint64_t)v19;
                v24 = *(uint8_t *)(v22 + v25);
            }
            v26 = (void *)(v20 + ((uint32_t)v24 << 5));
            *(uint64_u *)v23 = *(uint64_u *)(v26 + 24);
            if (*(uint64_u *)(v26 + 8) == 0 || *(uint32_u *)(v26 + 16) == 0) goto continue_14012982a;
            v27 = *(uint32_u *)(v26 + 20);
            if (v27 != -1) {
                *(uint32_u *)(v23 - 4) = v27;
            }
        continue_14012982a:
            v22 = v22 + 1;
            v23 = v23 + 164;
        } while (v21 != v22);
        v8 = v21 * 164;
    L_b25:
        v28 = *(uint16_u *)&g_14a92d5c0;
        *(uint32_u *)&local_ec[12] = 0;
        *(uint64_u *)&local_ec[4] = 0;
        *(uint32_u *)local_ec = v16;
        VCALL(a2, 23)(a2, v28, local_ec, 16);
        v5 = *(ptr_u *)a2;
        local_f8 = 164;
        v6 = (uint32_t)r9;
    }
    ((fn_t)*(uint64_u *)(v5 + 272))(a2, v6, v7, v8);
    return;
}
