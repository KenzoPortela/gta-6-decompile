#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Services/RealTimeActivityManager/real_time_activity_manager.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "__w/1/s/Source/System/local_storage.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/stats/stats_141b33540.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"
#include "americas/src/sub_story/game/camera/camera_14203d370.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b60.h"
#include "americas/src/sub_story/game/peds/CANTER.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455ead60.h"
#include "americas/src/sub_story/game/network/network_1455eae20.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455eeb90.h"
#include "americas/src/sub_story/game/network/network_1455eec70.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456137c0.h"
#include "americas/src/sub_story/game/network/network_145613890.h"
#include "americas/src/sub_story/game/network/network_1456138c0.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613910.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613ae0.h"
#include "americas/src/sub_story/game/network/network_145613c70.h"
#include "americas/src/sub_story/game/network/network_145613ed0.h"
#include "americas/src/sub_story/game/network/network_145614570.h"
#include "americas/src/sub_story/game/network/network_145614a40.h"
#include "americas/src/sub_story/game/network/network_145614c20.h"
#include "americas/src/sub_story/game/network/network_145614d00.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/network/network_145638b30.h"
#include "americas/src/sub_story/game/network/network_145639f10.h"
#include "americas/src/sub_story/game/network/network_145639f40.h"
#include "americas/src/sub_story/game/network/network_14563a0e0.h"
#include "americas/src/sub_story/game/network/network_14563a590.h"
#include "americas/src/sub_story/game/network/network_145f3fb40.h"
#include "americas/src/sub_story/game/network/network_145f3fb50.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__imbue(FD_ANYARGS);
uint64_t std__basic_iostream_T63d42471__dtor(FD_ANYARGS);
uint64_t std__Syserror_map(FD_ANYARGS);
uint64_t std__Throw_C_error(FD_ANYARGS);
uint64_t std__Winerror_map(FD_ANYARGS);
uint64_t std__Xlength_error(FD_ANYARGS);
uint64_t std__Xout_of_range(FD_ANYARGS);
uint64_t std__basic_ios_T63d42471__dtor(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__basic_ostream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(FD_ANYARGS);
uint64_t std__basic_streambuf_T63d42471__Pninc(FD_ANYARGS);
uint64_t std__basic_streambuf_T63d42471__dtor(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__locale__classic(FD_ANYARGS);

void sub_1455f0000(struct std__Ref_count_obj_alloc3_T69a7b23a *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
    if (v1 == 1) {
        a1->vt->vf0(a1);
        v2 = atomic_add32((uint64_t)&a1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            a1->vt->vf1(a1);
        }
    }
    return;
}

void sub_1455f0050(void)
{
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(__noarg, 0); return;
}

uint64_t sub_1455f0060(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    if (a2 != a3) {
        v1 = (uint64_t)a4 - (uint64_t)a2;
        v2 = ((char *)(a2)) + 24;
        for (;;) {
            *(uint64_u *)a4 = 0;
            v3 = v1 + (uint64_t)v2;
            *(uint64_u *)(v3 - 8) = 0;
            *(uint64_u *)v3 = 0;
            v4 = ((char *)(v2)) - 24;
            *(uint128_u *)a4 = *(uint128_u *)v4;
            v5 = ((char *)(v2)) - 8;
            *(uint128_u *)(((char *)(a4)) + 16) = *(uint128_u *)v5;
            *(uint64_u *)v5 = 0;
            a4 = ((char *)(a4)) + 32;
            *(uint64_u *)v2 = 15;
            *(uint8_t *)v4 = 0;
            if ((uint64_t)v2 + 8 != (uint64_t)a3) {
                v2 = ((char *)(v2)) + 32;
            } else {
                break;
            }
        }
    }
    return (uint64_t)a4;
}

void sub_1455f00d0(uint64_t a1, struct s_1455f00d0_1 *a2, void *a3)
{
    if (a2 == a3) {
        return;
    }
    do {
        if (a2->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x0_64, 0);
        }
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 15;
        a2->f0x0_8 = 0;
        a2 = ((struct s_140a9ef80_0 *)(((char *)((void *)a2)) + 32));
    } while (a2 != a3);
    return;
}

void sub_1455f0130(struct s_1455f0130_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0xe_16;
    if (!(v1 == 3)) {
        if (v1 == 4) {
            v3 = a1->f0x8_64 & 0xffffffffffff;
            v4 = v3;
            while (v4 != ((uint64_t)a1->f0x0_32 << 4) + v3) {
                sub_1455f0130(((struct s_1455f0130_0 *)(v4)));
                v4 = v4 + 16;
            }
            sub_14562c390();
            return;
        }
        if (v1 != 3077) {
            return;
        }
    } else {
        v2 = a1->f0x8_64 & 0xffffffffffff;
        if (v2 != ((uint64_t)a1->f0x0_32 << 5) + v2) {
            do {
                sub_1455f0130(((struct s_1455f0130_0 *)(v2 + 16)));
                sub_1455f0130(((struct s_1455f0130_0 *)(v2)));
                v2 = v2 + 32;
            } while (v2 != ((uint64_t)a1->f0x0_32 << 5) + (a1->f0x8_64 & 0xffffffffffff));
        }
    }
    sub_14562c390();
    return;
}

void sub_1455f0230(struct s_1455f0230_0 *a1)
{
    ((fn_t)*(uint64_u *)&g_146802090)(a1->f0x18_64);
    ((fn_t)*(uint64_u *)&g_146802090)(a1->f0x30_64);
    ((fn_t)*(uint64_u *)&g_146802090)(a1->f0x28_64);
    sub_1455f0130(((struct s_1455f0130_0 *)(a1))); return;
}

void sub_1455f0280(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 0);
    sub_145613720(); return;
}

uint64_t sub_1455f02c0(uint64_t a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t shadow_1;

    shadow_1 = (uint64_t)a2;
    if (a1 == 0 || a2 == NULL || a3 == 0) {
        v1 = 0x80070057;
    } else {
        v1 = sub_1455f0370(a1, &shadow_1, 1, a3);
    }
    return v1;
}

int32_t sub_1455f0300(void)
{
    return sub_1455ddc5c();
}

uint64_t sub_1455f0320(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a4 != NULL) {
        v2 = sub_1455ddf48(a1, 0, a2, ((void *)(a3)), v1);
        if ((int32_t)v2 >= 0) {
            *(uint64_u *)a4 = a3;
        }
    } else {
        v2 = 0x80070057;
    }
    return v2;
}

uint64_t sub_1455f0370(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v14, v16;
    void *v2, *v3, *v5, *v9, *v21, *v27;
    uint64_t v4, v6, v7, v8, v10, v12, v15, v18, v19, v23, v26;
    struct s_1455f0370_32 *v11;
    struct s_1455f0370_33 *v13;
    bool v17, v22;
    struct s_1455f0370_34 *v20, *v25;
    struct s_1455eb7d0_0 *v24;
    struct s_1455f0370_35 *v28;
    uint8_t local_148[32];
    uint64_t local_128;
    uint8_t local_120[56];
    uint8_t local_e8[16];
    uint8_t local_d8[72];
    uint8_t local_90[24];
    uint8_t local_78[24];
    uint8_t local_60[32];

    *(uint64_u *)&local_120[32] = a4;
    *(uint64_u *)&local_120[40] = a3;
    local_128 = (uint64_t)a2;
    *(uint64_u *)&local_120[24] = a1;
    *(uint128_u *)local_120 = 0;
    *(uint64_u *)&local_120[16] = 0;
    v1 = 0;
    v2 = *(ptr_u *)&local_120[8];
    v3 = NULL;
    for (;;) {
        v4 = v1;
        if (v4 >= a3) break;
        v5 = *(ptr_u *)(((char *)(a2)) + (v4 << 3));
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[24] = 15;
        *(uint8_t *)local_60 = 0;
        v6 = 0xffffffffffffffff;
        do {
            v6 = v6 + 1;
        } while (*(uint8_t *)(((char *)(v5)) + v6) != 0);
        if (v6 > 15) {
            if (v6 > 0x7fffffffffffffff) {
                ((void (*)(FD_ANYARGS))sub_14220b8a0)(255);
            } else {
                v7 = v6 | 0xf;
                if (v7 < 0x8000000000000000) {
                    v8 = v7 < 22 ? 22 : v7;
                } else {
                    v8 = 0x7fffffffffffffff;
                }
                v9 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
                if (v9 != NULL) {
                    *(uint64_u *)&local_60[16] = v6;
                    *(uint64_u *)&local_60[24] = v8;
                    memcpy(v9, v5, v6);
                    *(uint8_t *)(((char *)(v9)) + v6) = 0;
                    *(ptr_u *)local_60 = v9;
                    goto L_1455f04af;
                }
            }
            ((struct class_146623640 *)((struct class_146623640 *)local_90))->ctor_4();
            _CxxThrowException(local_90, &g_1467e1988);
        }
        *(uint64_u *)&local_60[16] = v6;
        memmove(local_60, v5, v6);
        *(uint8_t *)(local_148 + v6 + 232) = 0;
    L_1455f04af:
        if (v2 == v3) {
            sub_1455f2490(((struct s_1455f2490_0 *)(local_120)), v2, ((struct s_1455e5ea0_0 *)(local_60)));
            v10 = *(uint64_u *)&local_60[24];
            v2 = *(ptr_u *)&local_120[8];
            v3 = *(ptr_u *)&local_120[16];
        } else {
            *(uint128_u *)v2 = *(uint128_u *)local_60;
            *(uint128_u *)(((char *)(v2)) + 16) = *(uint128_u *)&local_60[16];
            *(uint8_t *)local_60 = 0;
            v2 = ((char *)(v2)) + 32;
            *(ptr_u *)&local_120[8] = v2;
            v10 = 15;
        }
        if (v10 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_60, 0);
        }
        v1 = v1 + 1;
        a3 = *(uint64_u *)&local_120[40];
        a2 = (void *)local_128;
    }
    v11 = ((struct s_1455f0370_32 *)(*(ptr_u *)&local_120[24]));
    if (__builtin_expect(!!(v11 == NULL || a2 == NULL), 0)) {
        v12 = 0;
    } else {
        v12 = *(uint64_u *)&local_120[32];
        if (v12 != 0) {
            *(ptr_u *)&local_120[32] = local_e8;
            *(uint128_u *)&local_120[40] = 0;
            v13 = (struct s_1455f0370_33 *)v11->f0x28_64;
            if (v13 == NULL) {
                sub_1455eb7b0();
            }
            v14 = v13->f0x8_32;
            if (v14 == 0) {
                sub_1455eb7b0();
            }
            v15 = v14;
            for (;;) {
                v16 = atomic_cas32((uint64_t)&v13->f0x8_32, (uint32_t)v15, (uint32_t)(v15 + 1));
                v17 = (uint32_t)v15 == v16;
                v15 = v17 ? v15 : (uint64_t)v16;
                if (v17) break;
                if ((uint32_t)v15 == 0) {
                    sub_1455eb7b0();
                }
            }
            v18 = v11->f0x20_64;
            v19 = v11->f0x28_64;
            *(uint128_u *)local_60 = 0;
            *(uint64_u *)&local_60[16] = 0;
            *(uint64_u *)local_e8 = v18;
            *(uint64_u *)&local_e8[8] = v19;
            *(uint128_u *)&local_120[40] = 0;
            *(uint128_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[16] = 0;
            v20 = ((struct s_140a9ef80_0 *)(*(ptr_u *)local_120));
            v21 = *(ptr_u *)&local_120[8];
            v22 = v20 == v21;
            if (!v22) {
                v23 = ((uint64_t)v21 - (uint64_t)v20) & 0xffffffffffffffe0;
                v24 = (struct s_1455eb7d0_0 *)sub_1456136d0();
                if (__builtin_expect(!!(v24 == NULL), 0)) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_78))->ctor_4();
                    _CxxThrowException(local_78, &g_1467e1988);
                }
                *(ptr_u *)local_d8 = v24;
                *(ptr_u *)&local_d8[8] = v24;
                *(ptr_u *)&local_d8[16] = ((char *)((void *)v24)) + v23;
                *(ptr_u *)&local_120[24] = local_d8;
                *(ptr_u *)&local_d8[48] = v24;
                *(ptr_u *)&local_d8[56] = v24;
                *(ptr_u *)&local_d8[64] = local_d8;
                v25 = v20;
                while (v25 != v21) {
                    sub_1455eb7d0(v24, ((struct s_1455eb7d0_1 *)(v25)));
                    v24 = ((struct s_1455eb7d0_0 *)(((char *)((void *)v24)) + 32));
                    *(ptr_u *)&local_d8[56] = v24;
                    v25 = ((struct s_140a9ef80_0 *)(((char *)((void *)v25)) + 32));
                }
                *(ptr_u *)&local_d8[8] = v24;
            }
            *(uint64_u *)&local_d8[24] = *(uint64_u *)local_60;
            *(uint64_u *)&local_d8[32] = *(uint64_u *)&local_60[8];
            *(uint64_u *)&local_d8[40] = 0;
            sub_1455f2050(&local_128, ((struct s_1455f2050_1 *)(local_e8)));
            v26 = sub_145613ed0(v12, ((uint64_t)("XblStringVerifyStringsAsync")), &local_128, 0);
            v27 = (void *)local_128;
            if (v27 != NULL) {
                VCALL(v27, 0)(v27, 0);
                sub_145613720();
            }
            if (__builtin_expect(!!(v20 == NULL), 0)) {
                return (uint32_t)v26;
            }
            if (v22) {
                sub_145613720();
                return (uint32_t)v26;
            }
            do {
                if (v20->f0x18_64 >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v20->f0x0_64, 0);
                }
                v20->f0x10_64 = 0;
                v20->f0x18_64 = 15;
                v20->f0x0_8 = 0;
                v20 = ((struct s_140a9ef80_0 *)(((char *)((void *)v20)) + 32));
            } while (v20 != v21);
            sub_145613720();
            return (uint32_t)v26;
        }
    }
    v28 = ((struct s_140a9ef80_0 *)(*(ptr_u *)local_120));
    if (v28 == NULL) {
        return 0x80070057;
    }
    if (v28 == v2) {
        sub_145613720();
        return 0x80070057;
    }
    do {
        if (v28->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v28->f0x0_64, 0);
        }
        v28->f0x10_64 = v12;
        v28->f0x18_64 = 15;
        v28->f0x0_8 = 0;
        v28 = ((struct s_140a9ef80_0 *)(((char *)((void *)v28)) + 32));
    } while (v28 != v2);
    sub_145613720();
    return 0x80070057;
}

struct s_1455f07f0_0 *sub_1455f07f0(struct s_1455f07f0_0 *a1, struct s_145614dd0_1 *a2, struct s_1455f07f0_2 *a3)
{
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    sub_145614dd0(((struct s_145614dd0_0 *)(((char *)((void *)a1)) + 16)), a2);
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = a3->f0x0_64;
    a1->f0x40_64 = a3->f0x8_64;
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    return a1;
}

uint64_t xbox__services__system__StringService__VerifyStrings(struct s_1455f0850_0 *a1, struct s_1455f0850_1 *a2, struct s_1455f0850_2 *a3)
{
    uint64_t v1, v5, v6, v11, v14, v16, v18, v20, v21, v31, v38, v43, v44, v56;
    void *v2, *v42, *v45, *v46, *v55, *v57, *v58;
    struct s_1455f0850_32 *v3, *v7, *v9;
    uint32_t v4, v8, v10, v12, v13, v15, v17, v19, v25, v26, v28, v29, v30, v35, v47, v48, v49, v50, v51,
        v52, v53, v54;
    int32_t v22, v36, v37, v39;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v23, *v24, *v27;
    struct s_1455f0850_33 *v32;
    struct s_1455ead60_1 *v33;
    struct s_1455f0850_34 *v34;
    struct xbox__services__Function_T972da04c__Callable_T7cfa5a72 *v40;
    struct s_1455f1920_0 *v41;
    uint8_t local_2a8[16];
    uint8_t local_298[16];
    uint8_t local_288[24];
    uint8_t local_270[16];
    uint8_t local_260[8];
    uint8_t local_258[32];
    uint32_t local_238;
    uint8_t local_230[96];
    uint8_t local_1d0[24];
    uint8_t local_1b8[24];
    uint8_t local_1a0[40];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint8_t local_148[96];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    *(ptr_u *)local_288 = a3;
    *(ptr_u *)local_270 = a2;
    *(ptr_u *)local_298 = a1;
    *(ptr_u *)&local_230[40] = a2;
    *(ptr_u *)&local_230[48] = a3;
    if (__builtin_expect(!!(a2->f0x8_64 - a2->f0x0_64 > 31), 0)) {
        *(uint16_u *)&local_148[14] = 3;
        *(uint128_u *)local_148 = 0;
        *(uint128_t *)&local_148[16] = 0;
        *(uint128_t *)&local_148[32] = 0;
        *(uint128_t *)&local_148[48] = 0;
        *(uint64_u *)&local_148[64] = 0;
        *(uint64_u *)&local_148[72] = 1024;
        *(uint32_u *)&local_148[80] = 0;
        *(uint64_u *)&local_148[88] = 0;
        v1 = ((fn_t)*(uint64_u *)&g_146802088)(1, u128(0x400, 0x0));
        *(uint64_u *)&local_288[16] = v1;
        *(uint64_u *)&local_148[16] = v1;
        *(uint64_u *)&local_148[24] = v1;
        v2 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_2a8[8] = v2;
        *(uint128_u *)local_178 = 0;
        *(uint16_u *)&local_178[14] = 4;
        v3 = (struct s_1455f0850_32 *)a2->f0x0_64;
        if (v3 != v2) {
            v4 = *(uint32_u *)local_178;
            v5 = *(uint32_u *)&local_178[4];
            v6 = *(uint64_u *)&local_178[8];
            for (;;) {
                if (v3->f0x18_64 < 16) {
                    v7 = v3;
                } else {
                    v7 = (struct s_1455f0850_32 *)v3->f0x0_64;
                }
                *(uint128_u *)local_168 = 0;
                if (v7->f0x0_8 == 0) {
                    v8 = (uint32_t)(uint64_t)v7;
                } else {
                    v9 = v7;
                    for (;;) {
                        if (v9->f0x1_8 != 0) {
                            v9 = ((struct s_1455f0850_32 *)(((char *)((void *)v9)) + 1));
                        } else {
                            v8 = (uint32_t)(uint64_t)&v9->f0x1_8;
                            break;
                        }
                    }
                }
                v10 = v8 - (uint32_t)(uint64_t)v7;
                if (v10 > 13) {
                    *(uint16_u *)&local_168[14] = 3077;
                    *(uint32_u *)local_168 = v10;
                    v11 = sub_14562c300(__noarg, v10 + 1);
                    *(uint64_u *)&local_168[8] = (*(uint64_u *)&local_168[8] & 0xffff000000000000) | v11;
                } else {
                    *(uint16_u *)&local_168[14] = 7173;
                    *(uint8_t *)&local_168[13] = 13 - (uint8_t)v10;
                    v11 = (uint64_t)local_168;
                }
                memcpy(((void *)(v11)), v7, v10);
                *(uint8_t *)(v10 + v11) = 0;
                if (__builtin_expect(!!(v4 >= (uint32_t)v5), 1)) {
                    if ((uint32_t)v5 != 0) {
                        v12 = ((uint32_t)(v5 + 1) >> 1) + (uint32_t)v5;
                        if (v12 <= (uint32_t)v5) goto L_b19;
                        v13 = v12;
                    } else {
                        v13 = v5 + 16;
                    }
                    v14 = v13;
                    v6 = (v6 & 0xffff000000000000) | sub_14562c320(*(uint64_u *)&local_288[16], ((void *)(v6 & 0xffffffffffff)), (uint64_t)(uint32_t)v5 << 4, v14 << 4);
                    *(uint64_u *)&local_178[8] = v6;
                    *(uint32_u *)&local_178[4] = v13;
                    v5 = v14;
                }
            L_b19:
                v15 = v4 + 1;
                *(uint32_u *)local_178 = v15;
                *(uint128_u *)((v6 & 0xffffffffffff) + ((uint64_t)v4 << 4)) = *(uint128_u *)local_168;
                *(uint16_u *)&local_168[14] = 0;
                v3 = ((struct s_1455f0850_32 *)(((char *)((void *)v3)) + 32));
                v16 = *(uint64_u *)&local_148[16];
                if ((uint64_t)v3 == *(uint64_u *)&local_2a8[8]) break;
                *(uint64_u *)&local_288[16] = v16;
                v4 = v15;
            }
            a1 = ((struct s_1455f0850_0 *)(*(ptr_u *)local_298));
            a2 = ((struct s_1455eeb90_0 *)(*(ptr_u *)local_270));
            a3 = ((struct s_1455f0850_2 *)(*(ptr_u *)local_288));
        }
        *(uint16_u *)&local_298[14] = 1029;
        *(uint64_u *)&local_298[8] = (*(uint64_u *)&local_298[8] & 0xffff000000000000) | (uint64_t)"stringsToVerify";
        *(uint128_u *)local_298 = 0;
        *(uint32_u *)local_298 = 15;
        v17 = *(uint32_u *)&local_148[4];
        if (*(uint32_u *)local_148 < v17) {
            v18 = *(uint64_u *)&local_148[8];
        } else {
            if (v17 != 0) {
                v19 = ((v17 + 1) >> 1) + v17;
                *(uint32_u *)&local_148[4] = v19;
                v20 = sub_14562c320(__noarg, ((void *)(*(uint64_u *)&local_148[8] & 0xffffffffffff)), (uint64_t)v17 << 5, (uint64_t)v19 << 5);
            } else {
                *(uint32_u *)&local_148[4] = 16;
                v20 = sub_14562c300(__noarg, 512);
            }
            v18 = (*(uint64_u *)&local_148[8] & 0xffff000000000000) | v20;
            *(uint64_u *)&local_148[8] = v18;
        }
        v21 = v18 & 0xffffffffffff;
        *(uint128_u *)(((uint64_t)*(uint32_u *)local_148 << 5) + v21) = *(uint128_u *)local_298;
        *(uint16_u *)&local_298[14] = 0;
        *(uint128_u *)(((uint64_t)*(uint32_u *)local_148 << 5) + v21 + 16) = *(uint128_u *)local_178;
        *(uint16_u *)&local_178[14] = 0;
        *(uint32_u *)local_148 = *(uint32_u *)local_148 + 1;
        sub_1455f0130(((struct s_1455f0130_0 *)(local_298)));
        *(uint128_u *)&local_230[72] = 0;
        *(uint64_u *)&local_230[88] = 0;
        xbox__services__User__Copy(((char *)((void *)a1)) + 16, &local_238);
        v22 = local_238;
        if (__builtin_expect(!!(v22 > -1), 0)) {
            *(ptr_u *)local_270 = local_2a8;
            *(uint64_u *)&local_270[8] = 0;
            v23 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(360);
            if (__builtin_expect(!!(v23 == NULL), 0)) {
                ((struct class_146623640 *)((struct class_146623640 *)local_1d0))->ctor_4();
                _CxxThrowException(local_1d0, &g_1467e1988);
            }
            *(ptr_u *)&local_270[8] = v23;
            v23->f0x8_32 = 1;
            v23->f0xc_32 = 1;
            v23->vt = ((struct std__Ref_count_obj_alloc3_T69a7b23a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T69a7b23a));
            ((struct XblHttpCall *)((struct XblHttpCall *)&v23->f0x10_64))->ctor(((struct s_145614dd0_0 *)(local_230)));
            *(ptr_u *)&local_230[56] = ((char *)((void *)v23)) + 16;
            *(ptr_u *)&local_230[64] = v23;
            if ((uint64_t)v23 != 0xfffffffffffffff0) {
                v24 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)v23->f0x38_64;
                if (v24 == NULL || v24->f0x8_32 == 0) {
                    v25 = atomic_add32((uint64_t)&v23->f0x8_32, 1);
                    v26 = atomic_add32((uint64_t)&v23->f0xc_32, 1);
                    v23->f0x30_64 = (uint64_t)&v23->f0x10_64;
                    v27 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)v23->f0x38_64;
                    v23->f0x38_64 = (uint64_t)v23;
                    if (v27 != NULL) {
                        v28 = atomic_add32((uint64_t)&v27->f0xc_32, 0xffffffff);
                        if (v28 == 1) {
                            v27->vt->vf1(v27);
                        }
                    }
                    v29 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                    if (v29 == 1) {
                        v23->vt->vf0(v23);
                        v30 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                        if (__builtin_expect(!!(v30 == 1), 0)) {
                            v23->vt->vf1(v23);
                        }
                    }
                }
            }
            v31 = *(uint64_u *)(v23->f0x10_64 + 256);
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = 0;
            *(uint64_u *)&local_a8[24] = 15;
            *(uint8_t *)local_a8 = 0;
            v32 = (struct s_1455f0850_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
            if (__builtin_expect(!!(v32 == NULL), 0)) {
                ((struct class_146623640 *)((struct class_146623640 *)local_168))->ctor_4();
                _CxxThrowException(local_168, &g_1467e1988);
            }
            *(uint64_u *)&local_a8[16] = 24;
            *(uint64_u *)&local_a8[24] = 31;
            *(uint64_u *)v32 = 0x2f6d65747379732f;
            *(uint64_u *)(((char *)((void *)v32)) + 8) = 0x2f73676e69727473;
            v32->f0x10_64 = 0x65746164696c6176;
            v32->f0x18_8 = 0;
            *(ptr_u *)local_a8 = v32;
            *(uint64_u *)&local_e8[24] = 15;
            *(uint64_u *)&local_e8[16] = 14;
            *(uint64_u *)local_e8 = 0x732d746e65696c63;
            *(uint32_u *)&local_e8[8] = 0x6e697274;
            *(uint16_u *)&local_e8[12] = 0x7367;
            *(uint8_t *)&local_e8[14] = 0;
            v33 = (struct s_1455ead60_1 *)XblHttpCall__BuildUrl(((struct s_140a9ef80_0 *)(local_88)), ((struct s_145632510_1 *)(local_e8)), ((struct s_1455eb7d0_0 *)(local_a8)));
            *(uint64_u *)local_c8 = 0;
            *(uint64_u *)&local_c8[24] = 15;
            *(uint64_u *)&local_c8[16] = 4;
            *(uint32_u *)local_c8 = 0x54534f50;
            *(uint8_t *)&local_c8[4] = 0;
            *(uint128_u *)local_288 = 0;
            v34 = (struct s_1455f0850_34 *)a1->f0x40_64;
            if (v34 != NULL) {
                v35 = atomic_add32((uint64_t)&v34->f0x8_32, 1);
                v34 = (struct s_1455f0850_34 *)a1->f0x40_64;
            }
            *(uint64_u *)local_288 = a1->f0x38_64;
            *(ptr_u *)&local_288[8] = v34;
            v36 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v31))(((char *)((void *)v23)) + 16, local_288, local_c8, v33, 83);
            if (*(uint64_u *)&local_c8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_c8, 0);
            }
            *(uint64_u *)&local_c8[16] = 0;
            *(uint64_u *)&local_c8[24] = 15;
            *(uint8_t *)local_c8 = 0;
            if (*(uint64_u *)&local_88[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_88, 0);
            }
            *(uint64_u *)&local_88[16] = 0;
            *(uint64_u *)&local_88[24] = 15;
            *(uint8_t *)local_88 = 0;
            if (*(uint64_u *)&local_e8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_e8, 0);
            }
            *(uint64_u *)&local_e8[16] = 0;
            *(uint64_u *)&local_e8[24] = 15;
            *(uint8_t *)local_e8 = 0;
            if (*(uint64_u *)&local_a8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a8, 0);
            }
            if (v36 > -1) {
                v37 = (uint32_t)sub_145631a30(((char *)((void *)v23)) + 16, 2);
                if (v37 > -1) {
                    v38 = *(uint64_u *)(v23->f0x10_64 + 48);
                    v39 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v38))(((char *)((void *)v23)) + 16, sub_14562d3a0(((struct s_140a9ef80_0 *)(local_68)), ((struct s_14562d7d0_0 *)(local_148))));
                    if (*(uint64_u *)&local_68[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
                    }
                    if (v39 > -1) {
                        *(uint64_u *)local_288 = *(uint64_u *)(v23->f0x10_64 + 112);
                        *(ptr_u *)&local_2a8[8] = local_260;
                        sub_1456138c0(local_260, a3);
                        sub_1455f15a0(local_258, ((char *)((void *)a3)) + 8);
                        *(uint128_u *)&local_258[8] = 0;
                        *(uint64_u *)&local_258[24] = 0;
                        v40 = (struct xbox__services__Function_T972da04c__Callable_T7cfa5a72 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
                        if (__builtin_expect(!!(v40 == NULL), 0)) {
                            ((struct class_146623640 *)((struct class_146623640 *)local_1b8))->ctor_4();
                            _CxxThrowException(local_1b8, &g_1467e1988);
                        }
                        v41 = (struct s_1455f1920_0 *)sub_1455f1920(((struct s_142a45be0_0 *)(local_1a0)), ((struct s_142a45be0_0 *)(local_260)));
                        v40->vt = ((struct xbox__services__Function_T972da04c__Callable_T7cfa5a72_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T7cfa5a72));
                        sub_1455f1920(((struct s_142a45be0_0 *)(((char *)((void *)v40)) + 8)), v41);
                        sub_1455f19c0(v41);
                        *(ptr_u *)&local_2a8[8] = v40;
                        sub_1455f19c0(((struct s_142a45be0_0 *)(local_260)));
                        v42 = (void *)sub_1456138c0(local_298, a3);
                        sub_1456138f0(local_168, v42);
                        *(uint64_u *)&local_168[8] = 0;
                        v43 = v40->vt->vf2(v40, local_270);
                        if ((uint64_t)&local_168[8] != v43) {
                            v44 = *(uint64_u *)v43;
                            *(uint64_u *)v43 = 0;
                            v45 = *(ptr_u *)&local_168[8];
                            *(uint64_u *)&local_168[8] = v44;
                            if (v45 != NULL) {
                                VCALL(v45, 0)(v45, 0);
                                sub_145613720();
                            }
                        }
                        v46 = *(ptr_u *)local_270;
                        if (v46 != NULL) {
                            VCALL(v46, 0)(v46, 0);
                            sub_145613720();
                        }
                        sub_145613940(v42);
                        v47 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)local_288))(((char *)((void *)v23)) + 16, local_168, 0);
                        v40->vt->vf0(v40, 0);
                        sub_145613720();
                        sub_1455f0000(v23);
                        sub_145615060(((struct s_145614dd0_0 *)(local_230)));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_178)));
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[24]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[48]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[40]);
                    } else {
                        v48 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                        if (v48 == 1) {
                            v23->vt->vf0(v23);
                            v49 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                            if (v49 == 1) {
                                v23->vt->vf1(v23);
                            }
                        }
                        sub_145615060(((struct s_145614dd0_0 *)(local_230)));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_178)));
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[24]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[48]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[40]);
                        v47 = v39;
                    }
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_148)));
                    sub_1455eec70(a2);
                    sub_1455f14a0(a3);
                    return v47;
                }
                v50 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                if (v50 == 1) {
                    v23->vt->vf0(v23);
                    v51 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                    if (v51 == 1) {
                        v23->vt->vf1(v23);
                    }
                }
                sub_145615060(((struct s_145614dd0_0 *)(local_230)));
                sub_1455f0130(((struct s_1455f0130_0 *)(local_178)));
                ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[24]);
                ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[48]);
                ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[40]);
                v52 = v37;
            } else {
                v53 = atomic_add32((uint64_t)&v23->f0x8_32, 0xffffffff);
                if (v53 == 1) {
                    v23->vt->vf0(v23);
                    v54 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
                    if (v54 == 1) {
                        v23->vt->vf1(v23);
                    }
                }
                sub_145615060(((struct s_145614dd0_0 *)(local_230)));
                sub_1455f0130(((struct s_1455f0130_0 *)(local_178)));
                ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[24]);
                ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[48]);
                ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[40]);
                v52 = v36;
            }
            sub_1455f0130(((struct s_1455f0130_0 *)(local_148)));
            sub_1455eec70(a2);
            v55 = (void *)a3->f0x8_64;
            if (v55 != NULL) {
                VCALL(v55, 0)(v55, 0);
                sub_145613720();
            }
            sub_145613940(a3);
            v56 = v52;
        } else {
            sub_145615060(((struct s_145614dd0_0 *)(local_230)));
            sub_1455f0130(((struct s_1455f0130_0 *)(local_178)));
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[24]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[48]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_148[40]);
            sub_1455f0130(((struct s_1455f0130_0 *)(local_148)));
            sub_1455eec70(a2);
            v57 = (void *)a3->f0x8_64;
            if (v57 != NULL) {
                VCALL(v57, 0)(v57, 0);
                sub_145613720();
            }
            sub_145613940(a3);
            v56 = (uint32_t)v22;
        }
    } else {
        sub_1455eec70(a2);
        v58 = (void *)a3->f0x8_64;
        if (v58 != NULL) {
            VCALL(v58, 0)(v58, 0);
            sub_145613720();
        }
        sub_145613940(a3);
        v56 = 0x80070057;
    }
    return v56;
}

