#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140101c80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_140101c80(struct s_140101c80_0 *a1, uint32_t a2, float a3, float a4)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6, v8;
    void *v3, *v7;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a2;
    if (a1->f0x304_32 != a1->f0x300_32 * 1392 / 100) {
        sub_1436cfba0((void *)a1 + 768, local_50, &local_54);
        v1 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[16] == 0) {
            v2 = v1 >> 4;
            v3 = *(ptr_u *)local_50;
            v4 = v1 & 0xf;
        } else {
            v3 = *(ptr_u *)local_50;
            v4 = v1 & 0xf;
            v2 = v1 >> 4;
            *(uint32_u *)(v3 + v2 * 144 + (v4 << 3) + 16) = a2;
        }
        *(float_u *)(v3 + v2 * 144 + (v4 << 3) + 20) = a3;
    }
    if (a1->f0x3a4_32 == a1->f0x3a0_32 * 1392 / 100) {
        return;
    }
    sub_1436cfba0((void *)a1 + 928, local_50, &local_54);
    v5 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v6 = v5 >> 4;
        v7 = *(ptr_u *)local_50;
        v8 = v5 & 0xf;
    } else {
        v7 = *(ptr_u *)local_50;
        v8 = v5 & 0xf;
        v6 = v5 >> 4;
        *(uint32_u *)(v7 + v6 * 144 + (v8 << 3) + 16) = a2;
    }
    *(float_u *)(v7 + v6 * 144 + (v8 << 3) + 20) = a4;
    return;
}
