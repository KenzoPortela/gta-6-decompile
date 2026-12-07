#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ae5a0.h"

void sub_1455ae5a0(void *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v8, v9, v11, v13, v14, v15, v17;
    uint32_t v2, v12;
    void *v4, *v5, *v7, *v10, *v16, *v18, *v19, *v20, *v21;

    if ((int16_t)a2 < 1) {
        return;
    }
    v1 = 0;
    v2 = (a2 & 0xffffffffffff0000) | 1;
    for (;;) {
        v3 = (uint64_t)1 << ((uint8_t)v1 & 0x3f);
        v4 = a1 + ((uint64_t)((uint32_t)v1 >> 6) << 3);
        v5 = v4 + 256;
        v6 = *(uint64_u *)v5;
        if (__builtin_expect(!!((v6 >> (v1 & 0x3f)) & 1), 0)) {
            v7 = v4 + 320;
            v8 = *(uint64_u *)v7;
            if ((v8 & v3) != 0) goto continue_1455ae60b;
            v9 = *(uint64_u *)v4;
            v10 = v4 + 128;
            v11 = *(uint64_u *)v10;
            if (__builtin_expect(!!((v9 & v3) == 0), 0)) {
                v12 = 256;
                v13 = 0;
                v14 = *(uint64_u *)(v4 + 192);
            } else {
                v14 = *(uint64_u *)(v4 + 192);
                v12 = (uint64_t)((v14 & v3) == 0) + 256;
                v13 = (v11 & v3) == 0;
            }
            v15 = ~v3;
            *(uint64_u *)v4 = v9 | v3;
            v16 = v4 + 64;
            *(uint64_u *)v16 = *(uint64_u *)v16 & v15;
            *(uint64_u *)v10 = ((v13 - 1) & v3) | (v15 & v11);
            *(uint64_u *)(v4 + 192) = (((uint64_t)(v12 & 1) - 1) & v3) | (v15 & v14);
            *(uint64_u *)v5 = v6 | v3;
            *(uint64_u *)v7 = v15 & v8;
        } else {
            v17 = ~v3;
            *(uint64_u *)v4 = *(uint64_u *)v4 & v17;
            v18 = v4 + 64;
            *(uint64_u *)v18 = *(uint64_u *)v18 & v17;
            v19 = v4 + 128;
            *(uint64_u *)v19 = *(uint64_u *)v19 & v17;
            v20 = v4 + 192;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v17;
            *(uint64_u *)v5 = v17 & v6;
            v21 = v4 + 320;
            *(uint64_u *)v21 = *(uint64_u *)v21 & v17;
        }
    continue_1455ae60b:
        if ((int16_t)a2 > (int16_t)v2) {
            v1 = (uint32_t)(int16_t)v2;
            v2 = v2 + 1;
        } else {
            break;
        }
    }
    return;
}