void sub_1455f1440(struct s_1455f1440_0 *a1)
{
    struct s_1455f1440_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f1440_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f14a0(struct s_1455f14a0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    sub_145613940(a1); return;
}

void sub_1455f14f0(struct s_1455f14f0_0 *a1, struct s_1455f14f0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint32_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[32];
    uint32_t local_48;
    uint8_t local_40[24];
    uint8_t local_28[32];

    local_88 = a2->f0x0_32;
    sub_1455f1640(((struct s_140594db0_1 *)(local_80)), ((struct s_140095400_0 *)(((char *)((void *)a2)) + 8)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_68)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 32)));
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(*(uint64_u *)v1 + 8);
        local_48 = local_88;
        sub_1455f1640(((struct s_140594db0_1 *)(local_40)), ((struct s_140095400_0 *)(local_80)));
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_28)), ((struct s_1455eb7d0_1 *)(local_68)));
        ((fn_t)v2)(v1, &local_48);
    }
    sub_1455f1a40(((struct s_1455f1a40_0 *)(&local_88)));
    sub_1455f1a40(((struct s_1455f1a40_0 *)(a2))); return;
}

void *sub_1455f15a0(void *a1, void *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    uint64_t shadow_0;

    *(uint64_u *)a1 = 0;
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return a1;
    }
    v2 = VCALL(v1, 2)(v1, &shadow_0);
    if ((uint64_t)a1 != v2) {
        v3 = *(uint64_u *)v2;
        *(uint64_u *)v2 = 0;
        v4 = *(ptr_u *)a1;
        *(uint64_u *)a1 = v3;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 0);
            sub_145613720();
        }
    }
    v5 = (void *)shadow_0;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 0);
        sub_145613720();
    }
    return a1;
}

struct s_1455f1640_0 *sub_1455f1640(struct s_1455f1640_0 *a1, struct s_1455f1640_1 *a2)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    uint8_t local_38[24];
    uint64_t shadow_0;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (void *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 == v2) {
        return a1;
    }
    v3 = (int64_t)((uint64_t)v2 - (uint64_t)v1) / 40 * 40;
    v4 = (void *)sub_1456136d0();
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x10_64 = (uint64_t)v4 + v3;
    shadow_0 = (uint64_t)a1;
    *(ptr_u *)local_38 = v4;
    *(ptr_u *)&local_38[8] = v4;
    *(ptr_u *)&local_38[16] = a1;
    do {
        *(uint32_u *)v4 = *(uint32_u *)v1;
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(((char *)(v4)) + 8)), ((struct s_1455eb7d0_1 *)(((char *)(v1)) + 8)));
        v4 = ((char *)(v4)) + 40;
        *(ptr_u *)&local_38[8] = v4;
        v1 = ((char *)(v1)) + 40;
    } while (v1 != v2);
    a1->f0x8_64 = (uint64_t)v4;
    return a1;
}

void sub_1455f1730(struct s_1455f1730_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_1455f1770(__noarg, v1, ((void *)(a1->f0x8_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_1455f1770(uint64_t a1, void *a2, void *a3)
{
    void *v1;

    if (a2 == a3) {
        return;
    }
    v1 = ((char *)(a2)) + 32;
    for (;;) {
        if (*(uint64_u *)v1 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)(((char *)(v1)) - 24), 0);
        }
        *(uint64_u *)(((char *)(v1)) - 8) = 0;
        *(uint64_u *)v1 = 15;
        *(uint8_t *)(((char *)(v1)) - 24) = 0;
        if ((uint64_t)v1 + 8 != (uint64_t)a3) {
            v1 = ((char *)(v1)) + 40;
        } else {
            break;
        }
    }
    return;
}

void sub_1455f17d0(struct s_1455f17d0_0 *a1)
{
    struct s_1455f17d0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f17d0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f1830(struct s_1455f1830_0 *a1)
{
    struct s_1455f1830_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x30_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 15;
    a1->f0x18_8 = 0;
    v1 = (struct s_1455f1830_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f18c0(struct s_1455f18c0_0 *a1)
{
    struct s_1455f18c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f18c0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

struct s_1455f1920_0 *sub_1455f1920(struct s_1455f1920_0 *a1, struct s_1455f1920_1 *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2;

    sub_1456138f0(a1, a2);
    a1->f0x8_64 = 0;
    if ((void *)&a1->f0x8_64 != &a2->f0x8_64) {
        v1 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        a1->f0x8_64 = v1;
        v2 = (void *)a1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
        }
    }
    v3 = a2->f0x10_64;
    v4 = a2->f0x20_64;
    v5 = a2->f0x18_64;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0;
    a1->f0x10_64 = v3;
    a1->f0x18_64 = v5;
    a1->f0x20_64 = v4;
    return a1;
}

void sub_1455f19c0(struct s_1455f19c0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        sub_1455f1770(__noarg, v1, ((void *)(a1->f0x18_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x10_64, 0);
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 0);
        sub_145613720();
    }
    sub_145613940(a1); return;
}

void sub_1455f1a40(struct s_1455f1a40_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!(a1->f0x38_64 >= 16), 1)) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x20_64, 0);
    }
    a1->f0x38_64 = 15;
    a1->f0x30_64 = 0;
    a1->f0x20_8 = 0;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        sub_1455f1770(__noarg, v1, ((void *)(a1->f0x10_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64, 0);
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
    }
    return;
}

int32_t sub_1455f1ab0(struct s_1455f1ab0_0 *a1, uint32_t a2, struct s_1455f1ab0_2 *a3)
{
    struct s_1455f0850_0 *v1;
    void *v2, *v7, *v8, *v17, *v18, *v22;
    uint64_t v3, v5, v6, v9, v10, v11, v12, v20, v21;
    struct xbox__services__Function_T1997de03__Callable_T90253650 *v4;
    struct s_1455f1ab0_36 *v13;
    uint32_t v14, v15, v16, v23;
    struct std__Func_base_bool_int *v19;
    struct s_1455f1ab0_32 *v24;
    uint8_t local_98[8];
    uint8_t local_90[24];
    uint8_t local_78[32];
    uint8_t local_58[16];
    uint8_t local_48[32];
    uint64_t shadow_3;

    if (__builtin_expect(!!(a2 == 1), 0)) {
        v1 = ((struct s_1455f0850_0 *)(*(ptr_u *)sub_1455fab10(((struct s_1455fab10_0 *)(a1->f0x0_64)), ((struct s_1455f1ab0_35 *)(local_58)))));
        v2 = (void *)a3->f0x0_64;
        v3 = *(uint64_u *)v2;
        *(ptr_u *)&local_90[8] = ((char *)((void *)a1)) + 40;
        *(ptr_u *)&local_90[16] = v2;
        v4 = (struct xbox__services__Function_T1997de03__Callable_T90253650 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
            _CxxThrowException(local_48, &g_1467e1988);
        }
        v4->vt = ((struct xbox__services__Function_T1997de03__Callable_T90253650_vtbl *)((void *)&vtable_xbox__services__Function_T1997de03__Callable_T90253650));
        *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)&local_90[8];
        *(ptr_u *)&local_78[24] = v4;
        sub_145613890(local_98, v3);
        *(uint64_u *)local_90 = 0;
        v5 = v4->vt->vf2(v4, &shadow_3);
        if ((uint64_t)local_90 != v5) {
            *(uint64_u *)v5 = 0;
            v6 = *(uint64_u *)v5;
            v7 = *(ptr_u *)local_90;
            *(uint64_u *)local_90 = v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 0);
                sub_145613720();
            }
        }
        v8 = (void *)shadow_3;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
        v9 = a1->f0x20_64;
        v10 = a1->f0x18_64;
        a1->f0x20_64 = 0;
        a1->f0x18_64 = 0;
        v11 = a1->f0x10_64;
        a1->f0x10_64 = 0;
        *(uint64_u *)local_78 = v11;
        *(uint64_u *)&local_78[8] = v10;
        *(uint64_u *)&local_78[16] = v9;
        v12 = xbox__services__system__StringService__VerifyStrings(v1, ((struct s_1455eeb90_0 *)(local_78)), ((struct s_1455f0850_2 *)(local_98)));
        v4->vt->vf0(v4, 0);
        sub_145613720();
        v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_58[8]));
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
        v16 = (int32_t)v12 > -1 ? 0x8000000a : (uint32_t)v12;
    } else {
        if (__builtin_expect(!!(a2 != 2), 0)) {
            return 0;
        }
        v17 = (void *)a3->f0x10_64;
        shadow_3 = (uint64_t)v17;
        memset(v17, 0, a3->f0x8_64);
        v18 = (void *)a1->f0x30_64;
        v19 = (struct std__Func_base_bool_int *)a1->f0x28_64;
        v20 = (((int64_t)((uint64_t)v18 - (uint64_t)v19) / 40) << 4) + (uint64_t)v17;
        if (v19 == v18) {
            v21 = 8;
        } else {
            v21 = 8;
            v22 = ((char *)(v17)) + 8;
            do {
                v21 = v21 + sub_145633ef0(((struct s_1404bf940_1 *)(v19)));
                v23 = (uint32_t)((struct std__Func_base_bool_int *)(v19))->sub_145633b60();
                *(uint32_u *)(((char *)(v22)) - 8) = v23;
                if (v23 == 0) {
                    *(uint64_u *)v22 = 0;
                } else {
                    v24 = (struct s_1455f1ab0_32 *)((struct std__Func_base_bool_int *)(v19))->vf5();
                    if (v24->f0x18_64 >= 16) {
                        v24 = (struct s_1455f1ab0_32 *)v24->f0x0_64;
                    }
                    sub_1455f4350(((void *)(v20)), *(uint64_u *)(((char *)(((struct std__Func_base_bool_int *)(v19))->vf5())) + 16) + 1, v24);
                    *(uint64_u *)v22 = v20;
                    v20 = v20 + 1 + *(uint64_u *)(((char *)(((struct std__Func_base_bool_int *)(v19))->vf5())) + 16);
                }
                v19 = ((struct std__Func_base_bool_int *)(((char *)((void *)v19)) + 40));
                v22 = ((char *)(v22)) + 16;
            } while (v19 != v18);
            v18 = (void *)a1->f0x30_64;
            v17 = (void *)shadow_3;
        }
        *(uint64_u *)(((char *)(v17)) + ((v21 + 7) & 0xfffffffffffffff8) - 8) = (int64_t)((uint64_t)v18 - a1->f0x28_64) / 40;
        v16 = 0;
    }
    return v16;
}

void sub_1455f1dd0(struct s_1455f1dd0_0 *a1)
{
    void *v1;
    struct s_1455f1dd0_32 *v2;
    int32_t v3, v4;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        sub_1455f1770(__noarg, v1, ((void *)(a1->f0x30_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x28_64, 0);
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
    }
    sub_1455eec70(((struct s_1455eeb90_0 *)(((char *)((void *)a1)) + 16)));
    v2 = (struct s_1455f1dd0_32 *)a1->f0x8_64;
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

void sub_1455f1e70(struct s_1455f1e70_0 *a1, struct s_1455f1e70_1 *a2)
{
    int64_t v1, v3, v5, v6, v7;
    void *v2, *v9, *v10, *v11;
    bool v4;
    struct s_1455f1e70_32 *v8;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_68 = (uint64_t)a2;
    local_78 = (uint64_t)a1;
    local_48 = (uint64_t)a2;
    if ((int32_t)a2->f0x0_32 < 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(a1->f0x8_64);
    } else {
        v1 = a2->f0x18_64;
        a2->f0x18_64 = 0;
        a2->f0x10_64 = 0;
        v2 = (void *)a2->f0x10_64;
        v3 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        local_60 = v3;
        local_58 = (uint64_t)v2;
        local_50 = v1;
        v4 = v3 == (uint64_t)v2;
        if (!v4) {
            v5 = (int64_t)((uint64_t)v2 - v3) / 40;
            if (v5 != 0) {
                local_70 = v5;
                v6 = 0;
                v7 = 0;
                do {
                    v8 = (struct s_1455f1e70_32 *)a1->f0x0_64;
                    v9 = (void *)(v6 + v3);
                    v10 = (void *)v8->f0x8_64;
                    if ((uint64_t)v10 == v8->f0x10_64) {
                        sub_1455f2290(v8, v10, v9);
                    } else {
                        *(uint32_u *)v10 = *(uint32_u *)v9;
                        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(((char *)(v10)) + 8)), ((struct s_1455eb7d0_1 *)(((char *)(v9)) + 8)));
                        v8->f0x8_64 = v8->f0x8_64 + 40;
                    }
                    sub_145633ef0(((struct s_1404bf940_1 *)(v9)));
                    v7 = v7 + 1;
                    v6 = v6 + 40;
                } while (v7 < v5);
            }
        }
        sub_1455ddec8();
        if (v3 == 0) {
            sub_1455f1a40(a2);
            return;
        }
        if (!v4) {
            v11 = (void *)(v3 + 32);
            for (;;) {
                if (*(uint64_u *)v11 >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)(((char *)(v11)) - 24), 0);
                }
                *(uint64_u *)(((char *)(v11)) - 8) = 0;
                *(uint64_u *)v11 = 15;
                *(uint8_t *)(((char *)(v11)) - 24) = 0;
                if ((uint64_t)v11 + 8 != (uint64_t)v2) {
                    v11 = ((char *)(v11)) + 40;
                } else {
                    break;
                }
            }
        }
        sub_145613720();
    }
    sub_1455f1a40(a2);
    return;
}

void *sub_1455f2050(void *a1, struct s_1455f2050_1 *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *v1;
    uint64_t v2, v3, v4, v5, v6, v7;
    struct s_1455f2050_32 *v8, *v9;
    void *v10, *v11, *v12, *v14;
    struct s_1455f2050_33 *v13;
    struct s_1455f2050_34 *v15;
    uint32_t v16, v17;
    uint8_t local_78[24];
    uint8_t local_60[64];
    uint8_t shadow_0[8];

    *(uint64_u *)a1 = 0;
    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_78))->ctor_4();
        _CxxThrowException(local_78, &g_1467e1988, v1);
    }
    *(uint64_u *)local_60 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    *(uint64_u *)&local_60[8] = a2->f0x8_64;
    v2 = a2->f0x20_64;
    a2->f0x20_64 = 0;
    v3 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    v4 = a2->f0x10_64;
    a2->f0x10_64 = 0;
    *(uint64_u *)&local_60[16] = v4;
    *(uint64_u *)&local_60[24] = v3;
    *(uint64_u *)&local_60[32] = v2;
    v5 = a2->f0x38_64;
    a2->f0x38_64 = 0;
    v6 = a2->f0x30_64;
    a2->f0x30_64 = 0;
    v7 = a2->f0x28_64;
    a2->f0x28_64 = 0;
    *(uint64_u *)&local_60[40] = v7;
    *(uint64_u *)&local_60[48] = v6;
    *(uint64_u *)&local_60[56] = v5;
    v8 = (struct s_1455f2050_32 *)((struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *)(v1))->ctor(((struct s_1455f2a10_1 *)(local_60)));
    if ((void *)a1 == shadow_0) {
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
    } else {
        v9 = ((struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *)(*(ptr_u *)a1));
        *(ptr_u *)a1 = v8;
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 0);
            sub_145613720();
        }
    }
    v10 = (void *)a2->f0x28_64;
    if (v10 != NULL) {
        v11 = (void *)a2->f0x30_64;
        v12 = ((char *)(v10)) + 32;
        while (v10 != v11) {
            if (*(uint64_u *)v12 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)(((char *)(v12)) - 24), 0);
            }
            *(uint64_u *)(((char *)(v12)) - 8) = 0;
            *(uint64_u *)v12 = 15;
            *(uint8_t *)(((char *)(v12)) - 24) = 0;
            v10 = ((char *)(v10)) + 40;
            v12 = ((char *)(v12)) + 40;
        }
        sub_145613720();
        a2->f0x28_64 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
    }
    v13 = (struct s_1455f2050_33 *)a2->f0x10_64;
    if (v13 != NULL) {
        v14 = (void *)a2->f0x18_64;
        while (v13 != v14) {
            if (v13->f0x18_64 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v13->f0x0_64, 0);
            }
            v13->f0x10_64 = 0;
            v13->f0x18_64 = 15;
            v13->f0x0_8 = 0;
            v13 = ((struct s_140a9ef80_0 *)(((char *)((void *)v13)) + 32));
        }
        sub_145613720();
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_64 = 0;
    }
    v15 = (struct s_1455f2050_34 *)a2->f0x8_64;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v15, 0)(v15);
            v17 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v15, 1)(v15);
            }
        }
    }
    return a1;
}

void sub_1455f2290(struct s_1455f2290_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    int64_t v2, v3;
    void *v10, *v11, *v12, *v13, *v14, *v15, *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = (int64_t)((uint64_t)a2 - v1) / 40;
    v3 = (int64_t)(a1->f0x8_64 - v1) / 40;
    if (v3 == 461168601842738790) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) / 40;
    v6 = v5 >> 1;
    if (__builtin_expect(!!(v5 > 0x666666666666666 - v6), 0)) {
        v7 = 0x666666666666666;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_3 = v7;
    v9 = v7 * 40;
    v10 = (void *)sub_1456136d0();
    local_60 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = ((char *)(v10)) + v2 * 40;
    v12 = ((char *)(v11)) + 40;
    local_68 = (uint64_t)v12;
    shadow_1 = (uint64_t)v12;
    v13 = (void *)shadow_2;
    *(uint32_u *)v11 = *(uint32_u *)v13;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(((char *)(v11)) + 8)), ((struct s_1455eb7d0_1 *)(((char *)(v13)) + 8)));
    shadow_1 = (uint64_t)v11;
    v14 = (void *)a1->f0x8_64;
    v15 = (void *)a1->f0x0_64;
    if (a2 != v14) {
        sub_1455f2ce0(v15, a2, v10);
        shadow_1 = (uint64_t)v10;
        v15 = a2;
        v14 = (void *)a1->f0x8_64;
    } else {
        v12 = v10;
    }
    sub_1455f2ce0(v15, v14, v12);
    v16 = (void *)a1->f0x0_64;
    if (v16 != NULL) {
        sub_1455f1770(((uint64_t)(a1)), v16, ((void *)(a1->f0x8_64)));
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = (uint64_t)v10 + v4 * 40;
    a1->f0x10_64 = (uint64_t)v10 + v9;
    return;
}

void sub_1455f2450(void *a1)
{
    struct s_1455f2450_32 *v1;
    void *v2;

    v1 = ((struct s_140daed80_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_1455f1770(__noarg, v2, ((void *)(v1->f0x8_64)));
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v1->f0x0_64, 0);
            v1->f0x0_64 = 0;
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
        }
    }
    return;
}

void sub_1455f2490(struct s_1455f2490_0 *a1, void *a2, struct s_1455f2490_2 *a3)
{
    int64_t v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2, *v11, *v12, *v13, *v14, *v18;
    struct s_1455f2490_32 *v10, *v15, *v16, *v17;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = ((char *)(a2)) - v1;
    v3 = (int64_t)(a1->f0x8_64 - v1) >> 5;
    if (v3 == 0x7ffffffffffffff) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) >> 5;
    v6 = v5 >> 1;
    if (v5 > 0x7ffffffffffffff - v6) {
        v7 = 0x7ffffffffffffff;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_3 = v7;
    v9 = v7 << 5;
    v10 = (struct s_1455f2490_32 *)sub_1456136d0();
    local_58 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_50))->ctor_4();
        _CxxThrowException(local_50, &g_1467e1988);
    }
    v11 = ((char *)((void *)v10)) + ((uint64_t)v2 & 0xffffffffffffffe0);
    local_68 = (uint64_t)v11;
    v12 = ((char *)(v11)) + 32;
    local_60 = (uint64_t)v12;
    *(uint64_u *)v11 = 0;
    v13 = ((char *)(v11)) + 16;
    *(uint64_u *)v13 = 0;
    *(uint64_u *)(((char *)(v11)) + 24) = 0;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    *(uint128_u *)v13 = *(uint128_u *)&a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x18_64 = 15;
    a3->f0x0_8 = 0;
    shadow_1 = (uint64_t)v11;
    v15 = (struct s_1455f2490_32 *)a1->f0x0_64;
    v14 = (void *)a1->f0x8_64;
    if (a2 != v14) {
        sub_1455f0060(((uint64_t)(a1)), v15, a2, v10);
        shadow_1 = (uint64_t)v10;
        sub_1455f0060(((uint64_t)(a1)), a2, ((void *)(a1->f0x8_64)), v12);
    } else {
        v16 = v10;
        while (v15 != v14) {
            v16->f0x0_64 = 0;
            v16->f0x10_64 = 0;
            v16->f0x18_64 = 0;
            *(uint128_u *)&v16->f0x10_64 = *(uint128_u *)&v15->f0x10_64;
            *(uint128_u *)v16 = *(uint128_u *)v15;
            v15->f0x10_64 = 0;
            v15->f0x18_64 = 15;
            v15->f0x0_8 = 0;
            v15 = ((struct s_140a9ef80_0 *)(((char *)((void *)v15)) + 32));
            v16 = ((struct s_140a9ef80_0 *)(((char *)((void *)v16)) + 32));
        }
    }
    v17 = (struct s_1455f2490_32 *)a1->f0x0_64;
    if (v17 != NULL) {
        v18 = (void *)a1->f0x8_64;
        while (v17 != v18) {
            if (v17->f0x18_64 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v17->f0x0_64, 0, 0);
            }
            v17->f0x10_64 = 0;
            v17->f0x18_64 = 15;
            v17->f0x0_8 = 0;
            v17 = ((struct s_140a9ef80_0 *)(((char *)((void *)v17)) + 32));
        }
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = (v4 << 5) + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

void xbox__services__Function_T972da04c__Callable_T7cfa5a72::vf1(struct s_1455f1830_0 *a2)
{
    void *v1, *v6, *v7;
    struct s_1455f2690_32 *v2;
    uint32_t v3;
    uint32_t v4;
    uint64_t v5;
    uint64_t local_128;
    uint8_t local_120[24];
    uint8_t local_108[64];
    uint8_t local_c8[80];
    uint8_t local_78[56];

    *(ptr_u *)&local_c8[72] = a2;
    v1 = ((char *)((void *)this)) + 8;
    local_128 = (uint64_t)local_120;
    *(uint32_u *)local_120 = a2->f0x0_32;
    *(uint128_u *)&local_120[8] = 0;
    v2 = (struct s_1455f2690_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455f2690_32 *)a2->f0x10_64;
    }
    *(ptr_u *)&local_120[16] = v2;
    *(uint64_u *)&local_120[8] = a2->f0x8_64;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_108)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    local_128 = (uint64_t)local_120;
    v4 = *(uint32_u *)local_120;
    if (v4 < 0) {
        v5 = (uint32_t)v4;
    } else {
        v6 = *(ptr_u *)&local_120[8];
        v5 = VCALL(v6, 17)(v6);
        if (__builtin_expect(!!((int32_t)v5 > -1), 0)) {
            v7 = *(ptr_u *)&local_120[8];
            sub_1455f14f0(((struct s_142a45be0_0 *)(v1)), sub_145633b70(((struct s_143dd1cd0_34 *)(local_c8)), ((struct s_145617680_0 *)(VCALL(v7, 26)(v7, local_78)))));
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_78[24]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_78[48]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_78[40]);
            sub_1455f0130(((struct s_1455f0130_0 *)(local_78)));
            goto L_b6;
        }
    }
    *(uint64_u *)&local_108[32] = 0;
    *(uint64_u *)&local_108[48] = 0;
    *(uint64_u *)&local_108[56] = 15;
    *(uint32_u *)local_c8 = v5;
    *(uint128_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint128_u *)&local_c8[32] = *(uint128_u *)&local_108[32];
    *(uint128_u *)&local_c8[48] = *(uint128_u *)&local_108[48];
    sub_1455f14f0(((struct s_142a45be0_0 *)(v1)), ((struct s_143dd1cd0_34 *)(local_c8)));
L_b6:
    sub_1455f1830(((struct s_1455f1830_0 *)(local_120)));
    sub_1455f1830(a2);
    return;
}

void *xbox__services__Function_T972da04c__Callable_T7cfa5a72::vf2(void *a2)
{
    void *v1;
    struct xbox__services__Function_T972da04c__Callable_T7cfa5a72 *v2;
    uint8_t local_48[24];
    uint8_t local_30[8];
    uint8_t local_28[8];
    uint8_t local_20[24];
    uint64_t shadow_0;

    v1 = ((char *)((void *)this)) + 8;
    v2 = (struct xbox__services__Function_T972da04c__Callable_T7cfa5a72 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
        _CxxThrowException(local_48, &g_1467e1988);
    }
    shadow_0 = (uint64_t)local_30;
    sub_1456138c0(local_30, v1);
    sub_1455f15a0(local_28, ((char *)((void *)this)) + 16);
    sub_1455f1640(((struct s_140594db0_1 *)(local_20)), ((struct s_140095400_0 *)(((char *)((void *)this)) + 24)));
    v2->vt = ((struct xbox__services__Function_T972da04c__Callable_T7cfa5a72_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T7cfa5a72));
    sub_1455f1920(((struct s_142a45be0_0 *)(((char *)((void *)v2)) + 8)), ((struct s_142a45be0_0 *)(local_30)));
    sub_1455f19c0(((struct s_142a45be0_0 *)(local_30)));
    *(ptr_u *)a2 = v2;
    return a2;
}

struct xbox__services__Function_T972da04c__Callable_T7cfa5a72 *xbox__services__Function_T972da04c__Callable_T7cfa5a72::vf0(uint8_t a2)
{
    sub_1455f19c0(((struct s_142a45be0_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void xbox__services__Function_T1997de03__Callable_T90253650::vf1(struct s_1455f1a40_0 *a2)
{
    void *v1;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[24];
    uint8_t local_40[40];

    *(ptr_u *)&local_40[32] = a2;
    v1 = ((char *)((void *)this)) + 8;
    local_68 = (uint64_t)&local_60;
    local_60 = a2->f0x0_32;
    sub_1455f1640(((struct s_140594db0_1 *)(local_58)), ((struct s_140095400_0 *)(((char *)((void *)a2)) + 8)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 32)));
    sub_1455f1e70(((struct s_1455f1e70_0 *)(v1)), ((struct s_1455f1a40_0 *)(&local_60)));
    sub_1455f1a40(a2);
    return;
}

void *xbox__services__Function_T1997de03__Callable_T90253650::vf2(void *a2)
{
    struct xbox__services__Function_T1997de03__Callable_T90253650 *v1;
    uint128_t v2;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_T1997de03__Callable_T90253650 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->vt = ((struct xbox__services__Function_T1997de03__Callable_T90253650_vtbl *)((void *)&vtable_xbox__services__Function_T1997de03__Callable_T90253650));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = v2;
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *xbox__services__Function_T3d9b6d77__Callable_T03306633::ctor(struct s_1455f2a10_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;
    void *v7, *v8, *v9, *v11;
    struct s_1455f2a10_32 *v10;
    struct s_1455f2a10_33 *v12;
    uint32_t v13, v14;

    this->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_T03306633_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_T03306633));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x8_64 = a2->f0x0_64;
    this->f0x10_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v1 = a2->f0x20_64;
    v2 = a2->f0x18_64;
    a2->f0x20_64 = 0;
    v3 = a2->f0x10_64;
    a2->f0x18_64 = 0;
    this->f0x18_64 = v3;
    a2->f0x10_64 = 0;
    this->f0x20_64 = v2;
    this->f0x28_64 = v1;
    v4 = a2->f0x38_64;
    v5 = a2->f0x30_64;
    v6 = a2->f0x28_64;
    a2->f0x38_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x28_64 = 0;
    this->f0x30_64 = v6;
    this->f0x38_64 = v5;
    this->f0x40_64 = v4;
    v7 = (void *)a2->f0x28_64;
    if (v7 != NULL) {
        v8 = (void *)a2->f0x30_64;
        v9 = ((char *)(v7)) + 32;
        while (v7 != v8) {
            if (*(uint64_u *)v9 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)(((char *)(v9)) - 24), 0);
            }
            *(uint64_u *)(((char *)(v9)) - 8) = 0;
            v7 = ((char *)(v7)) + 40;
            *(uint64_u *)v9 = 15;
            *(uint8_t *)(((char *)(v9)) - 24) = 0;
            v9 = ((char *)(v9)) + 40;
        }
        sub_145613720();
        a2->f0x28_64 = 0;
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
    }
    v10 = (struct s_1455f2a10_32 *)a2->f0x10_64;
    if (v10 != NULL) {
        v11 = (void *)a2->f0x18_64;
        while (v10 != v11) {
            if (v10->f0x18_64 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v10->f0x0_64, 0);
            }
            v10->f0x10_64 = 0;
            v10->f0x18_64 = 15;
            v10->f0x0_8 = 0;
            v10 = ((struct s_140a9ef80_0 *)(((char *)((void *)v10)) + 32));
        }
        sub_145613720();
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_64 = 0;
    }
    v12 = (struct s_1455f2a10_33 *)a2->f0x8_64;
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
    return this;
}

