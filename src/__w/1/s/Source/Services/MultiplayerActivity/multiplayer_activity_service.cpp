#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/MultiplayerActivity/multiplayer_activity_service.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455ead60.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456138c0.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613950.h"
#include "americas/src/sub_story/game/network/network_145613c80.h"
#include "americas/src/sub_story/game/network/network_145613dc0.h"
#include "americas/src/sub_story/game/network/network_1456149b0.h"
#include "americas/src/sub_story/game/network/network_145614b60.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/network/network_145617520.h"
#include "americas/src/sub_story/game/network/network_1456175d0.h"
uint64_t std__Throw_C_error(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);

void sub_14563de00(struct long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall *a1)
{
    void *v1;

    v1 = (void *)a1->f0x148_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    sub_145613940(((char *)((void *)a1)) + 320);
    if (a1->f0x110_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xf8_64, 0);
    }
    a1->f0x110_64 = 15;
    a1->f0x108_64 = 0;
    a1->f0xf8_8 = 0;
    if (a1->f0xf0_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xd8_64, 0);
    }
    a1->f0xe8_64 = 0;
    a1->f0xf0_64 = 15;
    a1->f0xd8_8 = 0;
    sub_1456339b0(((char *)((void *)a1)) + 200, ((char *)((void *)a1)) + 200, ((struct s_1456339b0_2 *)(*(uint64_u *)(a1->f0xc8_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xc8_64);
    if (a1->f0xb0_64 != 0) {
        sub_145613720();
        a1->f0xb0_64 = 0;
        a1->f0xb8_64 = 0;
        a1->f0xc0_64 = 0;
    }
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 136)));
    ((struct xbox__services__HttpCall *)((struct xbox__services__HttpCall *)a1))->dtor(); return;
}

struct s_14563df20_0 *sub_14563df20(struct s_14563df20_0 *a1, struct s_145614dd0_1 *a2, void *a3, struct s_14563df20_3 *a4)
{
    struct s_14563df20_32 *v1;
    struct std__Ref_count_obj_alloc3_T429afa66 *v2;
    uint32_t v3, v4, v6, v7;
    struct s_14563df20_34 *v5;
    uint8_t local_38[16];
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    v1 = (struct s_14563df20_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    a1->f0x18_64 = (uint64_t)v1;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 7;
    a1->f0x48_64 = 8;
    a1->f0x10_32 = 0x3f800000;
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 40)), 16, ((void *)(a1->f0x18_64)));
    a1->f0x50_8 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 88)), a2);
    sub_145613950(a3, ((char *)((void *)a1)) + 128);
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0x88_64 = a4->f0x0_64;
    a1->f0x90_64 = a4->f0x8_64;
    a4->f0x0_64 = 0;
    a4->f0x8_64 = 0;
    a1->f0x98_32 = (uint32_t)sub_145614b60(((struct s_1455ea480_33 *)(*(uint64_u *)sub_1456149b0(((struct s_1455ea480_33 *)(local_38))))));
    v2 = ((struct std__Ref_count_obj_alloc3_T429afa66 *)(*(ptr_u *)&local_38[8]));
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v2->vt->vf0(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                v2->vt->vf1(v2);
            }
        }
    }
    _Mtx_init_in_situ(((char *)((void *)a1)) + 160, 2);
    v5 = (struct s_14563df20_34 *)a4->f0x8_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 0)(v5);
            v7 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
            }
        }
    }
    return a1;
}

uint64_t sub_14563e0e0(struct s_14563e0e0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_14563e0e0_32 *v4;
    uint32_t v5, v6, v9;
    uint64_t v7;
    struct std__Ref_count_obj_alloc3_Tf3d774ce *v8;
    uint8_t local_28[16];
    uint64_t shadow_0;
    uint8_t shadow_1[8];

    v1 = ((char *)((void *)a1)) + 128;
    v2 = (void *)sub_1456138c0(shadow_1, v1);
    sub_1456138f0(local_28, v2);
    *(uint64_u *)&local_28[8] = 0;
    sub_145613940(v2);
    xbox__services__multiplayer_activity__MultiplayerActivityService__FlushRecentPlayers(a1, ((struct s_1455f0850_2 *)(local_28)));
    v3 = *(ptr_u *)&local_28[8];
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 0);
        sub_145613720();
    }
    sub_145613940(local_28);
    shadow_0 = 0;
    sub_145613c80(v1, 0, &shadow_0);
    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 160);
    v4 = (struct s_14563e0e0_32 *)a1->f0x90_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    sub_145613940(v1);
    sub_145615060(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 88)));
    v7 = sub_14563eeb0(((struct s_14563eeb0_0 *)(((char *)((void *)a1)) + 16)));
    v8 = (struct std__Ref_count_obj_alloc3_Tf3d774ce *)a1->f0x8_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
        if (v9 == 1) {
            v7 = v8->vt->vf1(v8);
        }
    }
    return v7;
}

