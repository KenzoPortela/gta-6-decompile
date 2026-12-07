#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f93b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"

int8_t sub_1440f93b0(void *a1)
{
    uint32_t v1, v6, v10, v11;
    uint64_t v2, v4, v7, v8;
    void *v3, *v5;
    struct s_1440f93b0_32 *v9;

    v1 = *(uint32_u *)&g_1499aaab4;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)v1 * 112;
    v3 = *(ptr_u *)&g_1499aaab8;
    v4 = 0;
    do {
        v5 = v3 + v4;
        if (!(*(float_u *)(v5 + 16) > 0.0f)) goto continue_1440f945c;
        v6 = *(uint32_u *)(v5 + 12);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 0)) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
            }
        }
        if (v8 == (uint64_t)a1) {
            return 1;
        }
    continue_1440f945c:
        v4 = v4 + 112;
    } while (v2 != v4);
    return 0;
}
