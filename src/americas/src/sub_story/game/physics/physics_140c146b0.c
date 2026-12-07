#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c146b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"

int32_t sub_140c146b0(uint64_t a1)
{
    uint32_t v1, v2, v6, v8, v9, v12, v14, v15, v16, v17;
    uint64_t v3, v5;
    void *v4, *v10, *v13;
    uint128_t v7, v11;

    v1 = *(uint32_u *)&g_148fc31c0;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(ptr_u *)&g_148fc31c8;
    v6 = (v5 >> 33) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v4 + (uint64_t)v9 * 272;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = v10 + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(v13 + (v15 << 4)) != a1) goto continue_140c14779;
                v16 = (v9 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                return sub_140c147a0(*(uint64_u *)(v4 + (uint64_t)(v16 >> 4) * 272 + ((v15 & 0xf) << 4) + 24));
            continue_140c14779:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return 0;
}

uint32_t sub_140c147a0(struct s_140c147a0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    struct s_140c147a0_32 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_140c147a0_32 *)a1->f0x8_64;
    v3 = 0;
    v4 = v2->f0x1_8;
    do {
        v5 = *(uint8_t *)((void *)v2 + (v3 << 2) + 1);
        v6 = v4 >= v5 ? v5 : v4;
        v3 = v3 + 1;
        v4 = v6;
    } while (v1 != v3);
    return v6;
}
