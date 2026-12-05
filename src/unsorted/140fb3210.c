#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fb3210.h"
#include "unsorted/1401ce240.h"

uint64_t sub_140fb3210(void *a1, void *a2, uint32_t a3, float a4)
{
    void *v1;
    uint64_t v2, v4, v5, v6;
    struct s_140fb3210_32 *v3;

    v1 = a2 + ((uint64_t)(a3 >> 16) << 3);
    v2 = *(uint16_u *)(v1 + 4);
    v3 = *(ptr_u *)(a1 + (v2 << 3));
    if (v3 == NULL) {
        return v2;
    }
    v2 = VCALL(v3, 1)(v3);
    if ((uint32_t)v2 > 6) {
        return v2;
    }
    v4 = (uint32_t)v2;
    v2 = *(int32_u *)(g_14676d77c + (v4 << 2)) + (uint64_t)g_14676d77c;
    switch (v4) {
    case 0:
        v5 = v3->f0x30_64;
        v6 = (uint32_t)*(uint16_u *)(v1 + 2) << 4;
        break;
    case 1: case 3: case 4:
        return v2;
    case 2:
        v2 = ((uint32_t)*(uint16_u *)(v1 + 2) << 2) + v3->f0x30_64;
        *(float_u *)v2 = a4;
        return v2;
    case 5: case 6:
        v5 = v3->f0x30_64;
        v6 = (uint32_t)*(uint16_u *)(v1 + 2) << 6;
        break;
    default:
        __unreachable();
    }
    v2 = v5 + v6 + 12;
    *(float_u *)v2 = a4;
    return v2;
}
