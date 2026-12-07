#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c878c0.h"

uint64_t sub_141c878c0(uint64_t a1, int32_t a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v8;

    v1 = (uint32_t)a1 << 26;
    v2 = a3 != 0;
    if (v2) {
        v3 = 0x8000000;
        v4 = v3 | 0x10000000;
    } else {
        v4 = v1 & 0x8000000;
        if (__builtin_expect(!!(((uint8_t)a1 & 4) != 0), 0)) {
            v4 = v4 | 0x10000000;
        }
    }
    v5 = (((uint32_t)a1 & 0x80) + ((uint64_t)((uint32_t)a1 & 0x10) << 2)) | (((uint8_t)a1 & 8) != 0 ? v4 : v4 | 0x100) | (v1 & 0x80000000) | ((uint64_t)((uint32_t)a1 & 0x40) << 34) | (((uint32_t)a1 << 4) & 0x2000);
    if (a2 > -1) {
        v6 = (uint32_t)(a1 << 1) & 0x10000;
    } else {
        v6 = 2048;
    }
    v7 = v5 | v6;
    if ((a1 >> 10) & 1) {
        v8 = 0x200004000000;
        return v7 | v8;
    }
    if (!((a1 >> 11) & 1)) {
        if (!v2) {
            return v7 | 0x4000000;
        }
        if (a4 == 0) {
            v8 = 0x200004000000;
            return v7 | v8;
        }
    }
    v8 = 0x400000004000000;
    return v7 | v8;
}
