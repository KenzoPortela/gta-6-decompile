#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d64d80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int8_t sub_141d64d80(struct s_141d64d80_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v6, v9, v16, v17;
    uint64_t v3, v4, v12, v14;
    struct s_141d64d80_32 *v5;
    uint8_t v7;
    void *v8, *v15, *v18;
    uint16_t v10;
    struct s_141d64d80_33 *v11, *v13;

    if (((a3 == 0) | (a2 == 0)) != 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = a1->f0x18_64;
    v4 = v2 & a2;
    v5 = (struct s_141d64d80_32 *)(v3 + v4 * 72);
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    if (((v6 == a2) | (v6 == 0)) == 0) {
        v8 = (void *)(v3 + 72);
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v8 + v4 * 72 - v3) >> 3) * 0x38e38e39) & v2;
            v5 = (struct s_141d64d80_32 *)(v3 + v4 * 72);
            v9 = *(uint32_u *)v5;
            v7 = v9 != 0;
            if (v9 == 0) break;
            if (v9 == a2) break;
        }
    }
    if (v7 == 0) {
        return 0;
    }
    v10 = v5->f0x40_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = (struct s_141d64d80_33 *)v5->f0x38_64;
    v12 = v10;
    v13 = v11;
    do {
        v14 = v12 >> 1;
        v15 = (void *)v13 + (v14 << 3);
        v16 = *(uint32_u *)v15;
        v12 = v16 >= a3 ? v14 : ~v14 + v12;
        v13 = (struct s_141d64d80_33 *)(v16 < a3 ? (uint64_t)v15 + 8 : (uint64_t)v13);
    } while ((int64_t)v12 > 0);
    if ((uint64_t)v13 != (uint64_t)v11 + ((uint64_t)v10 << 3) && v13->f0x0_32 == a3) {
        v17 = v13->f0x4_32;
        if (v17 < v5->f0x28_16 && v5->f0x8_8 == 1) {
            v18 = (void *)v5->f0x20_64;
            return *(uint16_u *)(v18 + ((uint64_t)v17 << 5) + 8) == 1;
        }
    }
    return 0;
}
