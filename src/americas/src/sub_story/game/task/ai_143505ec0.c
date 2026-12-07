#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143505ec0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143505ec0(uint64_t a1, struct s_143505ec0_1 *a2)
{
    uint64_t v1, v4, v6, v13, v14;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11;
    uint32_t v3, v12;
    uint64_t local_50;
    uint64_t local_48;

    sub_143503ac0((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x0_32;
    if (v3 != 0) {
        local_50 = (uint64_t)a2;
        v4 = (uint64_t)v3 * 912 + (uint64_t)v2;
        local_48 = v4;
        do {
            v5 = v2 + 16;
            v6 = 0;
            do {
                v7 = v2 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b15;
                *(uint8_t *)v7 = 128;
                v8 = v5 + v6 * 56;
                *(ptr_u *)(v8 + 8) = (void *)&g_14641a618;
                v9 = v8 + 48;
                v10 = *(ptr_u *)v9;
                v11 = v8 + 44;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 24;
                    do {
                        VCALL(v10, 0)(v10, 0);
                        v10 = v10 + 24;
                        v13 = v13 - 24;
                    } while (v13 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)(v8 + 40) = 0;
                *(uint64_u *)v9 = 0;
                if (*(uint16_u *)(v8 + 34) == 0) goto continue_b15;
                v14 = *(uint64_u *)(v8 + 24);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b15:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = v2 + 912;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
