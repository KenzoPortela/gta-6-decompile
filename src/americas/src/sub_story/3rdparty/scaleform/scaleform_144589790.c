#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589790.h"

void sub_144589790(void *a1, void *a2, uint64_t a3)
{
    uint64_t r9;
    uint64_t v1, v6;
    void *v2, *v3, *v7;
    uint8_t v4, v8, v9, v10;
    uint32_t v5;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            v3 = v2 + 1;
            v4 = *(uint8_t *)v3;
            v5 = ((r9 & 0xffffffffffffff00) | v4) << 1;
            v6 = v5;
            v7 = a1 + (v1 << 1);
            *(uint8_t *)(v7 + 2) = ((v4 >> 4) & 7) | ((uint8_t)v5 & 0xf8);
            v8 = (*(uint8_t *)v3 << 3) | (*(uint8_t *)v2 >> 5);
            *(uint8_t *)(v7 + 1) = ((v8 & 0x1c) >> 2) | (v8 << 3);
            v9 = *(uint8_t *)v2;
            v10 = ((v9 >> 2) & 7) | (uint8_t)(((v6 & 0xffffffffffffff00) | v9) << 3);
            *(uint8_t *)v7 = v10;
            *(uint8_t *)(v7 + 3) = 255;
            v1 = v1 + 2;
            r9 = (v6 & 0xffffffffffffff00) | v10;
        } while (v1 < a3);
    }
    return;
}
