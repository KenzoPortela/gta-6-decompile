#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fd10.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a90880.h"

void sub_14266fd10(void *a1, void *a2, struct s_14266fd10_2 *a3)
{
    uint16_t v1;
    struct s_14266fd10_32 *v2;
    uint64_t v3, v9;
    int32_t v4, v6, v10;
    uint32_t v5, v7, v8;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 7))(a3)   == 0) {
        v1 = *(uint16_u *)&g_149096d18;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_149096d10;
        v3 = v1;
        while (v2->f0x0_64 != (uint64_t)a3) {
            if (v3 == 1) {
                return;
            }
            v2 = (void *)v2 + 16;
            v3 = v3 - 1;
        }
        v4 = *(uint32_u *)a2;
        if (v4 <= 7) {
            v5 = v2->f0x8_32;
            *(uint32_u *)a2 = v4 + 1;
            *(uint32_u *)(a1 + ((int64_t)v4 << 2)) = v5;
        }
    } else {
        v6 = a3->f0x68_32;
        if (v6 < 1) {
            return;
        }
        v7 = v6;
        v8 = 0;
        do {
            v9 = sub_14057d280(a3->f0x60_64, v7, v8);
            if (v9 != 0) {
                sub_14266fd10(a1, a2, v9);
                v7 = a3->f0x68_32;
            }
            v10 = v8 + 1;
            v8 = v10;
        } while ((int32_t)v8 < (int32_t)v7);
    }
    return;
}
