#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Shared/user.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140163e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613c70.h"
#include "americas/src/sub_story/game/network/network_145614340.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_1456172b0.h"
#include "americas/src/sub_story/game/network/network_145647190.h"
#include "americas/src/sub_story/game/network/network_1456471b0.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(FD_ANYARGS);

void *xbox__services__User__WrapHandle(void *a1, uint64_t a2)
{
    int32_t v1, v3, v24;
    struct s_1456150a0_42 *v2;
    struct s_145614340_0 *v4;
    struct s_145614610_0 *v5;
    struct s_1456150a0_44 *v6;
    uint32_t v7, v8, v13, v14, v22, v23, v25;
    struct s_1456150a0_45 *v9;
    struct s_145614340_0 *v10;
    struct s_145614610_0 *v11;
    struct s_1456150a0_40 *v12;
    struct s_1456150a0_41 *v15;
    struct s_1456150a0_38 *v16;
    struct s_145614340_0 *v17;
    void *v18;
    uint64_t v19;
    struct s_145614610_0 *v20;
    struct s_1456150a0_33 *v21;
    struct s_1456150a0_36 *v26;
    uint64_t local_498;
    uint8_t local_480[16];
    uint8_t local_470[24];
    uint64_t local_458;
    uint8_t local_440[24];
    uint8_t local_428[16];
    uint8_t local_418[16];
    uint8_t local_408[16];
    uint8_t local_3f8[32];
    uint8_t local_3d8[32];
    uint8_t local_3b8[32];
    uint8_t local_398[48];
    uint8_t local_358[8];
    uint8_t local_350[120];
    uint8_t local_2d8[96];
    uint8_t local_278[288];
    uint8_t local_158[288];

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145647190)(1)   == 0) {
        if (a2 != 0) {
            v1 = (uint32_t)sub_1455dcb38();
            if (v1 > -1) {
                local_458 = *(uint64_u *)&local_440[16];
                *(uint64_u *)&local_440[8] = 0;
                v2 = (struct s_1456150a0_42 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
                if (v2 == NULL) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_470))->ctor_4();
                    _CxxThrowException(local_470, &g_1467e1988);
                }
                v2->f0x0_64 = (uint64_t)v2;
                v2->f0x8_64 = (uint64_t)v2;
                v2->f0x10_64 = (uint64_t)v2;
                v2->f0x18_16 = 257;
                *(ptr_u *)local_440 = v2;
                v3 = (uint32_t)xbox__services__User__InitializeUser(&local_458);
                if (v3 > -1) {
                    *(uint32_u *)a1 = 0;
                    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)(a1)) + 8)), ((struct s_145614dd0_0 *)(&local_458)));
                } else {
                    *(uint64_u *)local_3b8 = 0;
                    *(uint64_u *)&local_3b8[24] = 15;
                    *(uint64_u *)&local_3b8[16] = 0;
                    v4 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_158)), 1, ((struct s_140a9ef80_0 *)(local_3b8)));
                    sub_141b332b0(((char *)((void *)v4)) + 56, ((void *)("Copying user failed: User failed to duplicate.")));
                    v5 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_408)))));
                    if (v5 != NULL) {
                        sub_145614610(v5, v4);
                    }
                    v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_408[8]));
                    if (v6 != NULL) {
                        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                        if (v7 == 1) {
                            VCALL(v6, 0)(v6);
                            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                            if (v8 == 1) {
                                VCALL(v6, 1)(v6);
                            }
                        }
                    }
                    sub_1455eaf20(((struct s_1455eaf20_0 *)(local_158)));
                    local_498 = 0;
                    *(uint64_u *)&local_480[8] = 0;
                    v9 = (struct s_1456150a0_45 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
                    if (v9 == NULL) {
                        ((struct class_146623640 *)((struct class_146623640 *)local_470))->ctor_4();
                        _CxxThrowException(local_470, &g_1467e1988);
                    }
                    v9->f0x0_64 = (uint64_t)v9;
                    v9->f0x8_64 = (uint64_t)v9;
                    v9->f0x10_64 = (uint64_t)v9;
                    v9->f0x18_16 = 257;
                    *(ptr_u *)local_480 = v9;
                    *(uint32_u *)a1 = v3;
                    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)(a1)) + 8)), ((struct s_145614dd0_0 *)(&local_498)));
                    if (local_498 != 0) {
                        sub_1455dcbb0();
                    }
                    sub_1456172b0(local_480, local_480, ((struct s_1455f6a80_32 *)(*(uint64_u *)(*(uint64_u *)local_480 + 8))));
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_480, 0);
                }
                if (local_458 != 0) {
                    sub_1455dcbb0();
                }
                sub_1456172b0(local_440, local_440, ((struct s_1455f6a80_32 *)(*(uint64_u *)(*(uint64_u *)local_440 + 8))));
                sub_145613720();
                return a1;
            }
            *(uint64_u *)local_3d8 = 0;
            *(uint64_u *)&local_3d8[24] = 15;
            *(uint64_u *)&local_3d8[16] = 0;
            v10 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_278)), 1, ((struct s_140a9ef80_0 *)(local_3d8)));
            sub_141b332b0(((char *)((void *)v10)) + 56, ((void *)("Copying user failed: User failed to duplicate.")));
            v11 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_418)))));
            if (v11 != NULL) {
                sub_145614610(v11, v10);
            }
            v12 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_418[8]));
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v13 == 1) {
                    VCALL(v12, 0)(v12);
                    v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
                    if (v14 == 1) {
                        VCALL(v12, 1)(v12);
                    }
                }
            }
            sub_1455eaf20(((struct s_1455eaf20_0 *)(local_278)));
            local_498 = 0;
            *(uint64_u *)&local_480[8] = 0;
            v15 = (struct s_1456150a0_41 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
            if (v15 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_470))->ctor_4();
                _CxxThrowException(local_470, &g_1467e1988);
            }
            v15->f0x0_64 = (uint64_t)v15;
            v15->f0x8_64 = (uint64_t)v15;
            v15->f0x10_64 = (uint64_t)v15;
            v15->f0x18_16 = 257;
            *(ptr_u *)local_480 = v15;
            *(uint32_u *)a1 = v1;
        } else {
            local_498 = 0;
            *(uint64_u *)&local_480[8] = 0;
            v16 = (struct s_1456150a0_38 *)((void * (*)(FD_ANYARGS))sub_1456136d0)((uint32_t)(a2 + 72));
            if (v16 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_470))->ctor_4();
                _CxxThrowException(local_470, &g_1467e1988);
            }
            v16->f0x0_64 = (uint64_t)v16;
            v16->f0x8_64 = (uint64_t)v16;
            v16->f0x10_64 = (uint64_t)v16;
            v16->f0x18_16 = 257;
            *(ptr_u *)local_480 = v16;
            *(uint32_u *)a1 = 0x80070057;
        }
    } else {
        *(uint64_u *)local_3f8 = 0;
        *(uint64_u *)&local_3f8[24] = 15;
        *(uint64_u *)&local_3f8[16] = 0;
        v17 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_398)), 1, ((struct s_140a9ef80_0 *)(local_3f8)));
        v18 = ((char *)((void *)v17)) + 56;
        sub_141b332b0(v18, ((void *)("FAULT INJECTION: User::WrapHandle ID:")));
        v19 = sub_1456471b0();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(v18, v19);
        v20 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_428)))));
        if (v20 != NULL) {
            sub_145614610(v20, v17);
        }
        v21 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_428[8]));
        if (v21 != NULL) {
            v22 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v21, 0)(v21);
                v23 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                if (v23 == 1) {
                    VCALL(v21, 1)(v21);
                }
            }
        }
        *(ptr_u *)(local_3b8 + *(int32_u *)(*(uint64_u *)&local_398[40] + 4) + 72) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v24 = *(uint32_u *)(*(uint64_u *)&local_398[40] + 4);
        v25 = v24 - 152;
        *(uint32_u *)(local_3b8 + v24 + 68) = v25;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_358))->dtor((uint64_t)(v25));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_350);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_2d8);
        if (*(uint64_u *)&local_398[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_398[8], 0);
        }
        local_498 = 0;
        *(uint64_u *)&local_480[8] = 0;
        v26 = (struct s_1456150a0_36 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
        if (v26 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_470))->ctor_4();
            _CxxThrowException(local_470, &g_1467e1988);
        }
        v26->f0x0_64 = (uint64_t)v26;
        v26->f0x8_64 = (uint64_t)v26;
        v26->f0x10_64 = (uint64_t)v26;
        v26->f0x18_16 = 257;
        *(ptr_u *)local_480 = v26;
        *(uint32_u *)a1 = 0x80004005;
    }
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)(a1)) + 8)), ((struct s_145614dd0_0 *)(&local_498)));
    if (local_498 != 0) {
        sub_1455dcbb0();
    }
    sub_1456172b0(local_480, local_480, ((struct s_1455f6a80_32 *)(*(uint64_u *)(*(uint64_u *)local_480 + 8))));
    sub_145613720();
    return a1;
}

