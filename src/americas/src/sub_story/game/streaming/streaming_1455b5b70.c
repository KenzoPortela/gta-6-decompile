#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b5b70.h"

void sub_1455b5b70(void *a1, uint32_t a2)
{
    void *v1, *v10;
    uint8_t v2, v3, v11;
    int64_t v4, v5, v6, v7, v8;
    uint32_t v9;

    v1 = a1 + 531;
    v2 = *(uint8_t *)v1;
    v3 = (v2 & 0xcf) | ((v2 << 2) & 0x30);
    *(uint8_t *)v1 = v3;
    if ((v2 & 3) == 0) {
        *(uint8_t *)v1 = v3 & 0xf0;
        return;
    }
    v4 = a2 < 3 ? a2 : 3;
    if (*(uint64_u *)(a1 + (v4 << 3) + 360) == 0) {
        v5 = v4;
        while (v5 != 3) {
            v6 = v5 + 1;
            if (*(uint64_u *)(a1 + (v5 << 3) + 368) != 0) {
                v4 = (uint32_t)v6;
                goto L_b2;
            }
            v5 = v6;
        }
        v7 = v4;
        while (v7 >= 1) {
            v8 = v7 - 1;
            if (*(uint64_u *)(a1 + (v7 << 3) + 352) != 0) {
                v4 = (uint32_t)v8;
                break;
            }
            v7 = v8;
        }
    }
L_b2:
    v9 = ((uint32_t)v2 >> 2) & 3;
    if ((uint32_t)v4 != v9) {
        v10 = a1 + 532;
        v11 = *(uint8_t *)v10;
        *(uint8_t *)v10 = v11 & 0xfe;
        if ((uint32_t)v4 + ((*(uint32_u *)(*(uint64_u *)(a1 + ((int64_t)(int32_t)v4 << 3) + 360) + 36) >> 16) & 1) < v9) {
            *(uint8_t *)v10 = v11 & 0xfc;
        }
    }
    *(uint8_t *)v1 = (v3 & 0xf3) | (((uint8_t)v4 << 2) & 0xc);
    return;
}
