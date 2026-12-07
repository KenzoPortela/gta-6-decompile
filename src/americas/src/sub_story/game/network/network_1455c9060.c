#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c9060.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"

uint64_t sub_1455c9060(struct s_1455c9060_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t v1, v10;
    uint32_t v2, v4, v6, v7;
    uint64_t v3, v5, v8, v9, v13, v14;
    void *v11, *v12;

    v1 = a1->f0x1d_8;
    if (v1 == 0) {
        v2 = -(uint32_t)a4;
        v3 = a2 + a1->f0x10_64 + ((uint64_t)((uint32_t)a3 >> 5) << 2);
        *(uint32_u *)v3 = (*(uint32_u *)v3 & ~((uint32_t)1 << ((uint32_t)a3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & v2);
        return v2;
    }
    v4 = (uint32_t)v1 - 1;
    if (v4 > 3) {
        return v4;
    }
    switch ((uint64_t)v4) {
    case 0:
        v5 = a2 + a1->f0x10_64 + ((uint64_t)((uint32_t)a3 >> 4) << 1);
        v6 = *(uint16_u *)v5;
        v7 = -(uint32_t)a4 ^ v6;
        *(uint16_u *)v5 = (((uint32_t)1 << ((uint8_t)a3 & 0xf)) & v7) ^ v6;
        return v7;
    case 1:
        v8 = (uint32_t)a3 >> 3;
        v9 = v8 + (a2 + a1->f0x10_64);
        v10 = *(uint8_t *)v9;
        *(uint8_t *)v9 = ((uint8_t)((uint32_t)1 << ((uint8_t)a3 & 7)) & (-a4 ^ v10)) ^ v10;
        return v8;
    case 2:
        v11 = *(ptr_u *)(a2 + a1->f0x10_64);
        v12 = v11 + ((uint64_t)((uint32_t)a3 >> 5) << 2);
        *(uint32_u *)v12 = (*(uint32_u *)v12 & ~((uint32_t)1 << ((uint32_t)a3 & 0x1f))) | (((uint32_t)1 << ((uint8_t)a3 & 0x1f)) & -(uint32_t)a4);
        break;
    case 3:
        v13 = -(uint64_t)a4;
        v14 = a2 + a1->f0x10_64 + ((uint64_t)((uint32_t)a3 >> 6) << 3);
        *(uint64_u *)v14 = (*(uint64_u *)v14 & ~((uint64_t)1 << (a3 & 0x3f))) | (((uint64_t)1 << ((uint8_t)a3 & 0x3f)) & v13);
        return v13;
    default:
        __unreachable();
    }
    return (uint64_t)v11;
}
