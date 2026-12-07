#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f8ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1440f8ed0(void *a1, uint16_t a2, void *a3)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7;
    struct s_1440f8ed0_32 *v5;

    if (((a2 == 0) | (a3 == NULL)) != 0) {
        return 0xffffffff;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1 + (v1 << 2));
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 == 0x1ffff), 0)) {
            v4 = 0;
        } else {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
                v7 = v5->f0x30_32;
                v4 = (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v7) ^ v7)) != 0 ? 0 : v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64;
            }
        }
        if (v4 == (uint64_t)a3) {
            return v1;
        }
        v1 = v1 + 1;
    } while (a2 != v1);
    return 0xffffffff;
}