void xbox__services__User__Copy(void *a1, void *a2)
{
    int32_t v1, v16;
    struct s_145615600_40 *v2;
    struct s_145614340_0 *v3;
    struct s_145614610_0 *v4;
    struct s_145615600_38 *v5;
    uint32_t v6, v7, v14, v15, v17;
    struct s_145615600_39 *v8;
    struct s_145614340_0 *v9;
    void *v10;
    uint64_t v11;
    struct s_145614610_0 *v12;
    struct s_145615600_33 *v13;
    struct s_145615600_36 *v18;
    uint64_t local_328;
    uint8_t local_310[24];
    uint8_t local_2f8[24];
    uint8_t local_2e0[16];
    uint8_t local_2d0[16];
    uint8_t local_2c0[32];
    uint8_t local_2a0[32];
    uint8_t local_278[48];
    uint8_t local_248[16];
    uint8_t local_238[8];
    uint8_t local_230[120];
    uint8_t local_1b8[96];
    uint8_t local_158[288];

    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145647190)(1)   == 0) {
        v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455dcb38)(*(uint64_u *)a1);
        if (v1 > -1) {
            local_328 = *(uint64_u *)&local_310[16];
            *(uint64_u *)&local_310[8] = 0;
            v2 = (struct s_145615600_40 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
            if (v2 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_2f8))->ctor_4();
                _CxxThrowException(local_2f8, &g_1467e1988);
            }
            v2->f0x0_64 = (uint64_t)v2;
            v2->f0x8_64 = (uint64_t)v2;
            v2->f0x10_64 = (uint64_t)v2;
            v2->f0x18_16 = 257;
            *(ptr_u *)local_310 = v2;
            *(uint32_u *)a2 = (uint32_t)xbox__services__User__InitializeUser(&local_328);
        } else {
            *(uint64_u *)local_2a0 = 0;
            *(uint64_u *)&local_2a0[24] = 15;
            *(uint64_u *)&local_2a0[16] = 0;
            v3 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_158)), 1, ((struct s_140a9ef80_0 *)(local_2a0)));
            sub_141b332b0(((char *)((void *)v3)) + 56, ((void *)("Copying user failed: User failed to duplicate.")));
            v4 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_2d0)))));
            if (v4 != NULL) {
                sub_145614610(v4, v3);
            }
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_2d0[8]));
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
            sub_1455eaf20(((struct s_1455eaf20_0 *)(local_158)));
            local_328 = 0;
            *(uint64_u *)&local_310[8] = 0;
            v8 = (struct s_145615600_39 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
            if (v8 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_2f8))->ctor_4();
                _CxxThrowException(local_2f8, &g_1467e1988);
            }
            v8->f0x0_64 = (uint64_t)v8;
            v8->f0x8_64 = (uint64_t)v8;
            v8->f0x10_64 = (uint64_t)v8;
            v8->f0x18_16 = 257;
            *(ptr_u *)local_310 = v8;
            *(uint32_u *)a2 = v1;
        }
    } else {
        *(uint64_u *)local_2c0 = 0;
        *(uint64_u *)&local_2c0[24] = 15;
        *(uint64_u *)&local_2c0[16] = 0;
        v9 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_278)), 1, ((struct s_140a9ef80_0 *)(local_2c0)));
        v10 = ((char *)((void *)v9)) + 56;
        sub_141b332b0(v10, ((void *)("FAULT INJECTION: User::Copy ID:")));
        v11 = sub_1456471b0();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(v10, v11);
        v12 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_2e0)))));
        if (v12 != NULL) {
            sub_145614610(v12, v9);
        }
        v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_2e0[8]));
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v13, 0)(v13);
                v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 1)(v13);
                }
            }
        }
        *(ptr_u *)(local_248 + *(int32_u *)(*(uint64_u *)&local_278[40] + 4) - 8) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v16 = *(uint32_u *)(*(uint64_u *)&local_278[40] + 4);
        v17 = v16 - 152;
        *(uint32_u *)(local_248 + v16 - 12) = v17;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_238))->dtor((uint64_t)(v17));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_230);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_1b8);
        if (*(uint64_u *)&local_278[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_278[8], 0);
        }
        local_328 = 0;
        *(uint64_u *)&local_310[8] = 0;
        v18 = (struct s_145615600_36 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
        if (v18 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_2f8))->ctor_4();
            _CxxThrowException(local_2f8, &g_1467e1988);
        }
        v18->f0x0_64 = (uint64_t)v18;
        v18->f0x8_64 = (uint64_t)v18;
        v18->f0x10_64 = (uint64_t)v18;
        v18->f0x18_16 = 257;
        *(ptr_u *)local_310 = v18;
        *(uint32_u *)a2 = 0x80004005;
    }
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)(a2)) + 8)), ((struct s_145614dd0_0 *)(&local_328)));
    if (local_328 != 0) {
        sub_1455dcbb0();
    }
    sub_1456172b0(local_310, local_310, ((struct s_1455f6a80_32 *)(*(uint64_u *)(*(uint64_u *)local_310 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_310, 0);
    return;
}

uint64_t sub_145615980(struct s_145615980_0 *a1)
{
    return a1->f0x8_64;
}

uint64_t xbox__services__User__GetTokenAndSignature(struct s_145615990_0 *a1, struct s_145615990_1 *a2, struct s_145615990_2 *a3, struct s_145615990_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8)
{
    uint64_t v1, v2, v6, v7, v9, v19, v22, v29, v32;
    void *v3, *v10, *v11, *v20, *v25, *v31;
    uint8_t v4;
    uint32_t v5, v27, v28, v35, v36, v38;
    struct s_145615990_36 *v8, *v12, *v13, *v14, *v15;
    struct s_145615990_37 *v16;
    struct s_145615990_38 *v17;
    struct s_145615990_39 *v18, *v24;
    bool v21;
    int32_t v23, v37;
    struct std__Ref_count_resource_alloc_Tb9733200 *v26;
    struct s_145614340_0 *v30;
    struct s_145614610_0 *v33;
    struct s_145615990_33 *v34;
    uint8_t local_248[64];
    uint8_t local_208[16];
    uint8_t local_1f8[72];
    uint8_t local_1b0[16];
    uint64_t local_1a0;
    uint8_t local_198[24];
    uint8_t local_178[48];
    uint8_t local_138[8];
    uint8_t local_130[120];
    uint8_t local_b8[96];

    *(ptr_u *)&local_248[32] = a3;
    *(ptr_u *)local_208 = a1;
    v1 = a5;
    v2 = a6;
    *(uint64_u *)&local_248[56] = v2;
    *(uint64_u *)&local_248[40] = a8;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145647190)(1)   == 0) {
        sub_1455f6830(((struct s_1455dcc30_32 *)(local_1b0)));
        v3 = *(ptr_u *)local_1b0;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = sub_1455f6a20(((struct xbox__services__GlobalState *)(v3)), a1->f0x8_64) != 0;
        }
        if (a2->f0x18_64 >= 16) {
            a2 = (struct s_145615990_1 *)a2->f0x0_64;
        }
        *(ptr_u *)&local_1f8[16] = a2;
        if (a3->f0x18_64 >= 16) {
            a3 = (struct s_145615990_2 *)a3->f0x0_64;
            *(ptr_u *)&local_248[32] = a3;
        }
        *(ptr_u *)&local_1f8[24] = a3;
        v5 = a4->f0x8_32;
        *(uint32_u *)&local_248[24] = v5;
        *(uint32_u *)&local_1f8[32] = v5;
        *(uint64_u *)&local_1f8[40] = 0;
        *(uint64_u *)&local_1f8[48] = v2;
        v6 = v2 == 0 ? 0 : v1;
        *(uint64_u *)&local_248[48] = v6;
        *(uint64_u *)&local_1f8[56] = v6;
        *(uint8_t *)&local_1f8[64] = v4;
        *(uint8_t *)&local_1f8[65] = a7;
        *(uint32_u *)&local_1f8[66] = 0;
        *(uint16_u *)&local_1f8[70] = 0;
        *(uint128_u *)local_248 = 0;
        *(uint64_u *)&local_248[16] = 0;
        if (a4->f0x8_64 == 0) {
            v7 = 0;
        } else {
            if (v5 != 0) {
                sub_145616c10(((struct s_140594db0_1 *)(local_248)), v5);
            }
            v8 = ((struct s_145615990_36 *)(*(ptr_u *)a4->f0x0_64));
            v9 = *(uint64_u *)&local_248[8];
            while (v8->f0x19_8 == 0) {
                if (v8->f0x38_64 < 16) {
                    v10 = ((char *)((void *)v8)) + 32;
                } else {
                    v10 = (void *)v8->f0x20_64;
                }
                *(ptr_u *)local_1f8 = v10;
                if (v8->f0x58_64 < 16) {
                    v11 = ((char *)((void *)v8)) + 64;
                } else {
                    v11 = (void *)v8->f0x40_64;
                }
                *(ptr_u *)&local_1f8[8] = v11;
                if (v9 == *(uint64_u *)&local_248[16]) {
                    sub_145617170(((struct s_140594db0_1 *)(local_248)), ((void *)(v9)), local_1f8);
                    v9 = *(uint64_u *)&local_248[8];
                } else {
                    *(uint128_u *)v9 = *(uint128_u *)local_1f8;
                    v9 = *(uint64_u *)&local_248[8] + 16;
                    *(uint64_u *)&local_248[8] = v9;
                }
                v12 = (struct s_145615990_36 *)v8->f0x10_64;
                if (v12->f0x19_8 == 0) {
                    v8 = (struct s_145615990_36 *)v12->f0x0_64;
                    if (v8->f0x19_8 != 0) {
                        v8 = v12;
                        continue;
                    }
                    for (;;) {
                        v13 = (struct s_145615990_36 *)v8->f0x0_64;
                        if (v13->f0x19_8 == 0) {
                            v8 = v13;
                        } else {
                            break;
                        }
                    }
                } else {
                    v14 = (struct s_145615990_36 *)v8->f0x8_64;
                    if (v14->f0x19_8 == 0) {
                        while ((uint64_t)v8 == v14->f0x10_64) {
                            v15 = (struct s_145615990_36 *)v14->f0x8_64;
                            if (v15->f0x19_8 != 0) {
                                v14 = v15;
                                break;
                            }
                            v8 = v14;
                            v14 = v15;
                        }
                    }
                    v8 = v14;
                }
            }
            v7 = *(uint64_u *)local_248;
            *(uint64_u *)&local_1f8[40] = v7;
        }
        v16 = (struct s_145615990_37 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(56, 0);
        *(uint128_u *)v16 = 0;
        *(uint128_u *)&v16->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)v16)) + 32) = 0;
        v16->f0x30_64 = 0;
        v17 = ((struct s_140007210_32 *)(*(ptr_u *)&local_248[40]));
        v16->f0x0_64 = sub_145613c70(v17);
        v18 = (struct s_145615990_39 *)sub_1456136d0();
        sub_1456138f0(v18, v17);
        v18->f0x8_64 = 0;
        if ((void *)&v18->f0x8_64 != &v17->f0x8_64) {
            v19 = v17->f0x8_64;
            v17->f0x8_64 = 0;
            v20 = (void *)v18->f0x8_64;
            v18->f0x8_64 = v19;
            if (v20 != NULL) {
                VCALL(v20, 0)(v20, 0, ((char *)((void *)v17)) + 8);
                sub_145613720();
            }
        }
        v16->f0x8_64 = (uint64_t)v18;
        v16->f0x10_64 = (uint64_t)sub_145617160;
        v21 = v4 != 0;
        if (a7 == 0) {
            v22 = v21;
        } else {
            v22 = (uint32_t)v21 | 2;
        }
        v23 = (uint32_t)sub_1455de6fc(*(uint64_u *)*(uint64_u *)local_208, v22, a2, *(uint64_u *)&local_248[32], *(uint32_u *)&local_248[24], v7, *(uint64_u *)&local_248[56], *(uint64_u *)&local_248[48], ((uint64_t)(v16)));
        if (v23 <= -1) {
            v24 = (struct s_145615990_39 *)v16->f0x8_64;
            if (v24 != NULL) {
                v25 = (void *)v24->f0x8_64;
                if (v25 != NULL) {
                    VCALL(v25, 0)(v25, 0);
                    sub_145613720();
                }
                sub_145613940(v24);
                sub_145613720();
            }
            sub_145613720();
        }
        if (*(uint64_u *)local_248 != 0) {
            sub_145613720();
            *(uint128_u *)local_248 = 0;
            *(uint64_u *)&local_248[16] = 0;
        }
        v26 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_1b0[8]));
        if (v26 != NULL) {
            v27 = atomic_add32((uint64_t)&v26->f0x8_32, 0xffffffff);
            if (v27 == 1) {
                v26->vt->vf0(v26);
                v28 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (v28 == 1) {
                    v26->vt->vf1(v26);
                }
            }
        }
        v29 = (uint32_t)v23;
    } else {
        local_1a0 = 0;
        *(uint64_u *)&local_198[16] = 15;
        *(uint64_u *)&local_198[8] = 0;
        v30 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_178)), 1, ((struct s_140a9ef80_0 *)(&local_1a0)));
        v31 = ((char *)((void *)v30)) + 56;
        sub_141b332b0(v31, ((void *)("FAULT INJECTION: User::GetTokenAndSignature ID:")));
        v32 = sub_1456471b0();
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(v31, v32);
        v33 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_208)))));
        if (v33 != NULL) {
            sub_145614610(v33, v30);
        }
        v34 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_208[8]));
        if (v34 != NULL) {
            v35 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
            if (v35 == 1) {
                VCALL(v34, 0)(v34);
                v36 = atomic_add32((uint64_t)&v34->f0xc_32, 0xffffffff);
                if (v36 == 1) {
                    VCALL(v34, 1)(v34);
                }
            }
        }
        *(ptr_u *)(local_198 + *(int32_u *)(*(uint64_u *)&local_178[40] + 4) + 72) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v37 = *(uint32_u *)(*(uint64_u *)&local_178[40] + 4);
        v38 = v37 - 152;
        *(uint32_u *)(local_198 + v37 + 68) = v38;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_138))->dtor((uint64_t)(v38));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_130);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_b8);
        if (*(uint64_u *)&local_178[32] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_178[8], 0);
        }
        v29 = 0x80004005;
    }
    return v29;
}

