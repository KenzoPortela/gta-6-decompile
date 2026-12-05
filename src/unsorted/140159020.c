#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140159020.h"
#include "unsorted/140007980.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140155f70.h"
#include "unsorted/1401638e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/144f21090.h"
#include "unsorted/14501e980.h"
#include "unsorted/1455060a0.h"

void sub_140159020(struct s_140159020_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v6;
    uint8_t v5;
    struct s_140159020_32 *v7;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        for (;;) {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
            if ((uint64_t)v3 == ((uint64_t)v1 << 4) + (uint64_t)v2) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf3f5 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 13);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    sub_14501e980(a3 + 152);
    sub_1401638e0(a3 + 16);
    v7 = *(ptr_u *)&g_1499aae58;
    sub_1455060a0(v7, a3);
    if (v7->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v7, a3); return;
}
