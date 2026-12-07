#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451a4580.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"

uint64_t class_1465f1cc0::vf9(uint32_t a2, void *a3)
{
    return sub_1451a4590(this, a2, a3);
}

uint128_t sub_1451a4590(struct class_1465f1cc0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;

    v1 = a2 - 0x3000;
    if (v1 > 19) {
        return 0;
    }
    switch ((uint64_t)v1) {
    case 0:
        return sub_1451a4680(a1, 4096, a3);
    case 1:
        return sub_1451a4680(a1, 8192, a3);
    case 2:
        return sub_1451a4680(a1, 0x4000, a3);
    case 3:
        return sub_1451a4680(a1, 0x8000, a3);
    case 4:
        return sub_1451a4680(a1, 16, a3);
    case 5:
        return sub_1451a4680(a1, 32, a3);
    case 6:
        return sub_1451a4680(a1, 64, a3);
    case 7:
        return sub_1451a4680(a1, 128, a3);
    case 8:
        return sub_1451a4680(a1, 4, a3);
    case 9:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x48_32;
    case 10:
        return sub_1451a4680(a1, 512, a3);
    case 11:
        return sub_1451a4680(a1, 8, a3);
    case 12:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x4c_32;
    case 13:
        return sub_1451a4680(a1, 1024, a3);
    case 14:
        return sub_1451a4680(a1, 256, a3);
    case 15:
        return sub_1451a4680(a1, 2048, a3);
    case 16:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x38_32;
    case 17:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x3c_32;
    case 18:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x40_32;
    case 19:
        *(uint8_t *)a3 = *(uint8_t *)a3 | 3;
        return a1->f0x44_32;
    default:
        __unreachable();
    }
}

int32_t sub_1451a4680(struct class_1465f1cc0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3;

    v1 = *(uint32_u *)a3;
    v2 = (v1 & 0xfffffffb) + ((uint64_t)((~(~a1->f0x34_32 & a1->f0x30_32) & a2) == 0) << 2);
    *(uint32_u *)a3 = v2;
    *(uint32_u *)a3 = ((-(int32_t)((~(~a1->f0x30_32 & a1->f0x34_32) & a2) == 0) ^ v1) & 8) ^ v2;
    v3 = ~a1->f0x30_32 & a2;
    if (v3 == 0) {
        return v3;
    }
    return v3;
}
