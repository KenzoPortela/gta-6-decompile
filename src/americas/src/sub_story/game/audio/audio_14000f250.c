#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0470.h"
#include "americas/src/sub_story/game/audio/audio_1455947a0.h"
#include "americas/src/sub_story/game/audio/audio_1455947b0.h"
#include "americas/src/sub_story/game/peds/peds_1455cbfe0.h"

void sub_14000f250(void)
{
    void *v1, *v5, *v11;
    uint64_t v2, v6, v8, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v3;
    struct s_14000f250_32 *v4;
    uint8_t v7, v9, v10, v12, v13;
    uint32_t local_ec;
    uint8_t local_e8[167];

    v1 = (void *)&g_149ce15a0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)v1;
        if (v4 == NULL) goto continue_b59;
        v5 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 40) + v2);
        v6 = sub_1455cbfe0(v4);
        v7 = v4->f0x5bc_8;
        v8 = (__clobbered_rcx & 0xffffffffffffff00) | v7;
        if (v7 != 3) {
            v9 = v4->f0x5b9_8;
            v10 = v9;
            local_ec = v3 + 1;
            if ((v9 & 4) == 0) {
                if (v7 == 1) {
                    v11 = (void *)v4 + 1465;
                    goto L_b11;
                }
                v11 = (void *)v4 + 1465;
                goto L_b13;
            }
            v11 = (void *)v4 + 1465;
        } else {
            if (*(uint32_u *)(v5 + 1456) == 3) {
                sub_144ff0470(v5);
                v4->f0x5bc_8 = 0;
                if ((v4->f0x5b9_8 & 8) == 0) goto continue_b59;
                sub_144de2e90((uint16_t)v6);
                goto continue_b59;
            }
            v12 = v4->f0x5b9_8 & 4;
            local_ec = v3 + 1;
            if (v12 == 0) {
                v11 = (void *)v4 + 1465;
                goto L_b25;
            }
            v11 = (void *)v4 + 1465;
        }
        sub_1455947a0(v5);
        v13 = v4->f0x5b9_8 & 0xfb;
        v4->f0x5b9_8 = v13;
        v4->f0x5bc_8 = 1;
        v8 = __clobbered_rcx;
        v10 = v13;
    L_b11:
        if (*(uint32_u *)(v5 + 1456) != 1) {
            v8 = (v8 & 0xffffffffffffff00) | 1;
        } else {
            v4->f0x5bc_8 = 2;
            v8 = (v8 & 0xffffffffffffff00) | 2;
        }
    L_b13:
        if ((v10 & 8) != 0) {
            if ((uint8_t)(v8 - 1) <= 1) {
                v4->f0x5b9_8 = v10 & 0xfb;
                sub_1455947b0(v5);
                v4->f0x5bc_8 = 4;
                goto L_b16;
            }
        }
        if ((uint8_t)v8 == 0) {
            v3 = local_ec;
            goto continue_b59;
        }
        if ((uint8_t)v8 == 2) {
            if (*(uint32_u *)(v5 + 1456) != 3) goto L_b25;
            sub_144ff0470(v5);
            v4->f0x5bc_8 = 0;
            v3 = local_ec;
            goto continue_b59;
        }
        if ((uint8_t)v8 != 4) goto L_b25;
    L_b16:
        if (*(uint32_u *)(v5 + 1456) == 3) {
            sub_144ff0470(v5);
            sub_144de2e90((uint16_t)v6);
            v4->f0x5bc_8 = 0;
            v3 = local_ec;
            goto continue_b59;
        }
    L_b25:
        sub_144dcabb0(v5);
        if (*(uint8_t *)&g_149ce1d9c != 1 || (*(uint8_t *)v11 & 1) == 0) {
            if ((~(uint32_t)v4->f0x3c0_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3c0_32, v4);
            }
            if ((~(uint32_t)v4->f0x3c4_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3c4_32, (void *)v4 + 64);
            }
            if ((~(uint32_t)v4->f0x3c8_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3c8_32, (void *)v4 + 128);
            }
            if ((~(uint32_t)v4->f0x3cc_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3cc_32, (void *)v4 + 192);
            }
            if ((~(uint32_t)v4->f0x3d0_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3d0_32, (void *)v4 + 256);
            }
            if ((~(uint32_t)v4->f0x3d4_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3d4_32, (void *)v4 + 320);
            }
            if ((~(uint32_t)v4->f0x3d8_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3d8_32, (void *)v4 + 384);
            }
            if ((~(uint32_t)v4->f0x3dc_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3dc_32, (void *)v4 + 448);
            }
            if ((~(uint32_t)v4->f0x3e0_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3e0_32, (void *)v4 + 512);
            }
            if ((~(uint32_t)v4->f0x3e4_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3e4_32, (void *)v4 + 576);
            }
            if ((~(uint32_t)v4->f0x3e8_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3e8_32, (void *)v4 + 640);
            }
            if ((~(uint32_t)v4->f0x3ec_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3ec_32, (void *)v4 + 704);
            }
            if ((~(uint32_t)v4->f0x3f0_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3f0_32, (void *)v4 + 768);
            }
            if ((~(uint32_t)v4->f0x3f4_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3f4_32, (void *)v4 + 832);
            }
            if ((~(uint32_t)v4->f0x3f8_16 & 0x7fff) != 0) {
                sub_144dcaca0(v5, v4->f0x3f8_32, (void *)v4 + 896);
            }
        }
        *(ptr_u *)local_e8 = (void *)&g_146682388;
        v14 = v4->f0x460_64;
        *(uint64_u *)&local_e8[15] = v4->f0x467_64;
        *(uint64_u *)&local_e8[8] = v14;
        *(ptr_u *)&local_e8[24] = (void *)&g_146682388;
        v15 = v4->f0x478_64;
        *(uint64_u *)&local_e8[39] = v4->f0x47f_64;
        *(uint64_u *)&local_e8[32] = v15;
        *(ptr_u *)&local_e8[48] = (void *)&g_146682388;
        v16 = v4->f0x490_64;
        *(uint64_u *)&local_e8[63] = v4->f0x497_64;
        *(uint64_u *)&local_e8[56] = v16;
        *(ptr_u *)&local_e8[72] = (void *)&g_146682388;
        v17 = v4->f0x4a8_64;
        *(uint64_u *)&local_e8[87] = v4->f0x4af_64;
        *(uint64_u *)&local_e8[80] = v17;
        *(ptr_u *)&local_e8[96] = (void *)&g_146682388;
        v18 = v4->f0x4c0_64;
        *(uint64_u *)&local_e8[111] = v4->f0x4c7_64;
        *(uint64_u *)&local_e8[104] = v18;
        *(ptr_u *)&local_e8[120] = (void *)&g_146682388;
        v19 = v4->f0x4d8_64;
        *(uint64_u *)&local_e8[135] = v4->f0x4df_64;
        *(uint64_u *)&local_e8[128] = v19;
        *(ptr_u *)&local_e8[144] = (void *)&g_146682388;
        v20 = v4->f0x4f0_64;
        *(uint64_u *)&local_e8[159] = v4->f0x4f7_64;
        *(uint64_u *)&local_e8[152] = v20;
        sub_144dcb4a0(v5, local_e8);
        sub_144dcaec0(v5, (void *)v4 + 1020);
        sub_144dcb020(v5, (void *)v4 + 1060);
        sub_144dcb210(v5, (void *)v4 + 1296);
        sub_144dcac30(v5, (void *)v4 + 1440);
        v3 = local_ec;
    continue_b59:
        v1 = v1 + 8;
        v2 = v2 + 1536;
    } while (v2 != 0x5fa00);
    *(uint32_u *)&g_149ce111c = v3;
    return;
}