void xbox__services__multiplayer_activity__MultiplayerActivityService__FlushRecentPlayers(struct s_14563e220_0 *a1, struct s_145617520_0 *a2)
{
    void *v1, *v8, *v31;
    uint32_t v2, v3, v5, v12, v15, v21, v23, v28, v33, v35, v38, v39, v40, v45, v47, v51, v53, v56, v58,
        v60, v62;
    struct s_14563e220_32 *v4;
    struct XblHttpCall *v6;
    uint64_t v7, v10, v13, v14, v16, v17, v18, v19, v22, v24, v25, v26, v29, v30, v32, v34, v36, v41,
        v42, v43, v44, v46, v48, v49;
    struct s_14563e220_33 *v9;
    struct s_14563e220_34 *v11;
    struct s_14563e220_35 *v20;
    struct s_14563e220_36 *v27;
    struct s_14563e220_37 *v37;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v50;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v52;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v54;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v55;
    bool v57;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v59;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v61;
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v63;
    uint8_t local_248[8];
    uint8_t local_240[8];
    uint8_t local_238[16];
    uint8_t local_228[56];
    uint8_t local_1f0[16];
    uint8_t local_1e0[16];
    uint8_t local_1d0[40];
    uint8_t local_1a8[16];
    uint32_t local_198;
    uint8_t local_190[40];
    uint8_t local_168[40];
    uint8_t local_140[16];
    uint8_t local_130[16];
    uint8_t local_120[32];
    uint8_t local_f8[96];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[32];

    *(ptr_u *)&local_1d0[24] = a2;
    v1 = ((char *)((void *)a1)) + 160;
    *(ptr_u *)local_238 = v1;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    if (a1->f0x20_64 != 0) {
        xbox__services__User__Copy(((char *)((void *)a1)) + 88, &local_198);
        if ((int32_t)local_198 >= 0) {
            sub_145640350(((struct s_145640350_0 *)(local_228)), ((uint64_t)(local_240)), ((struct s_145614dd0_0 *)(local_190)));
            v3 = a1->f0x98_32;
            v4 = (struct s_14563e220_32 *)a1->f0x90_64;
            if (v4 != NULL) {
                v5 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
                v4 = (struct s_14563e220_32 *)a1->f0x90_64;
            }
            *(uint64_u *)local_1a8 = a1->f0x88_64;
            *(ptr_u *)&local_1a8[8] = v4;
            v6 = ((struct XblHttpCall *)(*(ptr_u *)local_228));
            if ((int32_t)xbox__services__multiplayer_activity__MultiplayerActivityService__FlushRecentPlayers_2(v6, ((struct s_145633200_0 *)(local_1a8)), v3)   > -1) {
                *(uint128_u *)local_f8 = 0;
                *(uint16_u *)&local_f8[14] = 3;
                *(uint128_t *)&local_f8[32] = 0;
                *(uint128_t *)&local_f8[48] = 0;
                *(uint64_u *)&local_f8[64] = 0;
                *(uint64_u *)&local_f8[72] = 1024;
                *(uint32_u *)&local_f8[80] = 0;
                *(uint64_u *)&local_f8[88] = 0;
                v7 = ((fn_t)*(uint64_u *)&g_146802088)(1, 0.0);
                *(uint64_u *)&local_f8[16] = v7;
                *(uint64_u *)&local_f8[24] = v7;
                *(uint128_u *)local_130 = 0;
                *(uint16_u *)&local_130[14] = 4;
                *(ptr_u *)&local_1d0[32] = ((char *)((void *)a1)) + 16;
                v8 = (void *)a1->f0x18_64;
                *(ptr_u *)&local_1d0[16] = v8;
                v9 = ((struct XblHttpCall *)(*(ptr_u *)v8));
                if (v9 != v8) {
                    *(uint64_u *)&local_228[32] = *(uint64_u *)&local_130[8];
                    v10 = *(uint32_u *)&local_130[4];
                    do {
                        *(uint128_u *)local_140 = 0;
                        *(uint16_u *)&local_140[14] = 3;
                        v11 = (struct s_14563e220_34 *)sub_145625e70(((struct s_140a9ef80_0 *)(local_68)), v9->f0x10_64);
                        if (v11->f0x18_64 >= 16) {
                            v11 = (struct s_14563e220_34 *)v11->f0x0_64;
                        }
                        *(uint64_u *)local_248 = ((uint64_u)(sub_1456175d0(((struct s_1455f0130_0 *)(local_98)), v11)));
                        *(uint128_u *)local_1f0 = 0;
                        *(uint16_u *)&local_1f0[14] = 1029;
                        *(uint64_u *)&local_1f0[8] = (*(uint64_u *)&local_1f0[8] & 0xffff000000000000) | (uint64_t)"id";
                        *(uint32_u *)local_1f0 = 2;
                        v12 = *(uint32_u *)&local_140[4];
                        if (*(uint32_u *)local_140 < v12) {
                            v13 = *(uint64_u *)&local_140[8];
                            v14 = v12;
                        } else {
                            if (v12 != 0) {
                                v15 = ((v12 + 1) >> 1) + v12;
                                *(uint32_u *)&local_140[4] = v15;
                                v16 = *(uint64_u *)&local_140[8];
                                v17 = sub_14562c320(v7, ((void *)(v16 & 0xffffffffffff)), (uint64_t)v12 << 5, (uint64_t)v15 << 5);
                                v14 = v15;
                            } else {
                                *(uint32_u *)&local_140[4] = 16;
                                v17 = sub_14562c300(v7, 512);
                                v16 = *(uint64_u *)&local_140[8];
                                v14 = 16;
                            }
                            v13 = (v16 & 0xffff000000000000) | v17;
                            *(uint64_u *)&local_140[8] = v13;
                        }
                        v18 = v13 & 0xffffffffffff;
                        *(uint64_u *)&local_228[40] = v18;
                        v19 = ((uint64_t)*(uint32_u *)local_140 << 5) + v18;
                        *(uint128_u *)v19 = *(uint128_u *)local_1f0;
                        *(uint16_u *)&local_1f0[14] = 0;
                        v20 = ((struct s_14563e220_35 *)(*(ptr_u *)local_248));
                        *(uint128_u *)(v19 + 16) = *(uint128_u *)v20;
                        v20->f0xe_16 = 0;
                        *(uint32_u *)local_248 = *(uint32_u *)local_140 + 1;
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_1f0)));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_98)));
                        if (*(uint64_u *)&local_68[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
                        }
                        *(uint64_u *)&local_228[48] = ((uint64_u)(sub_14562d2e0(((struct s_1455f0130_0 *)(local_88)), v9->f0x18_64)));
                        *(uint128_u *)local_1e0 = 0;
                        *(uint16_u *)&local_1e0[14] = 1029;
                        *(uint64_u *)&local_1e0[8] = (*(uint64_u *)&local_1e0[8] & 0xffff000000000000) | (uint64_t)"timestamp";
                        *(uint32_u *)local_1e0 = 9;
                        v21 = *(uint32_u *)local_248;
                        if (v21 < (uint32_t)v14) {
                            v22 = v21;
                        } else {
                            if ((uint32_t)v14 != 0) {
                                v23 = (((uint32_t)v14 + 1) >> 1) + (uint32_t)v14;
                                *(uint32_u *)&local_140[4] = v23;
                                v24 = sub_14562c320(v7, ((void *)(*(uint64_u *)&local_228[40])), (uint64_t)(uint32_t)v14 << 5, (uint64_t)v23 << 5);
                                v14 = v23;
                            } else {
                                *(uint32_u *)&local_140[4] = 16;
                                v24 = sub_14562c300(v7, 512);
                                v14 = 16;
                            }
                            v13 = (v13 & 0xffff000000000000) | v24;
                            v22 = *(uint32_u *)local_248;
                            *(uint64_u *)&local_140[8] = v13;
                        }
                        v25 = v13 & 0xffffffffffff;
                        *(uint64_u *)&local_228[40] = v25;
                        v26 = (v22 << 5) + v25;
                        *(uint128_u *)v26 = *(uint128_u *)local_1e0;
                        *(uint16_u *)&local_1e0[14] = 0;
                        v27 = ((struct s_14563e220_36 *)(*(ptr_u *)&local_228[48]));
                        *(uint128_u *)(v26 + 16) = *(uint128_u *)v27;
                        v27->f0xe_16 = 0;
                        *(uint32_u *)local_248 = *(uint32_u *)local_248 + 1;
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_1e0)));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_88)));
                        v28 = v9->f0x20_32;
                        if (v28 > 30) {
                            *(uint64_u *)local_120 = 0;
                            *(uint64_u *)&local_120[16] = 0;
                            *(uint64_u *)&local_120[24] = 15;
                            v29 = 15;
                            v30 = 0;
                        } else {
                            v31 = *(ptr_u *)(g_145fc6da0 + ((uint64_t)v28 << 3));
                            *(uint64_u *)local_120 = 0;
                            *(uint64_u *)&local_120[16] = 0;
                            *(uint64_u *)&local_120[24] = 15;
                            v32 = 0xffffffffffffffff;
                            do {
                                v32 = v32 + 1;
                            } while (*(uint8_t *)(((char *)(v31)) + v32) != 0);
                            sub_1455ea610(((struct s_1455ea590_0 *)(local_120)), v31, v32);
                            v29 = *(uint64_u *)&local_120[24];
                            v30 = *(uint64_u *)local_120;
                        }
                        *(uint64_u *)&local_228[48] = ((uint64_u)(sub_1456175d0(((struct s_1455f0130_0 *)(local_78)), ((void *)(v29 > 15 ? v30 : (uint64_t)local_120)))));
                        *(uint128_u *)local_1d0 = 0;
                        *(uint16_u *)&local_1d0[14] = 1029;
                        *(uint64_u *)&local_1d0[8] = (*(uint64_u *)&local_1d0[8] & 0xffff000000000000) | (uint64_t)"encounterType";
                        *(uint32_u *)local_1d0 = 13;
                        if (*(uint32_u *)local_248 >= (uint32_t)v14) {
                            if ((uint32_t)v14 != 0) {
                                v33 = ((uint32_t)(v14 + 1) >> 1) + (uint32_t)v14;
                                *(uint32_u *)&local_140[4] = v33;
                                v34 = sub_14562c320(v7, ((void *)(*(uint64_u *)&local_228[40])), (uint64_t)(uint32_t)v14 << 5, (uint64_t)v33 << 5);
                            } else {
                                *(uint32_u *)&local_140[4] = 16;
                                v34 = sub_14562c300(v7, 512);
                            }
                            v13 = (v13 & 0xffff000000000000) | v34;
                            *(uint64_u *)&local_140[8] = v13;
                        }
                        v35 = *(uint32_u *)local_248;
                        v36 = ((uint64_t)v35 << 5) + (v13 & 0xffffffffffff);
                        *(uint128_u *)v36 = *(uint128_u *)local_1d0;
                        *(uint16_u *)&local_1d0[14] = 0;
                        v37 = ((struct s_14563e220_37 *)(*(ptr_u *)&local_228[48]));
                        *(uint128_u *)(v36 + 16) = *(uint128_u *)v37;
                        v37->f0xe_16 = 0;
                        *(uint32_u *)local_140 = v35 + 1;
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_1d0)));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_78)));
                        if (*(uint64_u *)&local_120[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_120, 0);
                        }
                        v38 = *(uint32_u *)local_130;
                        if (v38 < (uint32_t)v10) goto continue_b47;
                        if ((uint32_t)v10 != 0) {
                            v39 = ((uint32_t)(v10 + 1) >> 1) + (uint32_t)v10;
                            if (v39 <= (uint32_t)v10) goto continue_b47;
                            v40 = v39;
                        } else {
                            v40 = v10 + 16;
                        }
                        v41 = *(uint64_u *)&local_228[32];
                        v42 = v40;
                        v43 = (v41 & 0xffff000000000000) | sub_14562c320(v7, ((void *)(v41 & 0xffffffffffff)), (uint64_t)(uint32_t)v10 << 4, v42 << 4);
                        *(uint64_u *)&local_228[32] = v43;
                        *(uint64_u *)&local_130[8] = v43;
                        v10 = v42;
                    continue_b47:
                        v44 = *(uint64_u *)&local_228[32] & 0xffffffffffff;
                        *(uint32_u *)local_130 = v38 + 1;
                        *(uint128_u *)(v44 + ((uint64_t)v38 << 4)) = *(uint128_u *)local_140;
                        *(uint16_u *)&local_140[14] = 0;
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_140)));
                        v9 = (struct s_14563e220_33 *)v9->f0x0_64;
                    } while ((uint64_t)v9 != *(uint64_u *)&local_1d0[16]);
                    *(uint32_u *)&local_130[4] = v10;
                    v6 = ((struct XblHttpCall *)(*(ptr_u *)local_228));
                    v1 = *(ptr_u *)local_238;
                }
                *(uint128_u *)local_238 = 0;
                *(uint16_u *)&local_238[14] = 1029;
                *(uint64_u *)&local_238[8] = (*(uint64_u *)&local_238[8] & 0xffff000000000000) | (uint64_t)"recentPlayers";
                *(uint32_u *)local_238 = 13;
                v45 = *(uint32_u *)&local_f8[4];
                if (*(uint32_u *)local_f8 < v45) {
                    v46 = *(uint64_u *)&local_f8[8];
                } else {
                    if (v45 != 0) {
                        v47 = ((v45 + 1) >> 1) + v45;
                        *(uint32_u *)&local_f8[4] = v47;
                        v48 = sub_14562c320(__noarg, ((void *)(*(uint64_u *)&local_f8[8] & 0xffffffffffff)), (uint64_t)v45 << 5, (uint64_t)v47 << 5);
                    } else {
                        *(uint32_u *)&local_f8[4] = 16;
                        v48 = ((uint64_t (*)(FD_ANYARGS))sub_14562c300)(__noarg, 512, 0xffffffffffff);
                    }
                    v46 = (*(uint64_u *)&local_f8[8] & 0xffff000000000000) | v48;
                    *(uint64_u *)&local_f8[8] = v46;
                }
                v49 = v46 & 0xffffffffffff;
                *(uint128_u *)(((uint64_t)*(uint32_u *)local_f8 << 5) + v49) = *(uint128_u *)local_238;
                *(uint16_u *)&local_238[14] = 0;
                *(uint128_u *)(((uint64_t)*(uint32_u *)local_f8 << 5) + v49 + 16) = *(uint128_u *)local_130;
                *(uint16_u *)&local_130[14] = 0;
                *(uint32_u *)local_f8 = *(uint32_u *)local_f8 + 1;
                sub_1455f0130(((struct s_1455f0130_0 *)(local_238)));
                if (((int32_t (*)(FD_ANYARGS))v6->vt->vf5)(v6, local_f8)   > -1) {
                    if ((int32_t)sub_14563f410(v6, ((void *)(*(uint64_u *)&local_1d0[24]))) > -1) {
                        sub_14563ee00(((struct s_14563ebb0_0 *)(*(uint64_u *)&local_1d0[32])));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_130)));
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[24]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[48]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[40]);
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_f8)));
                        v50 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                        if (v50 != NULL) {
                            v51 = atomic_add32((uint64_t)&v50->f0x8_32, 0xffffffff);
                            if (v51 == 1) {
                                v52 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                                v52->vt->vf0(v52);
                                v53 = atomic_add32((uint64_t)&v52->f0xc_32, 0xffffffff);
                                if (v53 == 1) {
                                    v54 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                                    v54->vt->vf1(v54);
                                }
                            }
                        }
                        sub_145615060(((struct s_145614dd0_0 *)(local_190)));
                        _Mtx_unlock(v1);
                        return;
                    }
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_130)));
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[24]);
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[48]);
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[40]);
                } else {
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_130)));
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[24]);
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[48]);
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_f8[40]);
                }
                sub_1455f0130(((struct s_1455f0130_0 *)(local_f8)));
                v55 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                if (v55 == NULL) goto L_b12;
                v56 = atomic_add32((uint64_t)&v55->f0x8_32, 0xffffffff);
                v57 = v56 == 1;
                v58 = 0xffffffff;
            } else {
                v59 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                if (v59 == NULL) goto L_b12;
                v60 = atomic_add32((uint64_t)&v59->f0x8_32, 0xffffffff);
                v57 = v60 == 1;
                v58 = 0xffffffff;
            }
            if (v57) {
                v61 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                v61->vt->vf0(v61);
                v62 = atomic_add32((uint64_t)&v61->f0xc_32, v58);
                if (v62 == 1) {
                    v63 = ((struct std__Ref_count_obj_alloc3_T4bc35c7c *)(*(ptr_u *)&local_228[8]));
                    v63->vt->vf1(v63);
                }
            }
        }
    L_b12:
        sub_145615060(((struct s_145614dd0_0 *)(local_190)));
        _Mtx_unlock(v1);
        return;
    }
    *(uint64_u *)local_228 = 0;
    *(uint32_u *)local_168 = 0;
    *(uint128_u *)&local_168[8] = *(uint128_u *)local_228;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 15;
    sub_145617520(a2, ((struct s_1455eb9a0_1 *)(local_168)));
    _Mtx_unlock(v1);
    return;
}

