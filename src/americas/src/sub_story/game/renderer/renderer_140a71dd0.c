#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71dd0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_140a71dd0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_140a71de0(a1 + 0x12780, a2, a3, a4, a5, a6); return;
}

void sub_140a71de0(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    bool v3;
    uint32_t v4, v5, v6;
    void *v7, *v8, *v9, *v10;
    uint8_t local_a8[60];
    uint8_t local_68[52];

    v1 = a6;
    v2 = a5;
    v3 = v2 == 0;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (uint32_t)sub_144d9f3c0(v1) >> 3;
    } else {
        v4 = v2;
    }
    *(uint32_u *)local_a8 = v1;
    *(uint32_u *)&local_a8[4] = 1;
    *(uint64_u *)&local_a8[8] = 0;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = 1;
    } else {
        v5 = a4 / v4;
    }
    *(uint32_u *)&local_a8[16] = v5;
    *(uint32_u *)&local_a8[20] = v2;
    *(uint32_u *)local_68 = 1;
    v6 = (uint32_t)a2 >> 2;
    v7 = a1 + (v6 << 5);
    v8 = v7 + 0x2e020;
    *(uint32_u *)&local_a8[32] = (v1 == 39) & v3;
    v9 = *(ptr_u *)&g_148759d00;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint64_u *)&local_a8[40] = a3;
    *(uint64_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = a4;
    *(uint64_u *)&local_68[24] = 0x1000100000001;
    *(uint64_u *)&local_a8[48] = 0;
    *(uint32_u *)&local_a8[56] = 0;
    *(uint64_u *)&local_68[32] = 0x100000000;
    *(uint64_u *)&local_68[40] = 0x100000000;
    *(uint32_u *)&local_68[48] = 0x20004;
    VCALL(v9, 71)(v9, local_68, local_a8, *(uint64_u *)(v7 + 0x2e038));
    *(ptr_u *)(a1 + ((uint64_t)v6 << 3) - 0xedc0) = v8;
    v10 = (void *)((uint64_t)a1 + 0xfffffffffffed8a0);
    *(uint64_u *)v10 = *(uint64_u *)v10 | ((uint64_t)16 << ((uint8_t)a2 & 3));
    return;
}
