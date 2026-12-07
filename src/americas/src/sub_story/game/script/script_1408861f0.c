#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1408861f0.h"
#include "americas/src/sub_story/game/network/network_140865e00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_1408861f0(void)
{
    uint64_t rbx;
    uint32_t v1, v3, v4, v5;
    void *v2;
    uint64_t v6, v7, v8, v9, v10, v12;
    bool v11;
    uint8_t local_50[16];

    v1 = *(uint32_u *)&g_14a9e8b38;
    v2 = *(ptr_u *)&g_14a9e8b40;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (v7 == v6) {
        rbx = 0;
    } else {
        v8 = v6 + 16;
        v9 = -v3;
        v10 = v7 + 16;
        do {
            sub_140865e00(local_50, *(uint32_u *)(v2 + v10));
            v11 = *(uint64_u *)&local_50[8] != 0;
            rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v11;
            if (*(uint8_t *)local_50 == 1) {
                sub_144d9dab0(&g_14ab565a8);
            }
            if (v11) {
                return rbx;
            }
            if (v4 == v3) {
                v12 = v3;
                goto continue_b12;
            }
            v12 = v4 + 1;
            for (;;) {
                if ((uint32_t)v12 < v3) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)((uint32_t)v12 >> 4) * 528 + ((uint32_t)v12 & 0xf)))) break;
                }
                if ((uint32_t)(v9 + v12 + 1) == 1) {
                    v12 = v3;
                    break;
                }
                v12 = (uint32_t)v12 + 1;
            }
        continue_b12:
            v10 = (uint64_t)((uint32_t)v12 >> 4) * 528 + (((uint32_t)v12 & 0xf) << 5) + 16;
            v4 = v12;
        } while (v10 != v8);
    }
    return rbx;
}
