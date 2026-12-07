#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082a620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

int32_t class_1462a9160::vf2(struct s_1400189b0_35 *a2)
{
    uint64_t v1, v3, v8, v9;
    uint32_t v2, v5, v6, v7;
    struct s_14082a620_32 *v4;

    if (__builtin_expect(!!(a2->f0x10_32 != 259), 1)) {
        return 0;
    }
    v1 = VCALL(a2, 57)(a2);
    v2 = this->f0xb8_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 != NULL) {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v7 = ((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5);
            v8 = v7;
            v9 = v7 == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            if (v1 == v9) {
                return (v8 & 0xffffffffffffff00) | 1;
            }
            return 0;
        }
    }
    v8 = v2;
    v9 = 0;
    if (v1 == v9) {
        return (v8 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
