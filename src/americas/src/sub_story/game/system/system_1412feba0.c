#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1412feba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/peds/peds_1412fece0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_1412feba0(uint64_t a1, struct s_1412feba0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    struct s_1412feba0_32 *v3;
    uint8_t v4, v7;
    uint32_t v5;
    struct s_1412feba0_34 *v6;
    struct s_1412feba0_33 *v8;
    uint8_t local_128[258];

    v1 = a3;
    if ((uint8_t)sub_1412fece0(a1) == 0) {
        return 0;
    }
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    if (v2 != NULL) {
        v3 = (struct s_1412feba0_32 *)sub_144e34260(*(uint32_u *)(v2 + 156));
        if (v3 != NULL && (uint8_t)a3 != 0) {
            v4 = v3->f0x50_8;
            v5 = (v1 & 0xffffffffffffff00) | v4;
            if ((v4 & 2) != 0) {
                v6 = (struct s_1412feba0_34 *)sub_144e59150(a2->f0x9c_32);
                if (v6 == NULL) {
                    v1 = v5;
                } else {
                    v7 = v4 & 1;
                    if ((v6->f0x2b_8 & 8) >> 3 == v7) {
                        return 0;
                    }
                    v1 = (v1 & 0xffffffffffffff00) | v7;
                }
            } else {
                v1 = v5;
            }
        }
    }
    v8 = (struct s_1412feba0_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v2, 0);
    if (v8 != NULL) {
        if (v8->f0x80_64 != 0) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, a2);
            sub_144ed0120(local_128, 1, v2);
            if ((uint8_t)sub_14519fae0(v8->f0x80_64, local_128) == 0) {
                return 0;
            }
            v1 = 0;
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}
