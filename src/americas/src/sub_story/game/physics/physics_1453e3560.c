#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e3560.h"
#include "americas/src/sub_story/game/system/system_14511f970.h"
#include "americas/src/sub_story/game/task/ai_1453e3640.h"

void sub_1453e3560(struct s_1453e3560_0 *a1)
{
    struct s_1453e3560_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1453e3560_32 *)sub_145120140(a1->f0x0_32);
    a1->f0x25_8 = 0;
    if (__builtin_expect(!!(a1->f0x24_8 != 0), 0)) {
        v2 = 4096;
    } else {
        v2 = a1->f0x10_32;
    }
    v3 = (void *)a1 + 16;
    if (v2 != 0) {
        v4 = 0;
        v5 = 8;
        do {
            v6 = v5 - (mulhi_u64(v4 >> 2, 0x2c0b02c0b02c0b03) >> 4) * 0x3ff0;
            v7 = sub_1453e3640(a1->f0x8_64, (uint32_t)v4) + 6;
            *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
            v8 = v4 + 1;
            v9 = *(uint64_u *)(*(uint64_u *)(v1->f0x98_64 + 16) + (((uint32_t)v4 / 372) << 4)) + v6;
            *(uint32_u *)v9 = *(uint32_u *)v9 & 0xfffeffff;
            v4 = v8;
            v5 = v5 + 44;
        } while (v2 != (uint32_t)v4);
    }
    a1->f0x24_8 = 0;
    a1->f0x2c_32 = 0;
    *(uint128_t *)v3 = 0;
    return;
}
