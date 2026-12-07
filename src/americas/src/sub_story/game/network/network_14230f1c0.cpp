#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230f1c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/animation/animation_140309370.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f760.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/scene/scene_1406386d0.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/audio/audio_1406748f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b0d0.h"
#include "americas/src/sub_story/game/system/system_140b1fa40.h"
#include "americas/src/sub_story/game/audio/audio_140b1fd20.h"
#include "americas/src/sub_story/game/system/system_140b1fd70.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/audio/audio_141077b30.h"
#include "americas/src/sub_story/game/physics/physics_1416c3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf820.h"
#include "americas/src/sub_story/game/frontend/frontend_141fbeff0.h"
#include "americas/src/sub_story/game/animation/animation_142a52430.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/audio/audio_14556ae30.h"

int8_t class_1461abc90::vf19(struct s_140007210_32 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;
    uint8_t local_89;
    uint64_t local_88;
    uint8_t local_80[32];
    uint8_t local_60[48];

    v1 = a5;
    local_89 = 0;
    v2 = (void *)sub_140c1a840();
    *(ptr_u *)local_60 = this;
    *(uint64_u *)&local_60[8] = v1;
    *(ptr_u *)&local_60[16] = a2;
    *(ptr_u *)&local_60[24] = &local_89;
    *(uint64_u *)&local_60[32] = a4;
    *(uint64_u *)&local_60[40] = *(uint64_u *)a3;
    v3 = this->f0x200_32;
    *(ptr_u *)local_80 = local_60;
    *(ptr_u *)&local_80[8] = (void *)sub_14230f280;
    *(ptr_u *)&local_80[16] = (void *)sub_14230f2f0;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_140a1b0d0(v2, ((struct s_140007b80_0 *)(local_80)), v3);
    local_88 = *(uint64_u *)a3;
    sub_14230f320(this, a2, &local_88);
    return local_89;
}

int8_t sub_14230f280(struct s_14230f280_0 *a1, struct s_14230f280_1 *a2)
{
    uint32_t v1, v4;
    struct s_14230f4d0_0 *v2;
    struct s_14230f280_32 *v3;
    void *v5, *v8;
    uint64_t v6, v7;
    uint8_t v9;
    uint64_t local_10;

    v1 = a2->f0x140_32;
    v2 = (struct s_14230f4d0_0 *)a1->f0x0_64;
    v3 = (struct s_14230f280_32 *)a1->f0x20_64;
    v5 = (void *)v3->f0x8_64;
    v4 = v3->f0x4_32;
    v3->f0x4_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)v4 << 2)) = v1;
    v6 = a1->f0x8_64;
    local_10 = a1->f0x28_64;
    v7 = sub_14230f4d0(v2, ((struct s_140007210_32 *)(a1->f0x10_64)), &local_10, a2, v6);
    v8 = (void *)a1->f0x18_64;
    if ((uint8_t)v7 != 0) {
        v9 = 1;
    } else {
        v9 = *(uint8_t *)v8;
    }
    *(uint8_t *)v8 = v9;
    return *(int32_u *)a1->f0x8_64 > 49;
}

void sub_14230f2f0(struct s_14230f2f0_0 *a1, struct s_14230f2f0_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x20_64 = a2->f0x20_64;
        *(v256_u *)a1 = *(v256_u *)a2;
        a1->f0x28_64 = a2->f0x28_64;
    }
    return;
}

void sub_14230f320(struct class_1461abc90 *a1, struct s_14230f320_1 *a2, void *a3)
{
    void *v1, *v5, *v6;
    uint32_t v2, v3;
    struct s_14230f320_32 *v4;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint8_t local_98;
    uint8_t local_58[40];

    v1 = *(ptr_u *)&g_147c32790;
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1);
    v3 = a1->f0x2ec_32;
    if (((v3 != 0) & (v3 == v2)) == 0) {
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 632))) != 0) {
            sub_141077b30(((struct s_141077b30_0 *)(((char *)((void *)a1)) + 616)));
        }
        a1->f0x2ec_32 = v2;
        if (v2 == 0) {
            return;
        }
    }
    v4 = (struct s_14230f320_32 *)sub_140c1a850(sub_140c1a840(), v2);
    if (v4 == NULL || v4->f0x14a_8 != 0) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 616;
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 632))) == 0) {
        local_98 = 0;
        sub_140b1fd20(&local_98, ((void *)("b_%i")), a1->f0x2ec_32);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_a8))->ctor_2(a2->f0x8_64);
        local_a8 = (uint64_t)&g_14658ff50;
        sub_140b1fd70(v5, ((struct class_14658ff50 *)(&local_a8)), ((uint64_t)(&local_98)));
        return;
    }
    v6 = ((char *)((void *)a1)) + 224;
    local_d8 = v_fdiv32x4((uint128_t)a1->f0x260_64, (uint128_t)*(uint64_u *)a3);
    sub_142a524d0(((struct s_142a524d0_0 *)(v6)), &local_d8);
    local_b8 = 0;
    local_c8 = 0;
    ((struct class_14630e6f0 *)((struct class_14630e6f0 *)&local_98))->ctor(4, 4, &local_c8, ((uint64_t)(&local_b8)));
    sub_14052f760(((struct s_14052f760_0 *)(local_58)), v4, ((uint64_t)(&local_98)), v6, ((uint64_t)(v5)), a1->f0x98_32, a1->f0x9c_8, 0);
    sub_141fbeff0(((struct s_140427a00_1 *)(v4)), ((struct s_14052fe70_1 *)(local_58)));
    return;
}