int32_t xbox__services__Function_T3d9b6d77__Callable_T03306633::vf1(uint32_t a2, struct s_1401ca7b0_33 *a3)
{
    return sub_1455f1ab0(((struct s_1455f1ab0_0 *)(((char *)((void *)this)) + 8)), a2, a3);
}

void *xbox__services__Function_T3d9b6d77__Callable_T03306633::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *v1;
    struct s_1455f2bd0_32 *v2;
    int32_t v3;
    uint8_t local_68[24];
    uint8_t local_50[16];
    uint8_t local_40[24];
    uint8_t local_28[32];
    uint64_t shadow_0;

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988);
    }
    shadow_0 = (uint64_t)local_50;
    *(uint128_u *)local_50 = 0;
    v2 = (struct s_1455f2bd0_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455f2bd0_32 *)this->f0x10_64;
    }
    *(uint64_u *)local_50 = this->f0x8_64;
    *(ptr_u *)&local_50[8] = v2;
    sub_1455eeb90(((struct s_1455eeb90_0 *)(local_40)), ((struct s_1455eeb90_1 *)(((char *)((void *)this)) + 24)));
    sub_1455f1640(((struct s_140594db0_1 *)(local_28)), ((struct s_140095400_0 *)(((char *)((void *)this)) + 48)));
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *)(v1))->ctor(((struct s_1455f2a10_1 *)(local_50)))));
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_T03306633 *xbox__services__Function_T3d9b6d77__Callable_T03306633::vf0(uint8_t a2)
{
    sub_1455f1dd0(((struct s_1455f1ab0_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

void sub_1455f2ce0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v4;
    struct s_1455f2ce0_32 *v2, *v3;
    void *v5, *v6;

    if (a1 != a2) {
        v1 = (uint64_t)a3 - (uint64_t)a1;
        v2 = ((struct s_1455e5ea0_0 *)(((char *)(a1)) + 8));
        for (;;) {
            v3 = ((struct s_1455e5ea0_0 *)(((char *)((void *)v2)) + 40));
            *(uint32_u *)a3 = *(uint32_u *)(((char *)((void *)v2)) - 8);
            v4 = v1 + (uint64_t)v3;
            v5 = (void *)(v4 - 40);
            *(uint64_u *)v5 = 0;
            v6 = (void *)(v4 - 24);
            *(uint64_u *)v6 = 0;
            *(uint64_u *)(v4 - 16) = 0;
            *(uint128_u *)v5 = *(uint128_u *)v2;
            *(uint128_u *)v6 = *(uint128_u *)&v2->f0x10_64;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 15;
            v2->f0x0_8 = 0;
            if ((uint64_t)v2 + 32 != (uint64_t)a2) {
                v2 = v3;
                a3 = ((char *)(a3)) + 40;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1455f2d60(struct s_1455f2d60_0 *a1)
{
    if (a1->f0x8_64 == 0) {
        return;
    }
    sub_145613720(); return;
}

uint64_t std__Ref_count_base::vf0()
{
    struct std__Ref_count_base *self = this;
    return VCALL(&self->f0x10_64, 0)(((char *)((void *)self)) + 16, 0);
}

uint64_t std__Ref_count_base::vf1()
{
    VCALL(this, 2)(this, 0);
    return sub_145613720();
}

struct std__Ref_count_obj_alloc3_T69a7b23a *std__Ref_count_obj_alloc3_T69a7b23a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T69a7b23a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T69a7b23a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void sub_1455f2e00(struct s_1455f2e00_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x8_64;
    v2 = (void *)a1->f0x0_64;
    if (v2 == v1) {
        return;
    }
    v3 = ((char *)(v2)) + 32;
    do {
        if (*(uint64_u *)v3 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)(((char *)(v3)) - 24), 0);
        }
        *(uint64_u *)(((char *)(v3)) - 8) = 0;
        v2 = ((char *)(v2)) + 40;
        *(uint64_u *)v3 = 15;
        *(uint8_t *)(((char *)(v3)) - 24) = 0;
        v3 = ((char *)(v3)) + 40;
    } while (v2 != v1);
    return;
}

struct class_146623640 *class_146623640::ctor_6(uint64_t a2)
{
    void *v1;
    uint8_t local_18[9];

    *(uint8_t *)&local_18[8] = 1;
    v1 = ((char *)((void *)this)) + 8;
    *(uint64_u *)local_18 = a2;
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    *(uint128_u *)v1 = 0;
    __std_exception_copy(local_18, v1);
    return this;
}

void sub_1455f2eb0(void)
{
    std__Xout_of_range("invalid string position");
    __trap("bp");
}

void sub_1455f2ed0(struct s_1455f2ed0_0 *a1)
{
    int64_t v1;
    void *v2, *v3;

    v1 = a1->f0x18_64;
    if (v1 >= 16) {
        v2 = (void *)a1->f0x0_64;
        if (v1 + 1 >= 4096) {
            v3 = *(ptr_u *)(((char *)(v2)) - 8);
            if (__builtin_expect(!!((uint64_t)v2 - (uint64_t)v3 - 8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
            v2 = v3;
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    return;
}

void sub_1455f2f30(uint64_t a1, void *a2, uint64_t a3)
{
    void *v1;

    if (a3 << 1 >= 4096) {
        v1 = *(ptr_u *)(((char *)(a2)) - 8);
        if (__builtin_expect(!!((uint64_t)a2 - (uint64_t)v1 - 8 > 31), 1)) {
            _invalid_parameter_noinfo_noreturn();
        }
        a2 = v1;
    }
    sub_144d9c130(((uint64_t)(a2))); return;
}

void sub_1455f2f70(struct s_1455f2f70_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;

    v1 = a1->f0x18_64;
    if (v1 >= 8) {
        v2 = (void *)a1->f0x0_64;
        if ((v1 << 1) + 2 >= 4096) {
            v3 = *(ptr_u *)(((char *)(v2)) - 8);
            if (__builtin_expect(!!((uint64_t)v2 - (uint64_t)v3 - 8 > 31), 1)) {
                _invalid_parameter_noinfo_noreturn();
            }
            v2 = v3;
        }
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    return;
}

struct class_146623640 *class_146623640::ctor_7()
{
    this->f0x10_64 = 0;
    this->f0x8_64 = (uint64_t)"bad cast";
    this->vt = ((struct class_146623640_vtbl *)((void *)&g_146623640));
    return this;
}

struct std__runtime_error *std__runtime_error::ctor(uint64_t a2)
{
    void *v1;
    uint8_t local_18[9];

    *(uint8_t *)&local_18[8] = 1;
    v1 = ((char *)((void *)this)) + 8;
    *(uint64_u *)local_18 = a2;
    this->vt = ((struct std__runtime_error_vtbl *)((void *)&g_146623640));
    *(uint128_u *)v1 = 0;
    __std_exception_copy(local_18, v1);
    this->vt = ((struct std__runtime_error_vtbl *)((void *)&vtable_std__runtime_error));
    return this;
}

struct std__runtime_error *std__runtime_error::ctor_2(uint64_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    this->vt = ((struct std__runtime_error_vtbl *)((void *)&g_146623640));
    *(uint128_u *)v1 = 0;
    __std_exception_copy(a2 + 8, v1);
    this->vt = ((struct std__runtime_error_vtbl *)((void *)&vtable_std__runtime_error));
    return this;
}

struct s_1455f30a0_1 *std__error_category::vf3(struct s_1455f30a0_1 *a2, uint32_t a3)
{
    a2->f0x0_32 = a3;
    a2->f0x8_64 = (uint64_t)this;
    return a2;
}

int8_t std__error_category::vf5(uint32_t a2, struct s_1455f30b0_2 *a3)
{
    struct s_1455f30b0_32 *v1;
    uint8_t local_18[16];

    v1 = (struct s_1455f30b0_32 *)VCALL(this, 3)(this, local_18, a2);
    if (__builtin_expect(!!(*(uint64_u *)(v1->f0x8_64 + 8) != *(uint64_u *)(a3->f0x8_64 + 8) || v1->f0x0_32 != a3->f0x0_32), 0)) {
        return 0;
    }
    return 1;
}

int8_t std__error_category::vf4(struct s_1455f3100_1 *a2, uint32_t a3)
{
    if (__builtin_expect(!!(this->f0x8_64 != *(uint64_u *)(a2->f0x8_64 + 8) || a2->f0x0_32 != a3), 0)) {
        return 0;
    }
    return 1;
}

uint64_t sub_1455f3120(void *a1)
{
    return ((uint64_t)(LocalFree(((void *)(*(uint64_u *)a1)))));
}

uint64_t std__Generic_error_category__vf1(void)
{
    return (uint64_t)"generic";
}

struct s_1455f3140_1 *std__Generic_error_category__vf2(uint64_t a1, struct s_1455f3140_1 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)std__Syserror_map(a3);
    a2->f0x18_64 = 15;
    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x0_8 = 0;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(((char *)(v1)) + v2) != 0);
    sub_1455e3160(((struct s_1455e3160_0 *)(a2)), v1, v2);
    return a2;
}

uint64_t std__System_error_category__vf1(void)
{
    return (uint64_t)"system";
}

struct s_1455f31a0_1 *std__System_error_category__vf2(uint64_t a1, struct s_1455f31a0_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = 0;
    v1 = __std_system_error_allocate_message(a3, local_18);
    *(uint64_u *)&local_18[8] = v1;
    a2->f0x0_64 = 0;
    a2->f0x18_64 = 15;
    if (v1 != 0) {
        a2->f0x10_64 = 0;
        a2->f0x0_8 = 0;
        sub_1455e3160(((struct s_1455e3160_0 *)(a2)), ((void *)(*(uint64_u *)local_18)), v1);
    } else {
        a2->f0x0_8 = v1;
        a2->f0x10_64 = 13;
        memmove(a2, ((void *)("unknown error")), 13);
        a2->f0xd_8 = 0;
    }
    LocalFree(((void *)(*(uint64_u *)local_18)));
    return a2;
}

struct s_1455f3230_1 *std__System_error_category__vf3(uint64_t a1, struct s_1455f3230_1 *a2, uint32_t a3)
{
    uint32_t v1;

    v1 = (uint32_t)std__Winerror_map(a3);
    if (v1 != 0) {
        a2->f0x0_32 = v1;
        a2->f0x8_64 = (uint64_t)&g_1467e2050;
        return a2;
    }
    a2->f0x0_32 = a3;
    a2->f0x8_64 = (uint64_t)&g_1467e2060;
    return a2;
}

void sub_1455f3290(struct s_1455f3290_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)VCALL(v1, 2)(v1);
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1); return;
        }
    }
    return;
}

void sub_1455f32d0(struct s_1455f32d0_0 *a1, struct s_1455f32d0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1455f32d0_1 *v1;
    void *v2;

    v1 = (struct s_1455f32d0_1 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)a1->f0x8_64;
        while (v1 != v2) {
            if (v1->f0x18_64 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v1->f0x0_64, 0);
            }
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 15;
            v1->f0x0_8 = 0;
            v1 = ((struct s_140a9ef80_0 *)(((char *)((void *)v1)) + 32));
        }
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (a3 << 5) + (uint64_t)a2;
    a1->f0x10_64 = (a4 << 5) + (uint64_t)a2;
    return;
}

uint64_t sub_1455f3380(uint64_t a1)
{
    return a1;
}

struct s_1455f3390_0 *sub_1455f3390(struct s_1455f3390_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    struct s_1455f3390_0 *v8, *v10;
    void *v9, *v11;
    uint8_t local_48[32];

    v1 = a1->f0x18_64;
    v2 = a1->f0x10_64;
    if (a3 > v1 - v2) {
        if (0x7fffffffffffffff - v2 < a3) {
            sub_14220b8a0();
            __trap("bp");
        }
        v3 = v2 + a3;
        v4 = v3 | 0xf;
        if (v4 > 0x7fffffffffffffff) {
            v5 = 0x7fffffffffffffff;
        } else {
            v6 = v1 >> 1;
            if (v1 > 0x7fffffffffffffff - v6) {
                v5 = 0x7fffffffffffffff;
            } else {
                v7 = v6 + v1;
                v5 = v4 < v7 ? v7 : v4;
            }
        }
        v8 = (struct s_1455f3390_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
            _CxxThrowException(local_48, &g_1467e1988);
        }
        a1->f0x10_64 = v3;
        v9 = ((char *)((void *)v8)) + v2;
        a1->f0x18_64 = v5;
        if (v1 < 16) {
            memcpy(v8, a1, v2);
            memcpy(v9, a2, a3);
            *(uint8_t *)(((char *)(v9)) + a3) = 0;
        } else {
            memcpy(v8, ((void *)(a1->f0x0_64)), v2);
            memcpy(v9, a2, a3);
            *(uint8_t *)(((char *)(v9)) + a3) = 0;
            sub_145613720();
        }
        a1->f0x0_64 = (uint64_t)v8;
    } else {
        a1->f0x10_64 = v2 + a3;
        if (v1 < 16) {
            v10 = a1;
        } else {
            v10 = (struct s_1455f3390_0 *)a1->f0x0_64;
        }
        v11 = ((char *)((void *)v10)) + v2;
        memmove(v11, a2, a3);
        *(uint8_t *)(((char *)(v11)) + a3) = 0;
    }
    return a1;
}

void sub_1455f3500(struct s_1455ea610_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = 0xffffffffffffffff;
    do {
        v1 = v1 + 1;
    } while (*(uint8_t *)(((char *)(a2)) + v1) != 0);
    sub_1455ea610(a1, a2, v1); return;
}

struct s_1455f3520_0 *sub_1455f3520(struct s_1455f3520_0 *a1, uint64_t a2, uint64_t a3, int8_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9;
    struct s_1455f3520_0 *v8, *v12, *v13;
    void *v10, *v14;
    int8_t v11;
    uint8_t local_48[32];
    uint8_t shadow_3;

    shadow_3 = a4;
    v1 = a1->f0x10_64;
    if (v1 < a2) {
        sub_1455f2eb0();
        __trap("bp");
    }
    v2 = a1->f0x18_64;
    if (a3 > v2 - v1) {
        if (0x7fffffffffffffff - v1 < a3) {
            sub_14220b8a0();
            __trap("bp");
        }
        v3 = v1 + a3;
        v4 = v3 | 0xf;
        if (v4 > 0x7fffffffffffffff) {
            v5 = 0x7fffffffffffffff;
        } else {
            v6 = v2 >> 1;
            if (v2 > 0x7fffffffffffffff - v6) {
                v5 = 0x7fffffffffffffff;
            } else {
                v7 = v6 + v2;
                v5 = v4 < v7 ? v7 : v4;
            }
        }
        v8 = (struct s_1455f3520_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
            _CxxThrowException(local_48, &g_1467e1988);
        }
        v9 = v1 - a2;
        a1->f0x10_64 = v3;
        a1->f0x18_64 = v5;
        v10 = ((char *)((void *)v8)) + a2;
        v11 = shadow_3;
        if (v2 < 16) {
            memcpy(v8, a1, a2);
            memset(v10, (uint32_t)v11, a3);
            memcpy(((char *)(v10)) + a3, ((char *)((void *)a1)) + a2, v9 + 1);
        } else {
            v12 = (struct s_1455f3520_0 *)a1->f0x0_64;
            memcpy(v8, v12, a2);
            memset(v10, (uint32_t)(int8_t)shadow_3, a3);
            memcpy(((char *)(v10)) + a3, ((char *)((void *)v12)) + a2, v9 + 1);
            sub_145613720();
        }
        a1->f0x0_64 = (uint64_t)v8;
    } else {
        a1->f0x10_64 = v1 + a3;
        if (v2 < 16) {
            v13 = a1;
        } else {
            v13 = (struct s_1455f3520_0 *)a1->f0x0_64;
        }
        v14 = ((char *)((void *)v13)) + a2;
        memmove(((char *)(v14)) + a3, v14, v1 - a2 + 1);
        memset(v14, (uint32_t)a4, a3);
    }
    return a1;
}

int8_t sub_1455f36e0(uint64_t a1)
{
    uint32_t v1, v2;

    if ((uint8_t)(a1 - 48) < 10) {
        return 1;
    }
    if ((uint8_t)(a1 - 65) < 26) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)(a1 - 97) < 26), 0)) {
        return 1;
    }
    if ((uint32_t)(a1 - 45) < 2) {
        return 1;
    }
    if ((uint32_t)a1 == 95 || (uint32_t)a1 == 126) {
        return 1;
    }
    v1 = a1 - 33;
    if (v1 <= 28) {
        switch ((int64_t)(int32_t)v1) {
        case 0: case 3: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 26: case 28:
            return 1;
        case 1: case 2: case 4: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 27:
            break;
        default:
            __unreachable();
        }
    }
    v2 = (uint32_t)a1 - 37;
    if (v2 <= 27) {
        if (((uint32_t)0xc200401 >> (v2 & 0x1f)) & 1) {
            return 1;
        }
    }
    return 0;
}

void sub_1455f3770(struct s_1455f3770_0 *a1, struct s_1455f3770_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;
    uint32_t local_28;
    uint128_t local_20;

    a2->f0x0_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 15;
    a2->f0x0_8 = 0;
    local_28 = 1;
    local_20 = 0;
    v1 = a1->f0x70_32;
    if (__builtin_expect(!!((v1 & 0x22) != 2), 1)) {
        v2 = *(uint64_u *)a1->f0x40_64;
        if (v2 != 0) {
            v3 = *(uint64_u *)a1->f0x20_64;
            v4 = (v2 < a1->f0x68_64 ? a1->f0x68_64 : v2) - v3;
            goto L_b7;
        }
    }
    if ((v1 & 4) != 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint64_u *)a1->f0x38_64;
        if (v5 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = *(uint64_u *)a1->f0x18_64;
            v4 = *(int32_u *)a1->f0x50_64 - v3 + v5;
        }
    }
L_b7:
    if (v3 != 0) {
        sub_1455ea610(((struct s_1455ea590_0 *)(a2)), ((void *)(v3)), v4);
    }
    return;
}

struct s_1455f3820_0 *sub_1455f3820(struct s_1455f3820_0 *a1, uint8_t a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17;
    bool v2;
    struct s_1455f3820_0 *v3, *v4, *v10;
    void *v16;
    uint32_t local_c8;
    uint8_t local_c0[32];
    uint128_t local_a0;
    uint8_t local_88[112];

    *(ptr_u *)&local_c0[24] = a1;
    local_c8 = 0;
    local_a0 = 0;
    if (__builtin_expect(!!((int32_t)CoCreateGuid(&local_a0) < 0), 0)) {
        ((struct std__runtime_error *)((struct std__runtime_error *)local_c0))->ctor(((uint64_t)(&g_14678d1bb)));
        _CxxThrowException(local_c0, &g_1467e1a48);
    }
    if (__builtin_expect(!!((int32_t)StringFromGUID2(&local_a0, local_88, 50) < 0), 0)) {
        ((struct std__runtime_error *)((struct std__runtime_error *)local_c0))->ctor(((uint64_t)(&g_14678d1bb)));
        _CxxThrowException(local_c0, &g_1467e1a48);
    }
    sub_1455f4010(((struct s_1455f4010_0 *)(a1)), local_88);
    if (a2 == 0) {
        return a1;
    }
    v1 = a1->f0x10_64;
    if (v1 < 4) {
        return a1;
    }
    v2 = a1->f0x18_64 < 16;
    if (v2) {
        v3 = a1;
    } else {
        v3 = (struct s_1455f3820_0 *)a1->f0x0_64;
    }
    if (v3->f0x0_8 != 123) {
        return a1;
    }
    if (v2) {
        v4 = a1;
    } else {
        v4 = (struct s_1455f3820_0 *)a1->f0x0_64;
    }
    a1->f0x10_64 = v1 - 1;
    memmove(v4, ((char *)((void *)v4)) + 1, v1);
    v5 = a1->f0x10_64;
    if (a1->f0x18_64 < 16) {
        v6 = (uint64_t)a1 - 1 + v5;
        v7 = v6 - (uint64_t)a1;
        v8 = v5 + (uint64_t)a1 - v6;
        v9 = v5 - v7;
        v10 = a1;
        v11 = v9 < v8 ? v9 : v8;
    } else {
        v12 = a1->f0x0_64;
        v13 = v12 - 1 + v5;
        v7 = v13 - v12;
        v14 = v5 + v12 - v13;
        v15 = v5 - v7;
        v10 = (struct s_1455f3820_0 *)a1->f0x0_64;
        v11 = v15 < v14 ? v15 : v14;
    }
    v16 = ((char *)((void *)v10)) + v7;
    v17 = v5 - v11;
    a1->f0x10_64 = v17;
    memmove(v16, ((char *)(v16)) + v11, v17 - v7 + 1);
    return a1;
}

void sub_1455f39c0(struct s_145636ef0_0 *a1, uint32_t a2, uint32_t a3, struct s_1455f39c0_3 *a4)
{
    uint64_t v1;
    uint32_t local_88;
    uint32_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    local_80 = a2;
    local_88 = a3;
    *(ptr_u *)&local_78[24] = a4;
    if (a3 != 0) {
        *(uint64_u *)&local_58[24] = 15;
        *(uint64_u *)&local_58[16] = 8;
        *(uint64_u *)local_58 = 0x736d65744978616d;
        *(uint8_t *)&local_58[8] = 0;
        sub_1455f4b50(a1, ((struct s_1455eb7d0_1 *)(local_58)), &local_88, 1);
        if (*(uint64_u *)&local_58[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_58, 0);
        }
    }
    if (a4->f0x10_64 != 0) {
        *(uint64_u *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
        *(uint64_u *)&local_58[24] = 15;
        *(uint8_t *)local_58 = 0;
        v1 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(32)));
        if (__builtin_expect(!!(v1 == 0), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_78))->ctor_4();
            _CxxThrowException(local_78, &g_1467e1988);
        }
        *(uint64_u *)&local_58[16] = 17;
        *(uint64_u *)&local_58[24] = 31;
        *(uint64_u *)v1 = 0x61756e69746e6f63;
        *(uint64_u *)(((char *)((void *)v1)) + 8) = 0x656b6f546e6f6974;
        *(uint8_t *)(v1 + 16) = 110;
        *(uint8_t *)(v1 + 17) = 0;
        *(uint64_u *)local_58 = v1;
        sub_1455f5050(a1, ((struct s_1455eb7d0_1 *)(local_58)), ((struct s_1455f5050_2 *)(a4)), 1);
    } else {
        if (a2 == 0) goto L_b10;
        *(uint64_u *)&local_58[24] = 15;
        *(uint64_u *)&local_58[16] = 9;
        *(uint64_u *)local_58 = 0x6d65744970696b73;
        *(uint8_t *)&local_58[8] = 115;
        *(uint8_t *)&local_58[9] = 0;
        sub_1455f4b50(a1, ((struct s_1455eb7d0_1 *)(local_58)), &local_80, 1);
    }
    if (*(uint64_u *)&local_58[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_58, 0);
    }
L_b10:
    if (a4->f0x18_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a4->f0x0_64, 0);
    }
    a4->f0x10_64 = 0;
    a4->f0x18_64 = 15;
    a4->f0x0_8 = 0;
    return;
}

void sub_1455f3b70(void)
{
    _CxxThrowException(0, 0);
}

uint64_t sub_1455f3bb0(void *a1)
{
    int32_t v1;
    int32_t v2, v6;
    bool v3, v4, v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 204) {
        return 0x80070714;
    }
    if ((uint32_t)(v1 - 300) <= 205) {
        return sub_1455f3d20((uint32_t)v1);
    }
    v2 = v1 - 1000;
    if (v2 > 8999) {
        return (uint32_t)v1;
    }
    v3 = v1 == 1500;
    if (__builtin_expect(!!(v1 > 1500), 1)) {
        v4 = v1 == 2000;
        if (__builtin_expect(!!(v1 > 2000), 0)) {
            v5 = v1 == 3000;
            if (v1 > 3000) {
                if (v1 == 3001) {
                    return 0x80004001;
                }
            } else {
                if (v5) {
                    return 0x8007064a;
                }
                v6 = v1 - 2001;
                if (v6 > 5) {
                    return 0x80004005;
                }
                switch ((int64_t)(int32_t)v6) {
                case 0:
                    return 0x8086000c;
                case 1: case 3:
                    return 0x80070525;
                case 2:
                    return 0x800704c7;
                case 4:
                    return 0x89235205;
                case 5:
                    return 0x89235206;
                default:
                    __unreachable();
                }
            }
        } else {
            if (v4) {
                return 0x89235204;
            }
            if (v1 == 1501) {
                return 0x89235202;
            }
            if (v1 == 1502) {
                return 0x89235203;
            }
        }
    } else {
        if (v3) {
            return 0x89235201;
        }
        if (v2 > 10) {
            return 0x80004005;
        }
        switch ((int64_t)(int32_t)v2) {
        case 0:
            return 0x8007000e;
        case 1:
            return 0x80004002;
        case 2:
            return 0x80070057;
        case 3: case 5:
            return 0x8000000b;
        case 4:
            return 0x80070018;
        case 6:
            return 0x8000ffff;
        case 7:
            return 0x89235200;
        case 8:
            return 0x83750007;
        case 9: case 10:
            return 0x83750005;
        default:
            __unreachable();
        }
    }
    return 0x80004005;
}

uint64_t sub_1455f3d20(uint64_t a1)
{
    uint32_t v1;

    if ((uint32_t)(a1 - 200) < 100) {
        return 0;
    }
    if ((uint32_t)a1 == 1223) {
        return 0;
    }
    v1 = (uint32_t)a1 - 300;
    if (__builtin_expect(!!(v1 > 211), 0)) {
        return 0x80190001;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        return 0x8019012c;
    case 1:
        return 0x8019012d;
    case 2:
        return 0x8019012e;
    case 3:
        return 0x8019012f;
    case 4:
        return 0x80190130;
    case 5:
        return 0x80190131;
    case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 92: case 93: case 94: case 95: case 96: case 97: case 98: case 99: case 118: case 119: case 120: case 125: case 127: case 130: case 132: case 133: case 134: case 135: case 136: case 137: case 138: case 139: case 140: case 141: case 142: case 143: case 144: case 145: case 146: case 147: case 148: case 150: case 152: case 153: case 154: case 155: case 156: case 157: case 158: case 159: case 160: case 161: case 162: case 163: case 164: case 165: case 166: case 167: case 168: case 169: case 170: case 171: case 172: case 173: case 174: case 175: case 176: case 177: case 178: case 179: case 180: case 181: case 182: case 183: case 184: case 185: case 186: case 187: case 188: case 189: case 190: case 191: case 192: case 193: case 194: case 195: case 196: case 197: case 198: case 199: case 209:
        break;
    case 7:
        return 0x80190133;
    case 100:
        return 0x80190190;
    case 101:
        return 0x80190191;
    case 102:
        return 0x80190192;
    case 103:
        return 0x80190193;
    case 104:
        return 0x80190194;
    case 105:
        return 0x80190195;
    case 106:
        return 0x80190196;
    case 107:
        return 0x80190197;
    case 108:
        return 0x80190198;
    case 109:
        return 0x80190199;
    case 110:
        return 0x8019019a;
    case 111:
        return 0x8019019b;
    case 112:
        return 0x8019019c;
    case 113:
        return 0x8019019d;
    case 114:
        return 0x8019019e;
    case 115:
        return 0x8019019f;
    case 116:
        return 0x801901a0;
    case 117:
        return 0x801901a1;
    case 121:
        return 0x801901a5;
    case 122:
        return 0x801901a6;
    case 123:
        return 0x801901a7;
    case 124:
        return 0x801901a8;
    case 126:
        return 0x801901aa;
    case 128:
        return 0x801901ac;
    case 129:
        return 0x801901ad;
    case 131:
        return 0x801901af;
    case 149:
        return 0x801901c1;
    case 151:
        return 0x801901c3;
    case 200:
        return 0x801901f4;
    case 201:
        return 0x801901f5;
    case 202:
        return 0x801901f6;
    case 203:
        return 0x801901f7;
    case 204:
        return 0x801901f8;
    case 205:
        return 0x801901f9;
    case 206:
        return 0x801901fa;
    case 207:
        return 0x801901fb;
    case 208:
        return 0x801901fc;
    case 210:
        return 0x801901fe;
    case 211:
        return 0x801901ff;
    default:
        __unreachable();
    }
    return 0x80190001;
}

struct s_1455f4010_0 *sub_1455f4010(struct s_1455f4010_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1455f4010_0 *v5, *v6;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[32];

    local_50 = (uint64_t)a1;
    local_58 = 0;
    v1 = sub_1455f4260(a2, 0, 0);
    v2 = (int64_t)(int32_t)v1 - 1;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    if (v2 > 15) {
        if (v2 > 0x7fffffffffffffff) {
            sub_14220b8a0();
            __trap("bp");
        }
        v3 = v2 | 0xf;
        if (v3 > 0x7fffffffffffffff) {
            v4 = 0x7fffffffffffffff;
        } else {
            v4 = v3 < 22 ? 22 : v3;
        }
        v5 = (struct s_1455f4010_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
            _CxxThrowException(local_48, &g_1467e1988);
        }
        a1->f0x10_64 = v2;
        a1->f0x18_64 = v4;
        memset(v5, 0, v2);
        *(uint8_t *)(((char *)((void *)v5)) + v2) = 0;
        a1->f0x0_64 = (uint64_t)v5;
    } else {
        a1->f0x10_64 = v2;
        memset(a1, 0, v2);
        *(uint8_t *)(((char *)((void *)a1)) + v2) = 0;
    }
    local_58 = 2;
    if (a1->f0x18_64 < 16) {
        v6 = a1;
    } else {
        v6 = (struct s_1455f4010_0 *)a1->f0x0_64;
    }
    sub_1455f4260(a2, v6, (uint32_t)v1);
    return a1;
}

