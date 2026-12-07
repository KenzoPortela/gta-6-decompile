#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14511f150.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_14511f150(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_14511f160(a1 + 0x12300, a2, a3, a4, a5, a6); return;
}

void sub_14511f160(void *a1, uint16_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3, v4, v5;
    void *v6, *v7, *v8, *v9;
    uint8_t local_b0[60];
    uint8_t local_70[52];

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = v2;
    } else {
        v3 = (uint32_t)sub_144d9f3c0(v1) >> 3;
    }
    *(uint32_u *)local_b0 = v1;
    *(uint32_u *)&local_b0[4] = 1;
    *(uint64_u *)&local_b0[8] = 0;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 1;
    } else {
        v4 = a4 / v3;
    }
    *(uint32_u *)&local_b0[16] = v4;
    *(uint32_u *)&local_b0[20] = v2;
    *(uint32_u *)local_70 = 1;
    *(uint32_u *)&local_b0[32] = (v1 == 39) & (v2 == 0);
    v5 = (uint32_t)a2 >> 2;
    v6 = a1 + (v5 << 5);
    v7 = v6 + 0x2e020;
    v8 = *(ptr_u *)&g_148759d00;
    *(uint64_u *)&local_b0[24] = 0;
    *(uint64_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = a4;
    *(uint64_u *)&local_70[24] = 0x1000100000001;
    *(uint64_u *)&local_b0[40] = a3;
    *(uint64_u *)&local_b0[48] = 0;
    *(uint32_u *)&local_b0[56] = 0;
    *(uint64_u *)&local_70[32] = 0x100000000;
    *(uint64_u *)&local_70[40] = 0x100000000;
    *(uint32_u *)&local_70[48] = 0x20004;
    VCALL(v8, 71)(v8, local_70, local_b0, *(uint64_u *)(v6 + 0x2e038));
    *(ptr_u *)(a1 + ((uint64_t)v5 << 3) - 0xe940) = v7;
    v9 = (void *)((uint64_t)a1 + 0xfffffffffffedd20);
    *(uint64_u *)v9 = *(uint64_u *)v9 | ((uint64_t)16 << ((uint8_t)a2 & 3));
    return;
}