void sub_14563ebb0(struct s_14563ebb0_0 *a1, struct s_14563ebb0_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v7, *v8, *v9, *v11, *v15, *v16;
    struct s_14563ebb0_32 *v2, *v10, *v13;
    uint64_t v5, v6, v12, v14;

    if (a2 == a3) {
        return;
    }
    v1 = (void *)a1->f0x18_64;
    v2 = (struct s_14563ebb0_32 *)a2->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = (void *)a2->f0x8_64;
    v5 = ((((((((((uint64_t)a2->f0x10_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ a2->f0x11_8) * 0x100000001b3) ^ a2->f0x12_8) * 0x100000001b3) ^ a2->f0x13_8) * 0x100000001b3) ^ a2->f0x14_8) * 0x100000001b3;
    v6 = ((a1->f0x30_64 & ((((((v5 ^ a2->f0x15_8) * 0x100000001b3) ^ a2->f0x16_8) * 0x100000001b3) ^ a2->f0x17_8) * 0x100000001b3)) << 4) + (uint64_t)v1;
    v7 = *(ptr_u *)v6;
    v8 = (void *)(v6 + 8);
    v9 = *(ptr_u *)v8;
    sub_145613720();
    a1->f0x10_64 = a1->f0x10_64 - 1;
    if (a2 != v9) {
        while (v2 != a3) {
            v10 = (struct s_14563ebb0_32 *)v2->f0x0_64;
            sub_145613720();
            a1->f0x10_64 = a1->f0x10_64 - 1;
            if (__builtin_expect(!!(v2 == v9), 1)) {
                v2 = v10;
                goto L_b6;
            }
            v2 = v10;
        }
        if (v7 != a2) goto L_b20;
        *(ptr_u *)v6 = v2;
        goto L_b20;
    }
L_b6:
    if (v7 != a2) {
        v11 = v4;
    } else {
        *(ptr_u *)v6 = v3;
        v11 = v3;
    }
    *(ptr_u *)v8 = v11;
    while (v2 != a3) {
        v12 = ((((((((((uint64_t)v2->f0x10_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ v2->f0x11_8) * 0x100000001b3) ^ v2->f0x12_8) * 0x100000001b3) ^ v2->f0x13_8) * 0x100000001b3) ^ v2->f0x14_8) * 0x100000001b3;
        v13 = (struct s_14563ebb0_32 *)v2->f0x0_64;
        v14 = ((a1->f0x30_64 & ((((((v12 ^ v2->f0x15_8) * 0x100000001b3) ^ v2->f0x16_8) * 0x100000001b3) ^ v2->f0x17_8) * 0x100000001b3)) << 4) + (uint64_t)v1;
        v15 = (void *)(v14 + 8);
        v16 = *(ptr_u *)v15;
        sub_145613720();
        a1->f0x10_64 = a1->f0x10_64 - 1;
        if (__builtin_expect(!!(v2 == v16), 1)) {
            v2 = v13;
            goto continue_b17;
        }
        for (;;) {
            if (__builtin_expect(!!(v13 == a3), 1)) {
                *(ptr_u *)v14 = v13;
                v2 = v13;
                goto L_b20;
            }
            v2 = (struct s_14563ebb0_32 *)v13->f0x0_64;
            sub_145613720();
            a1->f0x10_64 = a1->f0x10_64 - 1;
            if (v13 != v16) {
                v13 = v2;
            } else {
                break;
            }
        }
    continue_b17:
        *(ptr_u *)v14 = v3;
        *(ptr_u *)v15 = v3;
    }
L_b20:
    *(ptr_u *)v4 = v2;
    v2->f0x8_64 = (uint64_t)v4;
    return;
}

void sub_14563ee00(struct s_14563ee00_0 *a1)
{
    uint64_t v1;
    struct s_14563ee00_32 *v2, *v3, *v4, *v5, *v6;
    void *v7, *v8;
    uint64_t shadow_0;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    if (a1->f0x38_64 >> 3 > v1) {
        v2 = (struct s_14563ee00_32 *)a1->f0x8_64;
        sub_14563ebb0(a1, ((struct s_14563ebb0_1 *)(v2->f0x0_64)), v2); return;
    }
    v3 = (struct s_14563ee00_32 *)a1->f0x8_64;
    *(uint64_u *)v3->f0x8_64 = 0;
    v4 = (struct s_14563ee00_32 *)v3->f0x0_64;
    while (v4 != NULL) {
        v4 = (struct s_14563ee00_32 *)v4->f0x0_64;
        sub_145613720();
    }
    v5 = (struct s_14563ee00_32 *)a1->f0x8_64;
    v6 = (struct s_14563ee00_32 *)a1->f0x8_64;
    v5->f0x0_64 = (uint64_t)v5;
    v6->f0x8_64 = (uint64_t)v6;
    a1->f0x10_64 = 0;
    v7 = (void *)a1->f0x20_64;
    v8 = (void *)a1->f0x18_64;
    shadow_0 = a1->f0x8_64;
    sub_1455f9530(v8, v7, &shadow_0);
    return;
}

uint64_t sub_14563eeb0(struct s_14563eeb0_0 *a1)
{
    struct s_14563eeb0_32 *v1;
    void *v2;

    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    v1 = (struct s_14563eeb0_32 *)a1->f0x8_64;
    v2 = (void *)v1->f0x0_64;
    *(uint64_u *)v1->f0x8_64 = 0;
    while (v2 != NULL) {
        v2 = *(ptr_u *)v2;
        sub_145613720();
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64, 0);
}

uint64_t xbox__services__multiplayer_activity__MultiplayerActivityService__FlushRecentPlayers_2(struct XblHttpCall *a1, struct s_14563ef20_1 *a2, uint32_t a3)
{
    struct s_14563ef20_32 *v1;
    uint64_t v2, v3, v14, v15, v16, v17, v29;
    struct s_14563ef20_33 *v4;
    uint32_t v5, v6, v8, v9, v11, v21, v25, v27;
    struct std__Ref_count_resource_alloc_Tb9733200 *v7;
    int32_t v10, v22, v23, v24, v26, v28;
    void *v12;
    uint8_t v13;
    struct s_14563ef20_36 *v18;
    struct s_1455ead60_1 *v19;
    struct s_14563ef20_37 *v20;
    uint8_t local_248[72];
    uint8_t local_200[16];
    uint64_t local_1e8;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint8_t local_1c8[108];
    uint8_t local_150[104];
    uint8_t local_e8[16];
    uint8_t local_d8[24];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = (struct s_14563ef20_32 *)sub_1455f6830(((struct s_1455dcc30_32 *)(local_e8)));
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    v1->f0x0_64 = 0;
    v1->f0x8_64 = 0;
    a1->f0x160_64 = v2;
    v4 = (struct s_14563ef20_33 *)a1->f0x168_64;
    a1->f0x168_64 = v3;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, v3);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    v7 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_e8[8]));
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v7->vt->vf0(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                v7->vt->vf1(v7);
            }
        }
    }
    if (a1->f0x160_64 != 0) {
        local_1e8 = (uint64_t)&g_145f42df8;
        local_1d8 = (uint64_t)&g_145f42e00;
        std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_150);
        std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(&local_1e8, &local_1d0, 0);
        *(ptr_u *)(local_248 + *(int32_u *)(local_1e8 + 4) + 96) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v10 = *(uint32_u *)(local_1e8 + 4);
        v11 = v10 - 152;
        *(uint32_u *)(local_248 + v10 + 92) = v11;
        std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_1d0, __noarg, v11);
        local_1d0 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
        *(uint64_u *)&local_1c8[96] = 0;
        *(uint32_u *)&local_1c8[104] = 0;
        v12 = (void *)sub_141b332b0(&local_1d8, ((void *)("/titles/")));
        sub_141b332b0(((void *)(std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(v12, a3))), ((void *)("/recentplayers")));
        *(uint64_u *)local_80 = 0;
        *(uint64_u *)&local_80[16] = 0;
        *(uint64_u *)&local_80[24] = 15;
        *(uint128_u *)&local_248[48] = 0;
        *(uint64_u *)&local_248[64] = 0;
        v13 = *(uint32_u *)&local_1c8[104];
        if ((v13 & 0x22) != 2) {
            v14 = *(uint64_u *)*(uint64_u *)&local_1c8[56];
            if (v14 != 0) {
                v15 = *(uint64_u *)*(uint64_u *)&local_1c8[24];
                *(uint64_u *)&local_248[48] = v15;
                v16 = (v14 < *(uint64_u *)&local_1c8[96] ? *(uint64_u *)&local_1c8[96] : v14) - v15;
                *(uint64_u *)&local_248[56] = v16;
                goto L_b17;
            }
        }
        if ((v13 & 4) != 0) {
            v15 = *(uint64_u *)&local_248[48];
            v16 = *(uint64_u *)&local_248[56];
        } else {
            v17 = *(uint64_u *)*(uint64_u *)&local_1c8[48];
            if (v17 == 0) {
                v15 = *(uint64_u *)&local_248[48];
                v16 = *(uint64_u *)&local_248[56];
            } else {
                v15 = *(uint64_u *)*(uint64_u *)&local_1c8[16];
                *(uint64_u *)&local_248[48] = v15;
                v16 = *(int32_u *)*(uint64_u *)&local_1c8[72] - v15 + v17;
                *(uint64_u *)&local_248[56] = v16;
            }
        }
    L_b17:
        if (v15 != 0) {
            sub_1455ea610(((struct s_1455ea590_0 *)(local_80)), ((void *)(v15)), v16);
        }
        v18 = (struct s_14563ef20_36 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32, 0);
        if (v18 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_d8))->ctor_4();
            _CxxThrowException(local_d8, &g_1467e1988);
        }
        *(uint64_u *)&local_a0[16] = 19;
        *(uint64_u *)&local_a0[24] = 31;
        *(uint64_u *)v18 = 0x616c7069746c756d;
        *(uint64_u *)(((char *)((void *)v18)) + 8) = 0x7669746361726579;
        v18->f0x10_16 = 0x7469;
        v18->f0x12_8 = 121;
        v18->f0x13_8 = 0;
        *(ptr_u *)local_a0 = v18;
        v19 = (struct s_1455ead60_1 *)XblHttpCall__BuildUrl(((struct s_140a9ef80_0 *)(local_60)), ((struct s_145632510_1 *)(local_a0)), ((struct s_1455eb7d0_0 *)(local_80)));
        *(uint64_u *)local_c0 = 0;
        *(uint64_u *)&local_c0[24] = 15;
        *(uint64_u *)&local_c0[16] = 4;
        *(uint32_u *)local_c0 = 0x54534f50;
        *(uint8_t *)&local_c0[4] = 0;
        v20 = (struct s_14563ef20_37 *)a2->f0x8_64;
        if (v20 != NULL) {
            v21 = atomic_add32((uint64_t)&v20->f0x8_32, 1);
            v20 = (struct s_14563ef20_37 *)a2->f0x8_64;
        }
        *(uint64_u *)local_200 = a2->f0x0_64;
        *(ptr_u *)&local_200[8] = v20;
        v22 = (uint32_t)((struct XblHttpCall *)(a1))->vf32(((struct s_145630f80_1 *)(local_200)), ((struct s_145630f80_2 *)(local_c0)), ((struct s_145630f80_3 *)(v19)), 88);
        if (*(uint64_u *)&local_c0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_c0, 0);
        }
        *(uint64_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[24] = 15;
        *(uint8_t *)local_c0 = 0;
        if (*(uint64_u *)&local_60[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_60, 0);
        }
        *(uint64_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[24] = 15;
        *(uint8_t *)local_60 = 0;
        if (*(uint64_u *)&local_a0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a0, 0);
        }
        *(uint64_u *)&local_a0[16] = 0;
        *(uint64_u *)&local_a0[24] = 15;
        *(uint8_t *)local_a0 = 0;
        if (*(uint64_u *)&local_80[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_80, 0);
        }
        if (v22 > -1) {
            v23 = (uint32_t)sub_1456317d0(a1, 3);
            if (v23 > -1) {
                *(ptr_u *)(local_248 + *(int32_u *)(local_1e8 + 4) + 96) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
                v24 = *(uint32_u *)(local_1e8 + 4);
                v25 = v24 - 152;
                *(uint32_u *)(local_248 + v24 + 92) = v25;
                ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_1d0))->dtor((uint64_t)(v25));
                std__basic_iostream_char_struct_std_char_traits_char__dtor(local_1c8);
                std__basic_ios_char_struct_std_char_traits_char__dtor(local_150);
                sub_145633200(a2);
                return 0;
            }
            *(ptr_u *)(local_248 + *(int32_u *)(local_1e8 + 4) + 96) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
            v26 = *(uint32_u *)(local_1e8 + 4);
            *(uint32_u *)(local_248 + v26 + 92) = v26 - 152;
            v27 = v23;
        } else {
            *(ptr_u *)(local_248 + *(int32_u *)(local_1e8 + 4) + 96) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
            v28 = *(uint32_u *)(local_1e8 + 4);
            *(uint32_u *)(local_248 + v28 + 92) = v28 - 152;
            v27 = v22;
        }
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_1d0))->dtor();
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_1c8);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_150);
        sub_145633200(a2);
        v29 = v27;
    } else {
        sub_145633200(a2);
        v29 = 0x89235208;
    }
    return v29;
}

