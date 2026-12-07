#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146f0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"

int8_t sub_14146f0e0(struct s_14146f0e0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_14146f0e0_32 *v2;
    uint64_t v5, v7, v8;
    void *v6;
    uint8_t v9;

    v1 = a1->f0xacc_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000) || v3 * v2->f0x8_32 + v2->f0x0_64 != (uint64_t)a2) {
        return 0;
    }
    v5 = sub_1450e52e0((void *)a1 + 16, 61);
    if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v5, 61)   <= a3) {
        v6 = (void *)a1 + 1232;
        if (sub_14525b1e0(v6, 31) == (uint64_t)a2) {
            v7 = sub_14068e100(v6, 31);
            v8 = ((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v7, 31);
            v9 = 1;
            if ((uint32_t)v8 <= a3) {
                return v9;
            }
        }
    }
    return 0;
}