struct s_1455f4130_0 *sub_1455f4130(struct s_1455f4130_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1455f4130_0 *v5, *v6;
    uint32_t local_38;
    uint8_t local_30[24];
    uint64_t shadow_0;

    shadow_0 = (uint64_t)a1;
    local_38 = 0;
    v1 = sub_1455f4260(a2, 0, 0);
    v2 = (int64_t)(int32_t)v1 - 1;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 15;
    a1->f0x0_8 = 0;
    if (v2 > 15) {
        if (v2 > 0x7fffffffffffffff) {
            sub_14220b8a0();
            __trap("bp");
        }
        v3 = v2 | 0xf;
        if (v3 > 0x7fffffffffffffff) {
            v4 = 0x7fffffffffffffff;
        } else {
            v4 = v3 < 22 ? 22 : v3;
        }
        v5 = (struct s_1455f4130_0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
            _CxxThrowException(local_30, &g_1467e1988);
        }
        a1->f0x10_64 = v2;
        a1->f0x18_64 = v4;
        memset(v5, 0, v2);
        *(uint8_t *)(((char *)((void *)v5)) + v2) = 0;
        a1->f0x0_64 = (uint64_t)v5;
    } else {
        a1->f0x10_64 = v2;
        memset(a1, 0, v2);
        *(uint8_t *)(((char *)((void *)a1)) + v2) = 0;
    }
    local_38 = 1;
    if (a1->f0x18_64 < 16) {
        v6 = a1;
    } else {
        v6 = (struct s_1455f4130_0 *)a1->f0x0_64;
    }
    sub_1455f4260(a2, v6, (uint32_t)v1);
    return a1;
}

int32_t sub_1455f4260(void *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    uint8_t local_28[32];

    v1 = WideCharToMultiByte(0xfde9, 128, a1, 0xffffffff, 0, 0, 0, 0);
    if ((int32_t)v1 > a3 && a3 == 0) {
        return v1;
    }
    if (__builtin_expect(!!((uint32_t)v1 == 0 || (int32_t)v1 > a3), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_6(((uint64_t)("utf8_from_char_t failed")));
        _CxxThrowException(local_28, &g_1467e1a80);
    }
    v1 = WideCharToMultiByte(0xfde9, 128, a1, 0xffffffff, a2, a3, 0, 0);
    if (__builtin_expect(!!((uint32_t)v1 == 0), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_6(((uint64_t)("utf8_from_char_t failed")));
        _CxxThrowException(local_28, &g_1467e1a80);
    }
    return v1;
}

void sub_1455f4350(void *a1, uint64_t a2, void *a3)
{
    strcpy_s(a1, a2, a3);
    return;
}

struct s_1455f4370_0 *sub_1455f4370(struct s_1455f4370_0 *a1, struct s_1455f4370_1 *a2)
{
    struct s_1455f4370_1 *v1, *v3;
    void *v2;
    uint64_t v4;

    if (a2->f0x18_64 < 16) {
        v1 = a2;
        v2 = ((char *)((void *)a2)) + a2->f0x10_64;
        v3 = a2;
    } else {
        v1 = (struct s_1455f4370_1 *)a2->f0x0_64;
        v2 = ((char *)((void *)v1)) + a2->f0x10_64;
        v3 = v1;
    }
    v4 = (uint64_t)v3 - (uint64_t)v1;
    while (v1 != v2) {
        *(uint8_t *)(((char *)((void *)v1)) + v4) = (uint8_t)tolower(v1->f0x0_8);
        v1 = ((struct s_1455f4370_1 *)(((char *)((void *)v1)) + 1));
    }
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a2->f0x10_64;
    a2->f0x10_64 = 0;
    a2->f0x0_8 = 0;
    a2->f0x18_64 = 15;
    return a1;
}

uint64_t sub_1455f4410(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!(v1 < 0x19db1ded53e8000), 0)) {
        return 0;
    }
    return v1 / 0x989680 + 0xfffffffd49ef6f00;
}

void std__basic_stringbuf_Tb2ea9699::dtor()
{
    uint8_t v1;
    uint64_t v2, v3;
    void *v4, *v5;

    v1 = this->f0x70_8 & 1;
    this->vt = ((struct std__basic_stringbuf_Tb2ea9699_vtbl *)((void *)&vtable_std__basic_stringbuf_Tb2ea9699));
    if (v1 != 0) {
        v2 = *(uint64_u *)this->f0x40_64;
        if (v2 == 0) {
            v3 = *(uint64_u *)this->f0x38_64 + ((int64_t)*(int32_u *)this->f0x50_64 << 1);
        } else {
            v3 = v2 + ((int64_t)*(int32_u *)this->f0x58_64 << 1);
        }
        v4 = *(ptr_u *)this->f0x18_64;
        if ((uint64_t)((int64_t)(v3 - (uint64_t)v4) >> 1 << 1) >= 4096) {
            v5 = *(ptr_u *)(((char *)(v4)) - 8);
            if ((uint64_t)v4 - (uint64_t)v5 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v4 = v5;
        }
        sub_144d9c130(((uint64_t)(v4)));
    }
    *(uint64_u *)this->f0x18_64 = 0;
    *(uint64_u *)this->f0x38_64 = 0;
    *(uint32_u *)this->f0x50_64 = 0;
    *(uint64_u *)this->f0x20_64 = 0;
    *(uint64_u *)this->f0x40_64 = 0;
    *(uint32_u *)this->f0x58_64 = 0;
    this->f0x70_32 = this->f0x70_32 & 0xfffffffe;
    this->f0x68_64 = 0;
    std__basic_streambuf_T63d42471__dtor(this); return;
}

int32_t std__basic_stringbuf_Tb2ea9699::vf3(uint16_t a2)
{
    uint64_t v1, v2, v5, v6, v9, v10, v11, v12;
    bool v3;
    void *v4, *v7, *v8, *v13;
    uint32_t v14, v15;

    if ((this->f0x70_8 & 2) != 0) {
        return 0xffff;
    }
    if (a2 == 0xffff) {
        return 0;
    }
    v1 = *(uint64_u *)this->f0x40_64;
    v2 = v1 + ((int64_t)*(int32_u *)this->f0x58_64 << 1);
    v3 = v1 == 0;
    if (!v3 && v1 < v2) {
        *(uint16_u *)std__basic_streambuf_T63d42471__Pninc(this, v2, 0xffff)   = a2;
        this->f0x68_64 = v1 + 2;
        return (uint32_t)a2;
    }
    v4 = *(ptr_u *)this->f0x18_64;
    if (v3) {
        v5 = 0;
        v6 = 32;
    } else {
        v5 = (int64_t)(v2 - (uint64_t)v4) >> 1;
        if (v5 < 32) {
            v6 = 32;
        } else if (v5 > 0x3ffffffe) {
            if (v5 >= 0x7fffffff) {
                return 0xffff;
            }
            v6 = 0x7fffffff;
        } else {
            v6 = v5 << 1;
        }
    }
    v7 = ((char *)((void *)this)) + 116;
    v8 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1455e3650)(__noarg, v6, 255);
    v9 = v5 << 1;
    memcpy(v8, v4, v9);
    v10 = v9 + (uint64_t)v8;
    this->f0x68_64 = v10 + 2;
    *(ptr_u *)this->f0x20_64 = v8;
    *(uint64_u *)this->f0x40_64 = v10;
    *(uint32_u *)this->f0x58_64 = (uint32_t)(((v6 << 1) - v10 + (uint64_t)v8) >> 1);
    if ((this->f0x70_8 & 4) == 0) {
        v11 = this->f0x68_64;
        v12 = (int64_t)(*(uint64_u *)this->f0x38_64 - (uint64_t)v4) >> 1;
        *(ptr_u *)this->f0x18_64 = v8;
        v13 = ((char *)(v8)) + (v12 << 1);
        *(ptr_u *)this->f0x38_64 = v13;
        *(uint32_u *)this->f0x50_64 = (uint32_t)((v11 - (uint64_t)v13) >> 1);
    } else {
        *(ptr_u *)this->f0x18_64 = v8;
        *(uint64_u *)this->f0x38_64 = 0;
        *(uint32_u *)this->f0x50_64 = (uint32_t)((uint64_t)v8 >> 1);
    }
    v14 = this->f0x70_32;
    if (((uint8_t)v14 & 1) == 0) {
        v15 = v14;
    } else {
        sub_1455f2f30(((uint64_t)(v7)), v4, v5);
        v15 = this->f0x70_32;
    }
    this->f0x70_32 = v15 | 1;
    *(uint16_u *)std__basic_streambuf_T63d42471__Pninc(this)   = a2;
    return (uint32_t)a2;
}

int32_t std__basic_stringbuf_Tb2ea9699::vf4(uint16_t a2)
{
    uint64_t v1;
    bool v2;
    void *v3, *v4;

    v1 = *(uint64_u *)this->f0x38_64;
    if (v1 == 0 || v1 <= *(uint64_u *)this->f0x18_64) {
        return 0xffff;
    }
    v2 = a2 == 0xffff;
    if (v2 || a2 == *(uint16_u *)(v1 - 2) || (this->f0x70_8 & 2) == 0) {
        v3 = (void *)this->f0x50_64;
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = (void *)this->f0x38_64;
        *(uint64_u *)v4 = *(uint64_u *)v4 - 2;
        if (!v2) {
            *(uint16_u *)*(uint64_u *)this->f0x38_64 = a2;
        }
        return v2 ? 0 : a2;
    }
    return 0xffff;
}

int32_t std__basic_stringbuf_Tb2ea9699::vf6()
{
    void *v1;
    int64_t v2, v3, v4, v5, v6;

    v1 = (void *)this->f0x38_64;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        return 0xffff;
    }
    if (__builtin_expect(!!(v2 < v2 + ((int64_t)*(int32_u *)this->f0x50_64 << 1)), 0)) {
        return *(uint16_u *)v2;
    }
    v3 = *(uint64_u *)this->f0x40_64;
    if (v3 != 0 && (this->f0x70_8 & 4) == 0) {
        v4 = this->f0x68_64;
        v5 = v4 < v3 ? v3 : v4;
        if (v5 > v2) {
            v6 = *(uint64_u *)v1;
            this->f0x68_64 = v5;
            *(uint64_u *)v1 = v6;
            *(uint32_u *)this->f0x50_64 = (uint32_t)((v5 - v6) >> 1);
            return *(uint16_u *)*(uint64_u *)this->f0x38_64;
        }
    }
    return 0xffff;
}

struct s_140064f50_2 *std__basic_stringbuf_Tb2ea9699::vf10(struct s_140064f50_2 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11;

    v1 = a5;
    v2 = (void *)this->f0x38_64;
    v3 = *(uint64_u *)v2;
    if ((this->f0x70_8 & 2) == 0) {
        v4 = *(uint64_u *)this->f0x40_64;
        if (v4 != 0) {
            if (this->f0x68_64 < v4) {
                this->f0x68_64 = v4;
            }
        }
    } else {
        v4 = 0;
    }
    v5 = this->f0x68_64;
    v6 = *(uint64_u *)this->f0x18_64;
    v7 = (int64_t)(v5 - v6) >> 1;
    if (a4 == 0) {
        v8 = 0;
    } else if (a4 == 1) {
        if (__builtin_expect(!!((uint8_t)(v1 & 3) == 3), 1)) {
            a2->f0x0_64 = 0xffffffffffffffff;
            goto L_1455f48ee;
        }
        if (__builtin_expect(!!(((uint8_t)v1 & 1) == 0), 0)) {
            if (((uint8_t)v1 & 2) == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f48ee;
            }
            if (__builtin_expect(!!(v4 == 0 && v6 != 0), 1)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f48ee;
            }
            v8 = (int64_t)(v4 - v6) >> 1;
        } else {
            if (__builtin_expect(!!(v3 == 0 && v6 != 0), 1)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f48ee;
            }
            v8 = (int64_t)(v3 - v6) >> 1;
        }
    } else {
        if (__builtin_expect(!!(a4 != 2), 1)) {
            a2->f0x0_64 = 0xffffffffffffffff;
            goto L_1455f48ee;
        }
        v8 = v7;
    }
    v9 = v8 + a3;
    if (__builtin_expect(!!(v9 > v7), 0)) {
        a2->f0x0_64 = 0xffffffffffffffff;
    } else {
        if (v9 != 0) {
            if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0 && v3 == 0), 1)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f48ee;
            }
            if (((uint8_t)v1 & 2) != 0 && v4 == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f48ee;
            }
        }
        v10 = v6 + (v9 << 1);
        if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0 && v3 != 0), 1)) {
            *(uint64_u *)v2 = v10;
            *(uint32_u *)this->f0x50_64 = (uint32_t)((v5 - v10) >> 1);
        }
        if (((uint8_t)v1 & 2) != 0 && v4 != 0) {
            *(uint64_u *)this->f0x20_64 = v6;
            v11 = *(uint64_u *)this->f0x40_64 + ((int64_t)*(int32_u *)this->f0x58_64 << 1);
            *(uint64_u *)this->f0x40_64 = v10;
            *(uint32_u *)this->f0x58_64 = (uint32_t)((v11 - v10) >> 1);
        }
        a2->f0x0_64 = v9;
    }
L_1455f48ee:
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return a2;
}

struct s_140064f50_2 *std__basic_stringbuf_Tb2ea9699::vf11(struct s_140064f50_2 *a2, struct s_140007b80_0 *a3, uint8_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;

    v1 = a3->f0x8_64 + a3->f0x0_64;
    v2 = (void *)this->f0x38_64;
    v3 = *(uint64_u *)v2;
    if ((this->f0x70_8 & 2) == 0) {
        v4 = *(uint64_u *)this->f0x40_64;
        if (v4 != 0) {
            if (this->f0x68_64 < v4) {
                this->f0x68_64 = v4;
            }
        }
    } else {
        v4 = 0;
    }
    v5 = this->f0x68_64;
    v6 = *(uint64_u *)this->f0x18_64;
    if (v1 > (uint64_t)((int64_t)(v5 - v6) >> 1)) {
        a2->f0x0_64 = 0xffffffffffffffff;
    } else {
        if (v1 != 0) {
            if (__builtin_expect(!!((a4 & 1) != 0 && v3 == 0), 1)) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f4a09;
            }
            if ((a4 & 2) != 0 && v4 == 0) {
                a2->f0x0_64 = 0xffffffffffffffff;
                goto L_1455f4a09;
            }
        }
        v7 = v6 + (v1 << 1);
        if (__builtin_expect(!!((a4 & 1) != 0 && v3 != 0), 1)) {
            *(uint64_u *)v2 = v7;
            *(uint32_u *)this->f0x50_64 = (uint32_t)((v5 - v7) >> 1);
        }
        if ((a4 & 2) != 0 && v4 != 0) {
            *(uint64_u *)this->f0x20_64 = v6;
            v8 = *(uint64_u *)this->f0x40_64 + ((int64_t)*(int32_u *)this->f0x58_64 << 1);
            *(uint64_u *)this->f0x40_64 = v7;
            *(uint32_u *)this->f0x58_64 = (uint32_t)((v8 - v7) >> 1);
        }
        a2->f0x0_64 = v1;
    }
L_1455f4a09:
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    return a2;
}

struct std__basic_stringbuf_Tb2ea9699 *std__basic_stringbuf_Tb2ea9699::deleting_dtor(uint8_t a2)
{
    this->dtor();
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

void *sub_1455f4a70(void *a1, uint8_t a2)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)(a1)) - 152;
    *(ptr_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)v1 + 4) - 152) = (void *)&vtable_std__basic_stringstream_Tb2ea9699;
    v2 = *(uint32_u *)(*(uint64_u *)v1 + 4);
    *(uint32_u *)(((char *)(a1)) + v2 - 156) = v2 - 152;
    ((struct std__basic_stringbuf_Tb2ea9699 *)((struct std__basic_stringbuf_Tb2ea9699 *)((uint64_t)a1 - 128)))->dtor();
    std__basic_iostream_T63d42471__dtor(((char *)(a1)) - 120);
    std__basic_ios_T63d42471__dtor(a1);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 248);
    }
    return v1;
}

int32_t sub_1455f4b10(struct s_1455f4b10_0 *a1)
{
    if (a1->f0x18_64 >= 8) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    a1->f0x18_64 = 7;
    a1->f0x10_64 = 0;
    a1->f0x0_16 = 0;
    return 0;
}

uint64_t std__basic_stringstream_Tb2ea9699__vf0_off152(void *a1, uint8_t a2)
{
    return ((uint64_t)(sub_1455f4a70(((char *)(a1)) - *(int32_u *)(((char *)(a1)) - 4), a2)));
}

void sub_1455f4b50(struct s_145636ef0_0 *a1, struct s_1455eb7d0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v12, v13, v14, v15;
    int32_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v5, *v16;
    struct s_1455f4b50_38 *v8;
    struct std__Func_impl_no_alloc_T1a3161ad *v9;
    struct s_1455f4b50_39 *v10;
    struct std__Func_impl_no_alloc_T1a3161ad *v11;
    uint8_t local_258[36];
    uint8_t local_230[16];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[108];
    uint8_t local_190[104];
    uint8_t local_128[24];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_88[64];

    *(uint32_u *)&local_258[32] = 0;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_d0)), a2);
    v1 = std__locale__classic();
    local_218 = (uint64_t)&g_145f43228;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_190);
    std__basic_ostream_char_struct_std_char_traits_char__basic_ostream_char_struct_std_char_traits_char(&local_218, &local_210, 0, 0, 2);
    *(ptr_u *)(local_258 + *(int32_u *)(local_218 + 4) + 64) = (void *)&vtable_std__basic_ostringstream_Tb77902bc;
    v2 = *(uint32_u *)(local_218 + 4);
    v3 = v2 - 136;
    *(uint32_u *)(local_258 + v2 + 60) = v3;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_210, v3);
    local_210 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
    *(uint64_u *)&local_208[96] = 0;
    *(uint32_u *)&local_208[104] = 4;
    std__basic_ios_char_struct_std_char_traits_char__imbue(((char *)((void *)&local_218)) + *(int32_u *)(local_218 + 4), local_230, v1);
    v4 = *(ptr_u *)&local_230[8];
    if (v4 != NULL) {
        v5 = (void *)VCALL(v4, 2)(v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(&local_218, *(uint32_u *)a3);
    if (((uint8_t)(*(uint32_u *)(local_258 + *(int32_u *)(local_218 + 4) + 80) >> 2) & 1) != 0) {
        ((struct class_146623640 *)((struct class_146623640 *)local_128))->ctor_7();
        _CxxThrowException(local_128, &g_1467a4110);
    }
    sub_1455f3770(((struct s_1455f3770_0 *)(&local_210)), ((struct s_140a9ef80_0 *)(local_110)));
    *(ptr_u *)(local_258 + *(int32_u *)(local_218 + 4) + 64) = (void *)&vtable_std__basic_ostringstream_Tb77902bc;
    v6 = *(uint32_u *)(local_218 + 4);
    v7 = v6 - 136;
    *(uint32_u *)(local_258 + v6 + 60) = v7;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_210))->dtor((uint64_t)(v7));
    std__basic_ostream_char_struct_std_char_traits_char__dtor(local_208);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_190);
    if (a4 != 0) {
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_T1a3161ad;
        *(ptr_u *)&local_88[56] = local_88;
        v8 = (struct s_1455f4b50_38 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_d0)), ((struct s_140096f50_41 *)(local_88)));
        if ((void *)local_d0 != v8) {
            if (*(uint64_u *)&local_d0[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
            }
            *(uint64_u *)&local_d0[16] = 0;
            *(uint64_u *)&local_d0[24] = 15;
            *(uint8_t *)local_d0 = 0;
            *(uint128_u *)local_d0 = *(uint128_u *)v8;
            *(uint128_u *)&local_d0[16] = *(uint128_u *)&v8->f0x10_64;
            v8->f0x10_64 = 0;
            v8->f0x18_64 = 15;
            v8->f0x0_8 = 0;
        }
        if (*(uint64_u *)&local_b0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b0, 0);
        }
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[24] = 15;
        *(uint8_t *)local_b0 = 0;
        v9 = ((struct std__Func_impl_no_alloc_T1a3161ad *)(*(ptr_u *)&local_88[56]));
        if (v9 != NULL) {
            v9->vt->vf4(v9, (void *)v9 != local_88);
        }
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_T1a3161ad;
        *(ptr_u *)&local_88[56] = local_88;
        v10 = (struct s_1455f4b50_39 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_110)), ((struct s_140096f50_41 *)(local_88)));
        if ((void *)local_110 != v10) {
            if (*(uint64_u *)&local_110[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_110, 0);
            }
            *(uint64_u *)&local_110[16] = 0;
            *(uint64_u *)&local_110[24] = 15;
            *(uint8_t *)local_110 = 0;
            *(uint128_u *)local_110 = *(uint128_u *)v10;
            *(uint128_u *)&local_110[16] = *(uint128_u *)&v10->f0x10_64;
            v10->f0x10_64 = 0;
            v10->f0x18_64 = 15;
            v10->f0x0_8 = 0;
        }
        if (*(uint64_u *)&local_b0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b0, 0);
        }
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[24] = 15;
        *(uint8_t *)local_b0 = 0;
        v11 = ((struct std__Func_impl_no_alloc_T1a3161ad *)(*(ptr_u *)&local_88[56]));
        if (v11 != NULL) {
            v11->vt->vf4(v11, (void *)v11 != local_88);
        }
    }
    *(uint64_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[16] = 0;
    *(uint64_u *)&local_f0[24] = 0;
    v12 = *(uint64_u *)&local_d0[16];
    v13 = *(uint64_u *)&local_d0[24] > 15 ? *(uint64_u *)local_d0 : (uint64_t)local_d0;
    if (v12 > 15) {
        v14 = v12 | 0xf;
        v15 = v14 > 0x7fffffffffffffff ? 0x7fffffffffffffff : v14;
        v16 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(v15 + 1, 0);
        if (v16 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_b0))->ctor_4();
            _CxxThrowException(local_b0, &g_1467e1988);
        }
        *(ptr_u *)local_f0 = v16;
        memcpy(v16, ((void *)(v13)), v12 + 1);
        *(uint64_u *)&local_f0[24] = v15;
    } else {
        *(uint128_u *)local_f0 = *(uint128_u *)v13;
        *(uint64_u *)&local_f0[24] = 15;
    }
    *(uint64_u *)&local_f0[16] = v12;
    sub_1455f3390(((struct s_1455f3390_0 *)(local_f0)), ((void *)(&g_14678d408)), 1);
    sub_1455f3390(((struct s_1455f3390_0 *)(local_f0)), ((void *)(*(uint64_u *)&local_110[24] > 15 ? *(uint64_u *)local_110 : (uint64_t)local_110)), *(uint64_u *)&local_110[16]);
    sub_145636ef0(a1, ((struct s_1455eb7d0_1 *)(local_f0)), 0);
    if (*(uint64_u *)&local_f0[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_f0, 0);
    }
    *(uint64_u *)&local_f0[16] = 0;
    *(uint64_u *)&local_f0[24] = 15;
    *(uint8_t *)local_f0 = 0;
    if (*(uint64_u *)&local_110[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_110, 0);
    }
    *(uint64_u *)&local_110[16] = 0;
    *(uint64_u *)&local_110[24] = 15;
    *(uint8_t *)local_110 = 0;
    if (*(uint64_u *)&local_d0[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
    }
    return;
}

void sub_1455f5050(struct s_145636ef0_0 *a1, struct s_1455eb7d0_1 *a2, struct s_1455f5050_2 *a3, uint8_t a4)
{
    uint64_t v1, v6, v13, v14, v15, v16;
    int32_t v2, v7;
    uint32_t v3, v8;
    void *v4, *v5, *v17;
    struct s_1455f5050_38 *v9;
    struct std__Func_impl_no_alloc_T8938d55f *v10;
    struct s_1455f5050_39 *v11;
    struct std__Func_impl_no_alloc_T8938d55f *v12;
    uint8_t local_258[36];
    uint8_t local_230[16];
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[108];
    uint8_t local_190[104];
    uint8_t local_128[24];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint8_t local_b0[32];
    uint8_t local_88[64];

    *(uint32_u *)&local_258[32] = 0;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_d0)), a2);
    v1 = std__locale__classic();
    local_218 = (uint64_t)&g_145f43228;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_190);
    std__basic_ostream_char_struct_std_char_traits_char__basic_ostream_char_struct_std_char_traits_char(&local_218, &local_210, 0, 0, 2);
    *(ptr_u *)(local_258 + *(int32_u *)(local_218 + 4) + 64) = (void *)&vtable_std__basic_ostringstream_Tb77902bc;
    v2 = *(uint32_u *)(local_218 + 4);
    v3 = v2 - 136;
    *(uint32_u *)(local_258 + v2 + 60) = v3;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_210, v3);
    local_210 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
    *(uint64_u *)&local_208[96] = 0;
    *(uint32_u *)&local_208[104] = 4;
    std__basic_ios_char_struct_std_char_traits_char__imbue(((char *)((void *)&local_218)) + *(int32_u *)(local_218 + 4), local_230, v1);
    v4 = *(ptr_u *)&local_230[8];
    if (v4 != NULL) {
        v5 = (void *)VCALL(v4, 2)(v4);
        if (v5 != NULL) {
            VCALL(v5, 0)(v5, 1);
        }
    }
    v6 = a3->f0x10_64;
    if (a3->f0x18_64 >= 16) {
        a3 = (struct s_1455f5050_2 *)a3->f0x0_64;
    }
    sub_141b338b0(&local_218, a3, v6);
    if (((uint8_t)(*(uint32_u *)(local_258 + *(int32_u *)(local_218 + 4) + 80) >> 2) & 1) != 0) {
        ((struct class_146623640 *)((struct class_146623640 *)local_128))->ctor_7();
        _CxxThrowException(local_128, &g_1467a4110);
    }
    sub_1455f3770(((struct s_1455f3770_0 *)(&local_210)), ((struct s_140a9ef80_0 *)(local_110)));
    *(ptr_u *)(local_258 + *(int32_u *)(local_218 + 4) + 64) = (void *)&vtable_std__basic_ostringstream_Tb77902bc;
    v7 = *(uint32_u *)(local_218 + 4);
    v8 = v7 - 136;
    *(uint32_u *)(local_258 + v7 + 60) = v8;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_210))->dtor((uint64_t)(v8));
    std__basic_ostream_char_struct_std_char_traits_char__dtor(local_208);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_190);
    if (a4 != 0) {
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_T8938d55f;
        *(ptr_u *)&local_88[56] = local_88;
        v9 = (struct s_1455f5050_38 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_d0)), ((struct s_140096f50_41 *)(local_88)));
        if ((void *)local_d0 != v9) {
            if (*(uint64_u *)&local_d0[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
            }
            *(uint64_u *)&local_d0[16] = 0;
            *(uint64_u *)&local_d0[24] = 15;
            *(uint8_t *)local_d0 = 0;
            *(uint128_u *)local_d0 = *(uint128_u *)v9;
            *(uint128_u *)&local_d0[16] = *(uint128_u *)&v9->f0x10_64;
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 15;
            v9->f0x0_8 = 0;
        }
        if (*(uint64_u *)&local_b0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b0, 0);
        }
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[24] = 15;
        *(uint8_t *)local_b0 = 0;
        v10 = ((struct std__Func_impl_no_alloc_T8938d55f *)(*(ptr_u *)&local_88[56]));
        if (v10 != NULL) {
            v10->vt->vf4(v10, (void *)v10 != local_88);
        }
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_T8938d55f;
        *(ptr_u *)&local_88[56] = local_88;
        v11 = (struct s_1455f5050_39 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_110)), ((struct s_140096f50_41 *)(local_88)));
        if ((void *)local_110 != v11) {
            if (*(uint64_u *)&local_110[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_110, 0);
            }
            *(uint64_u *)&local_110[16] = 0;
            *(uint64_u *)&local_110[24] = 15;
            *(uint8_t *)local_110 = 0;
            *(uint128_u *)local_110 = *(uint128_u *)v11;
            *(uint128_u *)&local_110[16] = *(uint128_u *)&v11->f0x10_64;
            v11->f0x10_64 = 0;
            v11->f0x18_64 = 15;
            v11->f0x0_8 = 0;
        }
        if (*(uint64_u *)&local_b0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b0, 0);
        }
        *(uint64_u *)&local_b0[16] = 0;
        *(uint64_u *)&local_b0[24] = 15;
        *(uint8_t *)local_b0 = 0;
        v12 = ((struct std__Func_impl_no_alloc_T8938d55f *)(*(ptr_u *)&local_88[56]));
        if (v12 != NULL) {
            v12->vt->vf4(v12, (void *)v12 != local_88);
        }
    }
    *(uint64_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[16] = 0;
    *(uint64_u *)&local_f0[24] = 0;
    v13 = *(uint64_u *)&local_d0[16];
    v14 = *(uint64_u *)&local_d0[24] > 15 ? *(uint64_u *)local_d0 : (uint64_t)local_d0;
    if (v13 > 15) {
        v15 = v13 | 0xf;
        v16 = v15 > 0x7fffffffffffffff ? 0x7fffffffffffffff : v15;
        v17 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(v16 + 1, 0);
        if (v17 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_b0))->ctor_4();
            _CxxThrowException(local_b0, &g_1467e1988);
        }
        *(ptr_u *)local_f0 = v17;
        memcpy(v17, ((void *)(v14)), v13 + 1);
        *(uint64_u *)&local_f0[24] = v16;
    } else {
        *(uint128_u *)local_f0 = *(uint128_u *)v14;
        *(uint64_u *)&local_f0[24] = 15;
    }
    *(uint64_u *)&local_f0[16] = v13;
    sub_1455f3390(((struct s_1455f3390_0 *)(local_f0)), ((void *)(&g_14678d408)), 1);
    sub_1455f3390(((struct s_1455f3390_0 *)(local_f0)), ((void *)(*(uint64_u *)&local_110[24] > 15 ? *(uint64_u *)local_110 : (uint64_t)local_110)), *(uint64_u *)&local_110[16]);
    sub_145636ef0(a1, ((struct s_1455eb7d0_1 *)(local_f0)), 0);
    if (*(uint64_u *)&local_f0[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_f0, 0);
    }
    *(uint64_u *)&local_f0[16] = 0;
    *(uint64_u *)&local_f0[24] = 15;
    *(uint8_t *)local_f0 = 0;
    if (*(uint64_u *)&local_110[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_110, 0);
    }
    *(uint64_u *)&local_110[16] = 0;
    *(uint64_u *)&local_110[24] = 15;
    *(uint8_t *)local_110 = 0;
    if (*(uint64_u *)&local_d0[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
    }
    return;
}

void sub_1455f5560(struct s_1455f5560_0 *a1, void *a2)
{
    void *v1;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, v1 != a1);
        a1->f0x38_64 = 0;
    }
    return;
}

void *sub_1455f55a0(void *a1, uint8_t a2)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)(a1)) - 136;
    *(ptr_u *)(((char *)(a1)) + *(int32_u *)(*(uint64_u *)v1 + 4) - 136) = (void *)&vtable_std__basic_ostringstream_Tb77902bc;
    v2 = *(uint32_u *)(*(uint64_u *)v1 + 4);
    *(uint32_u *)(((char *)(a1)) + v2 - 140) = v2 - 136;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)((uint64_t)a1 - 128)))->dtor();
    std__basic_ostream_char_struct_std_char_traits_char__dtor(((char *)(a1)) - 120);
    std__basic_ios_char_struct_std_char_traits_char__dtor(a1);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 232);
    }
    return v1;
}

