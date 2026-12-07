#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1424026d0.h"

uint64_t sub_1424026d0(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v11, v15;
    uint32_t v4, v5, v6, v10, v12;
    struct s_1424026d0_33 *v7;
    uint16_t v8, v9, v14;
    struct s_1424026d0_32 *v13;

    v1 = a5;
    if (a4 == 0) {
        return 0;
    }
    v2 = a4;
    if (v1 == 0) {
        v3 = 0;
        v4 = 13;
        v5 = 0xffffffff;
        v6 = 0xffffffff;
        do {
            v7 = *(ptr_u *)(a3 + (v3 << 3));
            if (v7 == NULL || v7->f0x50_32 != 1) goto continue_b20;
            v8 = v7->f0x40_16;
            if (v4 <= v8) {
                if (v4 != v8) goto continue_b20;
                v9 = v7->f0x42_16;
                if (v5 <= v9) goto continue_b20;
                v10 = v9;
            } else {
                v10 = v7->f0x42_16;
            }
            if (v8 < 2) {
                v4 = v8;
                v6 = v3;
                goto L_b25;
            }
            v4 = v8;
            v5 = v10;
            v6 = v3;
        continue_b20:
            v3 = v3 + 1;
        } while (v2 != v3);
    } else {
        v11 = 0;
        v4 = 13;
        v12 = 0xffffffff;
        v6 = 0xffffffff;
        do {
            v13 = *(ptr_u *)(a3 + (v11 << 3));
            if (v13 == NULL || v13->f0x50_32 != 1) goto continue_b10;
            v14 = v13->f0x40_16;
            if ((v4 <= v14 && (v4 != v14 || v12 <= v13->f0x42_16)) || (v13->f0x44_8 & 2) != 0) goto continue_b10;
            if (v14 < 2) {
                v4 = v14;
                v6 = v11;
                goto L_b25;
            }
            v4 = v14;
            v12 = v13->f0x42_16;
            v6 = v11;
        continue_b10:
            v11 = v11 + 1;
        } while (v2 != v11);
    }
L_b25:
    if (((v6 >= a4) | ((int32_t)v6 < 0)) == 0 && v4 < a2) {
        v15 = *(uint64_u *)(a3 + ((uint64_t)v6 << 3));
        if (v15 != 0) {
            return v15;
        }
    }
    return 0;
}
