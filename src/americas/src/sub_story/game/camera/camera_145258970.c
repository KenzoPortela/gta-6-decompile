#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145258970.h"

uint64_t sub_145258970(void *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    v1 = *(uint128_t *)a2;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = ((uint64_t)((uint32_t)(v1 >> 96) >> 24) << 56) | (((uint64_t)(((uint32_t)(v1 >> 96) >> 16) & 0xff) << 48) | (((uint64_t)(uint8_t)(v1 >> 104) << 40) | (((uint64_t)(uint8_t)(v1 >> 96) << 32) | (uint32_t)(v1 >> 64))));
        v4 = ((uint64_t)((uint32_t)(v1 >> 32) >> 24) << 56) | (((uint64_t)(((uint32_t)(v1 >> 32) >> 16) & 0xff) << 48) | (((uint64_t)(uint8_t)(v1 >> 40) << 40) | (((uint64_t)(uint8_t)(v1 >> 32) << 32) | (uint32_t)v1)));
        v5 = ror64((((v4 * 0x87c37b91114253d5) >> 33) | (v4 * 0x88a129ea80000000)) * 0x4cf5ad432745937f, 37) * 5;
        v6 = ((ror64((((v3 * 0x4cf5ad432745937f) >> 31) | (v3 * 0x4e8b26fe00000000)) * 0x87c37b91114253d5, 33) + v5 + 0x52dce729) * 5 + 0x38495ab5) ^ 0x10;
        v7 = ((v5 + 0x52dce729) ^ 0x10) + v6;
        v8 = v6 + v7;
        v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
        v10 = ((v8 >> 33) ^ v8) * 0xff51afd7ed558ccd;
        v11 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
        v12 = ((v10 >> 33) ^ v10) * 0xc4ceb9fe1a85ec53;
        v2 = ((v12 >> 33) ^ v12) + ((v11 >> 33) ^ v11);
    }
    *(uint64_u *)a1 = v2;
    return v2;
}
