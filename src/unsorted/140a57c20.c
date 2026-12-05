#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a57c20.h"
#include "unsorted/140049600.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/144fe37f0.h"

void *sub_140a57c20(uint32_t a1)
{
    struct s_140a57c20_32 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18;
    uint64_t v3;
    void *v8, *v12;
    uint128_t v9, v13;

    v1 = (struct s_140a57c20_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
        return (void *)(v3 == 0 ? v3 : v3 + 8);
    }
    v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & (v2 - 1);
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v12 + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140a57cb4;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    v3 = 0;
                    return (void *)(v3 == 0 ? v3 : v3 + 8);
                }
                v3 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                return (void *)(v3 == 0 ? v3 : v3 + 8);
            continue_140a57cb4:
                v18 = (v15 - 1) & v15;
                v15 = v18;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
            v3 = 0;
            return (void *)(v3 == 0 ? v3 : v3 + 8);
        }
        v10 = v11 + 1;
    }
}
