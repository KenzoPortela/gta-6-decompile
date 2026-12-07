#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14428a770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/physics/physics_140c5cec0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8590.h"
#include "americas/src/sub_story/game/physics/physics_144806260.h"
#include "americas/src/sub_story/game/physics/physics_144808220.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/physics/physics_14500dbc0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_14428a770(struct s_14428a770_0 *a1, uint64_t a2, struct s_14428add0_0 *a3)
{
    struct s_14428a770_32 *v1;
    struct s_14428a770_33 *v2;
    uint64_t v3;

    v1 = (struct s_14428a770_32 *)a1->f0x0_64;
    v2 = (struct s_14428a770_33 *)a1->f0x10_64;
    v3 = sub_140005970(*(uint32_u *)(v1->f0x0_64 + 36));
    if ((uint8_t)v3 != 0) {
        v3 = sub_140005970(*(uint32_u *)(v2->f0x0_64 + 36));
        if ((uint8_t)v3 != 0) {
            sub_14428add0(a3, v1);
            return sub_14428add0(a3, v2);
        }
    }
    return v3;
}

uint64_t sub_14428a7d0(struct s_14428a7d0_0 *a1)
{
    struct s_14428a7d0_32 *v1;
    struct s_14428a7d0_33 *v2;
    struct s_14428a7d0_34 *v3;
    uint32_t v4, v26, v27;
    struct s_14428a7d0_35 *v5;
    void *v6, *v7, *v12, *v24, *v25;
    uint64_t v8, v9, v10, v13, v14, v23;
    struct s_14428a7d0_36 *v11, *v28;
    uint128_t v15, v16, v17, v18, v19, v20, v21, v22;
    uint32_t local_81ec;
    uint64_t local_81e8;
    uint64_t local_81e0;
    uint64_t local_81d8;
    uint32_t local_81d0;
    uint32_t local_81cc;
    uint8_t local_81c8[32];
    uint128_t local_81a8;
    uint128_t local_8198;
    uint128_t local_8188;
    uint128_t local_8178;
    uint128_t local_8168;
    uint128_t local_8158;
    uint128_t local_8148;
    uint128_t local_8138;
    uint8_t local_8128[32];
    uint8_t local_8108[32];
    uint8_t local_80e8[32];
    uint8_t local_80c8[32768];

    __chkstk();
    v1 = (struct s_14428a7d0_32 *)a1->f0x0_64;
    v2 = (struct s_14428a7d0_33 *)a1->f0x10_64;
    v3 = (struct s_14428a7d0_34 *)v1->f0x8_64;
    v4 = v1->f0x10_32;
    v5 = (struct s_14428a7d0_35 *)v3->f0x2f8_64;
    v6 = (void *)v3->f0x118_64;
    local_81ec = v4;
    v7 = (void *)v5->f0x8_64;
    local_81e0 = (uint64_t)v6;
    local_81e8 = (uint64_t)v7;
    v8 = ((uint64_t)(sub_14428ad90(v6, v7, v4)));
    v9 = ((uint64_t)(sub_14036b6c0(v1)));
    v10 = ((uint64_t)(sub_140c5d260(v1)));
    v11 = (struct s_14428a7d0_36 *)v2->f0x8_64;
    v12 = (void *)sub_14428ad90(((void *)(v11->f0x118_64)), ((void *)(*(uint64_u *)(v11->f0x2f8_64 + 8))), v2->f0x10_32);
    v13 = ((uint64_t)(sub_14036b6c0(v2)));
    v14 = ((uint64_t)(sub_140c5d260(v2)));
    v15 = *(uint128_t *)v14;
    local_81d8 = v8;
    local_8138 = v15;
    v16 = *(uint128_t *)(v14 + 16);
    v17 = *(uint128_t *)v13;
    local_8148 = v16;
    local_8158 = v17;
    v18 = *(uint128_t *)(v13 + 16);
    local_8168 = v18;
    v19 = *(uint128_t *)v10;
    local_8178 = v19;
    v20 = *(uint128_t *)(v10 + 16);
    local_8188 = v20;
    v21 = *(uint128_t *)v9;
    local_8198 = v21;
    v22 = *(uint128_t *)(v9 + 16);
    local_81a8 = v22;
    v23 = sub_144808490(&local_81a8, &local_8198, &local_8188, &local_8178, v8, ((uint64_t)(&local_8168)), ((uint64_t)(&local_8158)), ((uint64_t)(&local_8148)), ((uint64_t)(&local_8138)), ((uint64_t)(v12)), ((uint64_t)(local_80c8)));
    if ((uint32_t)v23 != 0) {
        v24 = (void *)local_81e0;
        v25 = (void *)local_81e8;
        v26 = local_81ec;
        *(uint128_t *)local_80e8 = v18;
        *(uint128_t *)local_8108 = v16;
        *(uint128_t *)local_8128 = v22;
        *(uint128_t *)local_81c8 = v20;
        *(uint128_t *)&local_80e8[16] = v17;
        *(uint128_t *)&local_8108[16] = v15;
        *(uint128_t *)&local_8128[16] = v21;
        *(uint128_t *)&local_81c8[16] = v19;
        v27 = v1->f0xa4_32;
        sub_14428adb0(v24, v25, v26, &local_81cc);
        sub_144806260(v3, local_81cc, ((uint64_t)(local_80c8)), v12, ((uint64_t)(local_80e8)), ((uint64_t)(local_8108)), v27);
        v28 = (struct s_14428a7d0_36 *)v2->f0x8_64;
        sub_14428adb0(((void *)(v28->f0x118_64)), ((void *)(*(uint64_u *)(v28->f0x2f8_64 + 8))), v2->f0x10_32, &local_81d0);
        v23 = sub_144806260(v28, local_81d0, ((uint64_t)(local_80c8)), ((void *)(local_81d8)), ((uint64_t)(local_8128)), ((uint64_t)(local_81c8)), v27);
    }
    return v23;
}

