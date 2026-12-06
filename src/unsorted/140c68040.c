#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c68040.h"
#include "unsorted/140007980.h"
#include "unsorted/14006d200.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140151590.h"
#include "unsorted/140188d30.h"
#include "unsorted/140765e40.h"
#include "unsorted/140c2e0d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f21090.h"
#include "unsorted/1455060a0.h"

uint64_t sub_140c68040(struct s_140c68040_0 *a1, uint32_t a2, struct s_140c68040_2 *a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_140c68040_32 *v6;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 18) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 194);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_140c2e0d0((void *)a3 + 232);
    a3->f0xc4_32 = 0;
    v5 = (void *)a3->f0xc8_64;
    if ((uint64_t)a3 + 208 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    a3->f0xc0_32 = 1;
    a3->f0xc8_64 = 0;
    v6 = *(ptr_u *)&g_1499aadb8;
    v4 = sub_1455060a0(v6, a3);
    if (v6->f0x18_64 == 0) {
        return v4;
    }
    return sub_140189080(v6, a3);
}
