#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140874560.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/network/network_14006a9c0.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"

uint64_t sub_140874560(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_140874560_32 *v1;
    uint32_t v2, v10, v11;
    uint64_t v3, v6, v8;
    uint16_t v4;
    struct s_140874560_33 *v5, *v7;
    void *v9;

    v1 = (struct s_140874560_32 *)sub_14006a9c0(a4);
    if ((uint32_t)(uint64_t)v1 == 2) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return (uint64_t)v1;
    }
    v3 = a3;
    for (;;) {
        v1 = (struct s_140874560_32 *)sub_140065fb0(a2, v3);
        if (v1 == NULL) {
            v2 = 0;
            break;
        }
        v4 = v1->f0x38_16;
        if (v4 != 0) {
            v5 = (struct s_140874560_33 *)v1->f0x30_64;
            v6 = v4;
            v7 = v5;
            do {
                v8 = v6 >> 1;
                v9 = (void *)v7 + ((v8 + (v6 & 0xfffffffffffffffe)) << 3);
                v10 = *(uint32_u *)v9;
                v6 = v10 >= a4 ? v8 : ~v8 + v6;
                v7 = (struct s_140874560_33 *)(v10 < a4 ? (uint64_t)v9 + 24 : (uint64_t)v7);
            } while ((int64_t)v6 > 0);
            if ((uint64_t)v7 != (uint64_t)v5 + (uint64_t)v4 * 24 && v7->f0x0_32 == a4 && v7->f0xc_32 != 0) {
                v1 = (struct s_140874560_32 *)v7->f0x10_64;
                v2 = *(uint32_u *)v1;
                break;
            }
        }
        v11 = v1->f0x4_32;
        if (v11 == 0) {
            v2 = 0;
            break;
        }
        v3 = v11;
    }
    *(uint32_u *)a1 = v2;
    return (uint64_t)v1;
}
