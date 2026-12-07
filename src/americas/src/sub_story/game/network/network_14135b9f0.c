#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135b9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/network/network_14135b530.h"

int32_t sub_14135b9f0(struct s_14135b9f0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v5, v6;
    uint32_t v2, v3;
    uint16_t v4, v8;
    struct s_14135b9f0_32 *v7;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        v1 = (uint64_t)a3 << 4;
        v2 = ~(uint32_t)a4;
        v3 = v2 & 0x7ff;
        v4 = v2 | 0xf800;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = (struct s_14135b9f0_32 *)sub_14087c1d0(a1->f0x4_32, a1->f0x8_64, *(uint32_u *)(a2 + v5), 3);
            v8 = v7->f0x6_16;
            v7->f0x6_16 = v8 & v4;
            if ((uint16_t)(v3 & v8) < (uint16_t)a4) {
                v7->f0x8_8 = v7->f0x8_8 | 2;
                v6 = (v6 & 0xffffffffffffff00) | 1;
            }
            v5 = v5 + 16;
            if (v1 == v5) {
                return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
            }
        }
    }
    v6 = 0;
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}
