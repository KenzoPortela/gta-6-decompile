#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b710.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc160.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3e600.h"

void sub_141b1b710(uint32_t a1)
{
    struct s_141b1b710_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v6, v7, v8, v11, v12, v34;
    v256_t v4;
    uint32_t v9, v29, v31, v33, v36, v38, v39;
    void *v10, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27,
        *v28, *v30, *v35, *v37;
    uint128_t v32;
    uint32_t local_90;
    uint8_t local_8c[24];
    uint8_t local_74[68];

    if (a1 != 2) {
        return;
    }
    if (*(uint8_t *)&g_1474573f0 != 0) {
        return;
    }
    *(uint32_u *)&g_147457220 = (uint8_t)sub_1415f2230("depth_draw");
    *(uint32_u *)&g_147457224 = (uint8_t)sub_1415f2230("water_draw");
    *(uint64_u *)&g_147457208 = sub_141adcc20("uiMap", 0);
    *(uint64_u *)&g_147457210 = sub_141adcc20("minimap", 0);
    *(uint64_u *)&g_147457218 = sub_141adcc20("minimap_interior", 0);
    *(uint16_u *)&g_14745722a = (uint16_t)sub_1408e8930(0x212469a4, 0);
    *(uint16_u *)&g_14745722c = (uint16_t)sub_1408e8930(0xaf214da2, 0);
    *(uint16_u *)&g_14745722e = (uint16_t)sub_1408e8930(0x2018997, 0);
    *(uint16_u *)&g_147457230 = (uint16_t)sub_1408e8930(0xe39b9aee, 0);
    *(uint16_u *)&g_147457232 = (uint16_t)sub_1408e8930(0x1997c2b9, 0);
    *(uint16_u *)&g_147457234 = (uint16_t)sub_1408e8930(0x2875c361, 0);
    *(uint16_u *)&g_147457236 = (uint16_t)sub_1408e8930(0xa6cffbc9, 0);
    *(uint16_u *)&g_147457238 = (uint16_t)sub_1408e8930(0x14c99f32, 0);
    *(uint16_u *)&g_14745723a = (uint16_t)sub_1408e8930(0x533fd1cc, 0);
    *(uint16_u *)&g_14745723c = (uint16_t)sub_1408e8930(0x5ccb5cf2, 0);
    *(uint16_u *)&g_14745723e = (uint16_t)sub_1408e8930(0x8d13681c, 0);
    *(uint16_u *)&g_147457246 = (uint16_t)sub_1408e8930(0x1afd879, 1);
    *(uint16_u *)&g_147457240 = (uint16_t)sub_1408e8930(0x2018997, 0);
    *(uint16_u *)&g_147457242 = (uint16_t)sub_1408e8930(0x2875c361, 0);
    *(uint16_u *)&g_147457244 = (uint16_t)sub_1408e8930(0xe89e8dad, 0);
    *(uint16_u *)&g_147457248 = (uint16_t)sub_1408e8930(0x57bc6968, 3);
    *(uint16_u *)&g_14745724a = (uint16_t)sub_1408e8930(0xa95160a6, 3);
    *(uint16_u *)&g_14745724c = (uint16_t)sub_1408e8930(0xb24019b1, 3);
    *(uint16_u *)&g_14745724e = (uint16_t)sub_1408e8930(0xf7508d7a, 3);
    *(uint16_u *)&g_147457250 = (uint16_t)sub_1408e8930(0x7b07807a, 3);
    *(uint16_u *)&g_147457252 = (uint16_t)sub_1408e8930(0x51ceeb7f, 3);
    *(uint16_u *)&g_147457254 = (uint16_t)sub_1408e8930(0xda94ebdc, 3);
    *(uint16_u *)&g_147457256 = (uint16_t)sub_1408e8930(0x79253b68, 3);
    *(uint16_u *)&g_147457258 = (uint16_t)sub_1408e8930(0x23508dca, 3);
    *(uint16_u *)&g_14745725a = (uint16_t)sub_1408e8930(0xaf834cc4, 3);
    *(uint16_u *)&g_14745725c = (uint16_t)sub_1408e8930(0xbf43a27f, 3);
    v1 = *(ptr_u *)&g_147457208;
    v2 = v1->f0xcf8_16;
    *(uint8_t *)&g_14745725e = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x547fd8a7);
    *(uint8_t *)&g_14745725f = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x5d6c39bb);
    *(uint8_t *)&g_147457260 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xfcc64ecc);
    *(uint8_t *)&g_147457261 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x320c32c7);
    *(uint8_t *)&g_147457262 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xffba55b5);
    *(uint8_t *)&g_147457265 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xa2a3c59d);
    *(uint8_t *)&g_147457266 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xd3263333);
    *(uint8_t *)&g_147457263 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x96b63bd9);
    *(uint8_t *)&g_147457264 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x6e704376);
    *(uint8_t *)&g_147457267 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xa8b50130);
    *(uint8_t *)&g_147457268 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x2650f7d9);
    *(uint8_t *)&g_147457269 = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x98099412);
    *(uint8_t *)&g_14745726a = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x27d4dd22);
    *(uint8_t *)&g_14745726b = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xd9f9a1f8);
    *(uint8_t *)&g_14745726c = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0x9ad3748c);
    *(uint8_t *)&g_14745726d = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xef4cedf3);
    *(uint8_t *)&g_14745726e = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xae7ffaf2);
    *(uint8_t *)&g_14745726f = (uint8_t)sub_144f28cd0(v1->f0xc80_64, v2, 0xd7a42d47);
    v3 = sub_144f28cd0(v1->f0xc80_64, v2, 0x25d83550);
    v4 = *(v256_t *)&g_146165020;
    *(uint8_t *)&g_147457270 = v3;
    *(uint64_u *)local_74 = 0x101020100000000;
    *(uint64_u *)&local_74[43] = 0x10102010102000f;
    *(uint64_u *)&local_74[51] = 0x10102010102000f;
    *(uint64_u *)&local_74[59] = 0x10102010102000f;
    *(uint8_t *)&local_74[67] = 15;
    *(v256_u *)&local_74[11] = v4;
    *(uint16_u *)&local_74[8] = 258;
    *(uint8_t *)&local_74[10] = 1;
    *(uint16_u *)&g_147457276 = (uint16_t)sub_141819250(local_74);
    *(uint64_u *)&local_74[4] = 0x804020204020201;
    *(uint16_u *)&g_147457274 = (uint16_t)sub_141819250(local_74);
    *(uint64_u *)&local_74[4] = 0x701060501060501;
    *(uint16_u *)&g_147457272 = (uint16_t)sub_141819250(local_74);
    *(uint64_u *)&local_74[4] = 0x701080701080701;
    *(uint16_u *)&g_147457278 = (uint16_t)sub_141819250(local_74);
    *(uint64_u *)&local_74[4] = 0xf05020201060501;
    *(uint8_t *)&local_74[1] = 1;
    *(uint8_t *)&local_74[19] = 15;
    *(uint8_t *)&local_74[12] = 0;
    v5 = sub_141819250(local_74);
    *(uint16_u *)&local_74[5] = 1541;
    *(uint16_u *)&g_14745727a = v5;
    *(uint16_u *)&local_74[10] = 3841;
    v6 = sub_141819250(local_74);
    *(uint16_u *)&local_74[11] = 0;
    *(uint8_t *)&local_74[4] = 0;
    *(uint16_u *)&g_14745727c = v6;
    *(uint8_t *)&local_74[19] = 0;
    *(uint16_u *)&g_14745727e = (uint16_t)sub_141819250(local_74);
    *(uint16_u *)&g_147457228 = 0x8040;
    *(uint64_u *)&local_8c[14] = 0;
    *(uint16_u *)&local_8c[22] = 257;
    *(uint64_u *)local_8c = 0x101404001070101;
    *(uint16_u *)&local_8c[8] = 2051;
    *(uint32_u *)&local_8c[10] = *(uint32_u *)&local_8c[6];
    *(uint16_u *)&g_147457280 = (uint16_t)sub_1411bc610(local_8c);
    *(uint32_u *)local_8c = 0x80101;
    v7 = sub_1411bc610(local_8c);
    *(uint32_u *)local_8c = 0x1010000;
    *(uint16_u *)&local_8c[4] = 0xffff;
    *(uint16_u *)&local_8c[8] = 1539;
    *(uint16_u *)&g_147457282 = v7;
    *(uint32_u *)&local_8c[10] = *(uint32_u *)&local_8c[6];
    v8 = sub_1411bc610(local_8c);
    *(uint16_u *)&local_8c[8] = 769;
    *(uint16_u *)&g_147457284 = v8;
    *(uint32_u *)&local_8c[10] = *(uint32_u *)&local_8c[6];
    *(uint16_u *)&g_147457286 = (uint16_t)sub_1411bc610(local_8c);
    *(uint8_t *)&local_8c[3] = 0;
    *(uint16_u *)&g_14745728a = (uint16_t)sub_1411bc610(local_8c);
    *(uint8_t *)&local_8c[4] = *(uint8_t *)&g_147457229;
    *(uint8_t *)&local_8c[5] = 0;
    *(uint8_t *)&local_8c[3] = 1;
    *(uint16_u *)&local_8c[8] = 1025;
    *(uint32_u *)&local_8c[10] = *(uint32_u *)&local_8c[6];
    *(uint16_u *)&g_147457288 = (uint16_t)sub_1411bc610(local_8c);
    v9 = *(uint32_u *)&g_1474572a8;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1474572b0;
        v11 = (uint64_t)v9 * 784;
        v12 = 0;
        do {
            v13 = v10 + v12;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_142a58b70(v13 + 24);
            }
            v14 = v13 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_142a58b70(v13 + 72);
            }
            v15 = v13 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_142a58b70(v13 + 120);
            }
            v16 = v13 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_142a58b70(v13 + 168);
            }
            v17 = v13 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_142a58b70(v13 + 216);
            }
            v18 = v13 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_142a58b70(v13 + 264);
            }
            v19 = v13 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_142a58b70(v13 + 312);
            }
            v20 = v13 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_142a58b70(v13 + 360);
            }
            v21 = v13 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_142a58b70(v13 + 408);
            }
            v22 = v13 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_142a58b70(v13 + 456);
            }
            v23 = v13 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_142a58b70(v13 + 504);
            }
            v24 = v13 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_142a58b70(v13 + 552);
            }
            v25 = v13 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                sub_142a58b70(v13 + 600);
            }
            v26 = v13 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
                sub_142a58b70(v13 + 648);
            }
            v27 = v13 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                sub_142a58b70(v13 + 696);
            }
            v28 = v13 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
                sub_142a58b70(v13 + 744);
            }
            v12 = v12 + 784;
        } while (v11 != v12);
    }
    v29 = *(uint32_u *)&g_14ab42f20;
    v30 = *(ptr_u *)&g_14ab42f18;
    *(uint32_u *)&g_1474572ac = 0;
    *(uint16_u *)&g_1474572c0 = 0;
    *(uint32_u *)&g_1474572d8 = 0;
    v31 = *(uint32_u *)&g_14ab42e94;
    v32 = 0xf6b4a417bb173b1e / (uint128_t)v29;
    if ((uint128_t)(uint64_t)v32 != v32) __trap("de");
    v33 = *(uint32_u *)(v30 + ((uint64_t)(0xf6b4a417bb173b1e % (uint128_t)v29) << 2));
    if (v33 == -1) {
        v34 = 0x3fffff;
    } else {
        v35 = *(ptr_u *)&g_14ab42f08;
        v36 = v33;
        for (;;) {
            v37 = v35 + ((uint64_t)v36 << 4);
            if (*(uint64_u *)v37 == 0xf6b4a417bb173b1e) break;
            v38 = *(uint32_u *)(v37 + 12);
            if (v38 == -1) {
                v34 = 0x3fffff;
                goto L_b45;
            }
            v36 = v38;
        }
        v39 = *(uint32_u *)(v37 + 8);
        if (v39 == -1) {
            v34 = 0x3fffff;
        } else {
            v34 = ((v31 & 0x3f) << 22) | (v39 & 0x3fffff);
        }
    }
L_b45:
    sub_1451d0a60(&local_90, v34, v31);
    sub_144fefc40(&g_1474573a0, local_90, (__clobbered_r8 & 0xffffffffffff0000) | 44);
    sub_145b3e600();
    *(uint8_t *)&g_1474573f0 = 1;
    return;
}
