#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee6a90.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c9c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400738c0.h"
#include "unsorted/1400f6aa0.h"
#include "unsorted/140151590.h"
#include "unsorted/1401524f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140caed00.h"
#include "unsorted/144f21090.h"
#include "unsorted/1455060a0.h"

void sub_140ee6a90(struct s_140ee6a90_0 *a1, uint32_t a2, struct s_140caed00_0 *a3)
{
    uint32_t v1, v4;
    void *v2, *v3;
    uint64_t v5, v7;
    uint8_t v6;
    struct s_140ee6a90_32 *v8;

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
    v4 = a2 & 0x1ffff;
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)(*(uint32_u *)&g_14abbeecc * v4 + 50) << 1)) = 0xffff;
    v6 = *(uint8_t *)(g_14abbf416 + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)(v4 * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v7 = sub_144f21090(a3, 149);
    if (a3 == NULL || (uint8_t)v7 != 0) {
        return;
    }
    sub_140caed00(a3);
    v8 = *(ptr_u *)&g_1499ab190;
    sub_1455060a0(v8, a3);
    if (v8->f0x18_64 == 0) {
        return;
    }
    sub_140189080(v8, a3); return;
}
