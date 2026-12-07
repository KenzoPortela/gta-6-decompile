#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dd0e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"

int32_t sub_1436dd0e0(uint32_t a1, void *a2, void *a3)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v7, v8, v9;
    uint64_t v2, v3, v12;
    struct s_1436dd0e0_32 *v5;
    void *v10, *v11;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1 == 0) {
        return v1;
    }
    v2 = (uint64_t)a1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(a2 + v3);
        if (v4 == 0x1ffff) goto continue_b13;
        v5 = *(ptr_u *)&g_14a9b3f48;
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((v4 ^ v7) > 0x1ffff) goto continue_b13;
        v8 = v5->f0x30_32;
        v9 = v7 & v8;
        if (v9 != v8) goto continue_b13;
        v10 = (void *)v5->f0x0_64;
        if (v10 == NULL) goto continue_b13;
        v11 = v10 + v6 * v5->f0x8_32;
        if (*(uint64_u *)(v11 + 144) == 0 || (*(uint8_t *)(v11 + 223) & 4) == 0) {
            v12 = 0;
        } else {
            v12 = VCALL(v11, 25)(v11, v5, v9);
        }
        if (v11 != a3 || (uint8_t)v12 != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 27))(v11, a3)   != 0) goto continue_b13;
        }
        return 0;
    continue_b13:
        v3 = v3 + 4;
    } while (v2 != v3);
    return v1;
}