int32_t sub_14563f410(struct XblHttpCall *a1, void *a2)
{
    struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *v1;
    uint64_t v2, v7, v8, v11;
    struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *v3;
    void *v4, *v5, *v9, *v10;
    bool v6;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];
    uint8_t shadow_1[8];
    uint8_t shadow_2[16];

    sub_1456138c0(local_78, a2);
    sub_1455f15a0(&local_70, ((char *)(a2)) + 8);
    v1 = (struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
        _CxxThrowException(local_48, &g_1467e1988);
    }
    sub_1456138f0(local_58, local_78);
    v2 = local_70;
    local_70 = 0;
    *(uint64_u *)&local_58[8] = v2;
    v3 = (struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *)((struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *)(v1))->ctor(((struct s_140001140_32 *)(local_58)));
    *(ptr_u *)&shadow_2[8] = v3;
    v4 = (void *)local_70;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
        sub_145613720();
    }
    sub_145613940(local_78);
    v5 = (void *)sub_145613950(a2, shadow_1);
    sub_1456138f0(local_68, v5);
    local_60 = 0;
    v6 = v3 == NULL;
    if (!v6) {
        v7 = v3->vt->vf2(v3, shadow_2);
        if ((uint64_t)&local_60 != v7) {
            v8 = *(uint64_u *)v7;
            *(uint64_u *)v7 = 0;
            v9 = (void *)local_60;
            local_60 = v8;
            if (v9 != NULL) {
                VCALL(v9, 0)(v9, 0);
                sub_145613720();
            }
        }
        v10 = *(ptr_u *)shadow_2;
        if (__builtin_expect(!!(v10 != NULL), 1)) {
            VCALL(v10, 0)(v10, 0);
            sub_145613720();
        }
    }
    sub_145613940(v5);
    v11 = ((struct XblHttpCall *)(a1))->vf14(((struct s_140001140_32 *)(local_68)), 0);
    if (!v6) {
        v3->vt->vf0(v3, 0);
        sub_145613720();
    }
    return v11;
}

