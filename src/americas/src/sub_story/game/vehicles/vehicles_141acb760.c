#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acb760.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t sub_141acb760(struct s_141acb760_0 *a1)
{
    uint8_t v1, v7;
    uint32_t v2;
    uint64_t v3, v4, v5, v8, v10;
    void *v6, *v9;
    uint8_t local_30[8];
    uint8_t local_25;
    uint32_t local_24;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_8;
    v2 = (uint64_t)v1 - 88;
    if (v2 > 14) {
        if (v1 != 67) {
            if (v1 != 69) {
                return 0;
            }
            v3 = a1->f0x28_32;
        } else {
            v3 = a1->f0x2c_32;
        }
    } else {
        switch ((uint64_t)v2) {
        case 0:
            if (a1->f0x5_8 == 0) {
                return 0;
            }
            v4 = 0;
            do {
                sub_144dd3330(*(uint32_u *)((void *)a1 + (v4 << 2) + 8), local_30);
                v5 = sub_141acb910(*(uint32_u *)local_30);
                if ((uint32_t)v5 != 0) {
                    return v5;
                }
                v4 = v4 + 1;
            } while (v4 < a1->f0x5_8);
            return 0;
        case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9:
            return 0;
        case 10:
            return 1;
        case 11:
            return 2;
        case 12:
            sub_144dd3330(a1->f0x8c_32, local_30);
            v5 = sub_141acb910(*(uint32_u *)local_30);
            if ((uint32_t)v5 != 0) {
                return v5;
            }
            v3 = a1->f0xa4_32;
            break;
        case 13:
            *(uint64_u *)local_30 = 0;
            local_25 = 0;
            sub_144522000(a1, local_30, &local_25);
            v6 = *(ptr_u *)local_30;
            v7 = local_25;
            if (((v7 != 0) & (v6 != NULL)) == 1) {
                v8 = 0;
                do {
                    sub_144dd3330(*(uint32_u *)(v6 + (v8 << 3)), &local_24);
                    v5 = sub_141acb910(local_24);
                    if ((uint32_t)v5 != 0) {
                        return v5;
                    }
                    v8 = v8 + 1;
                } while (v7 != v8);
            }
            return 0;
        case 14:
            if (a1->f0x88_32 == 0) {
                return 0;
            }
            v9 = (void *)a1 + 140;
            v10 = 0;
            do {
                sub_144dd3330(*(uint32_u *)v9, local_30);
                v5 = sub_141acb910(*(uint32_u *)local_30);
                if ((uint32_t)v5 != 0) {
                    return v5;
                }
                v10 = v10 + 1;
                v9 = v9 + 12;
            } while (v10 < a1->f0x88_32);
            return 0;
        default:
            __unreachable();
        }
    }
    sub_144dd3330(v3, local_30);
    return sub_141acb910(*(uint32_u *)local_30);
}

uint64_t sub_141acb910(uint32_t a1)
{
    return sub_141acb760(sub_144dd3550(sub_144ddb100(2), a1, 0));
}