uint64_t sub_14428aad0(struct s_14428aad0_0 *a1)
{
    struct s_14428aad0_32 *v1;
    struct s_14428aad0_33 *v2;
    struct s_14428aad0_34 *v3;
    uint64_t v4, v6, v10, v17;
    uint32_t v5, v7, v8, v11, v20, v21;
    void *v9, *v13, *v14, *v15, *v16;
    uint8_t v12;
    struct s_14428aad0_36 *v18;
    struct s_14428aad0_37 *v19;
    uint8_t local_8134[44];
    uint128_t local_8108;
    uint128_t local_80f8;
    uint128_t local_80e8;
    uint128_t local_80d8;
    uint128_t local_80c8;
    uint128_t local_80b8;
    uint128_t local_80a8;
    uint128_t local_8098;
    uint128_t local_8088;
    uint8_t local_8078[16];
    uint8_t local_8068[32768];

    __chkstk();
    v1 = (struct s_14428aad0_32 *)a1->f0x0_64;
    v2 = (struct s_14428aad0_33 *)a1->f0x10_64;
    v3 = (struct s_14428aad0_34 *)v1->f0x8_64;
    *(uint64_u *)&local_8134[36] = ((uint64_u)(sub_14428ad90(((void *)(v3->f0x118_64)), ((void *)(*(uint64_u *)(v3->f0x2f8_64 + 8))), v1->f0x10_32)));
    *(uint64_u *)&local_8134[28] = ((uint64_u)(sub_14036b6c0(v1)));
    *(ptr_u *)&local_8134[4] = v1;
    v4 = ((uint64_t)(sub_140c5d260(v1)));
    v5 = v2->f0x5c_32;
    *(uint64_u *)&local_8134[20] = v4;
    if (v5 == 0) {
        return v4;
    }
    v6 = ((uint64_t)(sub_14045af80(((void *)(*(uint64_u *)&local_8134[4])))));
    *(ptr_u *)&local_8134[12] = v2;
    v7 = 0;
    v8 = v5;
    do {
        v9 = (void *)v2->f0x60_64;
        v10 = ((uint64_t)(sub_14541eed0(v9, v7)));
        v11 = movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v10, *(uint128_u *)(v6 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v6, *(uint128_u *)(v10 + 16)));
        v12 = ~(uint8_t)v11;
        if (__builtin_expect(!!((v12 & 7) != 0), 0)) {
            v4 = ((uint64_t)v11 & 0xffffffffffffff00) | v12;
            goto continue_b6;
        }
        local_8088 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v4 = sub_14541eee0(v9, v7, ((struct s_140006c10_32 *)(local_8078)), &local_8088);
        if ((uint8_t)v4 == 0) goto continue_b6;
        v13 = (void *)sub_144db68f0(v9, v7);
        v14 = (void *)sub_144db6900(v9, v7);
        local_8098 = *(uint128_t *)(((char *)(v14)) + 16);
        v15 = *(ptr_u *)&local_8134[20];
        local_80a8 = *(uint128_t *)v14;
        local_80b8 = *(uint128_t *)(((char *)(v13)) + 16);
        local_80c8 = *(uint128_t *)v13;
        local_80d8 = *(uint128_t *)v15;
        v16 = *(ptr_u *)&local_8134[28];
        local_80e8 = *(uint128_t *)(((char *)(v15)) + 16);
        local_80f8 = *(uint128_t *)v16;
        v17 = *(uint64_u *)&local_8134[36];
        local_8108 = *(uint128_t *)(((char *)(v16)) + 16);
        v4 = sub_144808490(&local_8108, &local_80f8, &local_80e8, &local_80d8, v17, ((uint64_t)(&local_80c8)), ((uint64_t)(&local_80b8)), ((uint64_t)(&local_80a8)), ((uint64_t)(&local_8098)), ((uint64_t)(local_8078)), ((uint64_t)(local_8068)));
        if ((uint32_t)v4 == 0) break;
        v18 = ((struct s_14428a7d0_32 *)(*(ptr_u *)&local_8134[4]));
        v19 = (struct s_14428aad0_37 *)v18->f0x8_64;
        v20 = v18->f0xa4_32;
        sub_14428adb0(((void *)(v19->f0x118_64)), ((void *)(*(uint64_u *)(v19->f0x2f8_64 + 8))), v18->f0x10_32, local_8134);
        v2 = ((struct s_140271470_45 *)(*(ptr_u *)&local_8134[12]));
        v4 = sub_144806260(v19, *(uint32_u *)local_8134, ((uint64_t)(local_8068)), local_8078, ((uint64_t)(v13)), ((uint64_t)(v14)), v20);
        v8 = v2->f0x5c_32;
    continue_b6:
        v21 = v7 + 1;
        v7 = v21;
    } while (v7 < v8);
    return v4;
}