void sub_145615e70(uint64_t a1)
{
    struct xbox__services__GlobalState *v1;
    struct std__Ref_count_resource_alloc_Tb9733200 *v2;
    uint32_t v3, v4;
    uint8_t local_18[16];

    sub_1455f6830(((struct s_1455dcc30_32 *)(local_18)));
    v1 = ((struct xbox__services__GlobalState *)(*(ptr_u *)local_18));
    if (v1 != NULL) {
        sub_1455f6a80(v1, a1);
    }
    v2 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_18[8]));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (v3 == 1) {
        v2->vt->vf0(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            v2->vt->vf1(v2);
        }
    }
    return;
}

void sub_145615ef0(uint64_t a1)
{
    struct xbox__services__GlobalState *v1;
    struct std__Ref_count_resource_alloc_Tb9733200 *v2;
    uint32_t v3, v4;
    uint8_t local_18[16];

    sub_1455de904();
    sub_1455f6830(((struct s_1455dcc30_32 *)(local_18)));
    v1 = ((struct xbox__services__GlobalState *)(*(ptr_u *)local_18));
    if (v1 != NULL) {
        sub_1455f68b0(v1, a1);
    }
    v2 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_18[8]));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return;
    }
    v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
    if (v3 == 1) {
        v2->vt->vf0(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            v2->vt->vf1(v2);
        }
    }
    return;
}

