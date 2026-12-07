#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c44c0.h"
#include "americas/src/sub_story/game/scene/scene_1439c4650.h"
#include "americas/src/sub_story/game/camera/camera_144dd7660.h"
#include "americas/src/sub_story/game/network/network_1452db090.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ef70.h"

void sub_1439c44c0(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    void *v1;
    float v2, v6;
    bool v3;
    uint64_t v4, v7;
    uint32_t v5, v9;
    uint128_t v8;
    uint8_t local_a8[28];
    uint128_t local_78;
    uint8_t local_68[44];

    v1 = (void *)a9;
    local_78 = *(uint128_t *)a3;
    v2 = as_f32((uint32_t)sub_1452db830(&local_78));
    *(float_u *)v1 = v2;
    *(uint32_u *)a2 = 0;
    if ((uint8_t)sub_144dd7660(a4, 12) == 0) {
        v3 = (uint8_t)sub_144dd7660(a4, 11) != 0;
        v4 = v3 ? (uint32_t)0xefb6eff6 : 0x600d74fe;
        if (v3) {
            *(uint32_u *)a2 = v4;
            v5 = 0xffffffff;
        } else if (v2 > 0.6f) {
            *(uint32_u *)a2 = v4;
            v5 = 0xffffffff;
        } else {
            v6 = as_f32(a5);
            v7 = sub_144dd7660(a4, 9);
            if (v6 > 0.0f) {
                v4 = 0xcadd9676;
                *(uint32_u *)a2 = v4;
                v5 = 0xffffffff;
            } else if ((uint8_t)v7 != 0) {
                v4 = 0xcadd9676;
                *(uint32_u *)a2 = v4;
                v5 = 0xffffffff;
            } else if (a4 == 151) {
                v4 = 0xca1d58f8;
                *(uint32_u *)a2 = v4;
                v5 = 0xffffffff;
            } else {
                if (a6 != 0) {
                    return;
                }
                *(uint64_u *)&local_68[16] = 0;
                *(uint16_u *)&local_68[24] = 0;
                *(uint32_u *)&local_68[40] = 0xffffffff;
                v8 = *(uint128_t *)a3;
                *(uint32_u *)&local_a8[16] = 0;
                *(uint32_u *)&local_a8[24] = 0xffffffff;
                *(uint128_t *)local_68 = v8;
                *(uint64_u *)&local_68[28] = 0x3dcccccd00000000;
                *(uint32_u *)&local_68[36] = 0x3f800000;
                if ((uint8_t)sub_14552ef70(local_68, local_a8) == 0) {
                    return;
                }
                v9 = *(uint32_u *)&local_a8[16];
                *(uint32_u *)a2 = v9;
                if (v9 == 0) {
                    return;
                }
                v5 = *(uint32_u *)&local_a8[24];
                v4 = v9;
            }
        }
    } else {
        v4 = 0x9fd4aec8;
        *(uint32_u *)a2 = v4;
        v5 = 0xffffffff;
    }
    sub_1439c4650(a1, a7, a8, v4, v5);
    return;
}