uint64_t sub_1455f5640(void *a1)
{
    void *v1;
    int32_t v2;

    v1 = ((char *)(a1)) + 136;
    *(ptr_u *)(((char *)(v1)) + *(int32_u *)(*(uint64_u *)a1 + 4) - 136) = (void *)&vtable_std__basic_ostringstream_Tb77902bc;
    v2 = *(uint32_u *)(*(uint64_u *)a1 + 4);
    *(uint32_u *)(((char *)(v1)) + v2 - 140) = v2 - 136;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)((uint64_t)a1 + 8)))->dtor();
    std__basic_ostream_char_struct_std_char_traits_char__dtor(((char *)(a1)) + 16);
    return std__basic_ios_char_struct_std_char_traits_char__dtor(v1);
}

struct std__Func_impl_no_alloc_T1a3161ad *sub_1455f56a0(uint64_t a1, struct std__Func_impl_no_alloc_T1a3161ad *a2)
{
    a2->vt = ((struct std__Func_impl_no_alloc_T1a3161ad_vtbl *)((void *)&vtable_std__Func_impl_no_alloc_T1a3161ad));
    return a2;
}

int8_t std__Func_base_bool_int__vf2(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint8_t v2;

    v1 = *(uint32_u *)a2;
    if (v1 != 37 && v1 != 38 && v1 != 43) {
        if (v1 != 59 && v1 != 61) {
            v2 = (uint8_t)sub_1455f36e0(v1) ^ 1;
            return v2;
        }
    }
    return 1;
}

uint64_t std__Func_impl_no_alloc_T1a3161ad__vf3(void)
{
    return (uint64_t)&g_146dff370;
}

void *std__Func_base_bool_int::vf5()
{
    return ((char *)((void *)this)) + 8;
}

void std__Func_base_bool_int::vf4(uint8_t a2)
{
    if (a2 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16); return;
}

struct std__Func_impl_no_alloc_T8938d55f *sub_1455f5720(uint64_t a1, struct std__Func_impl_no_alloc_T8938d55f *a2)
{
    a2->vt = ((struct std__Func_impl_no_alloc_T8938d55f_vtbl *)((void *)&vtable_std__Func_impl_no_alloc_T8938d55f));
    return a2;
}

uint64_t std__Func_impl_no_alloc_T8938d55f__vf3(void)
{
    return (uint64_t)&g_146dff330;
}

uint64_t std__basic_ostringstream_Tb77902bc__vf0_off136(void *a1, uint8_t a2)
{
    return ((uint64_t)(sub_1455f55a0(((char *)(a1)) - *(int32_u *)(((char *)(a1)) - 4), a2)));
}

struct s_1455f5750_0 *sub_1455f5750(struct s_1455f5750_0 *a1, uint32_t a2)
{
    a1->f0x0_32 = a2;
    a1->f0x8_64 = (uint64_t)&g_1467e2050;
    return a1;
}

struct std__System_error *std__System_error::ctor(void *a2, struct s_1455f5770_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v10, v15, v17;
    void *v5, *v9, *v11, *v12, *v16, *v18, *v19;
    uint128_t v13, v14;
    uint8_t local_b8[40];
    uint8_t local_88[32];
    uint8_t local_68[32];

    *(ptr_u *)&local_b8[32] = this;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[16] = 0;
    v1 = a3->f0x10_64;
    *(uint64_u *)&local_b8[24] = 0;
    if (a3->f0x18_64 >= 16) {
        a3 = (struct s_1455f5770_2 *)a3->f0x0_64;
    }
    if (v1 > 15) {
        v2 = v1 | 0xf;
        v3 = v2 > 0x7fffffffffffffff ? 0x7fffffffffffffff : v2;
        v4 = v3 + 1;
        if (__builtin_expect(!!(!(v4 < 4096)), 1)) {
            v6 = v3 + 40;
            if (v6 <= v4) {
                sub_14220b8c0();
            }
            v7 = sub_144f97130(v6);
            if (v7 == 0) {
                _invalid_parameter_noinfo_noreturn();
            }
            v5 = (void *)((v7 + 39) & 0xffffffffffffffe0);
            *(uint64_u *)(((char *)(v5)) - 8) = v7;
        } else {
            if (v3 == -1) {
                v5 = NULL;
            } else {
                v5 = (void *)sub_144f97130(v4);
            }
        }
        *(ptr_u *)local_b8 = v5;
        memcpy(v5, a3, v1 + 1);
    } else {
        *(uint128_u *)local_b8 = *(uint128_u *)a3;
        v3 = 15;
    }
    *(uint64_u *)&local_b8[16] = v1;
    *(uint64_u *)&local_b8[24] = v3;
    *(ptr_u *)&local_b8[32] = local_b8;
    *(uint128_t *)local_88 = *(uint128_u *)a2;
    if (v1 != 0) {
        if (!(v3 - v1 < 2)) {
            *(uint64_u *)&local_b8[16] = v1 + 2;
            v8 = (v3 > 15 ? *(uint64_u *)local_b8 : (uint64_t)local_b8) + v1;
            *(uint16_u *)v8 = 8250;
            *(uint8_t *)(v8 + 2) = 0;
        } else {
            sub_1455f89f0(((struct s_1455e3440_0 *)(local_b8)), 2, 0, ((void *)(": ")), 2);
        }
    }
    v9 = *(ptr_u *)&local_88[8];
    VCALL(v9, 2)(v9, local_88, *(uint32_u *)local_88);
    sub_143a4e270(((struct s_143a4e270_0 *)(local_b8)), ((void *)(*(uint64_u *)&local_88[24] > 15 ? *(uint64_u *)local_88 : (uint64_t)local_88)), *(uint64_u *)&local_88[16]);
    v10 = *(uint64_u *)&local_88[24];
    if (v10 >= 16) {
        v11 = *(ptr_u *)local_88;
        if (v10 + 1 >= 4096) {
            v12 = *(ptr_u *)(((char *)(v11)) - 8);
            if ((uint64_t)v11 - (uint64_t)v12 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v11 = v12;
        }
        sub_144d9c130(((uint64_t)(v11)));
    }
    v13 = *(uint128_u *)local_b8;
    *(uint128_u *)local_68 = v13;
    v14 = *(uint128_u *)&local_b8[16];
    *(uint128_u *)&local_68[16] = v14;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint64_u *)&local_b8[24] = 15;
    *(uint8_t *)local_b8 = 0;
    v15 = (uint64_t)v_shuffle8x16(v14, v14, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) > 15 ? (uint64_t)v13 : (uint64_t)local_68;
    this->vt = ((struct std__System_error_vtbl *)((void *)&g_146623640));
    v16 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v16 = 0;
    *(uint64_u *)local_88 = v15;
    *(uint8_t *)&local_88[8] = 1;
    __std_exception_copy(local_88, v16, v15);
    this->vt = ((struct std__System_error_vtbl *)((void *)&vtable_std__runtime_error));
    v17 = *(uint64_u *)&local_68[24];
    if (v17 >= 16) {
        v18 = *(ptr_u *)local_68;
        if (v17 + 1 >= 4096) {
            v19 = *(ptr_u *)(((char *)(v18)) - 8);
            if ((uint64_t)v18 - (uint64_t)v19 - 8 >= 32) {
                _invalid_parameter_noinfo_noreturn();
            }
            v18 = v19;
        }
        sub_144d9c130(((uint64_t)(v18)));
    }
    this->vt = ((struct std__System_error_vtbl *)((void *)&vtable_std__System_error));
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)a2;
    return this;
}

struct std__System_error *std__System_error::ctor_2(void *a2)
{
    void *v1;

    this->vt = ((struct std__System_error_vtbl *)((void *)&g_146623640));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    __std_exception_copy(((char *)(a2)) + 8, v1);
    this->vt = ((struct std__System_error_vtbl *)((void *)&vtable_std__System_error));
    *(uint128_u *)(((char *)((void *)this)) + 24) = *(uint128_u *)(((char *)(a2)) + 24);
    return this;
}

struct std__System_error *std__System_error::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__System_error_vtbl *)((void *)&g_146623640));
    __std_exception_destroy(((char *)((void *)this)) + 8);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct std__system_error *std__system_error::ctor(void *a2)
{
    int64_t v1;
    void *v2, *v3;
    uint8_t local_48[16];
    uint8_t local_38[32];

    *(ptr_u *)local_48 = this;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[24] = 15;
    *(uint64_u *)&local_38[16] = 0;
    *(uint8_t *)local_38 = 0;
    *(uint128_t *)local_48 = *(uint128_u *)a2;
    ((struct std__System_error *)((struct std__System_error *)this))->ctor(local_48, ((struct s_1455f5770_2 *)(local_38)));
    v1 = *(uint64_u *)&local_38[24];
    if (v1 < 16) {
        this->vt = ((struct std__system_error_vtbl *)((void *)&vtable_std__system_error));
        return this;
    }
    v2 = *(ptr_u *)local_38;
    if (v1 + 1 >= 4096) {
        v3 = *(ptr_u *)(((char *)(v2)) - 8);
        if ((uint64_t)v2 - (uint64_t)v3 - 8 >= 32) {
            _invalid_parameter_noinfo_noreturn();
        }
        v2 = v3;
    }
    sub_144d9c130(((uint64_t)(v2)));
    this->vt = ((struct std__system_error_vtbl *)((void *)&vtable_std__system_error));
    return this;
}

struct std__system_error *std__system_error::ctor_2(void *a2)
{
    void *v1;
    uint128_t v2;

    this->vt = ((struct std__system_error_vtbl *)((void *)&g_146623640));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    __std_exception_copy(((char *)(a2)) + 8, v1);
    this->vt = ((struct std__system_error_vtbl *)((void *)&vtable_std__System_error));
    v2 = *(uint128_u *)(((char *)(a2)) + 24);
    this->vt = ((struct std__system_error_vtbl *)((void *)&vtable_std__system_error));
    *(uint128_u *)(((char *)((void *)this)) + 24) = v2;
    return this;
}

void sub_1455f5bc0(uint32_t a1)
{
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[56];

    local_58 = *(uint128_u *)sub_1455f5750(((struct s_1400262f0_0 *)(local_48)), a1);
    ((struct std__system_error *)((struct std__system_error *)local_38))->ctor(&local_58);
    _CxxThrowException(local_38, &g_1467e1ab0);
}

uint64_t sub_1455f5c00(uint64_t a1)
{
    return _Mtx_destroy_in_situ(a1);
}

void sub_1455f5c10(struct s_1455f5c10_0 *a1)
{
    if (a1->f0x8_8 == 0) {
        return;
    }
    _Mtx_unlock(a1->f0x0_64); return;
}

struct s_1455f5c20_0 *sub_1455f5c20(struct s_1455f5c20_0 *a1, struct s_1455f5c20_1 *a2)
{
    if ((void *)a1 != a2) {
        if (a1->f0x18_64 >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
        }
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 15;
        a1->f0x0_8 = 0;
        *(uint128_u *)a1 = *(uint128_u *)a2;
        *(uint128_u *)&a1->f0x10_64 = *(uint128_u *)&a2->f0x10_64;
        a2->f0x10_64 = 0;
        a2->f0x18_64 = 15;
        a2->f0x0_8 = 0;
    }
    return a1;
}

void sub_1455f5c80(struct s_1455f5c80_0 *a1)
{
    struct s_1455f5c80_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f5c80_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f5ce0(struct s_1455f5ce0_0 *a1)
{
    void *v1, *v2;
    struct s_1455f5ce0_32 *v3;
    uint32_t v4, v5;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    while (v1 != v2) {
        v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v1)) + 8)));
        if (v3 == NULL) goto continue_b7;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) goto continue_b7;
        VCALL(v3, 0)(v3);
        v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
        }
    continue_b7:
        v1 = ((char *)(v1)) + 16;
    }
    sub_145613720();
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}

uint64_t sub_1455f5d90(struct s_1455f5d90_0 *a1)
{
    struct s_1455f5d90_32 *v1;
    uint32_t v2, v3, v6, v7, v14;
    uint64_t v4, v8, v9, v10, v11, v12;
    struct s_1455f5d90_34 *v5;
    struct std__Ref_count_obj_alloc3_T579f5cd0 *v13;

    if (a1->f0xd8_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xc0_64, 0);
    }
    a1->f0xd8_64 = 15;
    a1->f0xd0_64 = 0;
    a1->f0xc0_8 = 0;
    v1 = (struct s_1455f5d90_32 *)a1->f0x98_64;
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
    v4 = a1->f0x88_64;
    if (v4 != 0) {
        do {
            v5 = ((struct s_140003fc0_36 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x70_64 + (((v4 + (a1->f0x80_64 - 1)) & (a1->f0x78_64 - 1)) << 3)) + 8)));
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
            v8 = a1->f0x88_64;
            v4 = v8 - 1;
            a1->f0x88_64 = v4;
            if (v8 == 1) {
                a1->f0x80_64 = 0;
                goto L_b15;
            }
        } while (v8 != 1);
    }
L_b15:
    v9 = a1->f0x78_64;
    if (v9 != 0) {
        for (;;) {
            v10 = v9 - 1;
            if (*(uint64_u *)(a1->f0x70_64 + (v10 << 3)) != 0) {
                sub_145613720();
            }
            if (v9 != 1) {
                v9 = v10;
            } else {
                break;
            }
        }
    }
    if (a1->f0x70_64 != 0) {
        sub_145613720();
    }
    v11 = a1->f0x68_64;
    a1->f0x68_64 = 0;
    a1->f0x78_64 = 0;
    a1->f0x70_64 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v11);
    sub_145613940(((char *)((void *)a1)) + 96);
    v12 = _Mtx_destroy_in_situ(((char *)((void *)a1)) + 16);
    v13 = (struct std__Ref_count_obj_alloc3_T579f5cd0 *)a1->f0x8_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
        if (v14 == 1) {
            v12 = v13->vt->vf1(v13);
        }
    }
    return v12;
}

void sub_1455f5f50(struct s_1455f5f50_0 *a1)
{
    struct s_1455f5f50_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455f5f50_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1); return;
        }
    }
    return;
}

void sub_1455f5f80(struct xbox__services__GlobalState *a1)
{
    struct std__Ref_count_obj_alloc3_T1eae06fe *v1;
    int32_t v2, v3, v5, v6, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v26, v27;
    struct std__Ref_count_obj_alloc3_T429afa66 *v4;
    struct s_1455f5f80_33 *v7;
    struct std__Ref_count_obj_alloc3_T579f5cd0 *v8;
    struct std__Ref_count_obj_alloc3_Ta0a767e2 *v11;
    struct std__Ref_count_obj_alloc3_Tc392e47e *v14;
    struct std__Ref_count_obj_alloc3_T141238b6 *v17;
    struct std__Ref_count_obj_alloc3_Td248e946 *v20;
    struct std__Ref_count_resource_alloc_Tb9733200 *v23;
    struct s_1455f5f80_34 *v25;

    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x1d8_64, 0);
    a1->f0x1d8_64 = 0;
    a1->f0x1e0_64 = 0;
    a1->f0x1e8_64 = 0;
    sub_1455f9330(__noarg, ((struct s_1455f6c30_35 *)(a1->f0x1c8_64)));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x1c8_64);
    v1 = (struct std__Ref_count_obj_alloc3_T1eae06fe *)a1->f0x1b0_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf0(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                v1->vt->vf1(v1);
            }
        }
    }
    v4 = (struct std__Ref_count_obj_alloc3_T429afa66 *)a1->f0x1a0_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v5 == 1) {
            v4->vt->vf0(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                v4->vt->vf1(v4);
            }
        }
    }
    if (a1->f0x190_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x178_64, 0);
    }
    a1->f0x188_64 = 0;
    a1->f0x190_64 = 15;
    a1->f0x178_8 = 0;
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x150_64);
    a1->f0x150_64 = 0;
    a1->f0x158_64 = 0;
    a1->f0x160_64 = 0;
    sub_1455f93a0(__noarg, ((struct s_1455f6c30_34 *)(a1->f0x140_64)));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x140_64);
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x108_64);
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    sub_1455f9430(__noarg, ((struct s_1455f6c30_33 *)(a1->f0xf8_64)));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xf8_64);
    v7 = ((struct s_1455f5f80_33 *)(*(ptr_u *)(a1->f0xe0_64 + 8)));
    while (v7->f0x19_8 == 0) {
        sub_1455f95c0(((char *)((void *)a1)) + 224, ((char *)((void *)a1)) + 224, ((struct s_1455f7700_32 *)(v7->f0x10_64)));
        v7 = (struct s_1455f5f80_33 *)v7->f0x0_64;
        sub_145613720();
    }
    sub_145613720();
    v8 = (struct std__Ref_count_obj_alloc3_T579f5cd0 *)a1->f0xd8_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v8->vt->vf0(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v8->vt->vf1(v8);
            }
        }
    }
    v11 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)a1->f0xc8_64;
    if (v11 != NULL) {
        v12 = atomic_add32((uint64_t)&v11->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            v11->vt->vf0(v11);
            v13 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                v11->vt->vf1(v11);
            }
        }
    }
    v14 = (struct std__Ref_count_obj_alloc3_Tc392e47e *)a1->f0xb8_64;
    if (v14 != NULL) {
        v15 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v15 == 1) {
            v14->vt->vf0(v14);
            v16 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v16 == 1) {
                v14->vt->vf1(v14);
            }
        }
    }
    v17 = (struct std__Ref_count_obj_alloc3_T141238b6 *)a1->f0xa8_64;
    if (v17 != NULL) {
        v18 = atomic_add32((uint64_t)&v17->f0x8_32, 0xffffffff);
        if (v18 == 1) {
            v17->vt->vf0(v17);
            v19 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v19 == 1) {
                v17->vt->vf1(v17);
            }
        }
    }
    v20 = (struct std__Ref_count_obj_alloc3_Td248e946 *)a1->f0x98_64;
    if (v20 != NULL) {
        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
        if (v21 == 1) {
            v20->vt->vf0(v20);
            v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                v20->vt->vf1(v20);
            }
        }
    }
    sub_145613940(((char *)((void *)a1)) + 136);
    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 56);
    v23 = (struct std__Ref_count_resource_alloc_Tb9733200 *)a1->f0x28_64;
    if (v23 != NULL) {
        v24 = atomic_add32((uint64_t)&v23->f0xc_32, 0xffffffff);
        if (v24 == 1) {
            v23->vt->vf1(v23);
        }
    }
    v25 = (struct s_1455f5f80_34 *)a1->f0x18_64;
    if (v25 != NULL) {
        v26 = atomic_add32((uint64_t)&v25->f0x8_32, 0xffffffff);
        if (v26 == 1) {
            VCALL(v25, 0)(v25);
            v27 = atomic_add32((uint64_t)&v25->f0xc_32, 0xffffffff);
            if (v27 == 1) {
                VCALL(v25, 1)(v25);
            }
        }
    }
    return;
}

void sub_1455f6360(struct s_1455f6360_0 *a1)
{
    void *v1, *v15;
    int64_t v2;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v5, v9, v10, v12, v13, v14, v17, v19, v21, v23, v24;
    struct xbox__services__GlobalState *v6;
    struct std__Ref_count_resource_alloc_Tb9733200 *v7, *v8, *v11;
    struct s_145614a40_0 *v16;
    struct std__Ref_count_resource_alloc_Tb9733200 *v18;
    struct std__Ref_count_resource_alloc_Tb9733200 *v20;
    struct std__Ref_count_resource_alloc_Tb9733200 *v22;
    uint8_t local_148;
    uint8_t local_140[24];
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[32];
    uint8_t local_e8[49];
    uint8_t local_b0[24];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)v1 == 0) {
        return;
    }
    *(uint64_u *)&local_140[16] = 0;
    if ((uint8_t)sub_1455ddbe8() == 0 && a1->f0x0_64 == 0) {
        return;
    }
    *(uint128_u *)local_108 = 0;
    v2 = *(uint64_u *)sub_1455f84d0(((struct s_1455dcc30_32 *)(local_e8)), 0, ((struct s_1455eb1c0_0 *)(local_108)));
    v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_e8[8]));
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3->vt->vf0(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                v3->vt->vf1(v3);
            }
        }
    }
    if (v2 != 0) {
        return;
    }
    if ((int32_t)HCInitialize(0)   < 0) {
        return;
    }
    v6 = (struct xbox__services__GlobalState *)((struct xbox__services__GlobalState *)((struct xbox__services__GlobalState *)((void * (*)(FD_ANYARGS))sub_1456136d0)(520, 0)))->ctor(a1);
    *(uint128_u *)&local_108[16] = 0;
    local_148 = local_148;
    *(ptr_u *)&local_e8[32] = v6;
    *(ptr_u *)&local_e8[40] = &local_148;
    *(uint8_t *)&local_e8[48] = 1;
    *(ptr_u *)&local_e8[16] = local_140;
    *(uint64_u *)&local_e8[24] = 0;
    v7 = (struct std__Ref_count_resource_alloc_Tb9733200 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24);
    if (__builtin_expect(!!(v7 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_b0))->ctor_4();
        _CxxThrowException(local_b0, &g_1467e1988);
    }
    v7->f0x8_32 = 1;
    v7->f0xc_32 = 1;
    v7->vt = ((struct std__Ref_count_resource_alloc_Tb9733200_vtbl *)((void *)&vtable_std__Ref_count_resource_alloc_Tb9733200));
    v7->f0x10_64 = (uint64_t)v6;
    *(ptr_u *)&local_108[16] = v6;
    *(ptr_u *)&local_108[24] = v7;
    if (v6 != NULL) {
        v8 = (struct std__Ref_count_resource_alloc_Tb9733200 *)v6->f0x28_64;
        if (v8 == NULL || v8->f0x8_32 == 0) {
            v9 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
            v10 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            v6->f0x20_64 = (uint64_t)v6;
            v11 = (struct std__Ref_count_resource_alloc_Tb9733200 *)v6->f0x28_64;
            v6->f0x28_64 = (uint64_t)v7;
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    v11->vt->vf1(v11);
                }
            }
            v13 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
            if (v13 == 1) {
                v7->vt->vf0(v7);
                v14 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
                if (v14 == 1) {
                    v7->vt->vf1(v7);
                }
            }
        }
    }
    v15 = (void *)a1->f0x8_64;
    if (v15 != NULL) {
        v16 = (struct s_145614a40_0 *)v6->f0x198_64;
        if ((int32_t)sub_145614a40(v16, ((struct s_140a9ef80_0 *)(sub_1455ea590(((struct s_1455ea590_0 *)(local_98)), v15)))) >= 0) {
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[24] = 15;
            *(uint64_u *)&local_78[16] = 0;
            *(uint8_t *)local_78 = 0;
            sub_1455f5c20(((struct s_140a9ef80_0 *)(((char *)((void *)v6)) + 376)), ((struct s_1455e5ea0_0 *)(sub_145637db0(((struct s_145637db0_0 *)(local_58)), ((struct s_1455eb7d0_1 *)(local_78))))));
            if (*(uint64_u *)&local_58[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_58, 0);
            }
            *(uint64_u *)&local_58[16] = 0;
            *(uint64_u *)&local_58[24] = 15;
            *(uint8_t *)local_58 = 0;
            if (*(uint64_u *)&local_78[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
            }
            v17 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
            *(ptr_u *)local_128 = v6;
            *(ptr_u *)&local_128[8] = v7;
            sub_1455f84d0(((struct s_1455dcc30_32 *)(local_118)), 1, ((struct s_1455eb1c0_0 *)(local_128)));
            v18 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_118[8]));
            if (v18 != NULL) {
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                if (v19 == 1) {
                    v20 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_118[8]));
                    v20->vt->vf0(v20);
                    v21 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
                    if (v21 == 1) {
                        v22 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_118[8]));
                        v22->vt->vf1(v22);
                    }
                }
            }
            RegisterAppStateChangeNotification(sub_1455f8720, 0, ((char *)((void *)v6)) + 512);
            sub_145614c20(v6);
        }
    }
    v23 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
    if (v23 == 1) {
        v7->vt->vf0(v7);
        v24 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
        if (v24 == 1) {
            v7->vt->vf1(v7);
        }
    }
    return;
}

uint64_t xbox__services__GlobalState__CleanupAsync(uint64_t a1)
{
    struct xbox__services__GlobalState *v1;
    uint64_t v2;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3;
    uint32_t v4, v6, v9, v11;
    struct std__Ref_count_resource_alloc_Tb9733200 *v5;
    struct std__Ref_count_resource_alloc_Tb9733200 *v7;
    struct std__Ref_count_resource_alloc_Tb9733200 *v8;
    struct std__Ref_count_resource_alloc_Tb9733200 *v10;
    struct std__Ref_count_resource_alloc_Tb9733200 *v12;
    uint8_t local_28[16];
    uint128_t local_18;

    local_18 = 0;
    sub_1455f84d0(((struct s_1455dcc30_32 *)(local_28)), 1, ((struct s_1455eb1c0_0 *)(&local_18)));
    v1 = ((struct xbox__services__GlobalState *)(*(ptr_u *)local_28));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        UnregisterAppStateChangeNotification(v1->f0x200_64);
        v2 = sub_1455ddda8(a1, v1, ((uint64_t)(xbox__services__GlobalState__CleanupAsync)), ((uint64_t)("xbox::services::GlobalState::CleanupAsync")), ((uint64_t)(sub_1455f91f0)));
        v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
            if (v4 == 1) {
                v5 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
                v5->vt->vf0(v5, v3);
                v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    v7 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
                    v7->vt->vf1(v7);
                }
            }
        }
        return (uint32_t)v2;
    }
    v8 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            v10 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
            v10->vt->vf0(v10);
            v11 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                v12 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_28[8]));
                v12->vt->vf1(v12);
            }
        }
    }
    return 0x89235208;
}

struct s_1455f84d0_0 *sub_1455f6830(struct s_1455f84d0_0 *a1)
{
    uint128_t local_18;

    local_18 = 0;
    sub_1455f84d0(a1, 0, ((struct s_1455eb1c0_0 *)(&local_18)));
    return a1;
}

void *sub_1455f6860(struct xbox__services__GlobalState *a1)
{
    return ((char *)((void *)a1)) + 136;
}

struct s_1455f6870_1 *sub_1455f6870(struct xbox__services__GlobalState *a1, struct s_1455f6870_1 *a2)
{
    struct std__Ref_count_obj_alloc3_Ta0a767e2 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)a1->f0xc8_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)a1->f0xc8_64;
    }
    a2->f0x0_64 = a1->f0xc0_64;
    a2->f0x8_64 = (uint64_t)v1;
    return a2;
}

void sub_1455f68b0(struct xbox__services__GlobalState *a1, uint64_t a2)
{
    void *v1, *v5, *v7, *v8, *v9;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1455f68b0_32 *v6;
    struct s_1455f68b0_33 *v10;

    v1 = ((char *)((void *)a1)) + 56;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    v3 = (((((((((((uint64_t)(uint8_t)a2 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ (uint8_t)(a2 >> 8)) * 0x100000001b3) ^ (uint8_t)(a2 >> 16)) * 0x100000001b3) ^ (uint8_t)(a2 >> 24)) * 0x100000001b3) ^ (uint8_t)(a2 >> 32)) * 0x100000001b3) ^ (uint8_t)(a2 >> 40);
    v4 = (((((((v3 * 0x100000001b3) ^ (uint8_t)(a2 >> 48)) * 0x100000001b3) ^ (uint8_t)(a2 >> 56)) * 0x100000001b3) & a1->f0x120_64) << 4) + a1->f0x108_64;
    v5 = (void *)(v4 + 8);
    v6 = ((struct s_1455f68b0_32 *)(*(ptr_u *)v5));
    v7 = (void *)a1->f0xf8_64;
    if (v6 == v7) {
        _Mtx_unlock(v1);
        return;
    }
    v8 = *(ptr_u *)v4;
    for (; a2 != v6->f0x10_64; v6 = ((struct s_1455f68b0_32 *)(v6->f0x8_64))) {
        if (v6 == v8) {
            _Mtx_unlock(v1);
            return;
        }
    }
    if (v6 == NULL) {
        _Mtx_unlock(v1);
        return;
    }
    v9 = *(ptr_u *)v4;
    if (*(uint64_u *)v5 != (uint64_t)v6) {
        if (v9 == v6) {
            *(uint64_u *)v4 = v6->f0x0_64;
        }
    } else if (v9 != v6) {
        *(uint64_u *)v5 = v6->f0x8_64;
    } else {
        *(ptr_u *)v4 = v7;
        *(ptr_u *)v5 = v7;
    }
    v10 = (struct s_1455f68b0_33 *)v6->f0x0_64;
    a1->f0x100_64 = a1->f0x100_64 - 1;
    *(ptr_u *)v6->f0x8_64 = v10;
    v10->f0x8_64 = v6->f0x8_64;
    sub_1455f94c0(__noarg, ((struct s_1455f94c0_1 *)(v6)));
    _Mtx_unlock(v1);
    return;
}

uint64_t sub_1455f6a20(struct xbox__services__GlobalState *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t shadow_1;

    shadow_1 = a2;
    v1 = ((char *)((void *)a1)) + 56;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    v3 = sub_1455f7700(((struct s_1455f7700_0 *)(((char *)((void *)a1)) + 224)), &shadow_1);
    _Mtx_unlock(v1);
    return v3;
}

void sub_1455f6a80(struct xbox__services__GlobalState *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_1455f6a80_32 *v3, *v4, *v6;
    uint8_t v5;
    struct s_1455f6a80_33 *v7;
    uint8_t local_48[16];
    uint8_t local_28[32];

    v1 = ((char *)((void *)a1)) + 56;
    v2 = (uint32_t)_Mtx_lock(v1);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    v3 = (struct s_1455f6a80_32 *)a1->f0xe0_64;
    v4 = (struct s_1455f6a80_32 *)v3->f0x8_64;
    *(ptr_u *)local_48 = v4;
    *(uint32_u *)&local_48[8] = 0;
    v5 = v4->f0x19_8;
    v6 = v3;
    for (; v5 == 0; v5 = v4->f0x19_8) {
        *(ptr_u *)local_48 = v4;
        if (v4->f0x20_64 >= a2) {
            *(uint32_u *)&local_48[8] = 1;
            v6 = v4;
            v4 = (struct s_1455f6a80_32 *)v4->f0x0_64;
        } else {
            *(uint32_u *)&local_48[8] = 0;
            v4 = (struct s_1455f6a80_32 *)v4->f0x10_64;
        }
    }
    if (v6->f0x19_8 == 0 && a2 >= v6->f0x20_64) {
        _Mtx_unlock(v1); return;
    }
    if (a1->f0xe8_64 == 0x666666666666666) {
        sub_1422158b0();
        __trap("bp");
    }
    v7 = (struct s_1455f6a80_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40, 0);
    if (v7 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v7->f0x20_64 = a2;
    v7->f0x0_64 = (uint64_t)v3;
    v7->f0x8_64 = (uint64_t)v3;
    v7->f0x10_64 = (uint64_t)v3;
    v7->f0x18_16 = 0;
    *(uint128_t *)local_48 = *(uint128_u *)local_48;
    sub_1455f7d50(((struct s_1455f7700_0 *)(((char *)((void *)a1)) + 224)), ((struct s_1455f7d50_1 *)(local_48)), v7);
    _Mtx_unlock(v1); return;
}

void sub_1455f6ba0(struct xbox__services__GlobalState *a1, struct s_1455f6ba0_1 *a2)
{
    struct std__Ref_count_obj_alloc3_T429afa66 *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T429afa66 *)a1->f0x1a0_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct std__Ref_count_obj_alloc3_T429afa66 *)a1->f0x1a0_64;
    }
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x0_64 = a1->f0x198_64;
    return;
}

