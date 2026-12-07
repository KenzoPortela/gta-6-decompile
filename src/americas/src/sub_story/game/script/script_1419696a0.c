#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419696a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_1419696a0(uint32_t a1, uint64_t a2)
{
    uint32_t v1, v3, v5;
    struct s_1419696a0_32 *v2;
    uint64_t v4, v6;

    if (a2 != 0) {
        v1 = a1 & 0x1ffff;
        if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
            v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
            if (v2 != NULL) {
                v3 = v2->f0x30_32;
                v4 = v1 * v2->f0x8_32 + v2->f0x0_64;
                v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
                v6 = (((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v3) ^ v3)) == 0 ? v4 : 0;
                return (v4 & 0xffffffffffffff00) | (uint8_t)(v6 == a2);
            }
        }
        v6 = 0;
        v4 = v1;
        return (v4 & 0xffffffffffffff00) | (uint8_t)(v6 == a2);
    }
    return 0;
}
