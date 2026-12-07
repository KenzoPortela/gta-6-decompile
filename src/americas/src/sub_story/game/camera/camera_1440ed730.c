#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440ed730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14002c8b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/renderer/renderer_1419928f0.h"
#include "americas/src/sub_story/game/audio/audio_141a9d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16940.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void sub_1440ed730(struct s_141992b00_0 *a1, void *a2, struct s_1440ed730_2 *a3)
{
    uint16_t v1, v8;
    uint64_t v2, v5, v6, v9, v10;
    uint32_t v3, v4, v7;
    uint8_t local_7c[20];
    uint8_t local_68[12];
    uint128_t local_58;

    sub_140004b40(&g_1499aa7e8);
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    local_58 = *(uint128_t *)a2;
    sub_141992b00(a1, &local_58, local_68);
    v1 = *(uint16_u *)&local_68[8];
    *(uint64_u *)&local_7c[12] = v1;
    if (v1 != 0) {
        *(uint64_u *)&local_7c[4] = *(uint64_u *)local_68;
        v2 = 0;
        do {
            v3 = *(uint32_u *)(*(uint64_u *)&local_7c[4] + (v2 << 2));
            v4 = v3 & 0xfffffff;
            if (v4 == 0xfffffff) goto continue_b11;
            if (a3->f0x8_16 != 0) {
                v5 = 0;
                v6 = 0;
                do {
                    sub_144f16940(a3->f0x0_64 + v5, local_7c);
                    v7 = *(uint32_u *)local_7c & 0xfffffff;
                    if (v7 != 0xfffffff && v4 == v7) goto continue_b11;
                    v6 = v6 + 1;
                    v5 = v5 + 4;
                } while (v6 < a3->f0x8_16);
            }
            *(uint32_u *)local_7c = 0xfffffff;
            sub_144fefc40(local_7c, v3, (__clobbered_r8 & 0xffffffffffff0000) | 39);
            v8 = a3->f0x8_16;
            if (v8 != a3->f0xa_16) {
                v9 = v8;
            } else {
                sub_141a9d240(a3, (uint64_t)v8 + 16, v8);
                v9 = a3->f0x8_16;
            }
            a3->f0x8_16 = v9 + 1;
            sub_1410a35f0(((uint32_t)(uint16_t)v9 << 2) + a3->f0x0_64, local_7c);
            sub_144fefc30(local_7c);
        continue_b11:
            v2 = v2 + 1;
        } while (v2 != *(uint64_u *)&local_7c[12]);
    }
    if (*(uint16_u *)&local_68[10] != 0) {
        v10 = *(uint64_u *)local_68;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_144d9dab0(&g_1499aa7e8);
    return;
}

void sub_1440ed8a0(void *a1, struct s_1440ed730_2 *a2)
{
    uint64_t v1;
    struct s_141992b00_0 *v2;
    uint128_t local_38;

    if (*(uint16_u *)&g_1499aa7d8 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(*(uint64_u *)&g_1499aa7d0 + (v1 << 3));
            local_38 = *(uint128_t *)a1;
            sub_1440ed730(v2, &local_38, a2);
            v1 = v1 + 1;
        } while (v1 < *(uint16_u *)&g_1499aa7d8);
    }
    return;
}