void sub_1455f6be0(struct xbox__services__GlobalState *a1, struct s_1455f6be0_1 *a2)
{
    struct std__Ref_count_obj_alloc3_T1eae06fe *v1;
    uint32_t v2;

    a2->f0x0_64 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T1eae06fe *)a1->f0x1b0_64;
    a2->f0x8_64 = 0;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct std__Ref_count_obj_alloc3_T1eae06fe *)a1->f0x1b0_64;
    }
    a2->f0x8_64 = (uint64_t)v1;
    a2->f0x0_64 = a1->f0x1a8_64;
    return;
}

void *sub_1455f6c20(struct xbox__services__GlobalState *a1)
{
    return ((char *)((void *)a1)) + 376;
}

struct xbox__services__GlobalState *xbox__services__GlobalState::ctor(void *a2)
{
    struct xbox__services__GlobalState *self = this;
    uint64_t v1;
    uint32_t v2, v8, v13, v15, v16, v17, v20, v25, v27, v28, v29, v32, v37, v39, v40, v41;
    void *v3, *v4, *v45;
    struct std__Ref_count_obj_alloc3_T141238b6 *v5;
    struct std__Ref_count_obj_alloc3_Tc392e47e *v6, *v7, *v9, *v12, *v14;
    bool v10, v22, v34;
    struct s_14563a0e0_0 *v11;
    struct std__Ref_count_obj_alloc3_Ta0a767e2 *v18, *v19, *v21, *v24, *v26;
    struct s_14563a590_0 *v23;
    struct std__Ref_count_obj_alloc3_T579f5cd0 *v30, *v31, *v33, *v36, *v38;
    struct s_145638d10_0 *v35;
    struct s_1455f6c30_32 *v42;
    struct s_1455f6c30_33 *v43;
    struct s_1455f6c30_34 *v44;
    struct std__Ref_count_obj_alloc3_T1eae06fe *v46;
    struct s_1455f6c30_35 *v47;
    struct s_145614570_0 *v48;
    struct std__Ref_count_obj_alloc3_Tdc871f1a *v49;
    uint8_t local_178[1];
    uint8_t local_177[1];
    uint8_t local_176[6];
    uint8_t local_170[48];
    uint8_t local_140[16];
    uint8_t local_130[56];
    uint8_t local_f8[24];
    uint8_t local_e0[24];
    uint8_t local_c8[24];
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint8_t local_80[24];
    uint8_t local_68[40];
    uint64_t shadow_0;
    uint8_t shadow_1[8];
    uint64_t shadow_2;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)self;
    *(uint32_u *)shadow_1 = 0;
    self->f0x8_32 = 0;
    self->f0x10_64 = 0;
    self->f0x18_64 = 0;
    self->f0x20_64 = 0;
    self->f0x28_64 = 0;
    self->vt = ((struct xbox__services__GlobalState_vtbl *)((void *)&vtable_xbox__services__GlobalState));
    self->f0x30_32 = 0;
    _Mtx_init_in_situ(((char *)((void *)self)) + 56, 2);
    if (a2 == NULL) {
        v1 = ((uint64_t)(sub_145613890(local_140, 0)));
        v2 = 2;
    } else {
        v1 = ((uint64_t)(sub_145613ae0(local_170, *(uint64_u *)a2)));
        v2 = 1;
    }
    v3 = ((char *)((void *)self)) + 136;
    sub_1456138f0(v3, ((void *)(v1)));
    if (((uint8_t)v2 & 2) != 0) {
        v2 = v2 & 0xfffffffd;
        sub_145613940(local_140);
    }
    if (((uint8_t)v2 & 1) != 0) {
        sub_145613940(local_170);
    }
    v4 = ((char *)((void *)self)) + 144;
    *(ptr_u *)shadow_1 = v4;
    sub_1455f9620(((struct s_1455f9620_0 *)(v4)));
    shadow_2 = (uint64_t)&self->f0xa0_64;
    *(ptr_u *)&local_170[16] = &shadow_2;
    *(uint64_u *)&local_170[24] = 0;
    v5 = (struct std__Ref_count_obj_alloc3_T141238b6 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(272);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_130))->ctor_4();
        _CxxThrowException(local_130, &g_1467e1988);
    }
    *(ptr_u *)&local_170[24] = v5;
    v5->f0x8_32 = 1;
    v5->f0xc_32 = 1;
    v5->vt = ((struct std__Ref_count_obj_alloc3_T141238b6_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T141238b6));
    shadow_3 = (uint64_t)&v5->f0x10_8;
    memset(((char *)((void *)v5)) + 17, 0, 255);
    v5->f0x10_8 = 0;
    _Mtx_init_in_situ(((char *)((void *)v5)) + 24, 2);
    v5->f0x68_32 = 0;
    v5->f0x70_64 = 0;
    v5->f0x78_64 = 0;
    v5->f0x80_64 = 0;
    v5->f0x88_64 = 0;
    v5->f0x90_64 = 0;
    v5->f0x98_64 = 0;
    sub_145639f10(((struct s_140064f50_2 *)(((char *)((void *)v5)) + 160)));
    v5->f0x108_64 = 0;
    self->f0xa0_64 = (uint64_t)&v5->f0x10_8;
    self->f0xa8_64 = (uint64_t)v5;
    shadow_3 = (uint64_t)&self->f0xb0_64;
    *(ptr_u *)&local_170[32] = &shadow_3;
    *(uint64_u *)&local_170[40] = 0;
    v6 = (struct std__Ref_count_obj_alloc3_Tc392e47e *)((void * (*)(FD_ANYARGS))sub_1456136d0)(384);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_f8))->ctor_4();
        _CxxThrowException(local_f8, &g_1467e1988);
    }
    v6->f0x8_32 = 1;
    v6->f0xc_32 = 1;
    v6->vt = ((struct std__Ref_count_obj_alloc3_Tc392e47e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tc392e47e));
    sub_14563a0e0(((struct s_1455f8cd0_0 *)(((char *)((void *)v6)) + 16)));
    self->f0xb0_64 = (uint64_t)&v6->f0x10_64;
    self->f0xb8_64 = (uint64_t)v6;
    if ((uint64_t)v6 != 0xfffffffffffffff0) {
        v7 = (struct std__Ref_count_obj_alloc3_Tc392e47e *)v6->f0x18_64;
        if (v7 == NULL || v7->f0x8_32 == 0) {
            v8 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
            v9 = (struct std__Ref_count_obj_alloc3_Tc392e47e *)self->f0xb8_64;
            v10 = v9 == NULL;
            if (v10) {
                v11 = NULL;
                v12 = NULL;
            } else {
                v13 = atomic_add32((uint64_t)&v9->f0xc_32, 1);
                v11 = ((struct s_1455f8cd0_0 *)(((char *)((void *)v6)) + 16));
                v12 = v9;
            }
            v6->f0x10_64 = (uint64_t)v11;
            v14 = (struct std__Ref_count_obj_alloc3_Tc392e47e *)v6->f0x18_64;
            v6->f0x18_64 = (uint64_t)v12;
            if (v14 != NULL) {
                v15 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    v14->vt->vf1(v14);
                }
            }
            if (!v10) {
                v16 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v16 == 1) {
                    v9->vt->vf0(v9);
                    v17 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v17 == 1), 0)) {
                        v9->vt->vf1(v9);
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_140[8] = ((char *)((void *)self)) + 192;
    *(ptr_u *)&local_130[40] = local_178;
    *(uint64_u *)&local_130[48] = 0;
    v18 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(208);
    if (__builtin_expect(!!(v18 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_e0))->ctor_4();
        _CxxThrowException(local_e0, &g_1467e1988);
    }
    v18->f0x8_32 = 1;
    v18->f0xc_32 = 1;
    v18->vt = ((struct std__Ref_count_obj_alloc3_Ta0a767e2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta0a767e2));
    sub_14563a590(((struct s_14563a590_0 *)(((char *)((void *)v18)) + 16)), v3);
    self->f0xc0_64 = (uint64_t)&v18->f0x10_64;
    self->f0xc8_64 = (uint64_t)v18;
    if ((uint64_t)v18 != 0xfffffffffffffff0) {
        v19 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)v18->f0x18_64;
        if (v19 == NULL || v19->f0x8_32 == 0) {
            v20 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
            v21 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)self->f0xc8_64;
            v22 = v21 == NULL;
            if (v22) {
                v23 = NULL;
                v24 = NULL;
            } else {
                v25 = atomic_add32((uint64_t)&v21->f0xc_32, 1);
                v23 = ((struct s_14563a590_0 *)(((char *)((void *)v18)) + 16));
                v24 = v21;
            }
            v18->f0x10_64 = (uint64_t)v23;
            v26 = (struct std__Ref_count_obj_alloc3_Ta0a767e2 *)v18->f0x18_64;
            v18->f0x18_64 = (uint64_t)v24;
            if (v26 != NULL) {
                v27 = atomic_add32((uint64_t)&v26->f0xc_32, 0xffffffff);
                if (v27 == 1) {
                    v26->vt->vf1(v26);
                }
            }
            if (!v22) {
                v28 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v28 == 1) {
                    v21->vt->vf0(v21);
                    v29 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v29 == 1), 0)) {
                        v21->vt->vf1(v21);
                    }
                }
            }
        }
    }
    *(ptr_u *)&local_140[8] = ((char *)((void *)self)) + 208;
    *(ptr_u *)&local_130[24] = local_177;
    *(uint64_u *)&local_130[32] = 0;
    v30 = (struct std__Ref_count_obj_alloc3_T579f5cd0 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(240);
    if (__builtin_expect(!!(v30 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_c8))->ctor_4();
        _CxxThrowException(local_c8, &g_1467e1988);
    }
    *(ptr_u *)&local_130[32] = v30;
    v30->f0x8_32 = 1;
    v30->f0xc_32 = 1;
    v30->vt = ((struct std__Ref_count_obj_alloc3_T579f5cd0_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T579f5cd0));
    sub_145638d10(((struct s_1455f5d90_0 *)(((char *)((void *)v30)) + 16)), v3);
    self->f0xd0_64 = (uint64_t)&v30->f0x10_64;
    self->f0xd8_64 = (uint64_t)v30;
    if ((uint64_t)v30 != 0xfffffffffffffff0) {
        v31 = (struct std__Ref_count_obj_alloc3_T579f5cd0 *)v30->f0x18_64;
        if (v31 == NULL || v31->f0x8_32 == 0) {
            v32 = atomic_add32((uint64_t)&v30->f0x8_32, 1);
            v33 = (struct std__Ref_count_obj_alloc3_T579f5cd0 *)self->f0xd8_64;
            v34 = v33 == NULL;
            if (v34) {
                v35 = NULL;
                v36 = NULL;
            } else {
                v37 = atomic_add32((uint64_t)&v33->f0xc_32, 1);
                v35 = ((struct s_1455f5d90_0 *)(((char *)((void *)v30)) + 16));
                v36 = v33;
            }
            v30->f0x10_64 = (uint64_t)v35;
            v38 = (struct std__Ref_count_obj_alloc3_T579f5cd0 *)v30->f0x18_64;
            v30->f0x18_64 = (uint64_t)v36;
            if (v38 != NULL) {
                v39 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
                if (v39 == 1) {
                    v38->vt->vf1(v38);
                }
            }
            if (!v34) {
                v40 = atomic_add32((uint64_t)&v33->f0x8_32, 0xffffffff);
                if (v40 == 1) {
                    v33->vt->vf0(v33);
                    v41 = atomic_add32((uint64_t)&v33->f0xc_32, 0xffffffff);
                    if (__builtin_expect(!!(v41 == 1), 0)) {
                        v33->vt->vf1(v33);
                    }
                }
            }
        }
    }
    shadow_3 = (uint64_t)&self->f0xe0_64;
    self->f0xe0_64 = 0;
    self->f0xe8_64 = 0;
    v42 = (struct s_1455f6c30_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (__builtin_expect(!!(v42 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_130))->ctor_4();
        _CxxThrowException(local_130, &g_1467e1988);
    }
    v42->f0x0_64 = (uint64_t)v42;
    v42->f0x8_64 = (uint64_t)v42;
    v42->f0x10_64 = (uint64_t)v42;
    v42->f0x18_16 = 257;
    self->f0xe0_64 = (uint64_t)v42;
    shadow_3 = (uint64_t)&self->f0xf0_32;
    self->f0xf0_32 = 0;
    self->f0xf8_64 = 0;
    self->f0x100_64 = 0;
    v43 = (struct s_1455f6c30_33 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (__builtin_expect(!!(v43 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_b0))->ctor_4();
        _CxxThrowException(local_b0, &g_1467e1988);
    }
    v43->f0x0_64 = (uint64_t)v43;
    v43->f0x8_64 = (uint64_t)v43;
    self->f0xf8_64 = (uint64_t)v43;
    self->f0x108_64 = 0;
    self->f0x110_64 = 0;
    self->f0x118_64 = 0;
    self->f0x120_64 = 7;
    self->f0x128_64 = 8;
    self->f0xf0_32 = 0x3f800000;
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)self)) + 264)), 16, ((void *)(self->f0xf8_64)));
    self->f0x130_32 = 1;
    shadow_3 = (uint64_t)&self->f0x138_32;
    self->f0x138_32 = 0;
    self->f0x140_64 = 0;
    self->f0x148_64 = 0;
    v44 = (struct s_1455f6c30_34 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (__builtin_expect(!!(v44 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_130))->ctor_4();
        _CxxThrowException(local_130, &g_1467e1988);
    }
    v44->f0x0_64 = (uint64_t)v44;
    v44->f0x8_64 = (uint64_t)v44;
    self->f0x140_64 = (uint64_t)v44;
    self->f0x150_64 = 0;
    self->f0x158_64 = 0;
    self->f0x160_64 = 0;
    self->f0x168_64 = 7;
    self->f0x170_64 = 8;
    self->f0x138_32 = 0x3f800000;
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)self)) + 336)), 16, ((void *)(self->f0x140_64)));
    self->f0x178_64 = 0;
    self->f0x190_64 = 15;
    self->f0x178_8 = 0;
    self->f0x188_64 = 5;
    memmove(((char *)((void *)self)) + 376, ((void *)("en-US")), 5);
    self->f0x17d_8 = 0;
    v45 = ((char *)((void *)self)) + 408;
    shadow_3 = (uint64_t)v45;
    sub_1455f9820(((struct s_1455f9820_0 *)(v45)));
    *(ptr_u *)shadow_1 = ((char *)((void *)self)) + 424;
    *(ptr_u *)&local_170[32] = &shadow_2;
    *(uint64_u *)&local_170[40] = 0;
    v46 = (struct std__Ref_count_obj_alloc3_T1eae06fe *)((void * (*)(FD_ANYARGS))sub_1456136d0)(40);
    if (__builtin_expect(!!(v46 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_98))->ctor_4();
        _CxxThrowException(local_98, &g_1467e1988);
    }
    v46->f0x8_32 = 1;
    v46->f0xc_32 = 1;
    v46->vt = ((struct std__Ref_count_obj_alloc3_T1eae06fe_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T1eae06fe));
    v46->f0x10_64 = 0;
    v46->f0x18_64 = 0;
    v46->f0x20_64 = 0;
    self->f0x1a8_64 = (uint64_t)&v46->f0x10_64;
    self->f0x1b0_64 = (uint64_t)v46;
    self->f0x1b8_32 = 1;
    *(ptr_u *)shadow_1 = ((char *)((void *)self)) + 448;
    self->f0x1c0_32 = 0;
    self->f0x1c8_64 = 0;
    self->f0x1d0_64 = 0;
    v47 = (struct s_1455f6c30_35 *)sub_1456136d0();
    if (__builtin_expect(!!(v47 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_80))->ctor_4();
        _CxxThrowException(local_80, &g_1467e1988);
    }
    v47->f0x0_64 = (uint64_t)v47;
    v47->f0x8_64 = (uint64_t)v47;
    self->f0x1c8_64 = (uint64_t)v47;
    self->f0x1d8_64 = 0;
    self->f0x1e0_64 = 0;
    self->f0x1e8_64 = 0;
    self->f0x1f0_64 = 7;
    self->f0x1f8_64 = 8;
    self->f0x1c0_32 = 0x3f800000;
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)self)) + 472)), 16, ((void *)(self->f0x1c8_64)));
    HCTraceSetEtwEnabled(1);
    v48 = (struct s_145614570_0 *)self->f0x1a8_64;
    *(ptr_u *)&local_170[16] = local_176;
    *(uint64_u *)&local_170[24] = 0;
    v49 = (struct std__Ref_count_obj_alloc3_Tdc871f1a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(104);
    if (__builtin_expect(!!(v49 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988);
    }
    *(ptr_u *)&local_170[24] = v49;
    v49->f0x8_32 = 1;
    v49->f0xc_32 = 1;
    v49->vt = ((struct std__Ref_count_obj_alloc3_Tdc871f1a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tdc871f1a));
    ((struct xbox__services__log_output *)((struct xbox__services__log_output *)&v49->f0x10_64))->ctor();
    v49->f0x10_64 = (uint64_t)&vtable_xbox__services__log_hc_output;
    *(ptr_u *)local_170 = ((char *)((void *)v49)) + 16;
    *(ptr_u *)&local_170[8] = v49;
    *(uint128_u *)&local_170[32] = 0;
    sub_145614570(v48, ((struct s_145614570_1 *)(local_170)));
    return self;
}

uint64_t sub_1455f74c0(struct s_1455f74c0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint128_t v3;
    uint32_t v5;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint64_u *)v1;
    ((int32_t (*)(FD_ANYARGS))sub_1455dcac0)(  &v3,   &v4);
    v5 = (uint32_t)v4 == 0x89235008 ? 0 : (uint32_t)v4;
    if (v1 != NULL) {
        sub_145613940(((char *)(v1)) + 8);
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(  &v3);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(v2, v5, 0, v3);
}

void sub_1455f7520(struct s_1455f7520_0 *a1)
{
    struct s_1455f7520_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f7520_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f7580(struct s_1455f7580_0 *a1)
{
    struct s_1455f7580_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f7580_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f75e0(struct s_1455f75e0_0 *a1)
{
    struct s_1455f75e0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f75e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f7640(struct s_1455f7640_0 *a1)
{
    struct s_1455f7640_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f7640_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f76a0(struct s_1455f76a0_0 *a1)
{
    struct s_1455f76a0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f76a0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

uint64_t sub_1455f7700(struct s_1455f7700_0 *a1, void *a2)
{
    struct s_1455f7700_32 *v1, *v2, *v4, *v5, *v6, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20, *v21, *v22, *v23, *v24, *v26;
    uint64_t v3, v7, v8, v10, v25;
    bool v9;

    v1 = (struct s_1455f7700_32 *)a1->f0x0_64;
    v2 = (struct s_1455f7700_32 *)v1->f0x8_64;
    v3 = *(uint64_u *)a2;
    v4 = v2;
    v5 = v1;
    v6 = v1;
    while (v4->f0x19_8 == 0) {
        v7 = v4->f0x20_64;
        if (v7 >= v3) {
            if (v5->f0x19_8 != 0) {
                v5 = v3 < v7 ? v4 : v5;
            }
            v6 = v4;
            v4 = (struct s_1455f7700_32 *)v4->f0x0_64;
        } else {
            v4 = (struct s_1455f7700_32 *)v4->f0x10_64;
        }
    }
    if (v5->f0x19_8 == 0) {
        v2 = (struct s_1455f7700_32 *)v5->f0x0_64;
    }
    v8 = *(uint64_u *)a2;
    while (v2->f0x19_8 == 0) {
        if (v8 >= v2->f0x20_64) {
            v2 = (struct s_1455f7700_32 *)v2->f0x10_64;
        } else {
            v5 = v2;
            v2 = (struct s_1455f7700_32 *)v2->f0x0_64;
        }
    }
    v9 = v6 == v5;
    if (v9) {
        v10 = 0;
    } else {
        v11 = v6;
        v10 = 0;
        do {
            v12 = (struct s_1455f7700_32 *)v11->f0x10_64;
            v10 = v10 + 1;
            if (__builtin_expect(!!(v12->f0x19_8 == 0), 1)) {
                v11 = (struct s_1455f7700_32 *)v12->f0x0_64;
                if (v11->f0x19_8 != 0) {
                    v11 = v12;
                    continue;
                }
                for (;;) {
                    v13 = (struct s_1455f7700_32 *)v11->f0x0_64;
                    if (v13->f0x19_8 == 0) {
                        v11 = v13;
                    } else {
                        break;
                    }
                }
            } else {
                v14 = (struct s_1455f7700_32 *)v11->f0x8_64;
                if (v14->f0x19_8 == 0) {
                    while ((uint64_t)v11 == v14->f0x10_64) {
                        v15 = (struct s_1455f7700_32 *)v14->f0x8_64;
                        if (v15->f0x19_8 != 0) {
                            v14 = v15;
                            break;
                        }
                        v11 = v14;
                        v14 = v15;
                    }
                }
                v11 = v14;
            }
        } while (v11 != v5);
    }
    if ((uint64_t)v6 != v1->f0x0_64 || v5->f0x19_8 == 0) {
        if (v9) {
            return v10;
        }
        do {
            v16 = (struct s_1455f7700_32 *)v6->f0x10_64;
            if (__builtin_expect(!!(v16->f0x19_8 == 0), 0)) {
                v17 = (struct s_1455f7700_32 *)v16->f0x0_64;
                if (v17->f0x19_8 == 0) {
                    for (;;) {
                        v18 = (struct s_1455f7700_32 *)v17->f0x0_64;
                        if (v18->f0x19_8 == 0) {
                            v17 = v18;
                        } else {
                            v16 = v17;
                            break;
                        }
                    }
                }
                v19 = ((struct s_1455f7700_32 *)(*(ptr_u *)v6->f0x10_64));
                if (v19->f0x19_8 != 0) goto continue_b51;
                do {
                    v19 = (struct s_1455f7700_32 *)v19->f0x0_64;
                } while (v19->f0x19_8 == 0);
            } else {
                v16 = (struct s_1455f7700_32 *)v6->f0x8_64;
                if (v16->f0x19_8 == 0) {
                    v20 = v6;
                    while ((uint64_t)v20 == v16->f0x10_64) {
                        v21 = (struct s_1455f7700_32 *)v16->f0x8_64;
                        if (v21->f0x19_8 != 0) {
                            v16 = v21;
                            break;
                        }
                        v20 = v16;
                        v16 = v21;
                    }
                }
                v22 = (struct s_1455f7700_32 *)v6->f0x8_64;
                if (v22->f0x19_8 != 0) goto continue_b51;
                v23 = v6;
                while ((uint64_t)v23 == v22->f0x10_64) {
                    v24 = (struct s_1455f7700_32 *)v22->f0x8_64;
                    if (v24->f0x19_8 != 0) break;
                    v23 = v22;
                    v22 = v24;
                }
            }
        continue_b51:
            ((struct s_1455f79b0_1 * (*)(FD_ANYARGS))sub_1455f79b0)(a1, v6,   &v25);
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v25, 0);
            v6 = v16;
        } while (v6 != v5);
    } else {
        v26 = (struct s_1455f7700_32 *)v1->f0x8_64;
        while (v26->f0x19_8 == 0) {
            sub_1455f95c0(a1, a1, ((struct s_1455f7700_32 *)(v26->f0x10_64)));
            v26 = (struct s_1455f7700_32 *)v26->f0x0_64;
            sub_145613720();
        }
        v1->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)v1;
        v1->f0x10_64 = (uint64_t)v1;
        a1->f0x8_64 = 0;
    }
    return v10;
}

void sub_1455f7950(void *a1, struct s_1455f7950_1 *a2)
{
    struct s_1455f7950_1 *v1, *v2, *v4;
    uint64_t v3;

    v1 = (struct s_1455f7950_1 *)a2->f0x10_64;
    v2 = (struct s_1455f7950_1 *)v1->f0x0_64;
    a2->f0x10_64 = v1->f0x0_64;
    if (v2->f0x19_8 == 0) {
        v2->f0x8_64 = (uint64_t)a2;
    }
    v1->f0x8_64 = a2->f0x8_64;
    v3 = *(uint64_u *)a1 + 8;
    if (__builtin_expect(!!((uint64_t)a2 == *(uint64_u *)v3), 1)) {
        *(ptr_u *)v3 = v1;
        a2->f0x8_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)a2;
        return;
    }
    v4 = (struct s_1455f7950_1 *)a2->f0x8_64;
    if ((uint64_t)a2 != v4->f0x0_64) {
        v4->f0x10_64 = (uint64_t)v1;
        v1->f0x0_64 = (uint64_t)a2;
        a2->f0x8_64 = (uint64_t)v1;
        return;
    }
    v4->f0x0_64 = (uint64_t)v1;
    v1->f0x0_64 = (uint64_t)a2;
    a2->f0x8_64 = (uint64_t)v1;
    return;
}

struct s_1455f79b0_1 *sub_1455f79b0(struct s_1455f79b0_0 *a1, struct s_1455f79b0_1 *a2)
{
    struct s_1455f79b0_1 *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v10, *v15, *v16, *v18, *v19, *v20, *v21,
        *v22, *v24, *v26, *v27, *v29;
    uint64_t v9, v13, v17, v23, v25, v28, v30, v31;
    uint8_t v11, v12;
    struct s_1455f79b0_32 *v14;

    v1 = (struct s_1455f79b0_1 *)a2->f0x10_64;
    if (__builtin_expect(!!(v1->f0x19_8 == 0), 0)) {
        v2 = (struct s_1455f79b0_1 *)v1->f0x0_64;
        if (v2->f0x19_8 == 0) {
            for (;;) {
                v3 = (struct s_1455f79b0_1 *)v2->f0x0_64;
                if (v3->f0x19_8 == 0) {
                    v2 = v3;
                } else {
                    v1 = v2;
                    break;
                }
            }
        }
    } else {
        v1 = (struct s_1455f79b0_1 *)a2->f0x8_64;
        if (__builtin_expect(!!(v1->f0x19_8 == 0), 1)) {
            v4 = a2;
            while ((uint64_t)v4 == v1->f0x10_64) {
                v5 = (struct s_1455f79b0_1 *)v1->f0x8_64;
                if (v5->f0x19_8 != 0) {
                    v1 = v5;
                    break;
                }
                v4 = v1;
                v1 = v5;
            }
        }
    }
    v6 = (struct s_1455f79b0_1 *)a2->f0x0_64;
    v7 = (struct s_1455f79b0_1 *)a2->f0x10_64;
    if (v6->f0x19_8 == 0) {
        if (v7->f0x19_8 == 0) {
            v7 = (struct s_1455f79b0_1 *)v1->f0x10_64;
            if (v1 != a2) {
                v1->f0x0_64 = a2->f0x0_64;
                v6->f0x8_64 = (uint64_t)v1;
                if ((uint64_t)v1 != a2->f0x10_64) {
                    v8 = (struct s_1455f79b0_1 *)v1->f0x8_64;
                    if (v7->f0x19_8 == 0) {
                        v7->f0x8_64 = (uint64_t)v8;
                    }
                    v8->f0x0_64 = (uint64_t)v7;
                    v1->f0x10_64 = a2->f0x10_64;
                    *(ptr_u *)(a2->f0x10_64 + 8) = v1;
                } else {
                    v8 = v1;
                }
                v9 = a1->f0x0_64 + 8;
                if (*(uint64_u *)v9 != (uint64_t)a2) {
                    v10 = (struct s_1455f79b0_1 *)a2->f0x8_64;
                    if (v10->f0x0_64 != (uint64_t)a2) {
                        v10->f0x10_64 = (uint64_t)v1;
                    } else {
                        v10->f0x0_64 = (uint64_t)v1;
                    }
                } else {
                    *(ptr_u *)v9 = v1;
                }
                v11 = v1->f0x18_8;
                v1->f0x8_64 = a2->f0x8_64;
                a2->f0x18_8 = v11;
                v1->f0x18_8 = a2->f0x18_8;
                v12 = v11;
                goto L_b45;
            }
        } else {
            v7 = v6;
        }
    }
    v8 = (struct s_1455f79b0_1 *)a2->f0x8_64;
    if (v7->f0x19_8 == 0) {
        v7->f0x8_64 = (uint64_t)v8;
    }
    v13 = a1->f0x0_64 + 8;
    if (*(uint64_u *)v13 != (uint64_t)a2) {
        if (v8->f0x0_64 != (uint64_t)a2) {
            v8->f0x10_64 = (uint64_t)v7;
        } else {
            v8->f0x0_64 = (uint64_t)v7;
        }
    } else {
        *(ptr_u *)v13 = v7;
    }
    v14 = (struct s_1455f79b0_32 *)a1->f0x0_64;
    if (v14->f0x0_64 == (uint64_t)a2) {
        if (v7->f0x19_8 == 0) {
            v15 = (struct s_1455f79b0_1 *)v7->f0x0_64;
            if (v15->f0x19_8 != 0) {
                v15 = v7;
            } else {
                for (;;) {
                    v16 = (struct s_1455f79b0_1 *)v15->f0x0_64;
                    if (v16->f0x19_8 == 0) {
                        v15 = v16;
                    } else {
                        break;
                    }
                }
            }
        } else {
            v15 = v8;
        }
        v14->f0x0_64 = (uint64_t)v15;
    }
    v17 = a1->f0x0_64 + 16;
    if (*(uint64_u *)v17 != (uint64_t)a2) {
        v12 = a2->f0x18_8;
    } else if (v7->f0x19_8 == 0) {
        v18 = (struct s_1455f79b0_1 *)v7->f0x10_64;
        if (v18->f0x19_8 != 0) {
            v18 = v7;
        } else {
            for (;;) {
                v19 = (struct s_1455f79b0_1 *)v18->f0x10_64;
                if (v19->f0x19_8 == 0) {
                    v18 = v19;
                } else {
                    break;
                }
            }
        }
        *(ptr_u *)v17 = v18;
        v12 = a2->f0x18_8;
    } else {
        *(ptr_u *)v17 = v8;
        v12 = a2->f0x18_8;
    }
L_b45:
    if (v12 == 1) {
        if ((uint64_t)v7 != *(uint64_u *)(a1->f0x0_64 + 8)) {
            while (v7->f0x18_8 == 1) {
                v20 = (struct s_1455f79b0_1 *)v8->f0x0_64;
                if (__builtin_expect(!!(v7 != v20), 0)) {
                    if (v20->f0x18_8 == 0) {
                        v21 = (struct s_1455f79b0_1 *)v8->f0x0_64;
                        v20->f0x18_8 = 1;
                        v8->f0x18_8 = 0;
                        v22 = (struct s_1455f79b0_1 *)v21->f0x10_64;
                        v8->f0x0_64 = v21->f0x10_64;
                        if (v22->f0x19_8 == 0) {
                            v22->f0x8_64 = (uint64_t)v8;
                        }
                        v21->f0x8_64 = v8->f0x8_64;
                        v23 = a1->f0x0_64 + 8;
                        if ((uint64_t)v8 != *(uint64_u *)v23) {
                            v24 = (struct s_1455f79b0_1 *)v8->f0x8_64;
                            if ((uint64_t)v8 != v24->f0x10_64) {
                                v24->f0x0_64 = (uint64_t)v21;
                            } else {
                                v24->f0x10_64 = (uint64_t)v21;
                            }
                        } else {
                            *(ptr_u *)v23 = v21;
                        }
                        v21->f0x10_64 = (uint64_t)v8;
                        v8->f0x8_64 = (uint64_t)v21;
                        v20 = (struct s_1455f79b0_1 *)v8->f0x0_64;
                    }
                    if (v20->f0x19_8 != 0) goto continue_1455f7cc4;
                    v25 = v20->f0x10_64 + 24;
                    if (__builtin_expect(!!(*(uint8_t *)v25 != 1 || *(uint8_t *)(v20->f0x0_64 + 24) != 1), 1)) {
                        if (*(uint8_t *)(v20->f0x0_64 + 24) == 1) {
                            *(uint8_t *)v25 = 1;
                            v20->f0x18_8 = 0;
                            sub_1455f7950(a1, v20);
                            v20 = (struct s_1455f79b0_1 *)v8->f0x0_64;
                        }
                        v8->f0x18_8 = 1;
                        v20->f0x18_8 = v8->f0x18_8;
                        *(uint8_t *)(v20->f0x0_64 + 24) = 1;
                        sub_1455e5cb0(a1, ((struct s_1455e3c00_33 *)(v8)));
                        break;
                    }
                } else {
                    v20 = (struct s_1455f79b0_1 *)v8->f0x10_64;
                    if (v20->f0x18_8 == 0) {
                        v26 = (struct s_1455f79b0_1 *)v8->f0x10_64;
                        v20->f0x18_8 = 1;
                        v8->f0x18_8 = 0;
                        v27 = (struct s_1455f79b0_1 *)v26->f0x0_64;
                        v8->f0x10_64 = v26->f0x0_64;
                        if (v27->f0x19_8 == 0) {
                            v27->f0x8_64 = (uint64_t)v8;
                        }
                        v26->f0x8_64 = v8->f0x8_64;
                        v28 = a1->f0x0_64 + 8;
                        if ((uint64_t)v8 != *(uint64_u *)v28) {
                            v29 = (struct s_1455f79b0_1 *)v8->f0x8_64;
                            if ((uint64_t)v8 != v29->f0x0_64) {
                                v29->f0x10_64 = (uint64_t)v26;
                            } else {
                                v29->f0x0_64 = (uint64_t)v26;
                            }
                        } else {
                            *(ptr_u *)v28 = v26;
                        }
                        v26->f0x0_64 = (uint64_t)v8;
                        v8->f0x8_64 = (uint64_t)v26;
                        v20 = (struct s_1455f79b0_1 *)v8->f0x10_64;
                    }
                    if (v20->f0x19_8 != 0) goto continue_1455f7cc4;
                    v30 = v20->f0x0_64 + 24;
                    if (*(uint8_t *)v30 != 1 || *(uint8_t *)(v20->f0x10_64 + 24) != 1) {
                        if (*(uint8_t *)(v20->f0x10_64 + 24) == 1) {
                            *(uint8_t *)v30 = 1;
                            v20->f0x18_8 = 0;
                            sub_1455e5cb0(a1, ((struct s_1455e3c00_33 *)(v20)));
                            v20 = (struct s_1455f79b0_1 *)v8->f0x10_64;
                        }
                        v8->f0x18_8 = 1;
                        v20->f0x18_8 = v8->f0x18_8;
                        *(uint8_t *)(v20->f0x10_64 + 24) = 1;
                        sub_1455f7950(a1, v8);
                        break;
                    }
                }
                v20->f0x18_8 = 0;
            continue_1455f7cc4:
                if ((uint64_t)v8 == *(uint64_u *)(a1->f0x0_64 + 8)) {
                    v7 = v8;
                    break;
                }
                v7 = v8;
                v8 = (struct s_1455f79b0_1 *)v8->f0x8_64;
            }
        }
        v7->f0x18_8 = 1;
    }
    v31 = a1->f0x8_64;
    if (v31 != 0) {
        a1->f0x8_64 = v31 - 1;
    }
    return a2;
}

struct s_1455f7d50_2 *sub_1455f7d50(struct s_1455f7d50_0 *a1, struct s_1455f7d50_1 *a2, struct s_1455f7d50_2 *a3)
{
    struct s_1455f7d50_32 *v1;
    struct s_1455f7d50_2 *v2, *v3, *v4, *v5, *v6, *v7, *v9, *v11, *v12, *v13, *v14, *v16, *v17, *v19,
        *v21, *v22, *v23, *v24, *v26;
    void *v8, *v18;
    uint64_t v10, v15, v20, v25;

    a1->f0x8_64 = a1->f0x8_64 + 1;
    v1 = (struct s_1455f7d50_32 *)a1->f0x0_64;
    v2 = (struct s_1455f7d50_2 *)a2->f0x0_64;
    a3->f0x8_64 = (uint64_t)v2;
    if ((void *)v2 == v1) {
        v1->f0x0_64 = (uint64_t)a3;
        v1->f0x8_64 = (uint64_t)a3;
        a3->f0x18_8 = 1;
        v1->f0x10_64 = (uint64_t)a3;
        return a3;
    }
    if (__builtin_expect(!!(a2->f0x8_32 != 0), 1)) {
        v2->f0x0_64 = (uint64_t)a3;
        if ((uint64_t)v2 == v1->f0x0_64) {
            v1->f0x0_64 = (uint64_t)a3;
        }
    } else {
        v2->f0x10_64 = (uint64_t)a3;
        if ((uint64_t)v2 == v1->f0x10_64) {
            v1->f0x10_64 = (uint64_t)a3;
        }
    }
    if (*(uint8_t *)(a3->f0x8_64 + 24) != 0) {
        *(uint8_t *)(v1->f0x8_64 + 24) = 1;
        return a3;
    }
    v3 = a3;
    do {
        v4 = (struct s_1455f7d50_2 *)v3->f0x8_64;
        v5 = (struct s_1455f7d50_2 *)v4->f0x8_64;
        v6 = (struct s_1455f7d50_2 *)v5->f0x0_64;
        if (v4 != v6) {
            if (v6->f0x18_8 != 0) {
                v7 = (struct s_1455f7d50_2 *)v4->f0x0_64;
                if (v3 != v7) {
                    v8 = ((char *)((void *)v3)) + 8;
                } else {
                    v9 = (struct s_1455f7d50_2 *)v7->f0x10_64;
                    v4->f0x0_64 = v7->f0x10_64;
                    if (v9->f0x19_8 == 0) {
                        v9->f0x8_64 = (uint64_t)v4;
                    }
                    v7->f0x8_64 = v4->f0x8_64;
                    v10 = a1->f0x0_64 + 8;
                    if ((uint64_t)v4 != *(uint64_u *)v10) {
                        v11 = (struct s_1455f7d50_2 *)v4->f0x8_64;
                        if ((uint64_t)v4 != v11->f0x10_64) {
                            v11->f0x0_64 = (uint64_t)v7;
                        } else {
                            v11->f0x10_64 = (uint64_t)v7;
                        }
                    } else {
                        *(ptr_u *)v10 = v7;
                    }
                    v7->f0x10_64 = (uint64_t)v4;
                    v4->f0x8_64 = (uint64_t)v7;
                    v8 = ((char *)((void *)v4)) + 8;
                    v3 = v4;
                    v4 = v7;
                }
                v4->f0x18_8 = 1;
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v8 + 8) + 24) = 0;
                v12 = ((struct s_1455f6a80_32 *)(*(ptr_u *)(*(uint64_u *)v8 + 8)));
                v13 = (struct s_1455f7d50_2 *)v12->f0x10_64;
                v14 = (struct s_1455f7d50_2 *)v13->f0x0_64;
                v12->f0x10_64 = v13->f0x0_64;
                if (v14->f0x19_8 == 0) {
                    v14->f0x8_64 = (uint64_t)v12;
                }
                v13->f0x8_64 = v12->f0x8_64;
                v15 = a1->f0x0_64 + 8;
                if ((uint64_t)v12 != *(uint64_u *)v15) {
                    v16 = (struct s_1455f7d50_2 *)v12->f0x8_64;
                    if ((uint64_t)v12 != v16->f0x0_64) {
                        v16->f0x10_64 = (uint64_t)v13;
                    } else {
                        v16->f0x0_64 = (uint64_t)v13;
                    }
                } else {
                    *(ptr_u *)v15 = v13;
                }
                v13->f0x0_64 = (uint64_t)v12;
                v12->f0x8_64 = (uint64_t)v13;
                continue;
            }
        } else {
            v6 = (struct s_1455f7d50_2 *)v5->f0x10_64;
            if (v6->f0x18_8 != 0) {
                v17 = (struct s_1455f7d50_2 *)v4->f0x10_64;
                if (v3 != v17) {
                    v17 = v4;
                    v18 = ((char *)((void *)v3)) + 8;
                    v4 = v3;
                } else {
                    v4->f0x10_64 = v17->f0x0_64;
                    v19 = (struct s_1455f7d50_2 *)v17->f0x0_64;
                    if (v19->f0x19_8 == 0) {
                        v19->f0x8_64 = (uint64_t)v4;
                    }
                    v17->f0x8_64 = v4->f0x8_64;
                    v20 = a1->f0x0_64 + 8;
                    if ((uint64_t)v4 != *(uint64_u *)v20) {
                        v21 = (struct s_1455f7d50_2 *)v4->f0x8_64;
                        if ((uint64_t)v4 != v21->f0x0_64) {
                            v21->f0x10_64 = (uint64_t)v17;
                            v4->f0x8_64 = (uint64_t)v17;
                            v17->f0x0_64 = (uint64_t)v4;
                            v18 = ((char *)((void *)v4)) + 8;
                        } else {
                            v21->f0x0_64 = (uint64_t)v17;
                            v17->f0x0_64 = (uint64_t)v4;
                            v4->f0x8_64 = (uint64_t)v17;
                            v18 = ((char *)((void *)v4)) + 8;
                        }
                    } else {
                        *(ptr_u *)v20 = v17;
                        v17->f0x0_64 = (uint64_t)v4;
                        v4->f0x8_64 = (uint64_t)v17;
                        v18 = ((char *)((void *)v4)) + 8;
                    }
                }
                v17->f0x18_8 = 1;
                *(uint8_t *)(*(uint64_u *)(*(uint64_u *)v18 + 8) + 24) = 0;
                v22 = ((struct s_1455f6a80_32 *)(*(ptr_u *)(*(uint64_u *)v18 + 8)));
                v23 = (struct s_1455f7d50_2 *)v22->f0x0_64;
                v24 = (struct s_1455f7d50_2 *)v23->f0x10_64;
                v22->f0x0_64 = v23->f0x10_64;
                if (v24->f0x19_8 == 0) {
                    v24->f0x8_64 = (uint64_t)v22;
                }
                v23->f0x8_64 = v22->f0x8_64;
                v25 = a1->f0x0_64 + 8;
                if ((uint64_t)v22 == *(uint64_u *)v25) {
                    *(ptr_u *)v25 = v23;
                    v23->f0x10_64 = (uint64_t)v22;
                    v22->f0x8_64 = (uint64_t)v23;
                    v3 = v4;
                    continue;
                }
                v26 = (struct s_1455f7d50_2 *)v22->f0x8_64;
                if ((uint64_t)v22 != v26->f0x10_64) {
                    v26->f0x0_64 = (uint64_t)v23;
                    v23->f0x10_64 = (uint64_t)v22;
                    v22->f0x8_64 = (uint64_t)v23;
                    v3 = v4;
                    continue;
                }
                v26->f0x10_64 = (uint64_t)v23;
                v23->f0x10_64 = (uint64_t)v22;
                v22->f0x8_64 = (uint64_t)v23;
                v3 = v4;
                continue;
            }
        }
        v4->f0x18_8 = 1;
        v6->f0x18_8 = 1;
        *(uint8_t *)(*(uint64_u *)(v3->f0x8_64 + 8) + 24) = 0;
        v3 = ((struct s_1455f6a80_32 *)(*(ptr_u *)(v3->f0x8_64 + 8)));
    } while (*(uint8_t *)(v3->f0x8_64 + 24) == 0);
    *(uint8_t *)(v1->f0x8_64 + 24) = 1;
    return a3;
}

uint64_t sub_1455f7fd0(void *a1)
{
    struct s_1455f7fd0_33 *v1;

    v1 = ((struct s_1455f7fd0_33 *)(*(ptr_u *)(*(uint64_u *)a1 + 8)));
    while (v1->f0x19_8 == 0) {
        sub_1455f95c0(a1, a1, ((struct s_1455f7700_32 *)(v1->f0x10_64)));
        v1 = (struct s_1455f7fd0_33 *)v1->f0x0_64;
        sub_145613720();
    }
    return sub_145613720();
}

uint64_t sub_1455f8030(void *a1)
{
    sub_1455f9430(__noarg, ((struct s_1455f6c30_33 *)(*(uint64_u *)a1)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0);
}

void sub_1455f8050(struct s_1455f8050_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4, v6;
    uint8_t local_38[32];
    uint64_t shadow_2;

    v1 = (void *)a1->f0x8_64;
    shadow_2 = (uint64_t)a3;
    v2 = (void *)a1->f0x0_64;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)v2) >> 3;
    if (v3 >= a2) {
        sub_1455f9530(v2, v1, &shadow_2);
        return;
    }
    v4 = a2 << 3;
    v5 = (void *)sub_1456136d0();
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    if (v3 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    }
    v6 = v4 + (uint64_t)v5;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = v6;
    a1->f0x10_64 = v6;
    while ((uint64_t)v5 != v6) {
        *(ptr_u *)v5 = a3;
        v5 = ((char *)(v5)) + 8;
    }
    return;
}

