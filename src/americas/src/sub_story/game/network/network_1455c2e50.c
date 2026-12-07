#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"

int32_t sub_1455c2e50(struct s_1455c2e50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v4, v7;
    int64_t v2, v3;
    uint8_t v5;
    struct s_1455c2e50_32 *v6;

    v1 = *(uint32_u *)&g_14a49c294;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        v3 = (a3 & 0xffffffffffffff00) | 1;
        for (;;) {
            if (a1 == NULL) {
                v4 = 0x1ffff;
            } else {
                v5 = a1->f0x30_8;
                v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
                v7 = (uint32_t)(((uint64_t)a1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
                v4 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
            }
            if (*(uint32_u *)(g_14a49c298 + (v2 << 2)) == v4) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v2 + 1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < v1);
            if (v2 == v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
