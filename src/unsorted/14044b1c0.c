#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14044b1c0.h"
#include "unsorted/14439db90.h"
#include "unsorted/14439dbf0.h"

int8_t sub_14044b1c0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;

    if (a1 == 0) {
        return 0;
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = a2 + v2;
        v4 = *(uint32_u *)(v3 + 16);
        if (v4 > 3) {
            v5 = v4;
            goto continue_b10;
        }
        switch ((uint64_t)v4) {
        case 0:
            v5 = sub_14439db90(a3, a4, *(uint64_u *)(v3 + 8), *(uint32_u *)(v3 + 4));
            goto L_b9;
        case 1:
            v5 = sub_14439dbf0(a3, a4, *(uint64_u *)(v3 + 8), *(uint32_u *)(v3 + 4));
            goto L_b9;
        case 2:
            v5 = sub_14439db90(a3, a4, *(uint64_u *)(v3 + 8), *(uint32_u *)(v3 + 4));
            break;
        case 3:
            v5 = sub_14439dbf0(a3, a4, *(uint64_u *)(v3 + 8), *(uint32_u *)(v3 + 4));
            break;
        default:
            __unreachable();
        }
        if ((uint8_t)v5 == 0) goto continue_b10;
        return 0;
    L_b9:
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    continue_b10:
        v2 = v2 + 24;
    } while ((v1 << 3) + (v1 << 4) != v2);
    return 1;
}
