#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1412669d0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"

int32_t sub_1412669d0(struct s_1412669d0_0 *a1)
{
    uint64_t r10;
    uint32_t v1, v10, v11;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5;
    uint8_t v6, v7, v8;
    struct s_1412669d0_32 *v9;

    if ((a1->f0x48d_8 & 0x10) != 0) {
        v1 = 3;
    } else if (a1->f0x160_64 != 0) {
        v1 = 0;
    } else {
        v2 = a1->f0x68_16;
        if (__builtin_expect(!!(v2 == 0), 1)) {
            return 1;
        }
        v3 = (void *)a1->f0x60_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v5);
            v10 = (r10 & 0xffffffffffffff00) | 1;
            if ((v6 & 1) != 0) {
                v6 = 1;
            } else {
                v6 = v9->f0xdc_32 == 3;
            }
            if ((v7 & 1) != 0) {
                r10 = v10;
            } else {
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v9->f0xdc_32 == 2);
            }
            if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
                v8 = 1;
            } else {
                v8 = v9->f0xdc_32 == 1;
            }
            v5 = v5 + 8;
            v7 = r10;
        } while (v4 != v5);
        v11 = v6 == 0 ? (uint32_t)(uint8_t)r10 + 1 : 3;
        v1 = ((v6 | (uint8_t)r10) & 1) != 0 ? v11 : ((v8 & 1) != 0 ? v11 : 0);
    }
    return v1;
}