int32_t xbox__services__User__InitializeUser(void *a1)
{
    int32_t v1, v2, v57;
    struct s_145614340_0 *v3;
    void *v4, *v9, *v12, *v14, *v17, *v19, *v22, *v24, *v26, *v33, *v39, *v45, *v52;
    struct s_145614610_0 *v5;
    struct s_145615f70_37 *v6;
    uint32_t v7, v8, v29, v30, v36, v37, v42, v43, v48, v49, v50, v55, v56, v58;
    struct s_145615f70_40 *v10;
    uint64_t v11, v13, v16, v18, v21, v23, v31;
    struct s_145615f70_43 *v15;
    struct s_145615f70_46 *v20;
    struct s_145614340_0 *v25;
    struct s_145614610_0 *v27;
    struct s_145615f70_48 *v28;
    struct s_145614340_0 *v32;
    struct s_145614610_0 *v34;
    struct s_145615f70_45 *v35;
    struct s_145614340_0 *v38;
    struct s_145614610_0 *v40;
    struct s_145615f70_42 *v41;
    struct s_145614340_0 *v44;
    struct s_145614610_0 *v46;
    struct s_145615f70_39 *v47;
    struct s_145614340_0 *v51;
    struct s_145614610_0 *v53;
    struct s_145615f70_33 *v54;
    uint32_t local_958;
    uint32_t local_954;
    uint32_t local_950;
    uint8_t local_948[16];
    uint8_t local_938[16];
    uint8_t local_928[16];
    uint8_t local_918[16];
    uint8_t local_908[16];
    uint8_t local_8f8[16];
    uint8_t local_8e8[32];
    uint8_t local_8c8[32];
    uint8_t local_8a8[32];
    uint64_t local_888;
    uint8_t local_878[16];
    uint8_t local_868[32];
    uint8_t local_848[32];
    uint32_t local_828;
    uint8_t local_820[32];
    uint8_t local_800[32];
    uint8_t local_7d8[72];
    uint8_t local_788[72];
    uint8_t local_738[72];
    uint8_t local_6e8[48];
    uint8_t local_6a8[8];
    uint8_t local_6a0[120];
    uint8_t local_628[96];
    uint8_t local_5c8[288];
    uint8_t local_4a8[288];
    uint8_t local_388[288];
    uint8_t local_268[288];
    uint8_t local_148[288];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455dd04c)(*(uint64_u *)a1, ((char *)(a1)) + 8);
    if (v1 > -1) {
        v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455dd0c4)(*(uint64_u *)a1, ((char *)(a1)) + 16);
        if (v2 <= -1) {
            *(uint64_u *)local_8c8 = 0;
            *(uint64_u *)&local_8c8[24] = 15;
            *(uint64_u *)&local_8c8[16] = 0;
            v3 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_5c8)), 1, ((struct s_140a9ef80_0 *)(local_8c8)));
            v4 = ((char *)((void *)v3)) + 56;
            sub_141b332b0(v4, ((void *)("Failed to get User LocalID with HRESULT: ")));
            std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v4, (uint32_t)v2);
            v5 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_938)))));
            if (v5 != NULL) {
                sub_145614610(v5, v3);
            }
            v6 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_938[8]));
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
                if (v7 == 1) {
                    VCALL(v6, 0)(v6);
                    v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                    if (v8 == 1) {
                        VCALL(v6, 1)(v6);
                    }
                }
            }
            sub_1455eaf20(((struct s_1455eaf20_0 *)(local_5c8)));
            return v2;
        }
        xbox__services__User__GetGamertagComponent(a1, ((struct s_145615f70_40 *)(&local_828)), 0);
        if ((int32_t)local_828 > -1) {
            local_954 = 0;
            v9 = ((char *)(a1)) + 24;
            sub_1455f5c20(((struct s_140a9ef80_0 *)(sub_145616ae0(((struct s_1455f7700_0 *)(v9)), &local_954))), ((struct s_1455e5ea0_0 *)(local_820)));
            v10 = (struct s_145615f70_40 *)xbox__services__User__GetGamertagComponent(a1, ((struct s_145615f70_40 *)(local_7d8)), 1);
            local_828 = v10->f0x0_32;
            if ((void *)local_820 != &v10->f0x8_64) {
                v11 = v10->f0x18_64;
                if (v10->f0x20_64 < 16) {
                    v12 = ((char *)((void *)v10)) + 8;
                } else {
                    v12 = (void *)v10->f0x8_64;
                }
                sub_1455ea610(((struct s_1455ea590_0 *)(local_820)), v12, v11);
            }
            if ((void *)local_800 != &v10->f0x28_64) {
                v13 = v10->f0x38_64;
                if (v10->f0x40_64 < 16) {
                    v14 = ((char *)((void *)v10)) + 40;
                } else {
                    v14 = (void *)v10->f0x28_64;
                }
                sub_1455ea610(((struct s_1455ea590_0 *)(local_800)), v14, v13);
            }
            if (*(uint64_u *)&local_7d8[64] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_7d8[40], 0);
            }
            *(uint64_u *)&local_7d8[56] = 0;
            *(uint64_u *)&local_7d8[64] = 15;
            *(uint8_t *)&local_7d8[40] = 0;
            if (*(uint64_u *)&local_7d8[32] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_7d8[8], 0);
            }
            if ((int32_t)local_828 > -1) {
                local_950 = 1;
                sub_1455f5c20(((struct s_140a9ef80_0 *)(sub_145616ae0(((struct s_1455f7700_0 *)(v9)), &local_950))), ((struct s_1455e5ea0_0 *)(local_820)));
                v15 = (struct s_145615f70_43 *)xbox__services__User__GetGamertagComponent(a1, ((struct s_145615f70_40 *)(local_788)), 2);
                local_828 = v15->f0x0_32;
                if ((void *)local_820 != &v15->f0x8_64) {
                    v16 = v15->f0x18_64;
                    if (v15->f0x20_64 < 16) {
                        v17 = ((char *)((void *)v15)) + 8;
                    } else {
                        v17 = (void *)v15->f0x8_64;
                    }
                    sub_1455ea610(((struct s_1455ea590_0 *)(local_820)), v17, v16);
                }
                if ((void *)local_800 != &v15->f0x28_64) {
                    v18 = v15->f0x38_64;
                    if (v15->f0x40_64 < 16) {
                        v19 = ((char *)((void *)v15)) + 40;
                    } else {
                        v19 = (void *)v15->f0x28_64;
                    }
                    sub_1455ea610(((struct s_1455ea590_0 *)(local_800)), v19, v18);
                }
                if (*(uint64_u *)&local_788[64] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_788[40], 0);
                }
                *(uint64_u *)&local_788[56] = 0;
                *(uint64_u *)&local_788[64] = 15;
                *(uint8_t *)&local_788[40] = 0;
                if (*(uint64_u *)&local_788[32] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_788[8], 0);
                }
                if ((int32_t)local_828 > -1) {
                    local_958 = 2;
                    sub_1455f5c20(((struct s_140a9ef80_0 *)(sub_145616ae0(((struct s_1455f7700_0 *)(v9)), &local_958))), ((struct s_1455e5ea0_0 *)(local_820)));
                    v20 = (struct s_145615f70_46 *)xbox__services__User__GetGamertagComponent(a1, ((struct s_145615f70_40 *)(local_738)), 3);
                    local_828 = v20->f0x0_32;
                    if ((void *)local_820 != &v20->f0x8_64) {
                        v21 = v20->f0x18_64;
                        if (v20->f0x20_64 < 16) {
                            v22 = ((char *)((void *)v20)) + 8;
                        } else {
                            v22 = (void *)v20->f0x8_64;
                        }
                        sub_1455ea610(((struct s_1455ea590_0 *)(local_820)), v22, v21);
                    }
                    if ((void *)local_800 != &v20->f0x28_64) {
                        v23 = v20->f0x38_64;
                        if (v20->f0x40_64 < 16) {
                            v24 = ((char *)((void *)v20)) + 40;
                        } else {
                            v24 = (void *)v20->f0x28_64;
                        }
                        sub_1455ea610(((struct s_1455ea590_0 *)(local_800)), v24, v23);
                    }
                    if (*(uint64_u *)&local_738[64] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_738[40], 0);
                    }
                    *(uint64_u *)&local_738[56] = 0;
                    *(uint64_u *)&local_738[64] = 15;
                    *(uint8_t *)&local_738[40] = 0;
                    if (*(uint64_u *)&local_738[32] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_738[8], 0);
                    }
                    if ((int32_t)local_828 > -1) {
                        local_958 = 3;
                        sub_1455f5c20(((struct s_140a9ef80_0 *)(sub_145616ae0(((struct s_1455f7700_0 *)(v9)), &local_958))), ((struct s_1455e5ea0_0 *)(local_820)));
                        if (*(uint64_u *)&local_800[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_800, 0);
                        }
                        if (*(uint64_u *)&local_820[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_820, 0);
                        }
                        return 0;
                    }
                    *(uint64_u *)local_848 = 0;
                    *(uint64_u *)&local_848[24] = 15;
                    *(uint64_u *)&local_848[16] = 0;
                    v25 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_148)), 1, ((struct s_140a9ef80_0 *)(local_848)));
                    v26 = ((char *)((void *)v25)) + 56;
                    sub_141b332b0(v26, ((void *)("Failed to get Gamertag Component")));
                    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v26, 3);
                    sub_141b332b0(v26, ((void *)(" with HRESULT: ")));
                    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v26, (uint32_t)v2);
                    v27 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_8f8)))));
                    if (v27 != NULL) {
                        sub_145614610(v27, v25);
                    }
                    v28 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_8f8[8]));
                    if (v28 != NULL) {
                        v29 = atomic_add32((uint64_t)&v28->f0x8_32, 0xffffffff);
                        if (v29 == 1) {
                            VCALL(v28, 0)(v28);
                            v30 = atomic_add32((uint64_t)&v28->f0xc_32, 0xffffffff);
                            if (v30 == 1) {
                                VCALL(v28, 1)(v28);
                            }
                        }
                    }
                    v31 = (uint64_t)local_148;
                } else {
                    *(uint64_u *)local_868 = 0;
                    *(uint64_u *)&local_868[24] = 15;
                    *(uint64_u *)&local_868[16] = 0;
                    v32 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_268)), 1, ((struct s_140a9ef80_0 *)(local_868)));
                    v33 = ((char *)((void *)v32)) + 56;
                    sub_141b332b0(v33, ((void *)("Failed to get Gamertag Component")));
                    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v33, 2);
                    sub_141b332b0(v33, ((void *)(" with HRESULT: ")));
                    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v33, (uint32_t)v2);
                    v34 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_908)))));
                    if (v34 != NULL) {
                        sub_145614610(v34, v32);
                    }
                    v35 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_908[8]));
                    if (v35 != NULL) {
                        v36 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
                        if (v36 == 1) {
                            VCALL(v35, 0)(v35);
                            v37 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
                            if (v37 == 1) {
                                VCALL(v35, 1)(v35);
                            }
                        }
                    }
                    v31 = (uint64_t)local_268;
                }
            } else {
                local_888 = 0;
                *(uint64_u *)&local_878[8] = 15;
                *(uint64_u *)local_878 = 0;
                v38 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_388)), 1, ((struct s_140a9ef80_0 *)(&local_888)));
                v39 = ((char *)((void *)v38)) + 56;
                sub_141b332b0(v39, ((void *)("Failed to get Gamertag Component")));
                std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v39, 1);
                sub_141b332b0(v39, ((void *)(" with HRESULT: ")));
                std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v39, (uint32_t)v2);
                v40 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_918)))));
                if (v40 != NULL) {
                    sub_145614610(v40, v38);
                }
                v41 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_918[8]));
                if (v41 != NULL) {
                    v42 = atomic_add32((uint64_t)&v41->f0x8_32, 0xffffffff);
                    if (v42 == 1) {
                        VCALL(v41, 0)(v41);
                        v43 = atomic_add32((uint64_t)&v41->f0xc_32, 0xffffffff);
                        if (v43 == 1) {
                            VCALL(v41, 1)(v41);
                        }
                    }
                }
                v31 = (uint64_t)local_388;
            }
        } else {
            *(uint64_u *)local_8a8 = 0;
            *(uint64_u *)&local_8a8[24] = 15;
            *(uint64_u *)&local_8a8[16] = 0;
            v44 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_4a8)), 1, ((struct s_140a9ef80_0 *)(local_8a8)));
            v45 = ((char *)((void *)v44)) + 56;
            sub_141b332b0(v45, ((void *)("Failed to get Gamertag Component")));
            std__basic_ostream_char_struct_std_char_traits_char__operator_shl_int(v45, 0);
            sub_141b332b0(v45, ((void *)(" with HRESULT: ")));
            std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v45, (uint32_t)v2);
            v46 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_928)))));
            if (v46 != NULL) {
                sub_145614610(v46, v44);
            }
            v47 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_928[8]));
            if (v47 != NULL) {
                v48 = atomic_add32((uint64_t)&v47->f0x8_32, 0xffffffff);
                if (v48 == 1) {
                    VCALL(v47, 0)(v47);
                    v49 = atomic_add32((uint64_t)&v47->f0xc_32, 0xffffffff);
                    if (v49 == 1) {
                        VCALL(v47, 1)(v47);
                    }
                }
            }
            v31 = (uint64_t)local_4a8;
        }
        sub_1455eaf20(((struct s_1455eaf20_0 *)(v31)));
        if (*(uint64_u *)&local_800[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_800, 0);
        }
        if (*(uint64_u *)&local_820[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_820, 0);
            return v2;
        }
        v50 = v2;
    } else {
        *(uint64_u *)local_8e8 = 0;
        *(uint64_u *)&local_8e8[24] = 15;
        *(uint64_u *)&local_8e8[16] = 0;
        v51 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_6e8)), 1, ((struct s_140a9ef80_0 *)(local_8e8)));
        v52 = ((char *)((void *)v51)) + 56;
        sub_141b332b0(v52, ((void *)("Failed to get User ID with HRESULT: ")));
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v52, (uint32_t)v1);
        v53 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_948)))));
        if (v53 != NULL) {
            sub_145614610(v53, v51);
        }
        v54 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_948[8]));
        if (v54 != NULL) {
            v55 = atomic_add32((uint64_t)&v54->f0x8_32, 0xffffffff);
            if (v55 == 1) {
                VCALL(v54, 0)(v54);
                v56 = atomic_add32((uint64_t)&v54->f0xc_32, 0xffffffff);
                if (v56 == 1) {
                    VCALL(v54, 1)(v54);
                }
            }
        }
        *(ptr_u *)(local_878 + *(int32_u *)(*(uint64_u *)&local_6e8[40] + 4) + 440) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
        v57 = *(uint32_u *)(*(uint64_u *)&local_6e8[40] + 4);
        v58 = v57 - 152;
        *(uint32_u *)(local_878 + v57 + 436) = v58;
        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_6a8))->dtor((uint64_t)(v58));
        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_6a0);
        std__basic_ios_char_struct_std_char_traits_char__dtor(local_628);
        if (*(uint64_u *)&local_6e8[32] < 16) {
            v50 = v1;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_6e8[8], 0);
            v50 = v1;
        }
    }
    return v50;
}

