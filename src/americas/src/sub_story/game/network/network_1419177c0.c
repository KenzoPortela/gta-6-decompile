#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419177c0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419177c0(uint32_t a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1, *v9;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8;
    struct s_1419177c0_32 *v6;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[12];

    local_60 = (uint64_t)a3;
    local_58 = a2;
    if (a1 == 0) {
        v1 = NULL;
        v2 = 0;
    } else {
        v3 = (uint64_t)a1 << 3;
        v4 = 0;
        v2 = 0;
        v5 = 0;
        v1 = NULL;
        do {
            v6 = *(ptr_u *)(local_58 + v4);
            if (v6 == NULL) goto continue_b10;
            v7 = v6->f0x58_64;
            if (v7 == 0) goto continue_b10;
            v8 = v2;
            if (v2 != (uint32_t)v5) {
                v9 = v1;
            } else {
                v5 = (v2 < 2 ? 1 : v2 >> 1) + v2;
                v9 = (void *)sub_144d9c140(8, v5 << 3);
                if (v2 != 0) {
                    memcpy(v9, v1, v8 << 3);
                }
                if (v1 == NULL) {
                    a4 = __clobbered_r9;
                } else {
                    sub_144d9c130(v1);
                    a4 = __clobbered_r9;
                }
            }
            *(uint64_u *)(v9 + (v8 << 3)) = v7;
            v2 = v2 + 1;
            v1 = v9;
        continue_b10:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    *(ptr_u *)local_50 = v1;
    *(uint32_u *)&local_50[8] = v2;
    sub_1402eaeb0(local_60, local_50, 3, (a4 & 0xffffffffffffff00) | 4, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
