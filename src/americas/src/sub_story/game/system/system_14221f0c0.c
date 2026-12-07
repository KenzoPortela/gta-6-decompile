#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14221f0c0.h"

int32_t sub_14221f0c0(void *a1, uint8_t a2)
{
    uint64_t r9;
    uint8_t v1, v4, v6, v11, v12;
    bool v2;
    void *v3, *v8;
    uint64_t v5;
    uint32_t v7, v9, v10;

    if (a1 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a1;
    v2 = v1 == 34;
    v3 = a1 + v2;
    v4 = *(uint8_t *)v3;
    v5 = (r9 & 0xffffffffffffff00) | v4;
    if (((v2 & (v4 == 34)) | ((v4 == a2) | (v4 == 0))) != 0) {
        return 0;
    }
    v6 = v1 ^ 0x22;
    v7 = 0;
    v8 = v3 + 1;
    do {
        v9 = (int8_t)((uint8_t)(v5 - 65) > 25 ? ((uint8_t)v5 == 92 ? 47 : (uint32_t)(uint8_t)v5) : (uint32_t)((uint8_t)v5 | 0x20)) + v7;
        v11 = *(uint8_t *)v8;
        v10 = v9 * 1025;
        v5 = ((uint64_t)v9 & 0xffffffffffffff00) | v11;
        v7 = (v10 >> 6) ^ v10;
        v12 = (v11 ^ 0x22) | v6;
        if (v11 == 0 || v11 == a2) break;
        v8 = v8 + 1;
    } while (v12 != 0);
    return v7;
}

int32_t sub_14221f180(void *a1, uint8_t a2)
{
    uint32_t v1;

    v1 = sub_14221f0c0(a1, a2) * 9;
    return ((v1 >> 11) ^ v1) * 0x8001;
}
