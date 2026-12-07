#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14501da60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a760.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a7f0.h"
#include "americas/src/sub_story/game/network/network_1404e12f0.h"
#include "americas/src/sub_story/game/camera/camera_140b271e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d39c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t class_1465a7060::vf2()
{
    uint64_t v1, v2, v5, v6, v7, v12, v16, v17, v19;
    uint16_t v3, v4;
    void *v8, *v9;
    uint32_t v10, v13, v15;
    int32_t v11;
    v256_t v14, v18, v20;
    uint128_t v21, v22;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_14015a7f0(this);
    if ((uint8_t)v2 != 0) {
        v2 = ((fn_t)*(uint64_u *)&g_146cad4a8)(v1);
    }
    if ((this->f0x154_8 & 1) == 0) {
        return v2;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1499aa6f0)));
    this->f0x154_8 = this->f0x154_8 & 0xfe;
    v3 = 0xffff;
    v4 = *(uint16_u *)&g_1499aa6e0;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 3;
        v6 = *(uint64_u *)&g_1499aa6d8 + v5;
        v7 = -v5;
        v8 = (void *)(v6 + 8);
        while (v7 != 0) {
            v9 = ((char *)(v8)) - 8;
            if (*(uint64_u *)(((char *)(v8)) - 16) == v1) {
                v3 = ~(((uint32_t)v6 - (uint32_t)(uint64_t)v9) >> 3) + v4;
                break;
            }
            v7 = v7 + 8;
            v8 = v9;
        }
    }
    v10 = (uint32_t)v4 - 1;
    v11 = v3;
    v12 = v3;
    if ((int32_t)v10 > v11) {
        v13 = v12 + 1;
        v14 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v15 = ~v11 + (v10 > v13 ? v10 : v13);
        v16 = *(uint64_u *)&g_1499aa6d8 + (v12 << 3) + 8;
        v17 = ((uint64_t)v15 + 4) & 0xfffffffffffffffc;
        v18 = or256(v_shuffle64x4(zext256_32(v15), zext256_32(v15), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v19 = 0;
        do {
            v20 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v18), v_eq32x8(v14, v14));
            __unknown("unlifted vpmaskmovq mem=read",   v16,   v19,   trunc128_256(v20),   extract128_256(v20, 128),   &v21,   &v22);
            __unknown("unlifted vpmaskmovq mem=rw",   v16,   v19,   trunc128_256(v20),   v22,   extract128_256(v20, 128),   v21);
            v19 = v19 + 4;
        } while (v17 != v19);
    }
    *(uint16_u *)&g_1499aa6e0 = v10;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499aa6f0)))));
}
