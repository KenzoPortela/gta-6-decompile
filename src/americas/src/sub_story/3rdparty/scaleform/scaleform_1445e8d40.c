#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141034790.h"
#include "americas/src/sub_story/game/audio/audio_1411c2720.h"
#include "americas/src/sub_story/game/audio/audio_1411c2960.h"
#include "americas/src/sub_story/game/peds/peds_141307b40.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"

void sub_1445e8d40(struct s_1445e8d40_0 *a1, void *a2, struct s_1445e8d40_2 *a3)
{
    uint64_t v1, v2, v4;
    struct s_1445e8d40_2 *v3;
    uint8_t v5, v9;
    int32_t v6, v8;
    int32_t v7;

    v1 = a1->f0x40_64;
    v2 = *(uint64_u *)a2;
    if (v2 >= v1) {
        return;
    }
    for (;;) {
        v3 = (struct s_1445e8d40_2 *)sub_1445e8ea0(a1, v2);
        if (((v3 == a3) | (a3 == NULL)) == 0) break;
        v4 = a1->f0x48_64;
        *(uint64_u *)a2 = v2 + 1;
        v5 = *(uint8_t *)(v4 + v2);
        v6 = (uint64_t)v5 - 3;
        if (v6 > 33) {
            if (v5 == 239) {
                *(uint64_u *)a2 = v2 + 2;
                sub_1411c2960(v4, a2);
                *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
                goto L_1445e8e10;
            }
            if (__builtin_expect(!!((uint32_t)((uint64_t)v5 - 71) < 2), 0)) {
                return;
            }
        } else {
            switch ((uint64_t)v6) {
            case 0:
                return;
            case 1: case 2: case 3: case 4: case 5: case 7: case 8: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
                break;
            case 6:
                *(uint64_u *)a2 = v2;
                return;
            case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23:
                sub_141632450(v4, a2); return;
            case 24:
                sub_141632450(v4, a2);
                v7 = (uint32_t)sub_1411c2960(a1->f0x48_64, a2);
                if (v7 < 0) {
                    return;
                }
                v8 = v7 + 1;
                do {
                    sub_141632450(a1->f0x48_64, a2);
                    v8 = v8 - 1;
                } while (v8 != 0);
                return;
            case 33:
                *(uint64_u *)a2 = v2 + 2;
                goto continue_b14;
            default:
                __unreachable();
            }
        }
        v9 = *(uint8_t *)(g_14663ecf0 + ((uint64_t)v5 << 1));
        if ((v9 & 0xf) != 1) {
            if ((int8_t)(v9 << 4) >> 4 != 2) goto continue_b14;
            sub_1411c2960(v4, a2);
        L_1445e8e10:
            v4 = a1->f0x48_64;
        }
        sub_1411c2960(v4, a2);
    continue_b14:
        v2 = *(uint64_u *)a2;
        if (v2 >= v1) {
            return;
        }
        a3 = v3;
    }
    if (a3->f0x48_64 == 0) {
        a3->f0x48_64 = v2;
    }
    return;
}

uint64_t sub_1445e8ea0(void *a1, uint64_t a2)
{
    return sub_141307c00(a1 + 248, a2);
}
