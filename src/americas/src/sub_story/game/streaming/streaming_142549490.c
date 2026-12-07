#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142549490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f03270.h"

int8_t sub_142549490(struct s_142549490_0 *a1, uint8_t a2)
{
    uint16_t v1;
    struct s_142549490_33 *v2, *v9;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    struct s_142549490_34 *v5;

    v1 = a1->f0x7c_16;
    if (a2 != 0) {
        if (__builtin_expect(!!(!((v1 >> 14) & 1)), 0)) {
            return 1;
        }
        if (__builtin_expect(!!(*(int32_u *)&g_149095b0c > 2), 0)) {
            return 0;
        }
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x124c_8 = 1;
        v2->f0x10a8_8 = (uint8_t)((uint32_t)v1 >> 9) & 1;
        v3 = a1->f0x20_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                v8 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0;
                *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4256) = v8;
                return 1;
            }
        }
        v8 = 0;
        *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4256) = v8;
        return 1;
    }
    if ((v1 >> 14) & 1) {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v9->f0x10a0_64 = 0;
        v9->f0x10a8_8 = 0;
        v9->f0x124c_8 = 0;
    }
    return 1;
}