struct s_145616820_1 *xbox__services__User__GetGamertagComponent(void *a1, struct s_145616820_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v13;
    void *v3, *v7;
    uint32_t v4, v10, v11;
    int32_t v5;
    struct s_145614340_0 *v6;
    struct s_145614610_0 *v8;
    struct s_145616820_33 *v9;
    struct s_1455ea610_0 *v12;
    struct s_145616820_34 *v14;
    uint32_t local_1f8;
    uint8_t local_1f0[16];
    uint8_t local_1d0[16];
    uint8_t local_1c0[32];
    uint8_t local_1a0[40];
    uint8_t local_178[288];

    local_1f8 = a3;
    v1 = *(uint64_u *)a1;
    if (v1 == 0) {
        *(uint64_u *)local_1f0 = 0;
        a2->f0x0_32 = 0x8000ffff;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_64 = 15;
        *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)local_1f0;
        *(uint64_u *)(((char *)((void *)a2)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 64) = 15;
    } else {
        if (a3 == 0) {
            v2 = 16;
        } else if (a3 == 1) {
            v2 = 97;
        } else if (a3 == 2) {
            v2 = 15;
        } else {
            if (a3 != 3) {
                v3 = NULL;
                v2 = 0;
                v4 = a3;
                goto L_b12;
            }
            v2 = 101;
        }
        v3 = (void *)sub_1456136d0();
        if (v3 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_1f0))->ctor_4();
            _CxxThrowException(local_1f0, &g_1467e1988);
        }
        memset(v3, 0, v2);
        v4 = local_1f8;
        v1 = *(uint64_u *)a1;
    L_b12:
        v5 = (uint32_t)sub_1455de420(v1, v4, v2, v3, 0);
        if (v5 < 0) {
            *(uint64_u *)local_1c0 = 0;
            *(uint64_u *)&local_1c0[24] = 15;
            *(uint64_u *)&local_1c0[16] = 0;
            v6 = (struct s_145614340_0 *)sub_145614340(((struct s_1455eaf20_0 *)(local_178)), 1, ((struct s_140a9ef80_0 *)(local_1c0)));
            v7 = ((char *)((void *)v6)) + 56;
            sub_141b332b0(v7, ((void *)("Getting Gamertag failed with HR: ")));
            std__basic_ostream_char_struct_std_char_traits_char__operator_shl_long(v7, (uint32_t)v5);
            v8 = ((struct s_140095400_0 *)(*(ptr_u *)sub_1455eafc0(((struct s_1455ea1b0_32 *)(local_1d0)))));
            if (v8 != NULL) {
                sub_145614610(v8, v6);
            }
            v9 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1d0[8]));
            if (v9 != NULL) {
                v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v10 == 1) {
                    VCALL(v9, 0)(v9);
                    v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (v11 == 1) {
                        VCALL(v9, 1)(v9);
                    }
                }
            }
            sub_1455eaf20(((struct s_1455eaf20_0 *)(local_178)));
        } else {
            v12 = (struct s_1455ea610_0 *)sub_145616ae0(((struct s_1455f7700_0 *)(((char *)(a1)) + 24)), &local_1f8);
            v13 = 0xffffffffffffffff;
            do {
                v13 = v13 + 1;
            } while (*(uint8_t *)(((char *)(v3)) + v13) != 0);
            sub_1455ea610(v12, v3, v13);
        }
        *(uint64_u *)local_1f0 = 0;
        v14 = (struct s_145616820_34 *)sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_1a0)), ((struct s_1455eb7d0_1 *)(sub_145616ae0(((struct s_1455f7700_0 *)(((char *)(a1)) + 24)), &local_1f8))));
        a2->f0x0_32 = v5;
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(((char *)((void *)a2)) + 8)), ((struct s_1455eb7d0_1 *)(v14)));
        *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)local_1f0;
        *(uint64_u *)(((char *)((void *)a2)) + 56) = 0;
        *(uint64_u *)(((char *)((void *)a2)) + 64) = 15;
        if (v14->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v14->f0x0_64, 0);
        }
        v14->f0x10_64 = 0;
        v14->f0x18_64 = 15;
        v14->f0x0_8 = 0;
        if (v3 != NULL) {
            sub_145613720();
        }
    }
    return a2;
}