void *sub_14428ad90(void *a1, void *a2, uint32_t a3)
{
    return *(ptr_u *)(*(uint64_u *)(sub_140ef8590(a1, a2, a3) + 24) + 16);
}

void sub_14428adb0(void *a1, void *a2, uint32_t a3, void *a4)
{
    *(uint32_u *)a4 = *(uint32_u *)*(uint64_u *)(sub_140ef8590(a1, a2, a3) + 136);
    return;
}

int16_t sub_14428add0(struct s_14428add0_0 *a1, struct s_14428add0_1 *a2)
{
    struct s_14428add0_32 *v1, *v4, *v8;
    uint16_t v2;
    bool v3;
    uint64_t v5, v6, v7, v11, v12, v15;
    uint32_t v9;
    void *v10, *v13, *v14;
    struct s_14428add0_33 *v16;
    struct s_14428add0_34 *v17;
    uint8_t local_58[32];

    v1 = (struct s_14428add0_32 *)a1->f0x20_64;
    v2 = a1->f0x28_16;
    v3 = v2 == 0;
    if (!v3) {
        v4 = v1;
        v5 = (uint64_t)((uint32_t)v2 << 5) * 3;
        do {
            if (v4->f0x8_64 == (uint64_t)a2) goto L_b17;
            v4 = ((struct s_14428add0_32 *)(((char *)((void *)v4)) + 96));
            v5 = v5 - 96;
        } while (v5 != 0);
    }
    if (v2 != a1->f0x2a_16) {
        v6 = v2;
        v7 = v2;
        v8 = v1;
    } else {
        v9 = (uint64_t)v2 + 16;
        v8 = (struct s_14428add0_32 *)sub_144d9c140(16, (uint64_t)(v9 << 5) * 3);
        if (!v3) {
            v10 = ((char *)((void *)v1)) + 64;
            v11 = (uint64_t)((uint32_t)v2 << 5) * 3;
            v12 = 0;
            do {
                v13 = ((char *)((void *)v8)) + v12;
                if (v13 != NULL) {
                    v14 = ((char *)(v10)) + v12;
                    *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)(v14)) - 48);
                    *(uint128_t *)v13 = *(uint128_t *)(((char *)(v14)) - 64);
                    *(uint128_t *)(((char *)(v13)) + 32) = *(uint128_t *)(((char *)(v14)) - 32);
                    *(uint128_t *)(((char *)(v13)) + 48) = *(uint128_t *)(((char *)(v14)) - 16);
                    *(uint128_t *)(((char *)(v13)) + 64) = *(uint128_t *)v14;
                    *(uint8_t *)(((char *)(v13)) + 80) = *(uint8_t *)(((char *)(v14)) + 16);
                }
                v12 = v12 + 96;
            } while (v11 != v12);
        }
        v15 = ((uint32_t)((uint64_t)v2 * 3) << 5) + (uint64_t)v8;
        if (v8 != NULL) {
            *(uint64_u *)(v15 + 32) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(((char *)((void *)(v15 + 32))) + 8) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v15 + 48) = 0xff7fffffff7fffff;
            *(uint64_u *)(((char *)((void *)(v15 + 48))) + 8) = 0xff7fffffff7fffff;
        }
        *(uint64_u *)(v15 + 128) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 128))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 144) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 144))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 224) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 224))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 240) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 240))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 320) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 320))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 336) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 336))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 416) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 416))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 432) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 432))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 512) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 512))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 528) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 528))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 608) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 608))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 624) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 624))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 704) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 704))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 720) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 720))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 800) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 800))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 816) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 816))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 896) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 896))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 912) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 912))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 992) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 992))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 1008) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1008))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 1088) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1088))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 1104) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1104))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 1184) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1184))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 1200) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1200))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 1280) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1280))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 1296) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1296))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 1376) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1376))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 1392) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1392))) + 8) = 0xff7fffffff7fffff;
        *(uint64_u *)(v15 + 1472) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1472))) + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v15 + 1488) = 0xff7fffffff7fffff;
        *(uint64_u *)(((char *)((void *)(v15 + 1488))) + 8) = 0xff7fffffff7fffff;
        if (v1 != NULL) {
            sub_144d9c130(((uint64_t)(v1)));
        }
        a1->f0x2a_16 = v9;
        a1->f0x20_64 = (uint64_t)v8;
        v6 = a1->f0x28_16;
        v7 = v6;
    }
    a1->f0x28_16 = (uint32_t)v6 + 1;
    v4 = ((struct s_14428add0_32 *)(((char *)((void *)v8)) + ((uint32_t)(v7 * 3) << 5)));
    v4->f0x8_64 = (uint64_t)a2;
    *(uint16_u *)(((char *)((void *)v4)) + 16) = 2;
