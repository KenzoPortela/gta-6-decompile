#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e71b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"

void *sub_1416e71b0(void)
{
    struct s_1416e71b0_32 *v1;
    uint16_t v2;
    struct s_1416e71b0_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7, *v9, *v10;
    uint32_t v8;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = v1->f0x88_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_1416e71b0_33 *)v1->f0x80_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 > 0x793fadae ? v6 : ~v6 + v4;
        v5 = (struct s_1416e71b0_33 *)(v8 < 0x793fadaf ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == 0x793fadaf) {
        v9 = (void *)v5->f0x8_64;
        v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, 0xe922acd9, v4, v6)   != 0 ? v9 : NULL;
        return v10;
    }
    return NULL;
}
