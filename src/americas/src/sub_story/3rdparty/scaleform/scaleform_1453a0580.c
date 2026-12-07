#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453a0580.h"

void sub_1453a0580(void *a1, void *a2, uint32_t a3, uint16_t a4)
{
    void *v1, *v2, *v3, *v4, *v6, *v8, *v9;
    uint32_t v5;
    uint64_t v7;

    switch ((uint64_t)(a3 & 3)) {
    case 0:
        goto L_b4;
    case 1:
        break;
    case 2:
        *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
        v1 = a2 + 2;
        v2 = a1 + 2;
        *(uint16_u *)v2 = *(uint16_u *)v1 + a4;
        a2 = v1 + 2;
        a1 = v2 + 2;
        goto L_b4;
    case 3:
        *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
        v3 = a2 + 2;
        v4 = a1 + 2;
        *(uint16_u *)v4 = *(uint16_u *)v3 + a4;
        a2 = v3 + 2;
        a1 = v4 + 2;
        break;
    default:
        __unreachable();
    }
    *(uint16_u *)a1 = *(uint16_u *)a2 + a4;
    a2 = a2 + 2;
    a1 = a1 + 2;
L_b4:
    v5 = a3 & 0xfffffffc;
    if (v5 != 0) {
        v6 = a2 + ((uint64_t)v5 << 1);
        v7 = 0;
        do {
            v8 = a2 + v7;
            v9 = a1 + v7;
            *(uint16_u *)v9 = *(uint16_u *)v8 + a4;
            *(uint16_u *)(v9 + 2) = *(uint16_u *)(v8 + 2) + a4;
            *(uint16_u *)(v9 + 4) = *(uint16_u *)(v8 + 4) + a4;
            *(uint16_u *)(v9 + 6) = *(uint16_u *)(v8 + 6) + a4;
            v7 = v7 + 8;
        } while ((uint64_t)v8 + 8 < (uint64_t)v6);
    }
    return;
}
