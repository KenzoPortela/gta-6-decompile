#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_1401399d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/physics/physics_1407f9310.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/streaming/streaming_1409634e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8c070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/streaming/streaming_14155fff0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/animation/animation_1418e4cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f1c0.h"
#include "americas/src/sub_story/game/network/network_144045590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/task/ai_145a92000.h"
#include "americas/src/sub_story/game/network/network_145b2d440.h"
#include "americas/src/sub_story/game/renderer/renderer_145c061f0.h"

struct s_141c99740_16 *sub_141c99740(void)
{
    struct s_140715f40_0 *v1;
    uint64_t v2, v4, v5, v12, v13, v15, v20, v22, v24, v29, v37, v38, v39, v45, v49;
    uint8_t v3, v8, v14;
    uint16_t v6, v7, v9, v10, v11;
    struct s_141c99740_33 *v16;
    struct s_141c99740_34 *v17;
    struct s_1415e6800_0 *v18;
    struct s_141c99740_35 *v19;
    struct s_140cc26b0_3 *v21;
    struct s_140cc26b0_3 *v23;
    uint32_t v25, v28, v31, v33, v34, v35, v41, v44, v46;
    void *v26, *v30, *v32, *v48;
    uint128_t v27;
    struct class_146623780 *v36;
    struct s_141c99740_37 *v40;
    struct s_1440459f0_0 *v42;
    struct s_141c99740_39 *v43;
    struct s_141c99740_40 *v47;
    struct s_141c99740_16 *v50;
    uint8_t local_188[76];
    uint32_t local_13c;
    uint8_t local_136[14];
    uint8_t local_128[128];
    uint8_t local_a8[64];
    uint8_t local_68[32];

    v1 = (struct s_140715f40_0 *)sub_140643cd0();
    *(uint64_u *)local_128 = 0x9195918794808a8d;
    *(uint64_u *)&local_128[8] = 0x9e908e8a909a555f;
    *(uint64_u *)&local_128[13] = 0x3162a55da09e908e;
    *(uint8_t *)&local_128[21] = 1;
    v2 = 0;
    v3 = 227;
    do {
        v4 = (uint64_t)local_188 + v2;
        *(uint8_t *)(v4 + 118) = *(uint8_t *)(v4 + 96) + v3;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 21);
    sub_140715f40(v1, &local_128[22]);
    if (*(uint8_t *)&local_128[21] == 1) {
        v5 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(local_188 + v5 + 139) = 0;
            v5 = v5 + 1;
        } while (v5 != 0);
    }
    *(uint64_u *)&g_148562448 = ((uint64_u)(sub_141adcc20(((void *)("qr_code")), 0)));
    sub_140704900(((struct s_1403667f0_0 *)(sub_140643cd0())));
    sub_14140f340(((struct s_14140f340_0 *)(local_128)));
    v6 = *(uint16_u *)&g_149dd6f40;
    v7 = *(uint16_u *)&g_149dd6f42;
    v8 = *(uint8_t *)&g_149c3d7e4;
    *(uint64_u *)&local_128[8] = 0;
    *(uint8_t *)&local_128[23] = 28;
    *(uint64_u *)&local_128[24] = 0;
    *(uint16_u *)&local_128[18] = v6;
    *(uint8_t *)&local_128[20] = v8;
    *(uint16_u *)&local_128[16] = v7;
    v9 = *(uint16_u *)&local_128[16];
    v10 = *(uint16_u *)&local_128[18];
    v11 = *(uint16_u *)&local_128[21];
    v12 = *(uint64_u *)local_128;
    v13 = *(uint64_u *)&local_128[8];
    v14 = *(uint8_t *)&local_128[23];
    v15 = *(uint64_u *)&local_128[24];
    *(uint8_t *)&local_68[20] = *(uint8_t *)&local_128[20];
    v16 = ((struct s_140b5adc0_32 *)(*(ptr_u *)&g_148562448));
    *(uint64_u *)&local_68[8] = v13;
    *(uint64_u *)local_68 = v12;
    *(uint8_t *)&local_68[23] = v14;
    *(uint64_u *)&local_68[24] = v15;
    *(uint16_u *)&local_68[16] = v9;
    *(uint16_u *)&local_68[18] = v10;
    *(uint16_u *)&local_68[21] = v11;
    *(uint64_u *)local_68 = *(uint64_u *)(v16->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v16->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148562450 << 2)) >> 15) & 0x1ff) << 3));
    *(uint64_u *)&g_148562458 = sub_140b5a490(((struct s_140b5a5d0_0 *)(local_68)));
    v17 = ((struct s_14036b6e0_35 *)(*(ptr_u *)&g_148562448));
    *(uint8_t *)&g_148562450 = (uint8_t)sub_144f28cd0(((void *)(v17->f0xc80_64)), v17->f0xcf8_16, 0x86023e32);
    *(uint16_u *)&g_148562460 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xdb1d17cf, 0, 50);
    *(uint16_u *)&g_148562462 = (uint16_t)sub_1408e8930(0xa342903f, 0);
    *(uint16_u *)&g_148562464 = (uint16_t)sub_1408e8930(0x5eb5e655, 3);
    v18 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v18 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)v18)) + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v18);
    *(ptr_u *)&g_148562468 = v18;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v18, 1, 980, 4, 1, 0, 8, 39, 0)   == 0) {
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v19 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v19->f0x1440_8 = 1;
            v20 = sub_1400063f0();
            v19->f0x1438_64 = v20;
        } else {
            v20 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v20 != -1) {
            __trap("bp");
        }
    }
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_136)), 28, 896, 896, 1, 0, 255, 1, 1);
    v21 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562470));
    *(uint128_t *)local_128 = 0;
    v22 = ((uint64_t)(sub_140cc24a0(0xbc00b2, 0, v21, ((struct s_140164db0_1 *)(local_136)), ((uint64_t)(local_128)), 0, 0, 1, 0)));
    v23 = ((struct s_14047c8a0_0 *)(*(ptr_u *)&g_148562478));
    *(uint64_u *)&g_148562470 = v22;
    *(uint128_t *)local_128 = 0;
    v24 = ((uint64_t)(sub_140cc24a0(0, 0, v23, ((struct s_140164db0_1 *)(local_136)), ((uint64_t)(local_128)), 0, 0, 1, 0)));
    v25 = *(uint32_u *)&g_14ab42f20;
    v26 = *(ptr_u *)&g_14ab42f18;
    *(uint64_u *)&g_148562478 = v24;
    v27 = 0x5901d069d0c283ac / (uint128_t)v25;
    if ((uint128_t)(uint64_t)v27 != v27) __trap("de");
    v28 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)(0x5901d069d0c283ac % (uint128_t)v25) << 2));
    if (v28 == -1) {
        v29 = 0x3fffff;
    } else {
        v30 = *(ptr_u *)&g_14ab42f08;
        v31 = v28;
        for (;;) {
            v32 = ((char *)(v30)) + ((uint64_t)v31 << 4);
            if (*(uint64_u *)v32 == 0x5901d069d0c283ac) break;
            v33 = *(uint32_u *)(((char *)(v32)) + 12);
            if (v33 == -1) {
                v29 = 0x3fffff;
                goto L_b17;
            }
            v31 = v33;
        }
        v34 = *(uint32_u *)(((char *)(v32)) + 8);
        if (v34 == -1) {
            v29 = 0x3fffff;
        } else {
            v29 = ((*(uint32_u *)&g_14ab42e94 & 0x3f) << 22) | (v34 & 0x3fffff);
        }
    }
