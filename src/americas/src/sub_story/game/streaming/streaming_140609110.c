#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140609110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int32_t sub_140609110(struct s_140609110_0 *a1, int32_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4;
    uint32_t v2, v6, v9;
    struct s_140609110_32 *v3;
    int16_t v5;
    struct s_140609110_34 *v7;
    struct s_140609110_35 *v8;
    uint8_t local_88[40];
    uint8_t local_60[28];

    *(uint64_u *)&local_60[8] = a3;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint32_u *)&local_60[20] = a2;
        if (a2 > 11) {
            if (a2 != 12) {
                if (a2 != 17) {
                    return 0;
                }
                v2 = 86;
            } else {
                v2 = 84;
            }
        } else if (a2 == 5) {
            v2 = 83;
        } else {
            if (a2 != 10) {
                return 0;
            }
            v2 = 85;
        }
        *(uint32_u *)&local_60[24] = v2;
        v3 = (struct s_140609110_32 *)sub_144e25990(a1->f0x9c_32);
        v1 = a4 < 2 ? a4 : 2;
        if (a4 == 0) {
            v1 = 0;
        } else {
            v4 = 0;
            do {
                v5 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)*(int32_u *)(local_88 + (v4 << 2) + 60) << 1));
                if (v5 == -1) {
                    *(uint64_u *)local_60 = 0xffffffff00000000;
                } else {
                    sub_144e25ab0(v3->f0x18_64, local_60, (uint32_t)v5);
                }
                *(uint64_u *)(*(uint64_u *)&local_60[8] + (v4 << 3)) = *(uint64_u *)local_60;
                v4 = v4 + 1;
            } while (v1 != v4);
        }
        if ((uint32_t)v1 >= a4) {
            v6 = 0xffffffff;
        } else {
            v6 = *(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1));
        }
        v7 = (struct s_140609110_34 *)sub_144f1bf10(a1->f0x9c_32);
        if (v6 != -1 && v7 != NULL) {
            v8 = (struct s_140609110_35 *)sub_144ed5cb0(v7->f0x24_32, v7->f0x30_64, v6);
            if (v8 != NULL) {
                v9 = v8->f0x68_32;
                if (v9 != -1) {
                    sub_144e25ab0(v3->f0x18_64, local_60, v9);
                    *(uint64_u *)(*(uint64_u *)&local_60[8] + ((uint64_t)(uint32_t)v1 << 3)) = *(uint64_u *)local_60;
                    v1 = (uint32_t)v1 + 1;
                }
            }
        }
    }
    return v1;
}
