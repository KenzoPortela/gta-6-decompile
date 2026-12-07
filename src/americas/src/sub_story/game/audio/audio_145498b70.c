#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145498b70.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_14077edd0.h"
#include "americas/src/sub_story/game/audio/audio_1451e4980.h"

void sub_145498b70(struct s_145498b70_0 *a1, int32_t a2, struct s_145498b70_2 *a3)
{
    uint64_t r10;
    uint64_t v1;
    uint8_t v2, v3, v6;
    uint16_t v4;
    uint32_t v5, v10, v11, v12, v13;
    struct s_145498b70_32 *v7;
    uint16_t v8, v9;

    if (a1 == NULL) {
        return;
    }
    v1 = ((int64_t)a2 << 4) + (uint64_t)a1;
    do {
        if ((int16_t)a3->f0x30_16 > (int16_t)a1->f0x6_16) {
            v2 = 0;
        } else {
            v2 = (int16_t)a1->f0x0_16 <= (int16_t)a3->f0x36_16;
        }
        if ((int16_t)a3->f0x32_16 > (int16_t)a1->f0x8_16) {
            v3 = 0;
        } else {
            v4 = a1->f0x2_16;
            v3 = v4 <= (int16_t)a3->f0x38_16;
        }
        if (__builtin_expect(!!((int16_t)a3->f0x34_16 > (int16_t)a1->f0xa_16), 1)) {
            v5 = 0;
            goto continue_b10;
        }
        if ((v2 & v3) != 1 || (int16_t)a1->f0x4_16 > (int16_t)a3->f0x3a_16) {
            v5 = 0;
            goto continue_b10;
        }
        v6 = a1->f0xe_8;
        if (v6 == 0) {
            v5 = 0xffffffff;
            goto continue_b10;
        }
        v7 = *(ptr_u *)a3->f0x0_64;
        v8 = v7->f0xa_16;
        if (v8 >= v7->f0x8_16) {
            v5 = 0xffffffff;
            goto continue_b10;
        }
        v9 = v8;
        v10 = 0;
        for (;;) {
            if (v9 < v7->f0x8_16) {
                *(uint16_u *)(v7->f0x0_64 + ((uint64_t)v9 << 1)) = a1->f0xc_16 + v10;
                v11 = (uint32_t)v7->f0xa_16 + 1;
                v7->f0xa_16 = v11;
                v9 = v11;
            }
            v12 = v10 + 1;
            if (__builtin_expect(!!(v6 == v12), 1)) {
                v5 = 0xffffffff;
                break;
            }
            v10 = v12;
        }
    continue_b10:
        v13 = -(int32_t)(a1->f0xe_8 != 0) | v5;
        a1 = (void *)a1 + (((~v13 & a1->f0xc_16) - v13) << 4);
        r10 = v13;
    } while ((uint64_t)a1 < v1);
    return;
}
