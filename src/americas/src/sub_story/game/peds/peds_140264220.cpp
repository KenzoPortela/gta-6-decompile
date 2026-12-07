#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140264220.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/physics/physics_140038470.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/system/system_140673090.h"
#include "americas/src/sub_story/game/peds/peds_144adb020.h"
#include "americas/src/sub_story/game/audio/audio_144e98210.h"
#include "americas/src/sub_story/game/audio/audio_144f24280.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"
#include "americas/src/sub_story/game/system/system_14500c5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145273380.h"
#include "americas/src/sub_story/game/system/system_1455a5cb0.h"
#include "americas/src/sub_story/game/system/system_1455a6150.h"
#include "americas/src/sub_story/game/network/network_1455d9940.h"
#include "americas/src/sub_story/game/network/network_1455d9970.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void sub_140264220(struct s_140264220_0 *a1, struct s_140264220_1 *a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1, v9, v11, v21, v22, v33, v34, v35, v36, v37, v38, v39, v40, v42;
    void *v2, *v10, *v18, *v19, *v46;
    uint8_t v3, v16, v17, v24, v28, v31;
    uint64_t v4, v14, v26, v27, v30, v32, v45;
    float v5, v6, v7;
    int32_t v8, v20, v44;
    uint32_t v12, v13, v15, v23, v29;
    struct s_140264220_32 *v25;
    struct s_140264220_34 *v41;
    struct s_140264220_35 *v43;
    uint8_t local_6e1;
    uint64_t local_6e0;
    uint8_t local_6d8[42];
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint8_t local_658[180];
    uint8_t local_598[32];
    uint8_t local_310[600];

    if (a1->f0x90_64 == 0) {
        return;
    }
    v1 = a1->f0x268_32;
    v2 = ((char *)((void *)a1)) + 912;
    sub_145273380(((struct s_14017f9f0_0 *)(v2)), ((struct s_145273380_1 *)(a2)), a1);
    v3 = *(uint8_t *)*(uint64_u *)&g_14a943ab0;
    *(v256_u *)local_6d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_6d8[32] = 0x3f80000000000000;
    *(uint16_u *)&local_6d8[40] = 0;
    if ((a1->f0x74_8 & 1) != 0) {
        sub_140673090(a1, ((struct s_140673090_1 *)(local_6d8)), ((struct s_140673090_2 *)(a2)), a4, 0xc800, 0xffffffff, 0);
    }
    v4 = sub_1455d9970(v2, ((struct s_140100720_32 *)(((char *)((void *)a2)) + (uint64_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 * 784 + 1088)));
    v5 = (float)*(int32_u *)local_6d8;
    v6 = *(float_u *)&local_6d8[28];
    if ((uint8_t)v4 != 0) {
        v7 = v6;
    } else {
        v7 = v5;
    }
    v8 = *(uint32_u *)&local_6d8[4];
    v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = ((char *)((void *)a1)) + ((uint64_t)v3 << 2);
    *(uint32_u *)(((char *)(v10)) + 0x60cc) = v8 > 0 ? v8 : 51200;
    v11 = sub_1455a5cb0(a1, ((struct s_1402ce860_32 *)(a2)));
    v12 = a1->f0x60a8_32;
    if (v12 != 0xffff || !(v7 > 0.0f)) {
        a1->f0x26c_32 = v12;
    } else {
        sub_144adb020(a1);
        v13 = a1->f0x60a8_32;
        a1->f0x26c_32 = v13;
        if (v13 != 0xffff) {
            v14 = ((uint64_t)(v13 >> 5) << 2) + (uint64_t)g_14a92d500;
            v15 = atomic_or32(v14, (uint32_t)1 << ((uint8_t)v13 & 0x1f));
        }
    }
    local_668 = v9;
    sub_1455a6150(a1, &local_668, a2, a4, (uint32_t)v11, v7 > 0.0f);
    v16 = a1->f0x60d4_f32 > 0.0f;
    v17 = v16;
    v18 = ((char *)((void *)a1)) + 576;
    *(uint64_u *)v18 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(v18)) + 8) = 0x7f7fffff7f7fffff;
    v19 = ((char *)((void *)a1)) + 592;
    *(uint64_u *)v19 = 0xff7fffffff7fffff;
    *(uint64_u *)(((char *)(v19)) + 8) = 0xff7fffffff7fffff;
    v20 = a1->f0x60a8_32;
    if (((v20 != 65535) & v16) != 1) {
        v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v22 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v23 = 0;
        v24 = v4;
    } else {
        v25 = ((struct s_14007cb10_16 *)(*(ptr_u *)&g_14a92c440));
        local_6e0 = a3;
        v26 = (int64_t)v20 * 3;
        local_6e1 = v4;
        v27 = v26 + (uint64_t)g_14a924d99;
        v28 = *(uint8_t *)v27;
        if ((uint32_t)sub_144f244d0((uint8_t)v25->f0x54_32) + 1 >= v28) {
            a3 = local_6e0;
            *(uint8_t *)v27 = v28 + 1;
            v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
            v22 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            v23 = 0;
            v24 = local_6e1;
        } else {
            v29 = *(uint32_u *)(g_14a92c450 + ((uint32_t)v3 << 11) + ((int64_t)v20 << 2));
            if (a1->f0x70_32 != 2) {
                v23 = v29;
                v24 = local_6e1;
            } else {
                v24 = local_6e1;
                if (a2->f0x2c3_8 == 1) {
                    v23 = v29;
                } else {
                    v17 = v29 != 0;
                    v23 = v29;
                }
            }
            v30 = v26 + (uint64_t)g_14a924d9a;
            v31 = *(uint8_t *)v30;
            if (v31 == 0) {
                a3 = local_6e0;
                v32 = (uint64_t)v3 * 0x3800 + (uint64_t)g_14a925420 + ((int64_t)v20 * 9 + (int64_t)v20 * 18 + v20);
                v33 = *(uint64_u *)(v32 + 4);
                v34 = *(uint64_u *)(v32 + 16);
                v35 = v_sitof32x4(v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 0, 5, 5), (uint128_t)*(uint32_u *)v32, 4, 1, 2, 3));
                v36 = *(uint128_t *)(((char *)((void *)a1)) + 560);
                v37 = v_sitof32x4(v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 0, 5, 5), (uint128_t)*(uint32_u *)(v32 + 12), 4, 1, 2, 3));
                v21 = v_fmuladd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v35, v35, 0, 1, 6, 4), v36);
                v22 = v_fmuladd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v_shuffle32x4(v37, v37, 0, 1, 6, 4), v36);
                *(uint128_t *)v18 = v21;
                *(uint128_t *)v19 = v22;
            } else {
                a3 = local_6e0;
                *(uint8_t *)v30 = v31 - 1;
                v21 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v22 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
            }
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v21, v22)) & 7) != 0) {
        v38 = (uint128_t)as_u32(f32_max_x86(*(float_u *)(a2->f0x0_64 + 160), 1.0f));
        v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
        v40 = v_shuffle32x4(v39, *(uint128_u *)(((char *)((void *)a1)) + 560), 4, 5, 6, 3);
        *(uint128_t *)v18 = v_fsub32x4(v40, v39);
        *(uint128_t *)v19 = v_fadd32x4(v39, v40);
    }
    v41 = (struct s_140264220_34 *)a1->f0x88_64;
    if (v41->f0x2f1_8 == 1) {
        v42 = *(uint128_t *)(((char *)((void *)v41)) + 736);
        local_6a8 = *(uint128_t *)(((char *)((void *)a1)) + 560);
        local_698 = v42;
        sub_1455d9940(&local_698, &local_6a8, v18);
    }
    *(uint32_u *)(((char *)(v10)) + 0x60ac) = v17;
    a1->f0x60b4_32 = v23;
    if (v24 == 0) {
        v43 = ((struct s_140264220_35 *)(*(ptr_u *)(a1->f0x88_64 + 48)));
        if (v43->f0x18c_32 != 4) {
            v6 = v5;
        } else {
            v44 = *(uint32_u *)&local_6d8[4];
            if (((v44 > 0) & (v43->f0x1ab_8 != 0)) != 1) {
                v6 = v5;
            } else {
                v6 = f32_min_x86(v5, (float)v44);
            }
        }
    }
    *(float_u *)(((char *)(v10)) + 0x60c4) = v6;
    a1->f0x60bc_32 = a1->f0x60bc_32 + 1;
    if (a1->f0x60a8_32 != 0xffff) {
        v45 = *(uint64_u *)&g_14a943760;
        memset(local_310, 0, 600);
        memset(local_598, 0, 640);
        *(v256_u *)&local_658[148] = v256(0, 0, 0, 0);
        *(v256_u *)&local_658[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_658[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_658[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_658[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_658 = v256(0, 0, 0, 0);
        local_678 = v9;
        sub_14500c5c0(a1, ((uint64_t)(&local_678)), a4, ((struct s_14500c5c0_3 *)(a2)), a3, ((uint64_t)(local_6d8)), ((uint64_t)(local_310)));
        local_688 = v9;
        sub_144f8f410(a1, &local_688, ((struct s_141143bf0_32 *)(a2)), v11, ((uint64_t)(local_310)), ((uint64_t)(local_598)), ((uint64_t)(local_658)));
        v46 = (void *)(*(uint64_u *)&g_14a92d468 + (uint64_t)a1->f0x60a8_32 * 1420);
        memcpy(v46, local_310, 600);
        memcpy(((char *)(v46)) + 600, local_598, 640);
        memcpy(((char *)(v46)) + 1240, local_658, 180);
        ((struct class_1466d16a0 *)(v45))->sub_144e98210(a2, a1);
    }
    if ((*(uint64_u *)&g_14a942ef0 | *(uint64_u *)&g_14a942ee0) != 0 && a1->f0x384_8 == 1) {
        *(v256_u *)local_598 = *(v256_u *)&g_14a942ee0;
        ((fn_t)*(uint64_u *)&local_598[24])(local_598, a1);
    }
    return;
}
