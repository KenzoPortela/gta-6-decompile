#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9ec40.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"

void sub_141b9ec40(void *a1, struct s_141b9ec40_1 *a2)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v6, v8;
    struct s_141b9ec40_32 *v4, *v7;
    uint32_t v5, v10;
    void *v9;

    v1 = a2->f0xb_8;
    if (v1 != 1) {
        v2 = *(uint16_u *)&g_14a9e9020;
        if (v2 == 0) {
            v3 = 0;
            *(uint64_u *)a1 = v3;
            return;
        }
        v4 = *(ptr_u *)&g_14a9e9018;
        v5 = a2->f0x4_32;
        v6 = v2;
        v7 = v4;
        do {
            v8 = v6 >> 1;
            v9 = (void *)v7 + v8 * 72;
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v5 ? v8 : ~v8 + v6;
            v7 = (struct s_141b9ec40_32 *)(v10 < v5 ? (uint64_t)v9 + 72 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == (uint64_t)v4 + (uint64_t)v2 * 72 || v7->f0x0_32 != v5) {
            v3 = 0;
            *(uint64_u *)a1 = v3;
            return;
        }
    } else {
        v7 = (struct s_141b9ec40_32 *)sub_14278ee00(v1, a2->f0xc_32);
        if (v7 == NULL) {
            v3 = 0;
            *(uint64_u *)a1 = v3;
            return;
        }
    }
    v3 = v7->f0x8_64;
    *(uint64_u *)a1 = v3;
    return;
}
