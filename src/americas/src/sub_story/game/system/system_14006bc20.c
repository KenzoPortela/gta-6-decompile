#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"

int32_t sub_14006bc20(struct s_14006bc20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    struct s_14006bc20_32 *v3;
    struct s_14006bc20_33 *v4;
    struct s_14006bc20_34 *v5;
    uint8_t v6;

    v1 = (int32_t)(a2 << 7) >> 25;
    if (v1 == 1) {
        return v1;
    }
    v2 = v1 - 2;
    if (v2 > 4) {
        return 0;
    }
    switch ((uint64_t)v2) {
    case 0:
        if (a3 == 0) {
            return 2;
        }
        v3 = (struct s_14006bc20_32 *)sub_144f1bf10(a1->f0x9c_32);
        v4 = (struct s_14006bc20_33 *)a1->f0x20_64;
        if (v3 == NULL) {
            if (v4->f0x248_8 != 0) {
                return 6;
            }
        } else {
            v5 = (struct s_14006bc20_34 *)sub_1451f88f0(v3->f0x24_32, v3->f0x30_64, v4->f0x24c_32);
            if (v4->f0x248_8 != 0) {
                if (v5 == NULL) {
                    return 6;
                }
                v6 = *(uint8_t *)(v5->f0x8_64 + 24);
                if ((v6 & 2) == 0) {
                    if ((v6 & 1) != 0) {
                        return 6;
                    }
                    if ((v5->f0x58_32 & 0x40008) != 0) {
                        return 6;
                    }
                }
            }
        }
        if ((uint8_t)sub_144f1bda0(a1->f0x68_32) != 0) {
            return 6;
        }
        return 2;
    case 1: case 2: case 3: case 4:
        break;
    default:
        __unreachable();
    }
    return v1;
}