void sub_14563f5b0(struct s_14563f5b0_0 *a1, struct s_145617520_0 *a2)
{
    struct long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall *v1;
    struct s_14563f5b0_32 *v2;
    int32_t v3, v7, v8, v10, v13, v19, v20, v25, v26;
    int32_t v4;
    void *v5, *v16, *v17, *v23;
    uint64_t v6, v21, v24;
    double v9, v11;
    bool v12;
    struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *v14;
    struct s_14563fbd0_0 *v15;
    struct s_14563f5b0_33 *v18;
    struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *v22;
    uint64_t local_108;
    uint8_t local_100[16];
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint32_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[72];
    uint8_t local_70[24];
    uint8_t local_58[32];

    v1 = (struct long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall *)__RTDynamicCast(a1->f0x8_64, 0, &g_146dff530, &g_146dff610, 0);
    if (v1 == NULL) {
        v2 = NULL;
        v1 = NULL;
    } else {
        v2 = (struct s_14563f5b0_32 *)a1->f0x10_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            v2 = (struct s_14563f5b0_32 *)a1->f0x10_64;
        }
    }
    v4 = a1->f0x0_32;
    if (v4 > -1) {
        v5 = (void *)a1->f0x8_64;
        v6 = VCALL(v5, 17)(v5);
        if ((uint32_t)(v6 + 0x7fe6fe70) < 2 || (uint32_t)v6 == 0) {
            *(uint64_u *)&local_b8[40] = 0;
            *(uint64_u *)&local_b8[56] = 0;
            *(uint64_u *)&local_b8[64] = 15;
            *(uint32_u *)local_b8 = 0;
            *(uint128_u *)&local_b8[8] = *(uint128_u *)&local_b8[40];
            *(uint64_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[32] = 15;
            sub_145617520(a2, ((struct s_1455eb9a0_1 *)(local_b8)));
            if (v2 == NULL) {
                sub_1455f1830(((struct s_1455f1830_0 *)(a1))); return;
            }
            v7 = 0xffffffff;
        } else {
            v1->f0x158_32 = v1->f0x158_32 + 1;
            v8 = v1->f0x158_32;
            if (!(60.0 > as_f64((uint64_t)as_u128(pow(2.0, (double)(int64_t)(uint64_t)v8))))) {
                v9 = 60.0;
            } else {
                v10 = v8 + 1;
                v1->f0x158_32 = v10;
                v9 = as_f64((uint64_t)as_u128(pow(2.0, (double)(int64_t)(uint64_t)v10)));
            }
            v11 = v9 * 1000.0;
            v12 = v2 == NULL;
            if (!v12) {
                v13 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
            }
            *(ptr_u *)local_100 = v1;
            *(ptr_u *)&local_100[8] = v2;
            sub_1456138c0(local_f0, a2);
            sub_1455f15a0(&local_e8, ((char *)((void *)a2)) + 8);
            local_108 = 0;
            v14 = (struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
            if (__builtin_expect(!!(v14 == NULL), 0)) {
                ((struct class_146623640 *)((struct class_146623640 *)local_70))->ctor_4();
                _CxxThrowException(local_70, &g_1467e1988);
            }
            v15 = (struct s_14563fbd0_0 *)sub_14563fbd0(((struct s_14563fbd0_0 *)(local_58)), ((struct s_14563fbd0_0 *)(local_100)));
            v14->vt = ((struct xbox__services__Function_void_void__Callable_Ta9ab3fa7_vtbl *)((void *)&vtable_xbox__services__Function_void_void__Callable_Ta9ab3fa7));
            sub_14563fbd0(((struct s_14563fbd0_0 *)(((char *)((void *)v14)) + 8)), v15);
            sub_14563fc70(v15);
            v16 = (void *)local_108;
            local_108 = (uint64_t)v14;
            if (v16 != NULL) {
                VCALL(v16, 0)(v16, 0);
                sub_145613720();
            }
            v17 = (void *)local_e8;
            if (v17 != NULL) {
                VCALL(v17, 0)(v17, 0);
                sub_145613720();
            }
            sub_145613940(local_f0);
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_100[8]));
            if (v18 != NULL) {
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v18, 0)(v18);
                    v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 1)(v18);
                    }
                }
            }
            if (!(v11 >= 9.223372036854776e18)) {
                v21 = 0;
            } else {
                v11 = v11 - 9.223372036854776e18;
                if (v11 >= 9.223372036854776e18) {
                    v21 = 0;
                } else {
                    v21 = 0x8000000000000000;
                }
            }
            sub_145613dc0(a2, &local_108, f64_to_i64_trunc(v11) + v21);
            v22 = (struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *)local_108;
            if (v22 != NULL) {
                v22->vt->vf0(v22, 0);
                sub_145613720();
            }
            if (v12) {
                sub_1455f1830(((struct s_1455f1830_0 *)(a1))); return;
            }
            v7 = 0xffffffff;
        }
    } else {
        local_e0 = v4;
        if (a1->f0x30_64 < 16) {
            v23 = ((char *)((void *)a1)) + 24;
        } else {
            v23 = (void *)a1->f0x18_64;
        }
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[24] = 15;
        v24 = 0xffffffffffffffff;
        do {
            v24 = v24 + 1;
        } while (*(uint8_t *)(((char *)(v23)) + v24) != 0);
        sub_1455ea610(((struct s_1455ea590_0 *)(local_d8)), v23, v24);
        sub_145617520(a2, ((struct s_1455eb9a0_1 *)(&local_e0)));
        if (v2 == NULL) {
            sub_1455f1830(((struct s_1455f1830_0 *)(a1))); return;
        }
        v7 = 0xffffffff;
    }
    v25 = atomic_add32((uint64_t)&v2->f0x8_32, v7);
    if (v25 != 1) {
        sub_1455f1830(((struct s_1455f1830_0 *)(a1))); return;
    }
    VCALL(v2, 0)(v2);
    v26 = atomic_add32((uint64_t)&v2->f0xc_32, v7);
    if (v26 != 1) {
        sub_1455f1830(((struct s_1455f1830_0 *)(a1))); return;
    }
    VCALL(v2, 1)(v2);
    sub_1455f1830(((struct s_1455f1830_0 *)(a1))); return;
}