int32_t sub_14230f4d0(struct s_14230f4d0_0 *a1, struct s_140b1fa40_1 *a2, void *a3, struct s_14230f4d0_3 *a4, uint64_t a5)
{
    uint32_t v1, v7, v8, v10, v11, v12, v13, v15, v16, v19, v21, v22, v23, v24;
    void *v2, *v9, *v17, *v20;
    uint64_t v3, v6;
    struct s_14230f4d0_32 *v4;
    uint8_t v5;
    uint128_t v14, v18;
    uint8_t local_e5;
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[40];
    uint8_t local_78[56];

    v1 = a4->f0x140_32;
    v2 = ((char *)((void *)a1)) + 224;
    if ((uint8_t)sub_14556ae30(((struct s_14556ae30_0 *)(a4)), v2, ((struct s_1401d6340_0 *)(a1->f0x18_64))) != 0) {
        local_e0 = 0;
        local_e4 = 0x3f800000;
        v3 = sub_140427a00(((struct s_140427a00_0 *)(a1)), ((struct s_140427a00_1 *)(a4)), ((struct s_140427a00_2 *)(&local_e0)), &local_e4);
        if ((uint8_t)v3 != 2) {
            v4 = (struct s_14230f4d0_32 *)sub_140b1fa40(a1, a2, v1, ((void *)(a5)), ((uint64_t)(&local_e5)));
            v5 = local_e5;
            if (v5 != 1) {
                if (((uint8_t)sub_140674320(v4, 1, a1->f0x2c8_32) | v5) == 1) {
                    sub_1405301b0(v4, v4->f0x4b_8);
                }
            } else {
                if ((uint8_t)sub_142a589a0(((uint64_t)(sub_140c1a840())), 3, v1) != 0) {
                    sub_1406748f0(v4, 1, a1->f0x2c8_32);
                }
                sub_140674320(v4, 1, a1->f0x2c8_32);
                sub_1405301b0(v4, v4->f0x4b_8);
            }
            local_d8 = v_fdiv32x4((uint128_t)local_e0, (uint128_t)*(uint64_u *)a3);
            sub_142a524d0(((struct s_142a524d0_0 *)(v2)), &local_d8);
            local_b8 = 0;
            local_c8 = 0;
            ((struct class_14630e6f0 *)((struct class_14630e6f0 *)local_78))->ctor((uint8_t)v3, 4, &local_c8, ((uint64_t)(&local_b8)));
            sub_14052f760(((struct s_14052f760_0 *)(local_a0)), a4, ((uint64_t)(local_78)), v2, ((uint64_t)(v4)), as_f32(local_e4) * a1->f0x98_f32, (a1->f0x9c_8 | v5) & 1, v5);
            v6 = sub_140622d30(((struct s_140622d30_0 *)(a4)), ((struct s_14052fe70_1 *)(local_a0)));
            v4->f0x4d_8 = v3;
            return v6;
        }
    }
    v7 = a1->f0x20_32;
    if (v7 == 0) {
        return 0;
    }
    v9 = (void *)a1->f0x28_64;
    v8 = a4->f0x140_32;
    v10 = v7 - 1;
    v11 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (uint8_t)v13 & 0x7f;
    v15 = v13 >> 7;
    for (;;) {
        v16 = v15 & v10;
        v17 = ((char *)(v9)) + (uint64_t)v16 * 1424;
        v18 = *(uint128_t *)v17;
        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v19 != 0), 0)) {
            v20 = ((char *)(v17)) + 16;
            v21 = (uint16_t)v19;
            for (;;) {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v20)) + (uint64_t)v22 * 88) == v8) {
                    v23 = v22 | (v16 << 4);
                    if (v23 == -1) {
                        return 0;
                    }
                    sub_1416c3540(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v23);
                    return 0;
                }
                v24 = (v21 - 1) & v21;
                if (v24 == 0) break;
                v21 = v24;
            }
        }
        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
        v15 = v16 + 1;
    }
    return 0;
}