void *sub_145616ae0(struct s_145616ae0_0 *a1, void *a2)
{
    struct s_145616ae0_32 *v1, *v2, *v4;
    int32_t v3;
    struct s_145616ae0_33 *v5;
    uint8_t local_48[32];
    uint8_t local_20[24];

    v1 = (struct s_145616ae0_32 *)a1->f0x0_64;
    v2 = (struct s_145616ae0_32 *)v1->f0x8_64;
    *(ptr_u *)&local_48[16] = v2;
    *(uint32_u *)&local_48[24] = 0;
    v3 = *(uint32_u *)a2;
    v4 = v1;
    while (v2->f0x19_8 == 0) {
        *(ptr_u *)&local_48[16] = v2;
        if (!((int32_t)v2->f0x20_32 >= v3)) {
            v2 = (struct s_145616ae0_32 *)v2->f0x10_64;
            *(uint32_u *)&local_48[24] = 0;
        } else {
            *(uint32_u *)&local_48[24] = 1;
            v4 = v2;
            v2 = (struct s_145616ae0_32 *)v2->f0x0_64;
        }
    }
    if (v4->f0x19_8 == 0 && *(int32_u *)a2 >= (int32_t)v4->f0x20_32) {
        return ((char *)((void *)v4)) + 40;
    }
    if (a1->f0x8_64 == 0x38e38e38e38e38e) {
        sub_1422158b0();
        __trap("bp");
    }
    *(ptr_u *)local_48 = a1;
    *(uint64_u *)&local_48[8] = 0;
    v5 = (struct s_145616ae0_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_20))->ctor_4();
        _CxxThrowException(local_20, &g_1467e1988, v5);
    }
    v5->f0x20_32 = *(uint32_u *)a2;
    v5->f0x28_64 = 0;
    v5->f0x38_64 = 0;
    v5->f0x40_64 = 15;
    v5->f0x0_64 = (uint64_t)v1;
    v5->f0x8_64 = (uint64_t)v1;
    v5->f0x10_64 = (uint64_t)v1;
    v5->f0x18_16 = 0;
    *(uint128_t *)local_48 = *(uint128_u *)&local_48[16];
    v4 = (struct s_145616ae0_32 *)sub_1455f7d50(a1, ((struct s_1455f7d50_1 *)(local_48)), v5);
    return ((char *)((void *)v4)) + 40;
}

