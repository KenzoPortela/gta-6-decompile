#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140409d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410edbd0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141832460.h"
#include "americas/src/sub_story/game/task/ai_1418bdee0.h"
#include "americas/src/sub_story/game/peds/peds_141a824f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

void sub_140409d50(struct class_146404bd0 *a1)
{
    struct s_140409d50_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v6, v7, v10, v13, v14, v19, v28, v31, v45;
    struct s_140409d50_37 *v5;
    uint64_t v8, v11, v17, v21, v22, v27, v29, v30, v32, v33, v34, v36, v38, v39, v44;
    void *v9, *v18;
    struct s_140409d50_36 *v12;
    struct s_14529f360_0 *v15;
    struct s_140409d50_33 *v16;
    uint128_t v20, v23, v24, v25, v35, v37, v40, v41, v42;
    float v26, v43;
    uint16_t v46;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    struct s_140409d50_35 *v49;
    int64_t v50;
    uint32_t local_af4;
    uint32_t local_af0;
    uint32_t local_aec;
    uint128_t local_ae8;
    uint128_t local_ad8;
    uint128_t local_ac8;
    uint128_t local_ab8;
    uint128_t local_aa8;
    uint128_t local_a98;
    uint128_t local_a88;
    uint8_t local_a78[112];
    uint8_t local_a08[816];
    uint64_t local_6c8;
    uint8_t local_6c0[61];
    uint8_t local_680[217];
    uint8_t local_598[109];
    uint8_t local_528[21];
    uint8_t local_510[85];
    uint8_t local_4b8[144];
    uint8_t local_428[109];
    uint128_t local_3b8;

    v1 = (struct s_140409d50_32 *)a1->f0x10_64;
    v2 = 1;
    a1->f0x508_64 = (uint64_t)v1;
    v3 = a1->f0x527_8;
    a1->f0x527_8 = v3 | 0x20;
    a1->f0xa2e_8 = a1->f0xa2e_8 | 0x80;
    v4 = a1->f0x510_32;
    if (v4 != 0x1ffff) {
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v6 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((v4 ^ v6) <= 0x1ffff) {
            v7 = v5->f0x30_32;
            if ((v6 & v7) == v7) {
                v2 = v5->f0x0_64 == 0;
            }
        }
    }
    v8 = a1->f0x500_64;
    v9 = ((char *)((void *)a1)) + 1248;
    if (((v8 == 0) & v2) == 1) {
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v9)) & 7) == 0) {
            v10 = a1->f0x520_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) {
                return;
            }
            v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3))));
            if (v12 == NULL) {
                return;
            }
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) {
                return;
            }
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14) {
                return;
            }
            if (v12->f0x0_64 == 0) {
                return;
            }
        }
    }
    if ((v3 & 2) == 0 && (v3 & 1) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
        v8 = a1->f0x500_64;
    }
    a1->f0xa30_64 = ((uint32_t)(v8 != 0) << 4) | (a1->f0xa30_64 & 0xffffffffffffffef);
    v15 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v15 != NULL) {
        v16 = (struct s_140409d50_33 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        sub_140401cf0(((struct class_1463ca1c0 *)(a1)), &local_af4);
        sub_145071840(((struct s_1400ff690_0 *)(local_598)));
        *(uint64_u *)&local_598[80] = 0x3f00000000000000;
        *(uint64_u *)&local_598[88] = 0;
        *(uint32_u *)&local_598[72] = 0x40400000;
        *(uint8_t *)&local_598[96] = 0;
        sub_145118560(((struct s_1401013c0_1 *)(local_598)));
        *(uint64_u *)&local_598[64] = 0x3f33333341700000;
        *(uint64_u *)&local_598[72] = 0x3f80000040400000;
        *(uint16_u *)&local_598[96] = 256;
        *(uint8_t *)&local_598[98] = 0;
        *(uint8_t *)&local_598[108] = 1;
        *(uint64_u *)&local_598[100] = 0x3f33333300000000;
        v17 = sub_1410edbd0(((struct class_1463ca1c0 *)(a1)));
        v18 = ((char *)((void *)a1)) + 2408;
        if ((uint8_t)v17 != 0) {
            local_a88 = *(uint128_t *)v9;
            ((struct class_1466e0190 *)((struct class_1466e0190 *)local_a78))->ctor_2(((struct s_140007b80_0 *)(v18)), &local_a88, 0.15f);
            v19 = local_af4;
            if (v19 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v19);
            }
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_598)), 1);
            sub_145072400(((struct s_1400ff690_0 *)(local_428)), ((struct s_1404e9720_34 *)(local_598)));
            v20 = *(uint128_t *)&local_598[80];
            v21 = *(uint64_u *)&local_598[101];
            v22 = *(uint64_u *)&local_598[96];
            *(uint128_t *)&local_428[64] = *(uint128_t *)&local_598[64];
            *(uint128_t *)&local_428[80] = v20;
            *(uint64_u *)&local_428[101] = v21;
            *(uint64_u *)&local_428[96] = v22;
            sub_140405f30(((struct class_1466e1680 *)(local_a78)), ((struct s_140405f30_1 *)(local_428)));
            sub_140402630(((struct s_1401bd0b0_0 *)(local_a08)), 24, 1);
            if ((a1->f0x7b9_8 & 4) != 0) {
                sub_140402630(((struct s_1401bd0b0_0 *)(local_a08)), 20, 1);
            }
            *(uint32_u *)&local_680[136] = 0x41a00000;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            *(uint32_u *)&local_680[212] = (v16->f0xf8_32 >> 9) & 1;
            if (a1->f0xd8_f32 > 2.0f) {
                local_ac8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_ac8, &local_3b8);
                v23 = local_3b8;
                v24 = *(uint128_t *)(((char *)((void *)a1)) + 848);
                v25 = v_fsub32x4(v24, v23);
                *(uint32_u *)&local_a08[768] = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v23) - as_f32((uint32_t)v24), v_shuffle32x4(v25, v25, 1, 1, 3, 3)));
            }
            v26 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
            if (!(v26 > 0.0f)) {
                v27 = *(uint64_u *)&local_6c0[24];
            } else {
                *(float_u *)&local_a08[776] = v26;
                v27 = (*(uint64_u *)&local_6c0[24] & 0xfeffff7fffffdfff) | 0x8000002000;
                *(uint64_u *)&local_6c0[24] = v27;
            }
            *(uint32_u *)&local_a08[644] = *(uint32_u *)(g_146170bc8 + ((uint64_t)((a1->f0xd0_32 & 0xfe000000) == 0xe000000) << 2));
            local_ae8 = 0;
            local_aec = 0;
            local_af0 = 0;
            v28 = v1->f0x9c_32;
            local_ad8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            sub_141832460(&local_ad8, v28, &local_ae8, &local_aec, ((uint64_t)(&local_af0)));
            *(uint128_u *)&local_680[112] = v_shuffle32x4(v_shuffle32x4(local_ae8, (uint128_t)local_aec, 0, 1, 4, 3), (uint128_t)local_af0, 0, 1, 2, 4);
            *(uint64_u *)&local_6c0[24] = v27 | 0x100000000;
            *(uint8_t *)&local_680[216] = 1;
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor_3();
            sub_1418bdee0(((struct class_14641c458 *)(&local_3b8)), 7, ((struct s_1418bdee0_2 *)(local_a78)));
            v29 = (uint64_t)&local_3b8;
            v30 = (uint64_t)local_a78;
        } else {
            local_a98 = *(uint128_t *)v9;
            ((struct class_1466e1680 *)((struct class_1466e1680 *)local_a78))->ctor(((struct s_140007b80_0 *)(v18)), &local_a98);
            v31 = local_af4;
            if (v31 != 0) {
                sub_140401e00(((struct s_140401e00_0 *)(local_a78)), v31);
            }
            sub_140401d60(a1, ((struct s_140401d60_1 *)(local_598)), 0);
            sub_145072400(((struct s_1400ff690_0 *)(local_528)), ((struct s_1404e9720_34 *)(local_598)));
            v32 = *(uint64_u *)&local_598[88];
            v33 = *(uint64_u *)&local_598[101];
            v34 = *(uint64_u *)&local_598[96];
            v35 = *(uint128_t *)&local_598[80];
            *(uint128_t *)&local_510[40] = *(uint128_t *)&local_598[64];
            *(uint64_u *)&local_510[56] = *(uint64_u *)&local_598[80];
            *(uint64_u *)&local_510[64] = v32;
            *(uint64_u *)&local_510[77] = v33;
            *(uint64_u *)&local_510[72] = v34;
            v36 = *(uint64_u *)&local_528[13];
            *(uint128_t *)&local_6c0[40] = *(uint128_t *)local_528;
            *(uint64_u *)&local_6c0[53] = v36;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_680)), ((struct s_1400028d0_0 *)(local_510)));
            v37 = *(uint128_t *)&local_598[64];
            v38 = *(uint64_u *)&local_598[101];
            *(uint64_u *)&local_680[24] = *(uint64_u *)&local_510[24];
            v39 = *(uint64_u *)&local_598[96];
            *(uint128_t *)&local_680[40] = v37;
            *(uint128_t *)&local_680[56] = v35;
            *(uint64_u *)&local_680[77] = v38;
            *(uint64_u *)&local_680[72] = v39;
            *(uint32_u *)&local_680[136] = 0x41a00000;
            *(ptr_u *)&local_a08[808] = (void *)sub_1411edf10;
            if (a1->f0xd8_f32 > 2.0f) {
                local_aa8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_aa8, &local_3b8);
                v40 = local_3b8;
                v41 = *(uint128_t *)(((char *)((void *)a1)) + 848);
                v42 = v_fsub32x4(v41, v40);
                *(uint32_u *)&local_a08[768] = (uint32_t)as_u128(atan2f(as_f32((uint32_t)v40) - as_f32((uint32_t)v41), v_shuffle32x4(v42, v42, 1, 1, 3, 3)));
            }
            *(uint32_u *)&local_a08[644] = *(uint32_u *)(g_146170bc8 + ((uint64_t)((a1->f0xd0_32 & 0xfe000000) == 0xe000000) << 2));
            if ((a1->f0xb73_8 & 0x10) != 0) {
                *(uint32_u *)&local_6c0[32] = *(uint32_u *)&local_6c0[32] | 0x800002;
            }
            sub_1403f7920(a1, ((struct s_1403f7920_1 *)(local_a78)));
            v43 = *(float_u *)(sub_140d48a30(a1->f0x224_32) + 44);
            if (v43 > 0.0f) {
                *(float_u *)&local_a08[776] = v43;
                v44 = (*(uint64_u *)&local_6c0[24] & 0xfeffff7fffffdfff) | 0x8000002000;
                *(uint64_u *)&local_6c0[24] = v44;
            } else {
                v44 = *(uint64_u *)&local_6c0[24];
            }
            local_ae8 = 0;
            local_aec = 0;
            local_af0 = 0;
            v45 = v1->f0x9c_32;
            local_ab8 = *(uint128_t *)(((char *)((void *)v1)) + 80);
            sub_141832460(&local_ab8, v45, &local_ae8, &local_aec, ((uint64_t)(&local_af0)));
            *(uint128_u *)&local_680[112] = v_shuffle32x4(v_shuffle32x4(local_ae8, (uint128_t)local_aec, 0, 1, 4, 3), (uint128_t)local_af0, 0, 1, 2, 4);
            *(uint64_u *)&local_6c0[24] = v44 | 0x100000000;
            ((struct class_14641c458 *)((struct class_14641c458 *)&local_3b8))->ctor(((struct s_1403f7a80_1 *)(local_a78)));
            v29 = (uint64_t)&local_3b8;
            v30 = (uint64_t)local_a78;
        }
        sub_140f20540(v15, ((struct class_1461bf888 *)(local_4b8)), ((struct class_14641c458 *)(v29)));
        sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 992)), ((struct class_1461bf888 *)(local_4b8)));
        sub_141094af0(a1);
        ((struct class_14641c458 *)((struct class_14641c458 *)v29))->dtor();
        *(ptr_u *)v30 = (void *)&g_1466e1680;
        v46 = *(uint16_u *)(v30 + 970);
        if (v46 != 0) {
            sub_140155e40(((void *)(*(uint64_u *)&local_6c0[8])), v46);
        }
        v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_6c0));
        if (v47 != NULL) {
            sub_1450cb0e0(v47, local_6c0);
        }
        *(uint64_u *)local_6c0 = 0;
        v48 = (struct s_1450cb0e0_0 *)local_6c8;
        if (v48 != NULL) {
            sub_1450cb0e0(v48, &local_6c8);
        }
    }
    if ((a1->f0x526_8 & 0x40) != 0) {
        a1->f0x9cc_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x9d0_32 = 250;
        a1->f0x9d4_8 = 1;
    }
    sub_1403e8780(a1);
    sub_14040a6b0(a1, 1);
    v49 = (struct s_140409d50_35 *)a1->f0xa00_64;
    if (v49 == NULL) {
        v49 = (struct s_140409d50_35 *)sub_144f97130(112);
        if (v49 != NULL) {
            sub_1411e78c0(v49);
            v49->f0x4c_64 = 0;
            *(uint128_t *)(((char *)((void *)v49)) + 48) = 0;
            *(uint128_u *)(((char *)((void *)v49)) + 58) = 0;
            v49->f0x54_64 = 0x404000003fe66666;
            v49->f0x5c_64 = 0x1f400000000;
        }
        a1->f0xa00_64 = (uint64_t)v49;
    }
    *(uint128_t *)(((char *)((void *)v49)) + 48) = *(uint128_t *)v9;
    a1->f0x7dc_8 = a1->f0x7dc_8 | 1;
    if ((uint8_t)sub_1403f1e50(a1, v1) == 0) {
        return;
    }
    v50 = f32_to_i64_trunc(f32_fma(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)(*(uint32_u *)&g_14875f864 + *(uint32_u *)&g_14875f7d0 + *(uint32_u *)&g_14875f7cc + *(uint32_u *)&g_14875f860 + *(uint32_u *)&g_14875f7c8 + *(uint32_u *)&g_14875f85c), 0.05f, -0.25f), 0.0f), 1.0f), -15000.0f, 30000.0f));
    sub_1403f1ce0(a1, v1, v50);
    return;
}
