#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145055e20.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14019aea0.h"
#include "americas/src/sub_story/game/script/script_14019b050.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/system/system_1456aa7e0.h"

void sub_145055e20(struct s_145055e20_0 *a1, struct s_145055e20_1 *a2, struct s_145055e20_2 *a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v7, v9;
    int32_t v6, v8;

    a3->f0x0_32 = 0;
    a3->f0x4_16 = 0xff00;
    if (a1 != NULL) {
        v1 = (void *)a1->f0x8_64;
        v2 = *(uint8_t *)(v1 + 28);
        if (__builtin_expect(!!(v2 <= 40), 0)) {
            if (((uint64_t)0x3f60000ff >> ((uint64_t)v2 & 0x3f)) & 1) {
                v3 = (uint32_t)((int8_t (*)(FD_ANYARGS))sub_144ed9290)(*(uint8_t *)(v1 + 29), 255);
                v4 = 255;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            }
        }
        if (v2 == 11) {
            v3 = *(uint8_t *)(v1 + 29);
            v6 = v3 - 7;
            if (v6 > 8) {
                v4 = 255;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            }
            switch ((uint64_t)v6) {
            case 0: case 2: case 3:
                v4 = 0;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            case 1:
                v4 = 1;
                v3 = 8;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            case 4: case 5:
                v7 = ((int32_t (*)(FD_ANYARGS))sub_14019b050)(v1, 4);
                break;
            case 6:
                v4 = 255;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            case 7: case 8:
                v7 = ((int32_t (*)(FD_ANYARGS))sub_14019aea0)(v1, 4);
                break;
            default:
                __unreachable();
            }
            v4 = (uint32_t)v7;
            v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
            a3->f0x0_64 = v5;
            return;
        }
        v8 = (uint64_t)v2 - 12;
        if (v8 > 9) {
            if (v2 != 35 && v2 != 40) {
                v4 = 255;
                v3 = 0;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            }
        } else {
            switch ((uint64_t)v8) {
            case 0: case 1: case 2: case 3:
                v4 = 255;
                v3 = *(uint8_t *)(v1 + 29);
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            case 4:
                v9 = sub_144ed9290(*(uint8_t *)(v1 + 29));
                v4 = 255;
                v3 = (uint32_t)v9;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            case 5: case 6:
                v4 = 255;
                v3 = 0;
                v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
                a3->f0x0_64 = v5;
                return;
            case 7: case 8: case 9:
                break;
            default:
                __unreachable();
            }
        }
        v9 = sub_1456aa7e0(*(uint8_t *)(v1 + 29));
        v4 = 255;
        v3 = (uint32_t)v9;
        v5 = (uint32_t)v3 | (v4 << 40) | 0x100000000;
        a3->f0x0_64 = v5;
        return;
    }
    if (a2 == NULL) {
        return;
    }
    v5 = (uint64_t)a2->f0x68_32 | 0xff0200000000;
    a3->f0x0_64 = v5;
    return;
}