int32_t sub_1455f8120(struct s_1455f8120_0 *a1)
{
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x0_64, 0);
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return 0;
}

uint64_t sub_1455f8150(struct s_1455f8150_0 *a1)
{
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    sub_1455f9430(__noarg, ((struct s_1455f6c30_33 *)(a1->f0x8_64)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64);
}

uint64_t sub_1455f8190(void *a1)
{
    sub_1455f93a0(__noarg, ((struct s_1455f6c30_34 *)(*(uint64_u *)a1)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0);
}

uint64_t sub_1455f81b0(struct s_1455f81b0_0 *a1)
{
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    sub_1455f93a0(__noarg, ((struct s_1455f6c30_34 *)(a1->f0x8_64)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64);
}

uint64_t sub_1455f81f0(void *a1)
{
    sub_1455f9330(__noarg, ((struct s_1455f6c30_35 *)(*(uint64_u *)a1)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)a1, 0);
}

void sub_1455f8210(struct s_1455f8210_0 *a1)
{
    uint64_t v1, v2, v6, v8, v9;
    float v3, v4, v7;
    uint128_t v5;

    v1 = a1->f0x10_64 + 1;
    v2 = a1->f0x38_64;
    if ((int64_t)v1 < 0) {
        v3 = (float)(int64_t)((v1 >> 1) | ((uint32_t)v1 & 1));
        v4 = v3 + v3;
    } else {
        v4 = (float)(int64_t)v1;
    }
    v5 = ceilf(v4 / a1->f0x0_f32);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v5) >= 9.223372e18f)), 1)) {
        v6 = 0;
    } else {
        v7 = as_f32((uint32_t)v5) - 9.223372e18f;
        v5 = insert128(v5, as_u32(v7), 0, 32);
        if (v7 >= 9.223372e18f) {
            v6 = 0;
        } else {
            v6 = 0x8000000000000000;
        }
    }
    v8 = f32_to_i64_trunc(as_f32((uint32_t)v5)) + v6;
    v9 = v8 > 8 ? v8 : 8;
    if (v2 < v9) {
        if (__builtin_expect(!!(v2 <= 511), 0)) {
            v2 = v2 << 3;
            if (v2 >= v9) {
                sub_1455f82c0(a1, v2); return;
            }
        }
        v2 = v9;
    }
    sub_1455f82c0(a1, v2); return;
}

void sub_1455f82c0(struct s_1455f82c0_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v7;
    uint64_t v2, v5;
    struct s_1455f82c0_32 *v3, *v4, *v8, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v9;

    if (a2 > 0x800000000000000) {
        std__Xlength_error("invalid hash bucket count");
        __trap("bp");
    }
    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)1 << ((uint8_t)((uint32_t)(63 - clz64((a2 - 1) | 1)) + 1) & 0x3f);
    sub_1455f8050(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 24)), v2 << 1, v1);
    a1->f0x38_64 = v2;
    a1->f0x30_64 = v2 - 1;
    v3 = ((struct s_1455f82c0_32 *)(*(ptr_u *)a1->f0x8_64));
    if (v3 == v1) {
        return;
    }
    v4 = v3;
    do {
        v4 = (struct s_1455f82c0_32 *)v4->f0x0_64;
        v5 = ((a1->f0x30_64 & (((((((((uint64_t)v3->f0x10_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ v3->f0x11_8) * 0x100000001b3) ^ v3->f0x12_8) * 0x100000001b3) ^ v3->f0x13_8) * 0x100000001b3)) << 4) + a1->f0x18_64;
        v6 = *(ptr_u *)v5;
        if (v6 != v1) {
            v7 = (void *)(v5 + 8);
            v8 = ((struct s_1455f82c0_32 *)(*(ptr_u *)v7));
            v9 = v3->f0x10_32;
            if (v9 != v8->f0x10_32) {
                while (v6 != v8) {
                    v8 = (struct s_1455f82c0_32 *)v8->f0x8_64;
                    if (v9 == v8->f0x10_32) {
                        v10 = (struct s_1455f82c0_32 *)v8->f0x0_64;
                        v11 = (struct s_1455f82c0_32 *)v3->f0x8_64;
                        v11->f0x0_64 = (uint64_t)v4;
                        v12 = (struct s_1455f82c0_32 *)v4->f0x8_64;
                        v12->f0x0_64 = (uint64_t)v10;
                        v13 = (struct s_1455f82c0_32 *)v10->f0x8_64;
                        v13->f0x0_64 = (uint64_t)v3;
                        v10->f0x8_64 = (uint64_t)v12;
                        v4->f0x8_64 = (uint64_t)v11;
                        v3->f0x8_64 = (uint64_t)v13;
                        goto continue_b14;
                    }
                }
                v14 = (struct s_1455f82c0_32 *)v3->f0x8_64;
                v14->f0x0_64 = (uint64_t)v4;
                v15 = (struct s_1455f82c0_32 *)v4->f0x8_64;
                v15->f0x0_64 = (uint64_t)v8;
                v16 = (struct s_1455f82c0_32 *)v8->f0x8_64;
                v16->f0x0_64 = (uint64_t)v3;
                v8->f0x8_64 = (uint64_t)v15;
                v4->f0x8_64 = (uint64_t)v14;
                v3->f0x8_64 = (uint64_t)v16;
                *(ptr_u *)v5 = v3;
            } else {
                v17 = (struct s_1455f82c0_32 *)v8->f0x0_64;
                if (v17 != v3) {
                    v18 = (struct s_1455f82c0_32 *)v3->f0x8_64;
                    v18->f0x0_64 = (uint64_t)v4;
                    v19 = (struct s_1455f82c0_32 *)v4->f0x8_64;
                    v19->f0x0_64 = (uint64_t)v17;
                    v20 = (struct s_1455f82c0_32 *)v17->f0x8_64;
                    v20->f0x0_64 = (uint64_t)v3;
                    v17->f0x8_64 = (uint64_t)v19;
                    v4->f0x8_64 = (uint64_t)v18;
                    v3->f0x8_64 = (uint64_t)v20;
                }
                *(ptr_u *)v7 = v3;
            }
        } else {
            *(ptr_u *)v5 = v3;
            *(ptr_u *)(v5 + 8) = v3;
        }
    continue_b14:
        v3 = v4;
    } while (v3 != v1);
    return;
}

uint64_t sub_1455f8490(struct s_1455f8490_0 *a1)
{
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    a1->f0x20_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    sub_1455f9330(__noarg, ((struct s_1455f6c30_35 *)(a1->f0x8_64)));
    return ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x8_64);
}

struct s_1455f84d0_0 *sub_1455f84d0(struct s_1455f84d0_0 *a1, uint32_t a2, struct s_1455f84d0_2 *a3)
{
    uint64_t v1, v5, v8, v14;
    uint32_t v2, v4, v7, v11, v12, v13;
    struct std__Ref_count_resource_alloc_Tb9733200 *v3, *v6, *v10;
    struct std__Ref_count_resource_alloc_Tb9733200 *v9;

    v1 = *(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4;
    if (*(int32_u *)&g_146e08ba0 > *(int32_u *)v1) {
        sub_1455db8cc(&g_146e08ba0);
        if (*(uint32_u *)&g_146e08ba0 == -1) {
            _Mtx_init_in_situ(&g_146e08b50, 2);
            atexit(sub_145f3fb40);
            sub_1455db934(&g_146e08ba0);
        }
    }
    if (*(int32_u *)&g_146e08bb8 > *(int32_u *)v1) {
        sub_1455db8cc(&g_146e08bb8);
        if (*(uint32_u *)&g_146e08bb8 == -1) {
            atexit(sub_145f3fb50);
            sub_1455db934(&g_146e08bb8);
        }
    }
    v2 = (uint32_t)_Mtx_lock(&g_146e08b50);
    if (v2 != 0) {
        std__Throw_C_error(v2);
        __trap("bp");
    }
    if (a2 == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&g_146e08bb0));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            v3 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&g_146e08bb0));
        }
        v5 = *(uint64_u *)&g_146e08ba8;
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_64 = v5;
    } else if (a2 == 1) {
        v6 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&g_146e08bb0));
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
            v6 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&g_146e08bb0));
        }
        v8 = *(uint64_u *)&g_146e08ba8;
        v9 = (struct std__Ref_count_resource_alloc_Tb9733200 *)a3->f0x8_64;
        if (v9 == NULL) {
            v10 = v6;
        } else {
            v11 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
            v9 = (struct std__Ref_count_resource_alloc_Tb9733200 *)a3->f0x8_64;
            v10 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&g_146e08bb0));
        }
        *(uint64_u *)&g_146e08ba8 = a3->f0x0_64;
        *(ptr_u *)&g_146e08bb0 = v9;
        if (v10 != NULL) {
            v12 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v12 == 1) {
                v10->vt->vf0(v10);
                v13 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                if (v13 == 1) {
                    v10->vt->vf1(v10);
                }
            }
        }
        a1->f0x0_64 = v8;
        a1->f0x8_64 = (uint64_t)v6;
    } else {
        a1->f0x8_64 = 0;
        v14 = 0;
        a1->f0x0_64 = v14;
    }
    _Mtx_unlock(&g_146e08b50);
    sub_1455eb1c0(a3);
    return a1;
}

struct s_140007b80_0 *xbox__services__GlobalState::vf1(struct s_140007b80_0 *a2)
{
    struct s_1455f86d0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = (struct s_1455f86d0_32 *)this->f0x28_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1455eb7b0();
    }
    v2 = v1->f0x8_32;
    if (v2 == 0) {
        sub_1455eb7b0();
    }
    v3 = v2;
    for (;;) {
        v4 = atomic_cas32((uint64_t)&v1->f0x8_32, (uint32_t)v3, (uint32_t)(v3 + 1));
        v5 = (uint32_t)v3 == v4;
        v3 = v5 ? v3 : (uint64_t)v4;
        if (v5) break;
        if ((uint32_t)v3 == 0) {
            sub_1455eb7b0();
        }
    }
    v6 = this->f0x28_64;
    a2->f0x0_64 = this->f0x20_64;
    a2->f0x8_64 = v6;
    return a2;
}

uint64_t sub_1455f8720(uint8_t a1)
{
    struct s_1455f84d0_0 *v1;
    struct xbox__services__GlobalState *v2;
    void *v3, *v6, *v7, *v9, *v10, *v11, *v13;
    uint32_t v4, v16, v18;
    struct s_1455f8720_32 *v5;
    struct s_1455f8720_33 *v8;
    uint64_t v12;
    bool v14;
    struct std__Ref_count_resource_alloc_Tb9733200 *v15;
    struct std__Ref_count_resource_alloc_Tb9733200 *v17;
    struct std__Ref_count_resource_alloc_Tb9733200 *v19;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint8_t local_b0[16];
    uint8_t local_a0[49];
    uint128_t local_68;
    uint8_t local_58[32];
    uint64_t shadow_2;
    uint64_t shadow_3;

    local_68 = 0;
    v1 = (struct s_1455f84d0_0 *)sub_1455f84d0(((struct s_1455dcc30_32 *)(local_c8)), 0, ((struct s_1455eb1c0_0 *)(&local_68)));
    v2 = ((struct xbox__services__GlobalState *)(*(ptr_u *)local_c8));
    if (v2 != NULL) {
        v3 = ((char *)((void *)v2)) + 56;
        *(ptr_u *)&local_a0[40] = v3;
        *(uint8_t *)&local_a0[48] = 0;
        v4 = (uint32_t)_Mtx_lock(v3);
        if (v4 != 0) {
            std__Throw_C_error(v4);
            __trap("bp");
        }
        *(uint8_t *)&local_a0[48] = 1;
        local_b8 = v2->f0x1c0_32;
        *(uint64_u *)local_b0 = 0;
        *(uint64_u *)&local_b0[8] = 0;
        v5 = (struct s_1455f8720_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
        if (v5 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
            _CxxThrowException(local_58, &g_1467e1988, v5);
        }
        v5->f0x0_64 = (uint64_t)v5;
        v5->f0x8_64 = (uint64_t)v5;
        *(ptr_u *)local_b0 = v5;
        *(uint64_u *)local_a0 = 0;
        *(uint128_t *)&local_a0[8] = 0;
        *(uint64_u *)&local_a0[24] = v2->f0x1f0_64;
        *(uint64_u *)&local_a0[32] = v2->f0x1f8_64;
        sub_1455f8050(((struct s_140594db0_1 *)(local_a0)), (int64_t)(v2->f0x1e0_64 - v2->f0x1d8_64) >> 3, v5);
        v6 = (void *)v2->f0x1c8_64;
        sub_1455f9a50(((struct s_1455f8210_0 *)(&local_b8)), ((struct s_1455f9a50_1 *)(*(uint64_u *)v6)), v6);
        if ((uint64_t)v2 == 0xffffffffffffffc8) {
            sub_1455f5bc0(1);
        }
        _Mtx_unlock(v3);
        *(uint8_t *)&local_a0[48] = 0;
        v7 = *(ptr_u *)local_b0;
        v8 = (struct s_1455f8720_33 *)v7;
        for (;;) {
            v8 = (struct s_1455f8720_33 *)v8->f0x0_64;
            if (v8 == v7) break;
            shadow_2 = 0;
            v9 = (void *)v8->f0x18_64;
            if (v9 == NULL) {
                shadow_2 = 0;
                v10 = NULL;
                v11 = NULL;
            } else {
                v12 = VCALL(v9, 2)(v9, &shadow_3);
                if ((uint64_t)&shadow_2 == v12) {
                    v10 = NULL;
                    v11 = NULL;
                } else {
                    v10 = *(ptr_u *)v12;
                    *(uint64_u *)v12 = 0;
                    shadow_2 = (uint64_t)v10;
                    v11 = v10;
                }
                v13 = (void *)shadow_3;
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 0);
                    sub_145613720();
                }
            }
            v14 = v10 == NULL;
            if (!v14) {
                VCALL(v11, 1)(v11, a1 != 0);
            }
            if (!v14) {
                VCALL(v11, 0)(v11, 0);
                sub_145613720();
            }
        }
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a0, 0);
        *(uint64_u *)local_a0 = 0;
        *(uint128_t *)&local_a0[8] = 0;
        sub_1455f9330(((uint64_t)(local_b0)), ((struct s_1455f6c30_35 *)(*(uint64_u *)local_b0)));
        v1 = (struct s_1455f84d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b0);
    }
    v15 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_c8[8]));
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0x8_32, 0xffffffff);
        if (v16 != 1) {
            v1 = (struct s_1455f84d0_0 *)(uint64_t)v16;
        } else {
            v17 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_c8[8]));
            v1 = (struct s_1455f84d0_0 *)v17->vt->vf0(v17);
            v18 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                v19 = ((struct std__Ref_count_resource_alloc_Tb9733200 *)(*(ptr_u *)&local_c8[8]));
                v1 = (struct s_1455f84d0_0 *)v19->vt->vf1(v19);
            }
        }
    }
    return (uint64_t)v1;
}

struct xbox__services__GlobalState *xbox__services__GlobalState::vf0(uint8_t a2)
{
    sub_1455f5f80(this);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}