void sub_145616c10(struct s_145616c10_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;
    uint8_t local_38[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x8_64 - a1->f0x0_64;
    v2 = a2 << 4;
    v3 = (void *)sub_1456136d0();
    shadow_2 = (uint64_t)v3;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    v4 = (void *)a1->f0x0_64;
    memmove(v3, v4, a1->f0x8_64 - (uint64_t)v4);
    if (a1->f0x0_64 != 0) {
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)v3;
    a1->f0x8_64 = (v1 & 0xfffffffffffffff0) + (uint64_t)v3;
    a1->f0x10_64 = v2 + (uint64_t)v3;
    return;
}

void sub_145616cc0(struct s_145616cc0_0 *a1)
{
    if (a1->f0x60_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x48_64, 0);
    }
    a1->f0x58_64 = 0;
    a1->f0x60_64 = 15;
    a1->f0x48_8 = 0;
    if (a1->f0x40_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x28_64, 0);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 15;
    a1->f0x28_8 = 0;
    if (a1->f0x20_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64, 0);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 15;
    a1->f0x8_8 = 0;
    return;
}

uint64_t sub_145616d50(uint64_t a1, struct s_145616d50_1 *a2)
{
    struct s_145616d50_32 *v1;
    int32_t v2, v6;
    uint32_t v3;
    uint64_t v4, v10, v12;
    void *v5, *v9, *v11;
    struct s_145616d50_33 *v7;
    struct s_145616d50_34 *v8;
    uint8_t local_228[24];
    uint8_t local_210[32];
    uint8_t local_1f0[40];
    uint32_t local_1c8;
    uint8_t local_1c0[32];
    uint8_t local_1a0[32];
    uint8_t local_180[32];
    uint32_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint32_t local_f8;
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_90[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    v1 = (struct s_145616d50_32 *)a2->f0x8_64;
    *(uint64_u *)&local_228[8] = 0;
    v2 = (uint32_t)sub_1455de7dc();
    *(uint64_u *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 15;
    *(uint8_t *)local_68 = 0;
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[24] = 15;
    *(uint8_t *)local_48 = 0;
    if (v2 < 0) {
        v3 = v2 == -1994108667 ? 0 : v2;
    } else {
        v4 = *(uint64_u *)&local_228[8];
        v5 = (void *)sub_1456136d0();
        if (v5 != NULL) {
            if (v4 != 0) {
                memset(v5, 0, v4);
            }
        }
        *(uint64_u *)local_228 = 0;
        v6 = (uint32_t)sub_1455de858(a2, *(uint64_u *)&local_228[8], v5, ((uint64_t)(local_228)), 0);
        if (v6 >= 0) {
            v7 = ((struct s_1401850f0_32 *)(*(ptr_u *)local_228));
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)&local_90[16] = 0;
            *(uint64_u *)&local_90[24] = 15;
            sub_1455ea610(((struct s_1455ea590_0 *)(local_90)), ((void *)(v7->f0x10_64)), v7->f0x0_64);
            *(uint128_t *)local_68 = *(uint128_u *)local_90;
            *(uint128_t *)&local_68[16] = *(uint128_u *)&local_90[16];
            v8 = ((struct s_14018ce40_0 *)(*(ptr_u *)local_228));
            *(uint64_u *)local_90 = 0;
            *(uint64_u *)&local_90[16] = 0;
            *(uint64_u *)&local_90[24] = 15;
            sub_1455ea610(((struct s_1455ea590_0 *)(local_90)), ((void *)(v8->f0x18_64)), v8->f0x8_64);
            *(uint128_t *)local_48 = *(uint128_u *)local_90;
            *(uint128_t *)&local_48[16] = *(uint128_u *)&local_90[16];
        }
        sub_145613720();
        v3 = v6;
    }
    *(ptr_u *)local_228 = local_90;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = 15;
    *(ptr_u *)&local_1f0[32] = local_90;
    *(ptr_u *)&local_228[16] = local_210;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_210)), ((struct s_1455eb7d0_1 *)(local_68)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_1f0)), ((struct s_1455eb7d0_1 *)(local_48)));
    *(ptr_u *)&local_228[16] = local_210;
    local_1c8 = v3;
    *(ptr_u *)local_228 = local_1c0;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_1c0)), ((struct s_1455eb7d0_1 *)(local_210)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_1a0)), ((struct s_1455eb7d0_1 *)(local_1f0)));
    *(uint128_u *)local_180 = *(uint128_u *)local_90;
    *(uint64_u *)&local_90[16] = 0;
    *(uint128_u *)&local_180[16] = *(uint128_u *)&local_90[16];
    *(uint64_u *)&local_90[24] = 15;
    *(uint8_t *)local_90 = 0;
    if (*(uint64_u *)&local_1f0[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1f0, 0);
    }
    *(uint64_u *)&local_1f0[16] = 0;
    *(uint64_u *)&local_1f0[24] = 15;
    *(uint8_t *)local_1f0 = 0;
    if (*(uint64_u *)&local_210[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_210, 0);
    }
    *(uint64_u *)&local_210[16] = 0;
    *(uint64_u *)&local_210[24] = 15;
    *(uint8_t *)local_210 = 0;
    if (*(uint64_u *)&local_90[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_90, 0);
    }
    *(uint64_u *)&local_90[16] = 0;
    *(uint64_u *)&local_90[24] = 15;
    *(uint8_t *)local_90 = 0;
    local_160 = local_1c8;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_158)), ((struct s_1455eb7d0_1 *)(local_1c0)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_138)), ((struct s_1455eb7d0_1 *)(local_1a0)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_118)), ((struct s_1455eb7d0_1 *)(local_180)));
    v9 = (void *)v1->f0x8_64;
    if (v9 != NULL) {
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 8);
        local_f8 = local_160;
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_f0)), ((struct s_1455eb7d0_1 *)(local_158)));
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_d0)), ((struct s_1455eb7d0_1 *)(local_138)));
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_b0)), ((struct s_1455eb7d0_1 *)(local_118)));
        ((fn_t)v10)(v9, &local_f8);
    }
    sub_145616cc0(((struct s_145616cc0_0 *)(&local_160)));
    sub_145616cc0(((struct s_145616cc0_0 *)(&local_1c8)));
    v11 = (void *)v1->f0x8_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 0);
        sub_145613720();
    }
    sub_145613940(v1);
    sub_145613720();
    v12 = sub_145613720();
    if (*(uint64_u *)&local_48[24] >= 16) {
        v12 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_48, 0);
    }
    if (*(uint64_u *)&local_68[24] >= 16) {
        v12 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
    }
    return v12;
}

