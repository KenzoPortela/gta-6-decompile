#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a53a0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/streaming/streaming_1414a5530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void class_1465fb190::vf11()
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;
    uint32_t v3, v5;
    void *v4;
    uint64_t v6, v7, v8, v9, v10, v11;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[68];

    if (this->f0x114_32 != 0) {
        return;
    }
    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)&local_88[32] = v2;
    *(v256_u *)local_88 = v2;
    *(uint32_u *)&local_88[64] = 0;
    this->vt->vf48(this, local_88);
    v3 = *(uint32_u *)&local_88[64];
    if (this->f0x114_32 >= v3) {
        v4 = (void *)this->f0x118_64;
    } else if (this->f0x110_32 < v3) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v3 << 3);
        v5 = this->f0x114_32;
        if (v5 != 0) {
            memcpy(v4, ((void *)(this->f0x118_64)), (uint64_t)v5 << 3);
        }
        v6 = this->f0x118_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        this->f0x118_64 = (uint64_t)v4;
        this->f0x110_32 = v3;
    } else {
        v4 = (void *)this->f0x118_64;
    }
    this->f0x114_32 = v3;
    if (v3 != 0) {
        if (v3 != 1) {
            memset(v4, 0, (uint64_t)v3 << 3);
        } else {
            *(uint64_u *)v4 = 0;
        }
    }
    if (*(uint32_u *)&local_88[64] == 0) {
        return;
    }
    v7 = 0;
    v8 = 0;
    for (;;) {
        v9 = (uint64_t)local_b8 + (v7 << 2) + 48;
        if ((uint32_t)sub_144e66270(*(uint32_u *)v9) != 0) {
            v10 = this->f0xa8_32;
            *(uint128_t *)local_98 = 0;
            sub_1414a5530(*(uint32_u *)v9, ((void *)(this->f0x118_64 + v8)), ((uint64_t)(local_98)), v10);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_98)));
            v11 = *(uint64_u *)&local_98[8];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        v7 = v7 + 1;
        v8 = v8 + 8;
        if (v7 >= *(uint32_u *)&local_88[64]) break;
    }
    return;
}
