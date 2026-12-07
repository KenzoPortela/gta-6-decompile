#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6590.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/physics/physics_14060a3e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14297f130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145037ab0.h"
#include "americas/src/sub_story/game/vfx/vfx_145ebf470.h"

void sub_1454d6590(void)
{
    uint64_t v1, v6, v13, v16, v18, v21;
    uint32_t v2, v3, v4, v5, v7, v9, v11, v14, v19, v20, v23, v24;
    void *v8, *v10, *v12, *v15, *v17, *v22, *v25;
    uint8_t local_60[24];

    v1 = sub_145037ab0();
    v2 = *(uint32_u *)&g_147bbcc98;
    v3 = (uint32_t)v1 + 1;
    if (v2 != v3) {
        v4 = v2;
        for (;;) {
            if (v4 == 0) {
                v5 = atomic_cas32((uint64_t)&g_147bbcc98, 0, v3);
                if (-v5 == 0) break;
            }
            pause();
            v4 = *(uint32_u *)&g_147bbcc98;
        }
    }
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2145;
    *(uint8_t *)v6 = 1;
    *(uint32_u *)&g_147bbcc9c = 0;
    *(uint32_u *)&g_147bbcca4 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147bbccb4, 0));
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        *(uint8_t *)v6 = 0;
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        *(uint8_t *)v6 = 0;
        return;
    }
    if (0.0f >= *(float_u *)&g_14abbef4c) {
        *(uint8_t *)v6 = 0;
        return;
    }
    v7 = *(uint32_u *)&g_147bbcc5c;
    if (*(uint32_u *)&g_147bbcca0 < v7) {
        v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
        v9 = *(uint32_u *)&g_147bbcca4;
        v10 = *(ptr_u *)&g_147bbcca8;
        if (v9 != 0) {
            memcpy(v8, v10, (uint64_t)v9 << 3);
        }
        if (v10 != NULL) {
            sub_144d9c130(v10);
        }
        *(ptr_u *)&g_147bbcca8 = v8;
        *(uint32_u *)&g_147bbcca0 = v7;
        v11 = *(uint32_u *)&g_147bbcc5c;
    } else {
        v11 = v7;
    }
    if (*(uint32_u *)&g_147bbccb0 < v11) {
        v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        if (*(uint32_u *)&g_147bbccb4 != 0) {
            memcpy(v12, *(uint64_u *)&g_147bbccb8, (uint64_t)*(uint32_u *)&g_147bbccb4 << 3);
        }
        v13 = *(uint64_u *)&g_147bbccb8;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        *(ptr_u *)&g_147bbccb8 = v12;
        *(uint32_u *)&g_147bbccb0 = v11;
    }
    v14 = *(uint32_u *)&g_147bbcc58;
    v15 = *(ptr_u *)&g_147bbcc60;
    if (v14 == 0) {
        v16 = 0;
    } else {
        v17 = v15;
        v16 = 0;
        for (;;) {
            *(uint64_u *)local_60 = 0x1ffff;
            *(uint128_u *)&local_60[8] = 0;
            if ((((uint128_t)*(uint64_u *)(v17 + 16) ^ (uint128_t)*(uint64_u *)&local_60[16]) | (*(uint128_u *)v17 ^ *(uint128_u *)local_60)) != 0) break;
            v16 = v16 + 1;
            if (v14 == v16) {
                *(uint8_t *)v6 = 0;
                return;
            }
            v17 = v17 + 32;
        }
    }
    if ((uint32_t)v16 == v14) {
        *(uint8_t *)v6 = 0;
        return;
    }
    v18 = (uint32_t)v16;
    v19 = *(uint32_u *)&g_147bbcca4;
    v20 = *(uint32_u *)&g_147bbcca0;
    do {
        v21 = *(uint64_u *)(v15 + (v18 << 5) + 24);
        if (v19 == v20) {
            ((void (*)(FD_ANYARGS))sub_145ebf470)((v20 > 1 ? v20 >> 1 : 1) + v20, __noarg);
            v19 = *(uint32_u *)&g_147bbcca4;
            v20 = *(uint32_u *)&g_147bbcca0;
        }
        v22 = *(ptr_u *)&g_147bbcca8;
        v23 = v19 + 1;
        *(uint32_u *)&g_147bbcca4 = v23;
        *(uint64_u *)(v22 + ((uint64_t)v19 << 3)) = v21;
        if ((uint32_t)v16 == v14) {
            v24 = v14;
            goto continue_b32;
        }
        v24 = (uint32_t)v16 + 1;
        for (;;) {
            if (v24 >= v14) {
                if (v24 == v14) {
                    v24 = v14;
                    break;
                }
            } else {
                *(uint64_u *)local_60 = 0x1ffff;
                *(uint128_u *)&local_60[8] = 0;
                v25 = v15 + ((uint64_t)v24 << 5);
                if ((((uint128_t)*(uint64_u *)(v25 + 16) ^ (uint128_t)*(uint64_u *)&local_60[16]) | (*(uint128_u *)v25 ^ *(uint128_u *)local_60)) != 0) break;
            }
            v24 = v24 + 1;
        }
    continue_b32:
        v18 = v24;
        v19 = v23;
        v16 = v18;
    } while ((v16 << 5) + (uint64_t)v15 != ((uint64_t)*(uint32_u *)&g_147bbcc58 << 5) + *(uint64_u *)&g_147bbcc60);
    *(uint8_t *)v6 = 0;
    return;
}