L_b17:
    v35 = *(uint32_u *)&g_14ab42e94;
    *(uint32_u *)&g_146ade8f4 = v29;
    sub_1451d0a60(local_128, v29, v35);
    sub_144fefc40(&g_148560550, *(uint32_u *)local_128, (__clobbered_r8 & 0xffffffffffff0000) | 44);
    v36 = (struct class_146623780 *)sub_144f97130(64);
    ((struct class_146209118 *)((struct class_146209118 *)v36))->ctor_14();
    v36->vt = ((struct class_146623780_vtbl *)((void *)&g_146623780));
    v36->f0x10_64 = 0;
    v36->f0x18_32 = 1;
    v36->f0x20_64 = 0;
    v36->f0x28_32 = 0;
    v36->f0x30_64 = 0;
    v36->f0x38_32 = 0;
    v37 = sub_144d9c140(4, 4);
    v36->f0x2a_16 = 1;
    v36->f0x20_64 = v37;
    if (v36->f0x3a_16 == 0) {
        sub_141f6f1c0(((struct s_140123730_33 *)(((char *)((void *)v36)) + 48)), 1, v36->f0x38_16);
    }
    v38 = *(uint64_u *)&g_14a958670;
    *(ptr_u *)&g_148562480 = v36;
    v39 = sub_144fc21d0(((void *)("QR_CODE")), 0);
    sub_145c061f0(v36, (uint32_t)v39, ((void *)(v38)));
    v40 = ((struct s_140014250_35 *)(*(ptr_u *)&g_148562480));
    *(uint64_u *)v40->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_148562478 + 8);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab42e88 + 224))(&g_14ab42e88, &local_13c, 0, *(uint64_u *)&g_148560548);
    v41 = local_13c;
    *(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v41) = v40;
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, local_128, v41);
    sub_145a92000(*(uint32_u *)local_128);
    v42 = ((struct s_1400fb5b0_0 *)(*(ptr_u *)&g_14999abf8));
    *(uint32_u *)&g_146ade8f8 = local_13c;
    sub_1440459f0(v42);
    v43 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    *(uint64_u *)&local_a8[29] = 0;
    *(uint64_u *)&local_a8[24] = 0;
    *(uint32_u *)&local_a8[37] = 1;
    *(uint8_t *)&local_a8[41] = 1;
    *(uint64_u *)&local_a8[44] = 0;
    *(uint64_u *)&local_a8[56] = 0;
    *(v256_u *)local_128 = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[16] = 0xffffffff00000243;
    v44 = v43->f0x4_32 + 1;
    v45 = 0xffffffffffffff40;
    for (;;) {
        v46 = v44 - 1;
        if (v44 == 1) {
            v47 = ((struct s_140061300_0 *)(((char *)((void *)v43)) + 96));
            break;
        }
        v48 = (void *)v43->f0x8_64;
        v49 = v45 + 192;
        if (*(uint32_u *)(((char *)(v48)) + v45 + 336) == 579) {
            v47 = ((struct s_140061300_0 *)(((char *)(v48)) + v49));
            break;
        }
        v44 = v46;
        v45 = v49;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    if (v47->f0x94_32 != -1) {
        sub_145b2d440(v47);
    }
    v50 = (struct s_141c99740_16 *)sub_140963620();
    v50->f0x0_16 = 0;
    v50->f0x2_8 = 0;
    v50->f0x4_32 = 0;
    v50->f0xf58_32 = 0;
    return v50;
}
