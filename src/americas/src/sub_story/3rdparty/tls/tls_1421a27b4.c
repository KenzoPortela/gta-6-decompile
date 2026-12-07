#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421a27b4.h"

void sub_1421a27b4(void)
{
    if (*(uint8_t *)&g_147127350 != 0) {
        return;
    }
    if ((uint32_t)sub_1421a2911(1, 2, 28) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 1;
    }
    if ((uint32_t)sub_1421a2911(7, 1, 5) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 2;
    }
    if ((uint32_t)sub_1421a2911(7, 1, 8) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 0x10;
    }
    if ((uint32_t)sub_1421a2911(1, 2, 30) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 4;
    }
    if ((uint32_t)sub_1421a2911(7, 1, 18) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 8;
    }
    if ((uint32_t)sub_1421a2911(1, 2, 25) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 0x20;
    }
    if ((uint32_t)sub_1421a2911(7, 1, 19) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 0x40;
    }
    if ((uint32_t)sub_1421a2911(1, 2, 22) != 0) {
        *(uint8_t *)&g_147127354 = *(uint8_t *)&g_147127354 | 0x80;
    }
    if ((uint32_t)sub_1421a2911(7, 1, 3) != 0) {
        *(uint8_t *)&g_147127355 = *(uint8_t *)&g_147127355 | 1;
    }
    if ((uint32_t)sub_1421a2911(7, 1, 29) != 0) {
        *(uint8_t *)&g_147127355 = *(uint8_t *)&g_147127355 | 2;
    }
    *(uint8_t *)&g_147127350 = 1;
    return;
}

int32_t sub_1421a2911(uint32_t a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_38[20];

    cpuid(0, 0, (void *)0, &v1, &v2, &v3);
    *(uint32_u *)&local_38[16] = 0;
    v4 = (v2 ^ 0x444d4163) | ((v3 ^ 0x69746e65) | (v1 ^ 0x68747541));
    if (((v2 ^ 0x6c65746e) | ((v3 ^ 0x49656e69) | (v1 ^ 0x756e6547))) == 0 || v4 == 0) {
        cpuid(a1, 0, &v5, &v6, &v7, &v8);
        *(uint32_u *)local_38 = v5;
        *(uint32_u *)&local_38[4] = v6;
        *(uint32_u *)&local_38[8] = v7;
        *(uint32_u *)&local_38[12] = v8;
        v9 = (*(uint32_u *)(local_38 + ((uint64_t)a2 << 2)) >> (a3 & 0x1f)) & 1;
    } else {
        v9 = 0;
    }
    return v9;
}

int32_t sub_1421a29a4(void)
{
    if (*(uint8_t *)&g_147127350 == 0) {
        sub_1421a27b4();
    }
    return *(uint32_u *)&g_147127354;
}
