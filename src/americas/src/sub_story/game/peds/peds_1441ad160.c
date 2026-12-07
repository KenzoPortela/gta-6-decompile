#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1441ad160.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441ad160(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1441ad160_32 *v2;
    void *v3;
    uint32_t v4, v8, v9;
    uint64_t v5, v6, v7, v10;

    v1 = a5;
    v2 = (struct s_1441ad160_32 *)sub_140521fa0(a1, a2, a3);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x28_64;
    v4 = v2->f0x24_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 2;
        v6 = 0;
        do {
            if (*(uint32_u *)(v3 + v6) == a4) goto L_b10;
            v6 = v6 + 4;
        } while (v5 != v6);
    }
    if (v4 != v2->f0x20_32) {
        v7 = v4;
    } else {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = v2->f0x24_32;
        if (__builtin_expect(!!(v9 != 0), 0)) {
            memcpy(v3, v2->f0x28_64, (uint64_t)v9 << 2);
        }
        v10 = v2->f0x28_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v2->f0x28_64 = (uint64_t)v3;
        v2->f0x20_32 = v8;
        v7 = v2->f0x24_32;
    }
    v2->f0x24_32 = (uint32_t)v7 + 1;
    *(uint32_u *)(v3 + (v7 << 2)) = a4;
L_b10:
    if (v1 != 0) {
        v2->f0x44_8 = v2->f0x44_8 | 8;
    }
    return;
}
