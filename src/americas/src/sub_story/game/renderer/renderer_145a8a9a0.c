#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8a9a0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b82a20.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8abe0.h"

void sub_145a8a9a0(struct s_145a8a9a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v5, v13, v14, v15, v16, v19, v20, v21, v22, v23;
    void *v2;
    uint64_t v4, v9, v10;
    v256_t v6, v7, v17, v18, v24;
    uint128_t v8, v11, v12;

    v1 = a1->f0x64_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x70_64;
        v3 = a1->f0x60_32;
        v4 = a1->f0x68_32;
        v5 = (v1 + 7) & 0xfffffff8;
        v6 = zext256_32(v1 - 1);
        v7 = v_shuffle32x8(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0);
        v8 = u128(0x300000002, 0x100000000);
        v9 = 0;
        v10 = *(uint32_u *)&g_14a943768 + 1750;
        v11 = u128(0x700000006, 0x500000004);
        do {
            v12 = v_eq32x4(v8, v_umin32x4(v8, trunc128_256(v7)));
            if (((uint8_t)v12 & 1) != 0) {
                v13 = v4 + v9;
                *(uint32_u *)(v2 + (uint64_t)(v13 - (v13 < v3 ? 0 : v3)) * 160 + 40) = v10 - 1750;
            }
            if (((uint8_t)(v12 >> 32) & 1) != 0) {
                v14 = v4 + v9 + 1;
                *(uint32_u *)(v2 + (uint64_t)(v14 - (v14 < v3 ? 0 : v3)) * 160 + 40) = v10 - 1500;
            }
            if (((uint8_t)(v12 >> 64) & 1) != 0) {
                v15 = v4 + v9 + 2;
                *(uint32_u *)(v2 + (uint64_t)(v15 - (v15 < v3 ? 0 : v3)) * 160 + 40) = v10 - 1250;
            }
            if (((uint8_t)(v12 >> 96) & 1) != 0) {
                v16 = v4 + v9 + 3;
                *(uint32_u *)(v2 + (uint64_t)(v16 - (v16 < v3 ? 0 : v3)) * 160 + 40) = v10 - 1000;
            }
            v17 = concat256_128(v11, v8);
            v18 = v_eq32x8(v17, v_umin32x8(v17, v7));
            if ((extract8_256(v18, 128) & 1) != 0) {
                v19 = v4 + v9 + 4;
                *(uint32_u *)(v2 + (uint64_t)(v19 - (v19 < v3 ? 0 : v3)) * 160 + 40) = v10 - 750;
            }
            if ((extract8_256(v18, 160) & 1) != 0) {
                v20 = v4 + v9 + 5;
                *(uint32_u *)(v2 + (uint64_t)(v20 - (v20 < v3 ? 0 : v3)) * 160 + 40) = v10 - 500;
            }
            if ((extract8_256(v18, 192) & 1) != 0) {
                v21 = v4 + v9 + 6;
                *(uint32_u *)(v2 + (uint64_t)(v21 - (v21 < v3 ? 0 : v3)) * 160 + 40) = v10 - 250;
            }
            if ((extract8_256(v18, 224) & 1) != 0) {
                v22 = v4 + v9 + 7;
                *(uint32_u *)(v2 + (uint64_t)(v22 - (v22 < v3 ? 0 : v3)) * 160 + 40) = v10;
            }
            v23 = (uint32_t)v9 + 8;
            v24 = v_add32x8(v17, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v8 = trunc128_256(v24);
            v9 = v23;
            v10 = (uint32_t)v10 + 2000;
            v11 = extract128_256(v24, 128);
        } while (v5 != v23);
    }
    a1->f0x164_8 = a1->f0x164_8 & 0xfe;
    sub_145302dc0((void *)a1 + 232, 0);
    sub_145a8abe0(a1, a2); return;
}
