#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d9d900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"

int32_t sub_142d9d900(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v8;
    struct s_142d9d900_34 *v4;
    uint32_t v5, v7, v10, v12;
    struct s_142d9d900_35 *v6;
    struct s_142d9d900_32 *v9;
    struct s_142d9d900_33 *v11;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 << 3;
        if (a3 == 0) {
            v3 = 0;
            v1 = 0;
            for (;;) {
                v4 = *(ptr_u *)(a2 + v3);
                v5 = v4->f0xc0_32;
                if (v5 == 0x1ffff) goto continue_b18;
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)(v5 & 0x1ffff) << 2));
                if ((~v7 & v6->f0x30_32) != 0) goto continue_b18;
                if ((v7 & 0x7fe0000) == (v5 & 0xfffe0000) && v6->f0x0_64 != 0) {
                    v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14197adf0)(v4));
                }
            continue_b18:
                v3 = v3 + 8;
                if (v2 == v3) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
        v8 = 0;
        v1 = 0;
        do {
            v9 = *(ptr_u *)(a2 + v8);
            v10 = v9->f0xc0_32;
            if (v10 == 0x1ffff) goto continue_b9;
            v11 = *(ptr_u *)&g_14abbe2e8;
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
            if ((~v12 & v11->f0x30_32) != 0) goto continue_b9;
            if ((v12 & 0x7fe0000) == (v10 & 0xfffe0000) && v11->f0x0_64 != 0 && *(uint32_u *)v9->f0x10_64 == a3) {
                v1 = (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14197adf0)(v9));
            }
        continue_b9:
            v8 = v8 + 8;
        } while (v2 != v8);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