L_b17:
    sub_144f01cb0(a2, local_58);
    *(uint128_t *)(((char *)((void *)v4)) + 32) = *(uint128_t *)local_58;
    *(uint128_t *)(((char *)((void *)v4)) + 48) = *(uint128_t *)&local_58[16];
    v16 = (struct s_14428add0_33 *)a2->f0x0_64;
    v4->f0x48_32 = v16->f0x20_32;
    v4->f0x40_32 = v16->f0x76c_32;
    v4->f0x44_32 = v16->f0x768_32;
    v4->f0x50_8 = (uint8_t)sub_140005970(v16->f0x24_32);
    v17 = (struct s_14428add0_34 *)a2->f0x80_64;
    return sub_14428b0b0(((struct s_14428b0b0_0 *)(v4)), v17, ((struct s_14428b0b0_2 *)(sub_14508c000(((void *)(v17->f0x108_64)), ((void *)(*(uint64_u *)(v17->f0x2f8_64 + 8))), a2->f0x88_32))));
}

int16_t sub_14428b0b0(struct s_14428b0b0_0 *a1, struct s_14500dbc0_1 *a2, struct s_14428b0b0_2 *a3)
{
    uint16_t v1;
    uint8_t local_40[24];

    ((struct class_1465a1bc0 *)((struct class_1465a1bc0 *)local_40))->ctor_8(a2, a3->f0xf8_32, 0x7fffffff);
    a1->f0x0_64 = *(uint64_u *)&local_40[16];
    v1 = a3->f0x24_16;
    a1->f0x4c_16 = v1;
    return v1;
}