uint64_t sub_145617160(struct s_145616d50_1 *a1)
{
    return sub_145616d50(0, a1);
}

void sub_145617170(struct s_145617170_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v15;
    void *v2, *v10, *v12, *v13, *v14;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = ((char *)(a2)) - v1;
    v3 = (int64_t)(a1->f0x8_64 - v1) >> 4;
    if (v3 == 0xfffffffffffffff) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) >> 4;
    v6 = v5 >> 1;
    if (__builtin_expect(!!(v5 > 0xfffffffffffffff - v6), 0)) {
        v7 = 0xfffffffffffffff;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_1 = v7;
    v9 = v7 << 4;
    v10 = (void *)sub_1456136d0();
    shadow_3 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = ((uint64_t)v2 & 0xfffffffffffffff0) + (uint64_t)v10;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    v12 = (void *)a1->f0x8_64;
    v13 = (void *)a1->f0x0_64;
    if (a2 != v12) {
        memmove(v10, v13, ((uint64_t)(((char *)(a2)) - (uint64_t)v13)));
        v14 = (void *)(v11 + 16);
        v13 = a2;
        v15 = a1->f0x8_64 - (uint64_t)a2;
    } else {
        v14 = v10;
        v15 = (uint64_t)v12 - (uint64_t)v13;
    }
    memmove(v14, v13, v15);
    if (a1->f0x0_64 != 0) {
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = (v4 << 4) + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}
