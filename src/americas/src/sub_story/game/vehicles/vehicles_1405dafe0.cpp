#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dafe0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdb80.h"

void class_1461dd1f0::vf19()
{
    uint16_t v1, v4, v5;
    uint32_t v2, v9, v11;
    int64_t v3, v6;
    uint64_t v7, v12, v14;
    uint8_t v8;
    int32_t v10, v13, v15;

    v1 = this->f0x30_16;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_149f13f40;
    v3 = v1;
    v4 = (uint64_t)v1 - 1;
    v5 = v1;
    for (;;) {
        v6 = v3 - 1;
        v7 = this->f0x28_64 + (v6 << 4);
        v8 = *(uint8_t *)(v7 + 12);
        if ((v8 == 1 && *(uint32_u *)(v7 + 8) < v2) || (v8 == 0 && 0.0f >= *(float_u *)(v7 + 4))) {
            v9 = *(uint32_u *)v7;
            if (v9 - 17 <= 3) {
                sub_1456bdb80(0, v9);
                v5 = this->f0x30_16;
            }
            v10 = (uint32_t)v5 - 1;
            if (v10 > (uint16_t)v6) {
                v11 = v4;
                v12 = (uint64_t)((uint32_t)v4 << 4) + 16;
                for (;;) {
                    v13 = v11 + 1;
                    v14 = this->f0x28_64 + v12;
                    *(uint128_u *)(v14 - 16) = *(uint128_u *)v14;
                    v12 = v12 + 16;
                    v15 = (uint32_t)this->f0x30_16 - 1;
                    if (v15 <= v13) {
                        v5 = v15;
                        break;
                    }
                    v11 = v13;
                }
            } else {
                v5 = v10;
            }
            this->f0x30_16 = v5;
        }
        v4 = (uint32_t)v4 - 1;
        if (v3 < 2) break;
        v3 = v6;
    }
    return;
}
