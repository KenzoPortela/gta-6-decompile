#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14061bbb0.h"
#include "americas/src/sub_story/game/system/system_1403de930.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"

struct s_14061bbb0_16 *sub_14061bbb0(uint32_t a1)
{
    struct s_14061bbb0_16 *v1;
    uint32_t v2;

    v1 = (struct s_14061bbb0_16 *)sub_144e333d0(136, 0, 1, 0);
    v1->f0x80_64 = 0;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
    v2 = (uint32_t)sub_14061bc40(a1) - 83;
    v1->f0x4_32 = v2;
    if (*(uint64_u *)(g_14876fd10 + ((uint64_t)v2 << 3)) == 0) {
        return v1;
    }
    v1->f0x0_32 = 1;
    if (a1 == 35 || a1 == 83 || a1 - 65 < 18) {
        v1->f0x0_32 = 3;
    }
    return v1;
}

int32_t sub_14061bc40(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)a1 == 35 || (uint32_t)a1 == 83 || (uint32_t)(a1 - 65) <= 17) {
        return 83;
    }
    if ((int32_t)a1 <= 43) {
        if ((uint32_t)(a1 - 22) <= 6) {
            return 85;
        }
        if ((uint32_t)a1 == 18) {
            return 86;
        }
        if ((uint32_t)a1 == 21) {
            return 84;
        }
        return (uint32_t)a1 != 41 ? (uint32_t)(((uint64_t)((uint32_t)a1 != 89) << 1) + 89) : 89;
    }
    if ((int32_t)a1 < 84) {
        if ((uint32_t)a1 == 44) {
            return 88;
        }
        if ((uint32_t)a1 == 45) {
            return 87;
        }
        if ((uint32_t)a1 == 48) {
            return 85;
        }
        return (uint32_t)a1 != 41 ? (uint32_t)(((uint64_t)((uint32_t)a1 != 89) << 1) + 89) : 89;
    }
    v1 = a1 - 84;
    if (v1 > 4) {
        return (uint32_t)a1 != 41 ? (uint32_t)(((uint64_t)((uint32_t)a1 != 89) << 1) + 89) : 89;
    }
    switch ((uint64_t)v1) {
    case 0:
        return 84;
    case 1:
        return 85;
    case 2:
        return 86;
    case 3:
        return 87;
    case 4:
        return 88;
    default:
        __unreachable();
    }
}
