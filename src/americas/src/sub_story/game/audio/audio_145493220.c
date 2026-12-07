#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"
#include "americas/src/sub_story/game/network/network_140e1df90.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"

uint64_t sub_145493220(uint8_t a1, uint8_t a2, struct s_145493240_0 *a3)
{
    return sub_145493230(a3, a1, a2);
}

uint64_t sub_145493230(struct s_145493240_0 *a1, uint8_t a2, uint8_t a3)
{
    return sub_145493240(a1, a2, a3);
}

uint64_t sub_145493240(struct s_145493240_0 *a1, uint8_t a2, uint8_t a3)
{
    int32_t v1, v2, v6, v7, v8, v9;
    uint64_t v3, v4, v5;
    uint64_t local_18;

    if (__builtin_expect(!!(a2 == 11), 1)) {
        return a1->f0x0_32;
    }
    v1 = (uint64_t)a2 - 1;
    if (v1 > 13) {
        v2 = (uint32_t)a2 - 28;
        if (v2 > 11) {
            return 0;
        }
        switch ((uint64_t)v2) {
        case 0: case 1: case 3: case 4: case 6:
            v3 = a1->f0x0_64;
            v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            return (v5 >> 33) ^ v5;
        case 2: case 5: case 7: case 8: case 9: case 10:
            return 0;
        case 11:
            sub_140e1e360(a1, 4, &local_18);
            return local_18;
        default:
            __unreachable();
        }
    }
    switch ((uint64_t)v1) {
    case 0: case 1:
        v6 = a1->f0x0_8;
        v7 = v6 * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        return (v8 >> 16) ^ v8;
    case 2: case 3:
        v6 = a1->f0x0_16;
        v7 = v6 * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        return (v8 >> 16) ^ v8;
    case 13:
        if (a3 == 1) {
            v9 = a1->f0x0_32;
            v7 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            return (v8 >> 16) ^ v8;
        }
        if (a3 == 3) {
            v6 = a1->f0x0_8;
            v7 = v6 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            return (v8 >> 16) ^ v8;
        }
        if (a3 == 0) {
            v3 = a1->f0x0_64;
            v4 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            return (v5 >> 33) ^ v5;
        }
        if (a3 == 2) {
            v6 = a1->f0x0_16;
            v7 = v6 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            return (v8 >> 16) ^ v8;
        }
        return 0;
    case 4: case 5:
        v9 = a1->f0x0_32;
        v7 = ((v9 >> 16) ^ v9) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        return (v8 >> 16) ^ v8;
    case 6: case 7: case 8: case 9: case 10: case 11: case 12:
        return 0;
    default:
        __unreachable();
    }
}
