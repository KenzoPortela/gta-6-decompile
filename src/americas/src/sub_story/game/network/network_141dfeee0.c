#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfeee0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/audio/audio_1458f46e0.h"
#include "americas/src/sub_story/game/network/network_145b35bd0.h"

void sub_141dfeee0(void)
{
    struct s_141dfeee0_32 *v1;
    uint32_t v2, v4, v9, v10, v12, v13;
    uint64_t v3, v7;
    struct s_141dfeee0_33 *v5;
    void *v6;
    struct s_141dfeee0_34 *v8;
    struct s_141dfeee0_35 *v11, *v14;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145b35bd0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000101;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 257) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (v5->f0x94_32 == -1) {
        return;
    }
    sub_1458f4940(v5, "zmt", *(uint64_u *)&g_14929a660);
    v8 = *(ptr_u *)&g_14abcd238;
    v9 = v8->f0x4_32;
    v10 = v5->f0x94_32 + 1;
    for (;;) {
        if (v10 < v9) goto continue_141dfefd1;
    L_b11:
        v11 = (void *)v8 + 96;
        break;
    continue_141dfefd1:
        v11 = (struct s_141dfeee0_35 *)(v8->f0x8_64 + (uint64_t)v10 * 192);
        if (v11->f0x90_32 == v5->f0x90_32) break;
        v10 = v10 + 1;
    }
    for (;;) {
        if (v11->f0x94_32 == -1) {
            return;
        }
        sub_1458f46e0(v11);
        v8 = *(ptr_u *)&g_14abcd238;
        v12 = v8->f0x4_32;
        v13 = v11->f0x94_32 + 1;
        do {
            if (v13 >= v12) goto L_b11;
            v14 = (struct s_141dfeee0_35 *)(v8->f0x8_64 + (uint64_t)v13 * 192);
            v13 = v13 + 1;
        } while (v14->f0x90_32 != v11->f0x90_32);
        v11 = v14;
    }
}