struct s_1455f89f0_0 *sub_1455f89f0(struct s_1455f89f0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    int64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12;
    void *v11, *v13, *v14, *v15;

    v1 = a5;
    v2 = a1->f0x10_64;
    if (0x7fffffffffffffff - v2 < a2) {
        sub_14220b8a0();
        __trap("bp");
    }
    v3 = v2 + a2;
    v4 = v3 | 0xf;
    v5 = a1->f0x18_64;
    if (v4 > 0x7fffffffffffffff) {
        v6 = 0x8000000000000027;
        v7 = 0x7fffffffffffffff;
    } else {
        v8 = v5 >> 1;
        if (v5 > 0x7fffffffffffffff - v8) {
            v6 = 0x8000000000000027;
            v7 = 0x7fffffffffffffff;
        } else {
            v9 = v8 + v5;
            v7 = v4 < v9 ? v9 : v4;
            v10 = v7 + 1;
            if (__builtin_expect(!!(v10 < 4096), 1)) {
                if (v7 == -1) {
                    v11 = NULL;
                    goto L_b12;
                }
                v11 = (void *)sub_144f97130(v10);
                goto L_b12;
            }
            v6 = v7 + 40;
            if (v6 <= v10) {
                sub_14220b8c0();
            }
        }
    }
    v12 = sub_144f97130(v6);
    if (v12 == 0) {
        _invalid_parameter_noinfo_noreturn();
    }
    v11 = (void *)((v12 + 39) & 0xffffffffffffffe0);
    *(uint64_u *)(((char *)(v11)) - 8) = v12;
L_b12:
    a1->f0x10_64 = v3;
    v13 = ((char *)(v11)) + v2;
    a1->f0x18_64 = v7;
    if (v5 < 16) {
        memcpy(v11, a1, v2);
        memcpy(v13, a4, v1);
        *(uint8_t *)(((char *)(v13)) + v1) = 0;
    } else {
        v14 = (void *)a1->f0x0_64;
        memcpy(v11, v14, v2);
        memcpy(v13, a4, v1);
        *(uint8_t *)(((char *)(v13)) + v1) = 0;
        if (v5 + 1 >= 4096) {
            v15 = *(ptr_u *)(((char *)(v14)) - 8);
            if ((uint64_t)v14 - (uint64_t)v15 - 8 > 31) {
                _invalid_parameter_noinfo_noreturn();
            }
            v14 = v15;
        }
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x0_64 = (uint64_t)v11;
    return a1;
}

void sub_1455f8b80(struct s_1455f8b80_0 *a1)
{
    struct s_1455f8b80_32 *v1;
    uint32_t v2;

    v1 = (struct s_1455f8b80_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1); return;
        }
    }
    return;
}

void sub_1455f8bb0(struct s_1455f8bb0_0 *a1)
{
    struct s_1455f8bb0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f8bb0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f8c10(struct s_1455f8c10_0 *a1)
{
    struct s_1455f8c10_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f8c10_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

void sub_1455f8c70(struct s_1455f8c70_0 *a1)
{
    struct s_1455f8c70_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f8c70_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

uint64_t sub_1455f8cd0(struct s_1455f8cd0_0 *a1)
{
    struct s_1455f8cd0_32 *v1;
    struct s_1455f8cd0_33 *v2;
    struct s_1455f8cd0_34 *v3;
    uint32_t v4, v5, v9, v10, v14, v15, v19, v20, v23;
    struct s_1455f8cd0_35 *v6;
    struct s_1455f8cd0_36 *v7;
    struct s_1455f8cd0_37 *v8;
    struct s_1455f8cd0_38 *v11;
    struct s_1455f8cd0_39 *v12;
    struct s_1455f8cd0_40 *v13;
    void *v16, *v17;
    struct s_1455f8cd0_41 *v18;
    uint64_t v21;
    struct std__Ref_count_obj_alloc3_Tc392e47e *v22;

    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x148_64, 0);
    a1->f0x148_64 = 0;
    a1->f0x150_64 = 0;
    a1->f0x158_64 = 0;
    v1 = (struct s_1455f8cd0_32 *)a1->f0x138_64;
    *(uint64_u *)v1->f0x8_64 = 0;
    v2 = (struct s_1455f8cd0_33 *)v1->f0x0_64;
    while (v2 != NULL) {
        v3 = (struct s_1455f8cd0_34 *)v2->f0x20_64;
        v2 = (struct s_1455f8cd0_33 *)v2->f0x0_64;
        if (v3 == NULL) goto continue_b5;
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 != 1) goto continue_b5;
        VCALL(v3, 0)(v3);
        v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v3, 1)(v3);
        }
    continue_b5:
        sub_145613720();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x138_64, 0);
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x108_64, 0);
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x118_64 = 0;
    v6 = (struct s_1455f8cd0_35 *)a1->f0xf8_64;
    *(uint64_u *)v6->f0x8_64 = 0;
    v7 = (struct s_1455f8cd0_36 *)v6->f0x0_64;
    while (v7 != NULL) {
        v8 = (struct s_1455f8cd0_37 *)v7->f0x20_64;
        v7 = (struct s_1455f8cd0_36 *)v7->f0x0_64;
        if (v8 == NULL) goto continue_b12;
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 != 1) goto continue_b12;
        VCALL(v8, 0)(v8);
        v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
        if (v10 == 1) {
            VCALL(v8, 1)(v8);
        }
    continue_b12:
        sub_145613720();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xf8_64, 0);
    v11 = (struct s_1455f8cd0_38 *)a1->f0xe0_64;
    *(uint64_u *)v11->f0x8_64 = 0;
    v12 = (struct s_1455f8cd0_39 *)v11->f0x0_64;
    while (v12 != NULL) {
        v13 = (struct s_1455f8cd0_40 *)v12->f0x18_64;
        v12 = (struct s_1455f8cd0_39 *)v12->f0x0_64;
        if (v13 == NULL) goto continue_b19;
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 != 1) goto continue_b19;
        VCALL(v13, 0)(v13);
        v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
        if (v15 == 1) {
            VCALL(v13, 1)(v13);
        }
    continue_b19:
        sub_145613720();
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xe0_64, 0);
    v16 = (void *)a1->f0xc8_64;
    if (v16 != NULL) {
        v17 = (void *)a1->f0xd0_64;
        while (v16 != v17) {
            v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v16)) + 8)));
            if (v18 == NULL) goto continue_b27;
            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
            if (v19 != 1) goto continue_b27;
            VCALL(v18, 0)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v20 == 1), 0)) {
                VCALL(v18, 1)(v18);
            }
        continue_b27:
            v16 = ((char *)(v16)) + 16;
        }
        sub_145613720();
        a1->f0xc8_64 = 0;
        a1->f0xd0_64 = 0;
        a1->f0xd8_64 = 0;
    }
    if (a1->f0xb0_64 != 0) {
        sub_145613720();
        a1->f0xb0_64 = 0;
        a1->f0xb8_64 = 0;
        a1->f0xc0_64 = 0;
    }
    _Mtx_destroy_in_situ(((char *)((void *)a1)) + 96);
    v21 = _Mtx_destroy_in_situ(((char *)((void *)a1)) + 16);
    v22 = (struct std__Ref_count_obj_alloc3_Tc392e47e *)a1->f0x8_64;
    if (v22 != NULL) {
        v23 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
        if (v23 == 1) {
            return v22->vt->vf1(v22);
        }
    }
    return v21;
}

struct xbox__services__log_output *xbox__services__log_output::vf1(uint8_t a2)
{
    _Mtx_destroy_in_situ(((char *)((void *)this)) + 8);
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_1455f9000(struct s_1455f9000_0 *a1)
{
    struct s_1455f9000_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f9000_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

int32_t sub_1455f9060(uint64_t a1, uint32_t a2, struct s_1455f9060_2 *a3)
{
    uint64_t v1, v5, v10;
    struct s_1455f9060_32 *v2;
    struct s_1455f9060_33 *v3, *v9;
    uint32_t v4, v6, v14, v16, v18, v20;
    bool v7, v11;
    struct s_1455f9060_34 *v8;
    int32_t v12, v13, v22;
    struct s_1455f9060_35 *v15;
    void *v17, *v21;
    struct s_1455f9060_36 *v19;
    uint8_t local_18[16];

    if (__builtin_expect(!!(a2 == 0), 1)) {
        v1 = sub_1455dde50(a3->f0x0_64, 0);
    } else {
        if (__builtin_expect(!!(a2 == 1), 1)) {
            v2 = (struct s_1455f9060_32 *)a3->f0x18_64;
            *(uint128_u *)local_18 = 0;
            v3 = (struct s_1455f9060_33 *)v2->f0x28_64;
            if (__builtin_expect(!!(v3 == NULL), 0)) {
                sub_1455eb7b0();
            }
            v4 = v3->f0x8_32;
            if (v4 == 0) {
                sub_1455eb7b0();
            }
            v5 = v4;
            for (;;) {
                v6 = atomic_cas32((uint64_t)&v3->f0x8_32, (uint32_t)v5, (uint32_t)(v5 + 1));
                v7 = (uint32_t)v5 == v6;
                v5 = v7 ? v5 : (uint64_t)v6;
                if (v7) break;
                if (__builtin_expect(!!((uint32_t)v5 == 0), 0)) {
                    sub_1455eb7b0();
                }
            }
            v8 = (struct s_1455f9060_34 *)v2->f0x20_64;
            *(ptr_u *)local_18 = v8;
            v9 = (struct s_1455f9060_33 *)v2->f0x28_64;
            *(ptr_u *)&local_18[8] = v9;
            v10 = sub_145613c70(((char *)((void *)v8)) + 136);
            v11 = v9 == NULL;
            if (!v11) {
                if ((int32_t)v9->f0x8_32 >= 3) {
                    v12 = (uint32_t)sub_1455dde50(a3->f0x0_64, 10);
                    v13 = v12 < 0 ? v12 : -2147483638;
                    v14 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                    if (v14 == 1) {
                        v15 = ((struct s_140057810_32 *)(*(ptr_u *)&local_18[8]));
                        VCALL(v15, 0)(v15);
                        v16 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
                        if (v16 == 1) {
                            v17 = *(ptr_u *)&local_18[8];
                            VCALL(v17, 1)(v17);
                        }
                    }
                    return (uint64_t)(uint32_t)v13;
                }
            }
            sub_14563a830(((struct s_14563a830_0 *)(v8->f0xc0_64)));
            if (!v11) {
                v18 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
                if (v18 == 1) {
                    v19 = ((struct s_140057810_32 *)(*(ptr_u *)&local_18[8]));
                    VCALL(v19, 0)(v19);
                    v20 = atomic_add32((uint64_t)&v19->f0xc_32, 0xffffffff);
                    if (v20 == 1) {
                        v21 = *(ptr_u *)&local_18[8];
                        VCALL(v21, 1)(v21);
                    }
                }
            }
            v22 = (uint32_t)sub_1455dda98(v10, 0, a3, ((uint64_t)(sub_1455f9320)));
            return (uint64_t)(uint32_t)(v22 < 0 ? v22 : -2147483638);
        }
        v1 = 0;
    }
    return v1;
}

int32_t sub_1455f91f0(uint32_t a1, struct s_1455f9060_2 *a2)
{
    return sub_1455f9060(0, a1, a2);
}

uint64_t sub_1455f9200(uint64_t a1, struct s_1455f9200_1 *a2)
{
    struct s_1455f9200_32 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_28[32];
    uint8_t shadow_1[8];

    HCTraceImplMessage(&g_1467e2070, 5, "Cleaning up GlobalState");
    sub_145614d00(((struct s_145614d00_0 *)(a2->f0x18_64)));
    v1 = (struct s_1455f9200_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    *(uint128_u *)v1 = 0;
    v2 = ((char *)((void *)v1)) + 8;
    *(uint128_u *)&v1->f0x10_64 = 0;
    *(uint128_u *)&v1->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
    v1->f0x40_64 = 0;
    sub_1456137c0(v2);
    v1->f0x0_64 = a2->f0x0_64;
    sub_145613910(v2, sub_145613ae0(shadow_1, *(uint64_u *)a2->f0x0_64));
    v1->f0x10_64 = sub_145613c70(v2);
    v1->f0x18_64 = (uint64_t)v1;
    v1->f0x20_64 = (uint64_t)sub_1455f74c0;
    v3 = HCCleanupAsync(((char *)((void *)v1)) + 16);
    if ((int32_t)v3 <= -1) {
        HCTraceImplMessage(&g_1467e2070, 1, "%hs (hr=0x%08x)", "HCCleanupAsync Failed", (uint32_t)v3);
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(a2->f0x0_64, (uint32_t)v3, 0);
    }
    return v3;
}

uint64_t sub_1455f9320(struct s_1455f9200_1 *a1)
{
    return sub_1455f9200(0, a1);
}

void sub_1455f9330(uint64_t a1, struct s_1455f9330_1 *a2)
{
    struct s_1455f9330_32 *v1;
    void *v2;

    *(uint64_u *)a2->f0x8_64 = 0;
    v1 = (struct s_1455f9330_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (void *)v1->f0x18_64;
        v1 = (struct s_1455f9330_32 *)v1->f0x0_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
        }
        sub_145613720();
    } while (v1 != NULL);
    return;
}

void sub_1455f93a0(uint64_t a1, struct s_1455f93a0_1 *a2)
{
    struct s_1455f93a0_32 *v1;
    struct s_1455f93a0_33 *v2;
    uint32_t v3, v4;

    *(uint64_u *)a2->f0x8_64 = 0;
    v1 = (struct s_1455f93a0_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_1455f93a0_33 *)v1->f0x20_64;
        v1 = (struct s_1455f93a0_32 *)v1->f0x0_64;
        if (v2 == NULL) goto continue_b6;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) goto continue_b6;
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    continue_b6:
        sub_145613720();
    } while (v1 != NULL);
    return;
}

void sub_1455f9430(uint64_t a1, struct s_1455f9430_1 *a2)
{
    struct s_1455f9430_32 *v1;
    struct s_1455f9430_33 *v2;
    uint32_t v3, v4;

    *(uint64_u *)a2->f0x8_64 = 0;
    v1 = (struct s_1455f9430_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_1455f9430_33 *)v1->f0x20_64;
        v1 = (struct s_1455f9430_32 *)v1->f0x0_64;
        if (v2 == NULL) goto continue_b6;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) goto continue_b6;
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    continue_b6:
        sub_145613720();
    } while (v1 != NULL);
    return;
}

void sub_1455f94c0(uint64_t a1, struct s_1455f94c0_1 *a2)
{
    struct s_1455f94c0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1455f94c0_32 *)a2->f0x20_64;
    if (v1 == NULL) {
        sub_145613720(); return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    sub_145613720(); return;
}

void sub_1455f9530(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = (uint64_t)a1 > (uint64_t)a2 ? 0 : ((uint64_t)a2 - (uint64_t)a1 + 7) >> 3;
    if (v1 != 0 && v1 >= 2) {
        v2 = *(uint64_u *)a3;
        v3 = (uint64_t)a1 - 8 + (v1 << 3);
        if (__builtin_expect(!!((uint64_t)a1 > (uint64_t)a3 || v3 < (uint64_t)a3), 0)) {
            v4 = (v1 & 0xfffffffffffffffe) << 3;
            v5 = v1 & 0x1ffffffffffffffe;
            v6 = a1;
            while (v5 != 0) {
                *(uint64_u *)v6 = v2;
                v5 = v5 - 1;
                v6 = ((char *)(v6)) + 8;
            }
            a1 = ((char *)(a1)) + v4;
        }
    }
    while (a1 != a2) {
        *(uint64_u *)a1 = *(uint64_u *)a3;
        a1 = ((char *)(a1)) + 8;
    }
    return;
}

void sub_1455f95c0(void *a1, void *a2, struct s_1455f95c0_2 *a3)
{
    while (a3->f0x19_8 == 0) {
        sub_1455f95c0(a1, a2, ((struct s_1455f7700_32 *)(a3->f0x10_64)));
        a3 = (struct s_1455f95c0_2 *)a3->f0x0_64;
        sub_145613720();
    }
    return;
}

struct s_1455f9620_0 *sub_1455f9620(struct s_1455f9620_0 *a1)
{
    struct std__Ref_count_obj_alloc3_Td248e946 *v1, *v3, *v5, *v8, *v10;
    struct s_1455f9620_32 *v2;
    uint32_t v4, v9, v11, v12, v13;
    bool v6;
    void *v7;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[24];
    uint8_t shadow_2[16];

    local_40 = (uint64_t)shadow_2;
    local_38 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Td248e946 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(176);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    local_38 = (uint64_t)v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Td248e946_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Td248e946));
    *(ptr_u *)&shadow_2[8] = ((char *)((void *)v1)) + 16;
    *(uint128_u *)&v1->f0x18_64 = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 40) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 72) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 88) = 0;
    *(uint128_u *)(((char *)((void *)v1)) + 104) = 0;
    *(uint128_u *)&v1->f0x78_64 = 0;
    *(uint128_u *)&v1->f0x88_64 = 0;
    *(uint128_u *)&v1->f0x98_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    _Mtx_init_in_situ(((char *)((void *)v1)) + 32, 2);
    v1->f0x70_64 = 0;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_64 = 0;
    local_48 = (uint64_t)&v1->f0xa0_64;
    v1->f0xa0_64 = 0;
    v1->f0xa8_64 = 0;
    v2 = (struct s_1455f9620_32 *)sub_1456136d0();
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_30))->ctor_4();
        _CxxThrowException(local_30, &g_1467e1988);
    }
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    v2->f0x18_16 = 257;
    v1->f0xa0_64 = (uint64_t)v2;
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_Td248e946 *)v1->f0x18_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v4 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v5 = (struct std__Ref_count_obj_alloc3_Td248e946 *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v7 = NULL;
        v8 = NULL;
    } else {
        v9 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
        v7 = ((char *)((void *)v1)) + 16;
        v8 = v5;
    }
    v1->f0x10_64 = (uint64_t)v7;
    v10 = (struct std__Ref_count_obj_alloc3_Td248e946 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v8;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
        if (v11 == 1) {
            v10->vt->vf1(v10);
        }
    }
    if (!v6) {
        v12 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v12 == 1) {
            v5->vt->vf0(v5);
            v13 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v13 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    return a1;
}

struct s_1455f9820_0 *sub_1455f9820(struct s_1455f9820_0 *a1)
{
    struct std__Ref_count_obj_alloc3_T429afa66 *v1, *v2, *v4, *v7, *v9;
    uint32_t v3, v8, v10, v11, v12;
    bool v5;
    void *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[32];
    uint8_t shadow_2[8];

    local_38 = (uint64_t)shadow_2;
    local_30 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T429afa66 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(176);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T429afa66_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T429afa66));
    *(uint128_u *)&v1->f0x18_64 = 0;
    *(uint128_u *)&v1->f0x28_64 = 0;
    *(uint128_u *)&v1->f0x38_64 = 0;
    *(uint128_u *)&v1->f0x48_64 = 0;
    *(uint128_u *)&v1->f0x58_64 = 0;
    *(uint128_u *)&v1->f0x68_64 = 0;
    *(uint128_u *)&v1->f0x78_64 = 0;
    *(uint128_u *)&v1->f0x88_64 = 0;
    *(uint128_u *)&v1->f0x98_64 = 0;
    v1->f0xa8_64 = 0;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x40_64 = 15;
    v1->f0x58_64 = 0;
    v1->f0x60_64 = 15;
    v1->f0x68_64 = 0;
    v1->f0x80_64 = 15;
    v1->f0x78_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x98_64 = 0;
    v1->f0xa0_64 = 15;
    v1->f0xa8_8 = 0;
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v2 = (struct std__Ref_count_obj_alloc3_T429afa66 *)v1->f0x18_64;
    if (v2 != NULL && v2->f0x8_32 != 0) {
        return a1;
    }
    v3 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v4 = (struct std__Ref_count_obj_alloc3_T429afa66 *)a1->f0x8_64;
    v5 = v4 == NULL;
    if (v5) {
        v6 = NULL;
        v7 = NULL;
    } else {
        v8 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
        v6 = ((char *)((void *)v1)) + 16;
        v7 = v4;
    }
    v1->f0x10_64 = (uint64_t)v6;
    v9 = (struct std__Ref_count_obj_alloc3_T429afa66 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v7;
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

void sub_1455f99e0(struct s_1455f99e0_0 *a1)
{
    struct s_1455f99e0_32 *v1;
    void *v2;

    v1 = (struct s_1455f99e0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x18_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 0);
            sub_145613720();
            v1 = (struct s_1455f99e0_32 *)a1->f0x8_64;
        }
    }
    if (v1 == NULL) {
        return;
    }
    sub_145613720(); return;
}

void sub_1455f9a50(struct s_1455f9a50_0 *a1, struct s_1455f9a50_1 *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v9, v10, v13, v16, v22, v23;
    struct s_1455f9a50_32 *v4, *v5, *v8, *v18, *v21;
    uint32_t v7, v20;
    float v11, v12, v14, v15;
    struct s_1455f9a50_33 *v17;
    void *v19;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    if (a2 == a3) {
        return;
    }
    do {
        v1 = ((((((((uint64_t)a2->f0x10_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ a2->f0x11_8) * 0x100000001b3) ^ a2->f0x12_8) * 0x100000001b3) ^ a2->f0x13_8) * 0x100000001b3;
        v2 = a1->f0x30_64 & v1;
        v3 = a1->f0x18_64 + (v2 << 4);
        v4 = ((struct s_1455f9a50_32 *)(*(ptr_u *)(v3 + 8)));
        v5 = (struct s_1455f9a50_32 *)a1->f0x8_64;
        if (v4 == v5) {
            v6 = v2 << 1;
        } else {
            v6 = *(uint64_u *)v3;
            v7 = a2->f0x10_32;
            if (v7 == v4->f0x10_32) goto continue_b33;
            while ((uint64_t)v4 != v6) {
                v4 = (struct s_1455f9a50_32 *)v4->f0x8_64;
                if (v7 == v4->f0x10_32) goto continue_b33;
            }
            v5 = v4;
        }
        if (a1->f0x10_64 == 0x7ffffffffffffff) {
            std__Xlength_error("unordered_map/set too long", v6, 0x7ffffffffffffff);
            __trap("bp");
        }
        local_58 = (uint64_t)&a1->f0x8_64;
        local_50 = 0;
        v8 = (struct s_1455f9a50_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(32);
        if (v8 == NULL) {
            ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
            _CxxThrowException(local_48, &g_1467e1988);
        }
        local_50 = (uint64_t)v8;
        v8->f0x10_32 = a2->f0x10_32;
        sub_1455f15a0(((char *)((void *)v8)) + 24, ((char *)((void *)a2)) + 24);
        v9 = a1->f0x10_64;
        v10 = v9 + 1;
        if ((int64_t)v10 < 0) {
            v11 = (float)(int64_t)((v10 >> 1) | ((uint32_t)v10 & 1));
            v12 = v11 + v11;
        } else {
            v12 = (float)(int64_t)v10;
        }
        v13 = a1->f0x38_64;
        if ((int64_t)v13 < 0) {
            v14 = (float)(int64_t)((v13 >> 1) | ((uint32_t)v13 & 1));
            v15 = v14 + v14;
        } else {
            v15 = (float)(int64_t)v13;
        }
        if (v12 / v15 > a1->f0x0_f32) {
            sub_1455f8210(a1);
            v16 = a1->f0x18_64 + ((a1->f0x30_64 & v1) << 4);
            v17 = ((struct s_1455f9a50_33 *)(*(ptr_u *)(v16 + 8)));
            v18 = (struct s_1455f9a50_32 *)a1->f0x8_64;
            if ((void *)v17 != v18) {
                v19 = *(ptr_u *)v16;
                v20 = v8->f0x10_32;
                while (v20 != v17->f0x10_32) {
                    if (v17 != v19) goto continue_1455f9bfd;
                    *(ptr_u *)local_68 = v17;
                    *(uint64_u *)&local_68[8] = 0;
                    *(uint128_t *)local_48 = *(uint128_t *)local_68;
                    v5 = ((struct s_1455f9a50_32 *)(*(ptr_u *)local_48));
                    v9 = a1->f0x10_64;
                    goto L_b25;
                continue_1455f9bfd:
                    v17 = (struct s_1455f9a50_33 *)v17->f0x8_64;
                }
                *(uint64_u *)local_68 = v17->f0x0_64;
                *(ptr_u *)&local_68[8] = v17;
                *(uint128_t *)local_48 = *(uint128_t *)local_68;
                v5 = ((struct s_1455f9a50_32 *)(*(ptr_u *)local_48));
                v9 = a1->f0x10_64;
            } else {
                *(ptr_u *)local_68 = v18;
                *(uint64_u *)&local_68[8] = 0;
                *(uint128_t *)local_48 = *(uint128_t *)local_68;
                v5 = ((struct s_1455f9a50_32 *)(*(ptr_u *)local_48));
                v9 = a1->f0x10_64;
            }
        }
    L_b25:
        local_50 = 0;
        v21 = (struct s_1455f9a50_32 *)v5->f0x8_64;
        a1->f0x10_64 = v9 + 1;
        v8->f0x0_64 = (uint64_t)v5;
        v8->f0x8_64 = (uint64_t)v21;
        v21->f0x0_64 = (uint64_t)v8;
        v5->f0x8_64 = (uint64_t)v8;
        v22 = a1->f0x18_64 + ((a1->f0x30_64 & v1) << 4);
        v23 = *(uint64_u *)v22;
        if (v23 != a1->f0x8_64) {
            if (v23 != (uint64_t)v5) {
                if (*(uint64_u *)(v22 + 8) != (uint64_t)v21) goto continue_b33;
                *(ptr_u *)(v22 + 8) = v8;
            } else {
                *(ptr_u *)v22 = v8;
            }
        } else {
            *(ptr_u *)v22 = v8;
            *(ptr_u *)(v22 + 8) = v8;
        }
    continue_b33:
        a2 = (struct s_1455f9a50_1 *)a2->f0x0_64;
    } while (a2 != a3);
    return;
}

uint64_t std__Ref_count_obj_alloc3_Td248e946::vf0()
{
    uint64_t v1;
    struct std__Ref_count_obj_alloc3_Td248e946 *v2;
    uint32_t v3;

    sub_1455fa120(((char *)((void *)this)) + 160, ((char *)((void *)this)) + 160, ((struct s_1455fa120_2 *)(*(uint64_u *)(this->f0xa0_64 + 8))));
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0xa0_64, 0);
    if (this->f0x88_64 != 0) {
        sub_145613720();
        this->f0x88_64 = 0;
        this->f0x90_64 = 0;
        this->f0x98_64 = 0;
    }
    if (this->f0x70_64 != 0) {
        sub_145613720();
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x80_64 = 0;
    }
    v1 = _Mtx_destroy_in_situ(((char *)((void *)this)) + 32);
    v2 = (struct std__Ref_count_obj_alloc3_Td248e946 *)this->f0x18_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v3 != 1) {
            v1 = v3;
        } else {
            v1 = v2->vt->vf1(v2);
        }
    }
    return v1;
}

struct std__Ref_count_obj_alloc3_Td248e946 *std__Ref_count_obj_alloc3_Td248e946::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Td248e946_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Td248e946));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T141238b6::vf0()
{
    return sub_145639fc0(((struct s_145639fc0_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_T141238b6 *std__Ref_count_obj_alloc3_T141238b6::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T141238b6_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T141238b6));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tc392e47e::vf0()
{
    return sub_1455f8cd0(((struct s_1455f8cd0_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_Tc392e47e *std__Ref_count_obj_alloc3_Tc392e47e::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tc392e47e_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tc392e47e));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Ta0a767e2::vf0()
{
    return xbox__services__real_time_activity__RealTimeActivityManager__dtor(((struct s_14563a590_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_Ta0a767e2 *std__Ref_count_obj_alloc3_Ta0a767e2::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Ta0a767e2_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Ta0a767e2));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_T579f5cd0::vf0()
{
    return sub_1455f5d90(((struct s_1455f5d90_0 *)(((char *)((void *)this)) + 16)));
}

struct std__Ref_count_obj_alloc3_T579f5cd0 *std__Ref_count_obj_alloc3_T579f5cd0::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T579f5cd0_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T579f5cd0));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 240);
    }
    return this;
}

void std__Ref_count_obj_alloc3_T429afa66::vf0()
{
    struct std__Ref_count_obj_alloc3_T429afa66 *v1;
    uint32_t v2;

    if (this->f0xa0_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0x88_64, 0);
    }
    this->f0xa0_64 = 15;
    this->f0x98_64 = 0;
    this->f0x88_8 = 0;
    if (this->f0x80_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0x68_64, 0);
    }
    this->f0x78_64 = 0;
    this->f0x80_64 = 15;
    this->f0x68_8 = 0;
    if (this->f0x60_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0x48_64, 0);
    }
    this->f0x58_64 = 0;
    this->f0x60_64 = 15;
    this->f0x48_8 = 0;
    if (this->f0x40_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0x28_64, 0);
    }
    this->f0x38_64 = 0;
    this->f0x40_64 = 15;
    this->f0x28_8 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T429afa66 *)this->f0x18_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v2 == 1) {
            v1->vt->vf1(v1);
        }
    }
    return;
}

struct std__Ref_count_obj_alloc3_T429afa66 *std__Ref_count_obj_alloc3_T429afa66::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T429afa66_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T429afa66));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

void std__Ref_count_obj_alloc3_T1eae06fe::vf0()
{
    sub_1455f5ce0(((struct s_140daed80_33 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_T1eae06fe *std__Ref_count_obj_alloc3_T1eae06fe::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T1eae06fe_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T1eae06fe));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t std__Ref_count_obj_alloc3_Tdc871f1a::vf0()
{
    struct std__Ref_count_obj_alloc3_Tdc871f1a *self = this;
    return VCALL(&self->f0x10_64, 1)(((char *)((void *)self)) + 16, 0);
}

struct std__Ref_count_obj_alloc3_Tdc871f1a *std__Ref_count_obj_alloc3_Tdc871f1a::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tdc871f1a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tdc871f1a));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void sub_1455fa080(struct s_1455fa080_0 *a1)
{
    void *v1;

    if (a1->f0x10_8 == 0) {
        return;
    }
    v1 = (void *)a1->f0x0_64;
    VCALL(v1, 0)(v1, 0);
    sub_145613720(); return;
}

void *std__Ref_count_resource_alloc_Tb9733200::vf3(uint64_t a2)
{
    if ((uint32_t)__std_type_info_compare(a2 + 8, &g_146dff3e8)   != 0) {
        return NULL;
    }
    return ((char *)((void *)this)) + 16;
}

uint64_t sub_1455fa0f0(struct s_1455fa0f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x10_64;
    VCALL(v1, 0)(v1, 0);
    return sub_145613720();
}

void sub_1455fa120(void *a1, void *a2, struct s_1455fa120_2 *a3)
{
    struct s_1455fa120_2 *v1;
    struct s_1455fa120_32 *v2;
    uint32_t v3, v4;

    if (a3->f0x19_8 != 0) {
        return;
    }
    do {
        sub_1455fa120(a1, a2, ((struct s_1455fa120_2 *)(a3->f0x10_64)));
        v1 = (struct s_1455fa120_2 *)a3->f0x0_64;
        v2 = (struct s_1455fa120_32 *)a3->f0x30_64;
        if (v2 == NULL) goto continue_b6;
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 != 1) goto continue_b6;
        VCALL(v2, 0)(v2);
        v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v2, 1)(v2);
        }
    continue_b6:
        sub_145613720();
        a3 = v1;
    } while (a3->f0x19_8 == 0);
    return;
}
