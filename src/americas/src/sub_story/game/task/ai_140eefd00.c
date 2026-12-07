#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eefd00.h"

int32_t sub_140eefd00(struct s_140eefd00_0 *a1)
{
    struct s_140eefd00_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v6, v7;

    if (a1 == NULL) {
        return 0xfffffffe;
    }
    v1 = (struct s_140eefd00_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0xfffffffe;
    }
    v2 = v1->f0x8_32;
    if (v2 != 666) {
        v3 = v2 - 69;
        if (v3 <= 44) {
            if (((uint64_t)0x100400400011 >> ((uint64_t)v3 & 0x3f)) & 1) goto L_b3;
        }
        if (v2 != 42) {
            return 0xfffffffe;
        }
    }
L_b3:
    v4 = v1->f0x10_64;
    if (v4 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v4);
        v1 = (struct s_140eefd00_32 *)a1->f0x28_64;
    }
    v5 = v1->f0x68_64;
    if (v5 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v5);
        v1 = (struct s_140eefd00_32 *)a1->f0x28_64;
    }
    v6 = v1->f0x60_64;
    if (v6 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v6);
        v1 = (struct s_140eefd00_32 *)a1->f0x28_64;
    }
    v7 = v1->f0x50_64;
    if (v7 != 0) {
        ((fn_t)a1->f0x38_64)(a1->f0x40_64, v7);
        v1 = (struct s_140eefd00_32 *)a1->f0x28_64;
    }
    ((fn_t)a1->f0x38_64)(a1->f0x40_64, v1);
    a1->f0x28_64 = 0;
    return (uint64_t)(v2 != 113) * 3 - 3;
}
