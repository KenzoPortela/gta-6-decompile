#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db1b0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456cc440.h"

void class_1461dd360::vf19()
{
    uint16_t v1, v4, v15;
    uint32_t v2, v8, v10;
    int64_t v3, v5;
    uint64_t v6, v11, v13;
    uint8_t v7;
    int32_t v9, v12, v14;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_149f13f40;
    v3 = v1;
    v4 = (uint64_t)v1 - 1;
    for (;;) {
        v5 = v3 - 1;
        v6 = this->f0x28_64 + (v5 << 4);
        v7 = *(uint8_t *)(v6 + 12);
        if ((v7 == 1 && *(uint32_u *)(v6 + 8) < v2) || (v7 == 0 && 0.0f >= *(float_u *)(v6 + 4))) {
            v8 = *(uint32_u *)v6;
            if (v8 != 14) {
                if (v8 != 15) {
                    if (v8 == 17) {
                        sub_1456bdb80(0, 17);
                    }
                } else {
                    *(uint8_t *)&g_147599d69 = 0;
                }
            } else {
                *(uint8_t *)&g_147599d68 = 0;
                sub_1456cc440(((char *)((void *)this)) + 120);
            }
            v9 = (uint32_t)this->f0x30_16 - 1;
            if (v9 > (uint16_t)v5) {
                v10 = v4;
                v11 = (uint64_t)((uint32_t)v4 << 4) + 16;
                for (;;) {
                    v12 = v10 + 1;
                    v13 = this->f0x28_64 + v11;
                    *(uint128_u *)(v13 - 16) = *(uint128_u *)v13;
                    v11 = v11 + 16;
                    v14 = (uint32_t)this->f0x30_16 - 1;
                    if (v14 <= v12) {
                        v15 = v14;
                        break;
                    }
                    v10 = v12;
                }
            } else {
                v15 = v9;
            }
            this->f0x30_16 = v15;
        }
        v4 = (uint32_t)v4 - 1;
        if (v3 < 2) break;
        v3 = v5;
    }
    return;
}