struct long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall *long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall::deleting_dtor(uint8_t a2)
{
    struct s_14563f940_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14563f940_32 *)this->f0x168_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    sub_14563de00(this);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 112);
    }
    return this;
}

uint64_t sub_14563f9e0(void *a1)
{
    uint64_t v1, v5, v10, v11, v14, v15, v16;
    void *v2, *v7, *v8, *v12, *v13;
    struct long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall *v3;
    struct xbox__services__Function_T972da04c__Callable_Td6903786 *v4;
    struct xbox__services__Function_T972da04c__Callable_Td6903786 *v6;
    bool v9;
    uint128_t v17;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[32];
    uint8_t local_78[16];
    uint8_t local_68[40];
    uint8_t shadow_0[8];
    uint8_t shadow_1[16];

    v1 = sub_145630d90(((struct XblHttpCall *)(*(uint64_u *)a1)));
    v2 = ((char *)(a1)) + 16;
    if ((int32_t)v1 > -1) {
        v3 = ((struct long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall *)(*(ptr_u *)a1));
        sub_1456138c0(local_b8, v2);
        sub_1455f15a0(&local_b0, ((char *)(a1)) + 24);
        v4 = (struct xbox__services__Function_T972da04c__Callable_Td6903786 *)sub_1456136d0();
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_98))->ctor_4();
            _CxxThrowException(local_98, &g_1467e1988);
        }
        sub_1456138f0(local_78, local_b8);
        v5 = local_b0;
        local_b0 = 0;
        *(uint64_u *)&local_78[8] = v5;
        v6 = (struct xbox__services__Function_T972da04c__Callable_Td6903786 *)((struct xbox__services__Function_T972da04c__Callable_Td6903786 *)(v4))->ctor(((struct s_140001140_32 *)(local_78)));
        *(ptr_u *)&shadow_1[8] = v6;
        v7 = (void *)local_b0;
        if (v7 != NULL) {
            VCALL(v7, 0)(v7, 0);
            sub_145613720();
        }
        sub_145613940(local_b8);
        v8 = (void *)sub_145613950(v2, shadow_0);
        sub_1456138f0(local_a8, v8);
        local_a0 = 0;
        v9 = v6 == NULL;
        if (!v9) {
            v10 = v6->vt->vf2(v6, shadow_1);
            if (__builtin_expect(!!((uint64_t)&local_a0 != v10), 1)) {
                v11 = *(uint64_u *)v10;
                *(uint64_u *)v10 = 0;
                v12 = (void *)local_a0;
                local_a0 = v11;
                if (v12 != NULL) {
                    VCALL(v12, 0)(v12, 0);
                    sub_145613720();
                }
            }
            v13 = *(ptr_u *)shadow_1;
            if (v13 != NULL) {
                VCALL(v13, 0)(v13, 0);
                sub_145613720();
            }
        }
        sub_145613940(v8);
        v14 = ((struct XblHttpCall *)((struct XblHttpCall *)v3))->vf14(((struct s_140001140_32 *)(local_a8)), 0);
        if (v9) {
            v15 = v14;
        } else {
            v6->vt->vf0(v6, 0);
            v15 = sub_145613720();
        }
        if ((int32_t)v14 > -1) {
            return v15;
        }
        *(uint32_u *)local_68 = v14;
        v16 = 0;
    } else {
        *(uint32_u *)local_68 = v1;
        v16 = 0;
    }
    *(uint64_u *)local_98 = v16;
    *(uint64_u *)&local_98[16] = v16;
    *(uint64_u *)&local_98[24] = 15;
    v17 = *(uint128_u *)&local_98[16];
    *(uint128_u *)&local_68[8] = *(uint128_u *)local_98;
    *(uint128_u *)&local_68[24] = v17;
    v15 = sub_145617520(((struct s_1455f0850_2 *)(v2)), ((struct s_1455eb9a0_1 *)(local_68)));
    return v15;
}

