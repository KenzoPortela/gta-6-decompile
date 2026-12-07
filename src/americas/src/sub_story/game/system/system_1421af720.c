#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421af720.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"

void sub_1421af720(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v19, v20, v21, v25, v26, v27;
    uint8_t v15, v16, v17, v18;
    bool v22, v24;
    uint64_t v23;
    uint8_t local_24[8];

    cpuid(0, 0, &v1, &v2, &v3, &v4);
    *(uint32_u *)local_24 = v2;
    *(uint32_u *)&local_24[4] = v4;
    if (v1 == 0) {
        v5 = 0;
        *(uint32_u *)&g_14712735c = v5 | 0x80000000;
        return;
    }
    cpuid(1, 0, &v6, (void *)0, &v7, &v8);
    v9 = (v6 >> 8) & 0xf;
    v10 = (v6 >> 4) & 0xf;
    if (v9 == 15 || v9 == 6) {
        v11 = v10 | ((v6 >> 12) & 0xf0);
    } else {
        v11 = v10;
    }
    v12 = (v8 >> 26) & 1;
    v13 = (~v7 & 0x80002) != 0 ? v12 : v12 + 2;
    if ((v7 >> 27) & 1) {
        xgetbv(0, &v14, (void *)0);
        v15 = ~v14;
        v16 = v15 & 6;
        v17 = (v15 & 0xe6) == 0;
        v5 = (v7 & 0x10000000) == 0 ? v13 : (v16 != 0 ? v13 : v13 + 4);
        v18 = v16 == 0;
    } else {
        v17 = 0;
        v5 = v13;
        v18 = 0;
    }
    if (v1 < 7) {
        *(uint32_u *)&g_14712735c = v5 | 0x80000000;
        return;
    }
    cpuid(7, 0, (void *)0, &v19, &v20, (void *)0);
    v21 = ((v19 >> 4) & 0x10) | v5;
    v22 = v18 == 0;
    if (v22) {
        v23 = v21;
    } else {
        v23 = (uint32_t)(((v20 >> 2) & 0x100) + ((uint64_t)((v19 >> 5) & 1) << 3)) | v21;
    }
    if (v17 != 0) {
        v24 = (((uint64_t)v3 ^ 0x6c65746e) | (*(uint64_u *)local_24 ^ 0x49656e69756e6547)) != 0;
        if (v9 != 6) {
            v25 = (uint32_t)v23 | 0x20;
            v23 = v25 | (((v19 >> 24) & 0xffffffc0) | ((v20 >> 2) & 0x200));
        } else {
            if (v24) {
                v23 = (uint32_t)v23 | 0x20;
            } else {
                v26 = v11 - 85;
                if (v26 > 56) {
                    v23 = (uint32_t)v23 | 0x20;
                } else if (!(((uint64_t)0x180020000a00001 >> ((uint64_t)v26 & 0x3f)) & 1)) {
                    v23 = (uint32_t)v23 | 0x20;
                }
            }
            v23 = (uint32_t)v23 | (((v19 >> 24) & 0xffffffc0) | ((v20 >> 2) & 0x200));
        }
    }
    cpuid(7, 1, &v27, (void *)0, (void *)0, (void *)0);
    v5 = v22 ? (uint32_t)v23 : (((uint8_t)v27 & 0x10) == 0 ? (uint32_t)v23 : (uint32_t)(v23 + 1024));
    *(uint32_u *)&g_14712735c = v5 | 0x80000000;
    return;
}
