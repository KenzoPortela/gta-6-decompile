#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140159300.h"
#include "unsorted/1400738c0.h"
#include "unsorted/140151590.h"
#include "unsorted/140155f70.h"
#include "unsorted/144f21090.h"

void sub_140159300(struct s_140159300_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4, v6;
    uint8_t v5;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = v2;
        do {
            if ((uint8_t)((fn_t)*(uint64_u *)(v3 + 8))(*(uint64_u *)v3, a2)   != 0) {
                return;
            }
            v3 = v3 + 16;
        } while ((uint64_t)v3 != ((uint64_t)v1 << 4) + (uint64_t)v2);
    }
    VCALL(a1, 5)(a1, a3);
    v4 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v5 = *(uint8_t *)(g_14abbf3f8 + v4);
    if (v5 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v4) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v4) + v5) << 1)) = 0xffff;
    }
    v6 = sub_144f21090(a3, 16);
    if (a3 == NULL || (uint8_t)v6 != 0) {
        return;
    }
    VCALL(a3, 0)(a3, 1); return;
}