struct s_14563fbd0_0 *sub_14563fbd0(struct s_14563fbd0_0 *a1, struct s_14563fbd0_1 *a2)
{
    uint64_t v1;
    void *v2;

    a1->f0x0_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    sub_1456138f0(((char *)((void *)a1)) + 16, ((char *)((void *)a2)) + 16);
    a1->f0x18_64 = 0;
    if ((void *)&a1->f0x18_64 != &a2->f0x18_64) {
        v1 = a2->f0x18_64;
        a2->f0x18_64 = 0;
        a1->f0x18_64 = v1;
        v2 = (void *)a1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
        }
    }
    return a1;
}

void sub_14563fc70(struct s_14563fc70_0 *a1)
{
    void *v1;
    struct s_14563fc70_32 *v2;
    uint32_t v3, v4;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    sub_145613940(((char *)((void *)a1)) + 16);
    v2 = (struct s_14563fc70_32 *)a1->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 1)(v2);
            }
        }
    }
    return;
}

struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *xbox__services__Function_T972da04c__Callable_T90ac6a92::ctor(struct s_140001140_32 *a2)
{
    struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *self = this;
    uint64_t v1;
    void *v2, *v3;

    self->vt = ((struct xbox__services__Function_T972da04c__Callable_T90ac6a92_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T90ac6a92));
    sub_1456138f0(((char *)((void *)self)) + 8, a2);
    self->f0x10_64 = 0;
    if ((void *)&self->f0x10_64 != &a2->f0x8_64) {
        v1 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        v2 = (void *)self->f0x10_64;
        self->f0x10_64 = v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0, ((char *)((void *)self)) + 16);
            sub_145613720();
        }
    }
    v3 = (void *)a2->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 0);
        sub_145613720();
    }
    sub_145613940(a2);
    return self;
}

void xbox__services__Function_T972da04c__Callable_T90ac6a92::vf1(struct s_1455f1830_0 *a2)
{
    void *v1;
    struct s_14563fdc0_32 *v2;
    uint32_t v3, v5, v6;
    struct s_14563fdc0_33 *v4;
    uint8_t local_a8[24];
    uint8_t local_90[40];
    uint8_t local_68[64];

    *(ptr_u *)&local_68[56] = a2;
    v1 = ((char *)((void *)this)) + 8;
    *(uint32_u *)local_a8 = a2->f0x0_32;
    *(ptr_u *)&local_90[32] = local_a8;
    *(uint128_u *)&local_a8[8] = 0;
    v2 = (struct s_14563fdc0_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_14563fdc0_32 *)a2->f0x10_64;
    }
    *(uint64_u *)&local_a8[8] = a2->f0x8_64;
    *(ptr_u *)&local_a8[16] = v2;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_90)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    *(uint32_u *)local_68 = *(uint32_u *)local_a8;
    *(uint64_u *)&local_68[8] = *(uint64_u *)&local_a8[8];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_a8[16];
    *(uint128_u *)&local_a8[8] = 0;
    *(uint128_u *)&local_68[24] = *(uint128_u *)local_90;
    *(uint128_u *)&local_68[40] = *(uint128_u *)&local_90[16];
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = 15;
    *(uint8_t *)local_90 = 0;
    sub_14563f5b0(((struct s_14563f5b0_0 *)(local_68)), ((struct s_1455f0850_2 *)(v1)));
    if (*(uint64_u *)&local_90[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_90, 0);
    }
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = 15;
    *(uint8_t *)local_90 = 0;
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_a8[16]));
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    sub_1455f1830(a2);
    return;
}

void *xbox__services__Function_T972da04c__Callable_T90ac6a92::vf2(void *a2)
{
    struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *v1;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    sub_1456138c0(local_38, ((char *)((void *)this)) + 8);
    sub_1455f15a0(local_30, ((char *)((void *)this)) + 16);
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T972da04c__Callable_T90ac6a92 *)(v1))->ctor(((struct s_140001140_32 *)(local_38)))));
    return a2;
}

