#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140676c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/1450e1520.h"

int8_t sub_140676c50(uint32_t a1, uint8_t a2)
{
    struct s_140676c50_32 *v1;
    struct s_140676c50_33 *v2;
    uint32_t v3, v5, v6, v10;
    struct s_140676c50_34 *v4;
    void *v7;
    struct s_140676c50_35 *v8;
    uint8_t v9;

    v1 = (struct s_140676c50_32 *)sub_1450e1520(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140676c50_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x18_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14abbe2e8;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_140676c50_35 *)sub_144eaa5a0(*(uint32_u *)(v7 + v5 * v4->f0x8_32 + 156));
    if (v8 == NULL) {
        return 0;
    }
    v9 = 1;
    if (v8->f0x1058_8 == 4) {
        return v9;
    }
    if (a2 != 0 && (int32_t)v8->f0x11a0_32 >= 1) {
        if ((v8->f0x11cb_8 & 2) == 0) {
            return v9;
        }
        v10 = v8->f0x338_32;
        if (*(int32_u *)((v10 < v8->f0x330_16 ? (uint64_t)v10 * 20 + v8->f0x328_64 : 0) + 12) <= 0) {
            return v9;
        }
    }
    return 0;
}
