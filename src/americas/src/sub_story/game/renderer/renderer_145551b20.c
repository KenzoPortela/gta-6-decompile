#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145551b20.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9efc0.h"

void sub_145551b20(void *a1, void *a2)
{
    void *v1, *v7;
    uint128_t v2, v5, v6, v8, v9, v10;
    uint64_t v3, v4;
    uint16_t v11;
    uint8_t local_888[72];
    uint8_t local_840[37];
    uint8_t local_818[2048];

    v1 = a1 + 16;
    __unknown("unlifted vcvtps2ph",   0.0,   &v2);
    v3 = (uint64_t)(uint32_t)v2 << 48;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v1 - 4);
        v6 = *(uint32_u *)v1;
        v7 = v1 + 12;
        __unknown("unlifted vcvtps2ph",   *(uint32_u *)(v1 - 8),   &v8);
        __unknown("unlifted vcvtps2ph",   v5,   &v9);
        __unknown("unlifted vcvtps2ph",   v6,   &v10);
        *(uint64_u *)(local_888 + (v4 << 3) + 112) = ((uint64_t)(uint16_t)v10 << 32) | (((uint32_t)v9 << 16) | (uint16_t)v8) | v3;
        v1 = v7;
        v4 = v4 + 1;
    } while (v4 != 256);
    *(ptr_u *)local_840 = local_818;
    *(uint64_u *)&local_840[8] = 2048;
    *(uint128_u *)&local_840[16] = 0;
    *(uint64_u *)&local_840[29] = 0;
    v11 = (uint32_t)sub_144d9f3c0(10) >> 3;
    *(uint64_u *)a2 = sub_140ad0ad0(256, v11, 0, local_840, 8, 0, 255, 10, 0);
    return;
}