struct xbox__services__Function_T972da04c__Callable_Td6903786 *xbox__services__Function_T972da04c__Callable_Td6903786::ctor(struct s_140001140_32 *a2)
{
    struct xbox__services__Function_T972da04c__Callable_Td6903786 *self = this;
    uint64_t v1;
    void *v2, *v3;

    self->vt = ((struct xbox__services__Function_T972da04c__Callable_Td6903786_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_Td6903786));
    sub_1456138f0(((char *)((void *)self)) + 8, a2);
    self->f0x10_64 = 0;
    if ((void *)&self->f0x10_64 != &a2->f0x8_64) {
        v1 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        v2 = (void *)self->f0x10_64;
        self->f0x10_64 = v1;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0, ((char *)((void *)self)) + 16);
            sub_145613720();
        }
    }
    v3 = (void *)a2->f0x8_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 0);
        sub_145613720();
    }
    sub_145613940(a2);
    return self;
}

void xbox__services__Function_T972da04c__Callable_Td6903786::vf1(struct s_1455f1830_0 *a2)
{
    void *v1;
    struct s_145640050_32 *v2;
    uint32_t v3, v5, v6;
    struct s_145640050_33 *v4;
    uint8_t local_a8[24];
    uint8_t local_90[40];
    uint8_t local_68[64];

    *(ptr_u *)&local_68[56] = a2;
    v1 = ((char *)((void *)this)) + 8;
    *(uint32_u *)local_a8 = a2->f0x0_32;
    *(ptr_u *)&local_90[32] = local_a8;
    *(uint128_u *)&local_a8[8] = 0;
    v2 = (struct s_145640050_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_145640050_32 *)a2->f0x10_64;
    }
    *(uint64_u *)&local_a8[8] = a2->f0x8_64;
    *(ptr_u *)&local_a8[16] = v2;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_90)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    *(uint32_u *)local_68 = *(uint32_u *)local_a8;
    *(uint64_u *)&local_68[8] = *(uint64_u *)&local_a8[8];
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_a8[16];
    *(uint128_u *)&local_a8[8] = 0;
    *(uint128_u *)&local_68[24] = *(uint128_u *)local_90;
    *(uint128_u *)&local_68[40] = *(uint128_u *)&local_90[16];
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = 15;
    *(uint8_t *)local_90 = 0;
    sub_14563f5b0(((struct s_14563f5b0_0 *)(local_68)), ((struct s_1455f0850_2 *)(v1)));
    if (*(uint64_u *)&local_90[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_90, 0);
    }
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = 15;
    *(uint8_t *)local_90 = 0;
    v4 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_a8[16]));
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v6 == 1), 0)) {
                VCALL(v4, 1)(v4);
            }
        }
    }
    sub_1455f1830(a2);
    return;
}

void *xbox__services__Function_T972da04c__Callable_Td6903786::vf2(void *a2)
{
    struct xbox__services__Function_T972da04c__Callable_Td6903786 *v1;
    uint8_t local_38[8];
    uint8_t local_30[8];
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_T972da04c__Callable_Td6903786 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    sub_1456138c0(local_38, ((char *)((void *)this)) + 8);
    sub_1455f15a0(local_30, ((char *)((void *)this)) + 16);
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T972da04c__Callable_Td6903786 *)(v1))->ctor(((struct s_140001140_32 *)(local_38)))));
    return a2;
}

uint64_t xbox__services__Function_void_void__Callable_Ta9ab3fa7::vf1()
{
    return sub_14563f9e0(((char *)((void *)this)) + 8);
}

void *xbox__services__Function_void_void__Callable_Ta9ab3fa7::vf2(void *a2)
{
    struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *v1;
    struct s_145640240_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_48[24];
    uint8_t local_30[16];
    uint8_t local_20[8];
    uint8_t local_18[16];

    v1 = (struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
        _CxxThrowException(local_48, &g_1467e1988);
    }
    v2 = (struct s_145640240_32 *)this->f0x10_64;
    *(uint128_u *)local_30 = 0;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_145640240_32 *)this->f0x10_64;
    }
    v4 = this->f0x8_64;
    *(ptr_u *)&local_30[8] = v2;
    *(uint64_u *)local_30 = v4;
    sub_1456138c0(local_20, ((char *)((void *)this)) + 24);
    sub_1455f15a0(local_18, ((char *)((void *)this)) + 32);
    v1->vt = ((struct xbox__services__Function_void_void__Callable_Ta9ab3fa7_vtbl *)((void *)&vtable_xbox__services__Function_void_void__Callable_Ta9ab3fa7));
    sub_14563fbd0(((struct s_14563fbd0_0 *)(((char *)((void *)v1)) + 8)), ((struct s_14563fbd0_0 *)(local_30)));
    sub_14563fc70(((struct s_14563fbd0_0 *)(local_30)));
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_void_void__Callable_Ta9ab3fa7 *xbox__services__Function_void_void__Callable_Ta9ab3fa7::vf0(uint8_t a2)
{
    sub_14563fc70(((struct s_14563fbd0_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct s_145640350_0 *sub_145640350(struct s_145640350_0 *a1, uint64_t a2, struct s_145614dd0_1 *a3)
{
    struct std__Ref_count_obj_alloc3_T4bc35c7c *v1, *v2, *v4, *v7, *v9;
    uint32_t v3, v8, v10, v11, v12;
    bool v5;
    struct XblHttpCall *v6;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];
    uint8_t shadow_3[8];

    local_48 = (uint64_t)shadow_3;
    local_40 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T4bc35c7c *)((void * (*)(FD_ANYARGS))sub_1456136d0)(384);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    local_40 = (uint64_t)v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T4bc35c7c_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4bc35c7c));
    ((struct XblHttpCall *)((struct XblHttpCall *)&v1->f0x10_64))->ctor(a3);
    v1->f0x10_64 = (uint64_t)&vtable_long_xbox_services_multiplayer_activity_MultiplayerActivityService_FlushRecentPlayers_class_services_multiplayer_activity_AsyncContext_class_xbox_services_Result_void_ref_ref__2__ServiceCall;
    v1->f0x168_32 = 0;
    v1->f0x170_64 = 0;
    v1->f0x178_64 = 0;
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v2 = (struct std__Ref_count_obj_alloc3_T4bc35c7c *)v1->f0x38_64;
    if (v2 != NULL && v2->f0x8_32 != 0) {
        return a1;
    }
    v3 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v4 = (struct std__Ref_count_obj_alloc3_T4bc35c7c *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
        v6 = ((struct XblHttpCall *)(((char *)((void *)v1)) + 16));
        v7 = v4;
    }
    v1->f0x30_64 = (uint64_t)v6;
    v9 = (struct std__Ref_count_obj_alloc3_T4bc35c7c *)v1->f0x38_64;
    v1->f0x38_64 = (uint64_t)v7;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
        if (v10 == 1) {
            v9->vt->vf1(v9);
        }
    }
    if (!v5) {
        v11 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            v4->vt->vf0(v4);
            v12 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    return a1;
}

struct std__Ref_count_obj_alloc3_T4bc35c7c *std__Ref_count_obj_alloc3_T4bc35c7c::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T4bc35c7c_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4bc35c7c));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}
