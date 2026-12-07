#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f895d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

void sub_141f895d0(struct s_141f895d0_0 *a1)
{
    uint64_t v1, v7, v8, v10, v11, v13;
    uint32_t v2, v3, v4, v14;
    struct s_141f895d0_32 *v5;
    int32_t v6, v9, v12, v15;
    uint8_t local_648[56];

    if ((a1->f0xb8_32 | a1->f0x68_32) == 0) {
        return;
    }
    *(ptr_u *)&local_648[48] = a1;
    v1 = 1;
    v2 = 1;
    v3 = 2;
    v4 = 0;
    for (;;) {
        v1 = (uint32_t)v1 - 1;
        v5 = *(ptr_u *)(local_648 + (v1 << 3) + 48);
        *(ptr_u *)(local_648 + ((uint64_t)v4 << 3) + 568) = v5;
        v6 = v5->f0x68_32;
        if (v6 >= 1) {
            v7 = (int64_t)v6 + 1;
            do {
                v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
                if (v8 != 0) {
                    *(uint64_u *)(local_648 + ((uint64_t)(uint32_t)v1 << 3) + 48) = v8;
                    v1 = (uint32_t)v1 + 1;
                }
                v7 = v7 - 1;
            } while (v7 > 1);
        }
        v5->f0x68_32 = 0;
        v9 = v5->f0xb8_32;
        if (v9 < 1) goto continue_b11;
        v10 = v9;
        for (;;) {
            v11 = *(uint64_u *)((void *)v5 + (v10 << 3) + 104);
            if (v11 != 0) {
                *(uint64_u *)(local_648 + ((uint64_t)(uint32_t)v1 << 3) + 48) = v11;
                v1 = (uint32_t)v1 + 1;
            }
            if (v10 > 1) {
                v10 = v10 - 1;
            } else {
                break;
            }
        }
    continue_b11:
        v5->f0xb8_32 = 0;
        v12 = v4 + 1;
        if ((uint32_t)v1 != 0) {
            v2 = v2 + 1;
            v3 = v3 + 1;
            v4 = v12;
        } else {
            break;
        }
    }
    if (v12 >= 2) {
        v13 = (uint64_t)v2 - 1;
        v14 = v3;
        for (;;) {
            sub_140482540(*(uint64_u *)(local_648 + ((uint64_t)(uint32_t)v13 << 3) + 568));
            v15 = v14 - 1;
            v13 = v13 - 1;
            if (v15 < 3) break;
            v14 = v15;
        }
    }
    return;
}
