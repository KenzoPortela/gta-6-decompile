#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404ff8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/task/ai_1403ad2e0.h"
#include "americas/src/sub_story/game/task/ai_1403ad360.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/task/ai_14523a6a0.h"

void sub_1404ff8f0(struct s_1404ff8f0_0 *a1, void *a2, struct s_1404ff8f0_2 *a3)
{
    struct s_1404ff8f0_32 *v1;
    uint32_t v2, v4, v6;
    struct s_1403ad360_0 *v3;
    uint64_t v5;

    v1 = (struct s_1404ff8f0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1403ad360_0 *)v1->f0x40_64;
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = a1->f0x50_32;
            if (v4 != 0) {
                v5 = v4;
            } else {
                v5 = sub_1403ad2e0(a1->f0x54_32);
                if ((uint32_t)v5 == 0) {
                    v5 = sub_14523a6a0(v3);
                }
            }
            v6 = (uint32_t)v5 - 1;
            if (v6 > 14) {
                v2 = 0xffffffff;
            } else {
                switch ((uint64_t)v6) {
                case 0:
                    v2 = a3->f0x4_32;
                    break;
                case 1:
                    v2 = a3->f0x8_32;
                    break;
                case 2: case 3: case 5: case 6: case 7: case 8: case 11:
                    v2 = 0xffffffff;
                    break;
                case 4:
                    v2 = a3->f0x14_32;
                    break;
                case 9:
                    v2 = a3->f0x2c_32;
                    break;
                case 10:
                    v2 = a3->f0x34_32;
                    break;
                case 12:
                    v2 = a3->f0x30_32;
                    break;
                case 13:
                    v2 = a3->f0x3c_32;
                    break;
                case 14:
                    v2 = a3->f0x40_32;
                    break;
                default:
                    __unreachable();
                }
            }
            if ((uint32_t)sub_144e66270(v2) == 0) {
                if ((uint32_t)sub_144e66270(a3->f0x4_32) != 0) {
                    v2 = a3->f0x4_32;
                }
            }
        }
    }
    if ((uint32_t)sub_144e66270(v2) == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_147c30994;
        return;
    }
    sub_144dd3330(v2, a2); return;
}
