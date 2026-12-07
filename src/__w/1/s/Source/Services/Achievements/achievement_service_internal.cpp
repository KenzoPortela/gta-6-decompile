#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Achievements/achievement_service_internal.h"
#include "__w/1/s/Source/Services/Achievements/achievements_api.h"
#include "__w/1/s/Source/Services/Presence/presence_api.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "__w/1/s/Source/Shared/user.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_140467df0.h"
#include "americas/src/sub_story/game/stats/stats_140467f00.h"
#include "americas/src/sub_story/game/stats/stats_140467f40.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef80.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"
#include "americas/src/sub_story/game/network/network_141b332b0.h"
#include "americas/src/sub_story/game/network/network_141b338b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145292d40.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1455ea5d0.h"
#include "americas/src/sub_story/game/network/network_1455ea610.h"
#include "americas/src/sub_story/game/network/network_1455ea720.h"
#include "americas/src/sub_story/game/network/network_1455eaca0.h"
#include "americas/src/sub_story/game/network/network_1455ead60.h"
#include "americas/src/sub_story/game/network/network_1455eb230.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455eeb90.h"
#include "americas/src/sub_story/game/network/network_1455eec70.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145613760.h"
#include "americas/src/sub_story/game/network/network_1456138f0.h"
#include "americas/src/sub_story/game/network/network_145613940.h"
#include "americas/src/sub_story/game/network/network_145613950.h"
#include "americas/src/sub_story/game/network/network_145614a40.h"
#include "americas/src/sub_story/game/network/network_145614b60.h"
#include "americas/src/sub_story/game/network/network_145614b70.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "americas/src/sub_story/game/network/network_145615060.h"
#include "americas/src/sub_story/game/network/network_145617350.h"
#include "americas/src/sub_story/game/network/network_145617470.h"
#include "americas/src/sub_story/game/network/network_145617520.h"
#include "americas/src/sub_story/game/network/network_1456175d0.h"
#include "americas/src/sub_story/game/network/network_145617680.h"
#include "americas/src/sub_story/game/network/network_1456471f0.h"
uint64_t std__basic_ios_char_struct_std_char_traits_char__imbue(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ios_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_iostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__basic_ostream_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__dtor(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(FD_ANYARGS);
uint64_t std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(FD_ANYARGS);
uint64_t std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(FD_ANYARGS);
uint64_t std__locale__classic(FD_ANYARGS);

int32_t sub_145617920(struct s_145617920_0 *a1, uint64_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_145617920_32 *v1;
    uint64_t v2, v4;
    struct s_145617a10_3 *v3;
    void *v5;
    uint8_t local_28[8];
    uint64_t local_20;

    v1 = (struct s_145617920_32 *)a5;
    sub_1456138f0(local_28, v1);
    local_20 = 0;
    if ((void *)&local_20 != &v1->f0x8_64) {
        v2 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        local_20 = v2;
    }
    v3 = (struct s_145617a10_3 *)sub_145614b70(((void *)(a1->f0x48_64)));
    v4 = xbox__services__achievements__AchievementsService__UpdateAchievement(a1, a2, (uint32_t)sub_145614b60(((struct s_1455ea480_33 *)(a1->f0x48_64))), v3, ((uint64_t)(a3)), a4, ((uint64_t)(local_28)));
    v5 = (void *)v1->f0x8_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 0);
        sub_145613720();
    }
    sub_145613940(v1);
    return v4;
}

uint64_t xbox__services__achievements__AchievementsService__UpdateAchievement(struct s_145617a10_0 *a1, uint64_t a2, uint32_t a3, struct s_145617a10_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    struct s_145617a10_32 *v1;
    struct s_145617a10_33 *v2;
    void *v3, *v4, *v80, *v81, *v84, *v85, *v105;
    int32_t v5, v6, v13, v14, v42, v44, v58, v64, v92, v103;
    uint32_t v7, v12, v17, v18, v20, v24, v25, v27, v28, v30, v32, v37, v39, v43, v45, v47, v49, v52,
        v54, v60, v62, v65, v66, v71, v73, v78, v79, v88, v90, v93, v95, v97, v99, v101, v104;
    struct XblHttpCall *v8;
    uint64_t v9, v15, v19, v21, v22, v23, v26, v29, v31, v33, v34, v35, v38, v40, v41, v48, v50, v51,
        v53, v55, v56, v57, v69, v70, v72, v82, v83, v86;
    struct s_1455ead60_1 *v10;
    struct s_145617a10_36 *v11;
    struct s_145617a10_39 *v16;
    struct s_145617a10_40 *v36;
    struct s_145617a10_45 *v46;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v59;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v61;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v63;
    struct s_145617a10_48 *v67;
    struct s_145617a10_49 *v68;
    bool v74, v96;
    struct xbox__services__Function_T972da04c__Callable_T702145b6 *v75;
    struct s_14561d1b0_0 *v76;
    struct s_145617a10_50 *v77;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v87;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v89;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v91;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v94;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v98;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v100;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v102;
    uint8_t local_5b8[32];
    uint64_t local_598;
    uint8_t local_590[16];
    uint8_t local_580[16];
    uint8_t local_570[16];
    uint8_t local_560[16];
    uint8_t local_550[16];
    uint8_t local_540[16];
    uint32_t local_530;
    uint8_t local_528[8];
    uint64_t local_520;
    uint8_t local_518[16];
    uint8_t local_508[12];
    uint8_t local_4f8[12];
    uint8_t local_4e8[16];
    uint8_t local_4d8[56];
    uint32_t local_4a0;
    uint8_t local_498[48];
    uint64_t local_468;
    uint8_t local_458[8];
    uint8_t local_450[8];
    uint8_t local_448[120];
    uint8_t local_3d0[104];
    uint64_t local_368;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[108];
    uint8_t local_2d0[104];
    uint8_t local_268[24];
    uint8_t local_250[32];
    uint8_t local_230[72];
    uint8_t local_1e8[16];
    uint8_t local_1d8[32];
    uint8_t local_1b8[16];
    uint8_t local_1a8[96];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[32];

    local_530 = a3;
    *(uint64_u *)&local_5b8[16] = a2;
    *(ptr_u *)&local_5b8[24] = a1;
    v1 = (struct s_145617a10_32 *)a5;
    local_598 = (uint64_t)v1;
    v2 = (struct s_145617a10_33 *)a7;
    if (a3 != 0) {
        if (a4->f0x10_64 != 0) {
            if (v1->f0x10_64 == 0) {
                sub_1455f14a0(v2);
                return 0x80070057;
            }
            if (a6 > 100) {
                sub_1455f14a0(v2);
                return 0x80070057;
            }
            sub_1455f4370(((struct s_1400c2400_33 *)(local_1d8)), ((struct s_1455f4370_1 *)(sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_250)), a4))));
            sub_1455eaca0(((struct s_1455eaca0_0 *)(&local_468)), 1);
            v3 = (void *)sub_141b332b0(local_458, ((void *)("/users/xuid(")));
            v4 = (void *)sub_141b332b0(((void *)(std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(v3, a2))), ((void *)(")/achievements/")));
            sub_141b332b0(sub_141b338b0(v4, ((void *)(*(uint64_u *)&local_1d8[24] > 15 ? *(uint64_u *)local_1d8 : (uint64_t)local_1d8)), *(uint64_u *)&local_1d8[16]), ((void *)("/update")));
            xbox__services__User__Copy(((char *)((void *)a1)) + 16, &local_4a0);
            v5 = local_4a0;
            if (v5 <= -1) {
                sub_145615060(((struct s_145614dd0_0 *)(local_498)));
                *(ptr_u *)(local_4e8 + *(int32_u *)(local_468 + 4) + 128) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
                v6 = *(uint32_u *)(local_468 + 4);
                v7 = v6 - 152;
                *(uint32_u *)(local_4e8 + v6 + 124) = v7;
                ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_450))->dtor((uint64_t)(v7));
                std__basic_iostream_char_struct_std_char_traits_char__dtor(local_448);
                std__basic_ios_char_struct_std_char_traits_char__dtor(local_3d0);
                if (*(uint64_u *)&local_1d8[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1d8, 0);
                }
                *(uint64_u *)&local_1d8[16] = 0;
                *(uint64_u *)&local_1d8[24] = 15;
                *(uint8_t *)local_1d8 = 0;
                sub_1455f14a0(v2);
                return (uint32_t)v5;
            }
            sub_14561cd90(((struct s_14561cd90_0 *)(local_5b8)), ((struct s_145614dd0_0 *)(local_498)));
            v8 = ((struct XblHttpCall *)(*(ptr_u *)local_5b8));
            v9 = (uint64_t)v8->vt->vf32;
            sub_1455f3770(((struct s_1455f3770_0 *)(local_450)), ((struct s_140a9ef80_0 *)(local_b8)));
            *(uint64_u *)&local_128[24] = 15;
            *(uint64_u *)&local_128[16] = 12;
            *(uint64_u *)local_128 = 0x6d65766569686361;
            *(uint32_u *)&local_128[8] = 0x73746e65;
            *(uint8_t *)&local_128[12] = 0;
            v10 = (struct s_1455ead60_1 *)XblHttpCall__BuildUrl(((struct s_140a9ef80_0 *)(local_108)), ((struct s_145632510_1 *)(local_128)), ((struct s_1455eb7d0_0 *)(local_b8)));
            *(uint64_u *)local_148 = 0;
            *(uint64_u *)&local_148[24] = 15;
            *(uint64_u *)&local_148[16] = 4;
            *(uint32_u *)local_148 = 0x54534f50;
            *(uint8_t *)&local_148[4] = 0;
            v11 = (struct s_145617a10_36 *)a1->f0x40_64;
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
                v11 = (struct s_145617a10_36 *)a1->f0x40_64;
                v8 = ((struct XblHttpCall *)(*(ptr_u *)local_5b8));
            }
            *(uint64_u *)local_518 = a1->f0x38_64;
            *(ptr_u *)&local_518[8] = v11;
            v13 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v9))(v8, local_518, local_148, v10, 79);
            if (*(uint64_u *)&local_148[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_148, 0);
            }
            *(uint64_u *)&local_148[16] = 0;
            *(uint64_u *)&local_148[24] = 15;
            *(uint8_t *)local_148 = 0;
            if (*(uint64_u *)&local_108[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_108, 0);
            }
            *(uint64_u *)&local_108[16] = 0;
            *(uint64_u *)&local_108[24] = 15;
            *(uint8_t *)local_108 = 0;
            if (*(uint64_u *)&local_128[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_128, 0);
            }
            *(uint64_u *)&local_128[16] = 0;
            *(uint64_u *)&local_128[24] = 15;
            *(uint8_t *)local_128 = 0;
            if (*(uint64_u *)&local_b8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b8, 0);
            }
            if (v13 > -1) {
                v14 = (uint32_t)sub_145631a30(v8, 2);
                if (v14 > -1) {
                    *(uint128_u *)local_1a8 = 0;
                    *(uint16_u *)&local_1a8[14] = 3;
                    *(uint128_t *)&local_1a8[32] = 0;
                    *(uint128_t *)&local_1a8[48] = 0;
                    *(uint64_u *)&local_1a8[64] = 0;
                    *(uint64_u *)&local_1a8[72] = 1024;
                    *(uint32_u *)&local_1a8[80] = 0;
                    *(uint64_u *)&local_1a8[88] = 0;
                    v15 = ((fn_t)*(uint64_u *)&g_146802088)(1, 0.0);
                    *(uint64_u *)&local_1a8[16] = v15;
                    *(uint64_u *)&local_1a8[24] = v15;
                    *(uint128_u *)local_1e8 = 0;
                    *(uint16_u *)&local_1e8[14] = 3;
                    if (v1->f0x18_64 >= 16) {
                        v1 = (struct s_145617a10_32 *)v1->f0x0_64;
                    }
                    v16 = (struct s_145617a10_39 *)sub_1456175d0(((struct s_1455f0130_0 *)(local_88)), v1);
                    *(uint128_u *)local_590 = 0;
                    *(uint16_u *)&local_590[14] = 1029;
                    *(uint64_u *)&local_590[8] = (*(uint64_u *)&local_590[8] & 0xffff000000000000) | (uint64_t)"id";
                    *(uint32_u *)local_590 = 2;
                    v17 = *(uint32_u *)local_1e8;
                    v18 = *(uint32_u *)&local_1e8[4];
                    if (v17 < v18) {
                        v19 = *(uint64_u *)&local_1e8[8];
                    } else {
                        if (v18 != 0) {
                            v20 = ((v18 + 1) >> 1) + v18;
                            *(uint32_u *)&local_1e8[4] = v20;
                            v21 = *(uint64_u *)&local_1e8[8];
                            v22 = sub_14562c320(v15, ((void *)(v21 & 0xffffffffffff)), (uint64_t)v18 << 5, (uint64_t)v20 << 5);
                        } else {
                            *(uint32_u *)&local_1e8[4] = 16;
                            v22 = sub_14562c300(v15, 512);
                            v21 = *(uint64_u *)&local_1e8[8];
                        }
                        v19 = (v21 & 0xffff000000000000) | v22;
                        *(uint64_u *)&local_1e8[8] = v19;
                    }
                    v23 = ((uint64_t)v17 << 5) + (v19 & 0xffffffffffff);
                    *(uint128_u *)v23 = *(uint128_u *)local_590;
                    *(uint16_u *)&local_590[14] = 0;
                    *(uint128_u *)(v23 + 16) = *(uint128_u *)v16;
                    v16->f0xe_16 = 0;
                    *(uint32_u *)local_1e8 = v17 + 1;
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_590)));
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_88)));
                    *(ptr_u *)local_508 = ((ptr_u)("percentComplete"));
                    *(uint32_u *)&local_508[8] = 15;
                    sub_14561cee0(((struct s_140070be0_0 *)(local_1e8)), ((struct s_14001b020_1 *)(local_508)), a6);
                    *(uint128_u *)local_1b8 = 0;
                    *(uint16_u *)&local_1b8[14] = 4;
                    v24 = *(uint32_u *)local_1b8;
                    v25 = *(uint32_u *)&local_1b8[4];
                    if (v24 < v25) {
                        v26 = *(uint64_u *)&local_1b8[8];
                    } else {
                        if (v25 != 0) {
                            v27 = ((v25 + 1) >> 1) + v25;
                            if (v27 <= v25) {
                                v26 = *(uint64_u *)&local_1b8[8];
                                goto L_b48;
                            }
                            v28 = v27;
                        } else {
                            v28 = v25 + 16;
                        }
                        v29 = *(uint64_u *)&local_1b8[8];
                        v26 = (v29 & 0xffff000000000000) | sub_14562c320(v15, ((void *)(v29 & 0xffffffffffff)), (uint64_t)v25 << 4, (uint64_t)v28 << 4);
                        *(uint64_u *)&local_1b8[8] = v26;
                        *(uint32_u *)&local_1b8[4] = v28;
                    }
                L_b48:
                    *(uint32_u *)local_1b8 = v24 + 1;
                    *(uint128_u *)((v26 & 0xffffffffffff) + ((uint64_t)v24 << 4)) = *(uint128_u *)local_1e8;
                    *(uint16_u *)&local_1e8[14] = 0;
                    *(uint128_u *)local_570 = 0;
                    *(uint16_u *)&local_570[14] = 1029;
                    *(uint64_u *)&local_570[8] = (*(uint64_u *)&local_570[8] & 0xffff000000000000) | (uint64_t)"progressUpdate";
                    *(uint32_u *)local_570 = 14;
                    *(uint128_u *)local_580 = 0;
                    *(uint16_u *)&local_580[14] = 1029;
                    *(uint64_u *)&local_580[8] = (*(uint64_u *)&local_580[8] & 0xffff000000000000) | (uint64_t)"action";
                    *(uint32_u *)local_580 = 6;
                    v30 = *(uint32_u *)&local_1a8[4];
                    if (*(uint32_u *)local_1a8 < v30) {
                        v31 = *(uint64_u *)&local_1a8[8];
                    } else if (v30 != 0) {
                        v32 = ((v30 + 1) >> 1) + v30;
                        *(uint32_u *)&local_1a8[4] = v32;
                        v33 = sub_14562c320(v15, ((void *)(*(uint64_u *)&local_1a8[8] & 0xffffffffffff)), (uint64_t)v30 << 5, (uint64_t)v32 << 5);
                        v31 = (*(uint64_u *)&local_1a8[8] & 0xffff000000000000) | v33;
                        *(uint64_u *)&local_1a8[8] = v31;
                    } else {
                        *(uint32_u *)&local_1a8[4] = 16;
                        v34 = sub_14562c300(v15, 512);
                        v31 = (*(uint64_u *)&local_1a8[8] & 0xffff000000000000) | v34;
                        *(uint64_u *)&local_1a8[8] = v31;
                    }
                    v35 = v31 & 0xffffffffffff;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v35) = *(uint128_u *)local_580;
                    *(uint16_u *)&local_580[14] = 0;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v35 + 16) = *(uint128_u *)local_570;
                    *(uint16_u *)&local_570[14] = 0;
                    *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 + 1;
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_580)));
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_570)));
                    v36 = (struct s_145617a10_40 *)sub_1456175d0(((struct s_1455f0130_0 *)(local_98)), ((void *)(*(uint64_u *)&local_1d8[24] > 15 ? *(uint64_u *)local_1d8 : (uint64_t)local_1d8)));
                    *(uint128_u *)local_560 = 0;
                    *(uint16_u *)&local_560[14] = 1029;
                    *(uint64_u *)&local_560[8] = (*(uint64_u *)&local_560[8] & 0xffff000000000000) | (uint64_t)"serviceConfigId";
                    *(uint32_u *)local_560 = 15;
                    v37 = *(uint32_u *)&local_1a8[4];
                    if (*(uint32_u *)local_1a8 < v37) {
                        v38 = *(uint64_u *)&local_1a8[8];
                    } else {
                        if (v37 != 0) {
                            v39 = ((v37 + 1) >> 1) + v37;
                            *(uint32_u *)&local_1a8[4] = v39;
                            v40 = sub_14562c320(v15, ((void *)(*(uint64_u *)&local_1a8[8] & 0xffffffffffff)), (uint64_t)v37 << 5, (uint64_t)v39 << 5);
                        } else {
                            *(uint32_u *)&local_1a8[4] = 16;
                            v40 = sub_14562c300(v15, 512);
                        }
                        v38 = (*(uint64_u *)&local_1a8[8] & 0xffff000000000000) | v40;
                        *(uint64_u *)&local_1a8[8] = v38;
                    }
                    v41 = v38 & 0xffffffffffff;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v41) = *(uint128_u *)local_560;
                    *(uint16_u *)&local_560[14] = 0;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v41 + 16) = *(uint128_u *)v36;
                    v36->f0xe_16 = 0;
                    *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 + 1;
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_560)));
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_98)));
                    *(ptr_u *)local_4f8 = ((ptr_u)("titleId"));
                    *(uint32_u *)&local_4f8[8] = 7;
                    sub_14561cee0(((struct s_140070be0_0 *)(local_1a8)), ((struct s_14001b020_1 *)(local_4f8)), local_530);
                    local_368 = (uint64_t)&g_145f42df8;
                    local_358 = (uint64_t)&g_145f42e00;
                    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_2d0);
                    std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(&local_368, &local_350, 0);
                    *(ptr_u *)(local_4e8 + *(int32_u *)(local_368 + 4) + 384) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
                    v42 = *(uint32_u *)(local_368 + 4);
                    v43 = v42 - 152;
                    *(uint32_u *)(local_4e8 + v42 + 380) = v43;
                    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_350, __noarg, v43);
                    local_350 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
                    *(uint64_u *)&local_348[96] = 0;
                    *(uint32_u *)&local_348[104] = 0;
                    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(&local_358, *(uint64_u *)&local_5b8[16]);
                    sub_1455f3770(((struct s_1455f3770_0 *)(&local_350)), ((struct s_140a9ef80_0 *)(local_e8)));
                    *(ptr_u *)(local_4e8 + *(int32_u *)(local_368 + 4) + 384) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
                    v44 = *(uint32_u *)(local_368 + 4);
                    v45 = v44 - 152;
                    *(uint32_u *)(local_4e8 + v44 + 380) = v45;
                    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_350))->dtor((uint64_t)(v45));
                    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_348);
                    std__basic_ios_char_struct_std_char_traits_char__dtor(local_2d0);
                    v46 = (struct s_145617a10_45 *)sub_1456175d0(((struct s_1455f0130_0 *)(local_c8)), ((void *)(*(uint64_u *)&local_e8[24] > 15 ? *(uint64_u *)local_e8 : (uint64_t)local_e8)));
                    *(uint128_u *)local_550 = 0;
                    *(uint16_u *)&local_550[14] = 1029;
                    *(uint64_u *)&local_550[8] = (*(uint64_u *)&local_550[8] & 0xffff000000000000) | (uint64_t)"userId";
                    *(uint32_u *)local_550 = 6;
                    v47 = *(uint32_u *)&local_1a8[4];
                    if (*(uint32_u *)local_1a8 < v47) {
                        v48 = *(uint64_u *)&local_1a8[8];
                    } else {
                        if (v47 != 0) {
                            v49 = ((v47 + 1) >> 1) + v47;
                            *(uint32_u *)&local_1a8[4] = v49;
                            v50 = sub_14562c320(v15, ((void *)(*(uint64_u *)&local_1a8[8] & 0xffffffffffff)), (uint64_t)v47 << 5, (uint64_t)v49 << 5);
                        } else {
                            *(uint32_u *)&local_1a8[4] = 16;
                            v50 = sub_14562c300(v15, 512);
                        }
                        v48 = (*(uint64_u *)&local_1a8[8] & 0xffff000000000000) | v50;
                        *(uint64_u *)&local_1a8[8] = v48;
                    }
                    v51 = v48 & 0xffffffffffff;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v51) = *(uint128_u *)local_550;
                    *(uint16_u *)&local_550[14] = 0;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v51 + 16) = *(uint128_u *)v46;
                    v46->f0xe_16 = 0;
                    *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 + 1;
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_550)));
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_c8)));
                    if (*(uint64_u *)&local_e8[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_e8, 0);
                    }
                    *(uint128_u *)local_540 = 0;
                    *(uint16_u *)&local_540[14] = 1029;
                    *(uint64_u *)&local_540[8] = (*(uint64_u *)&local_540[8] & 0xffff000000000000) | (uint64_t)"achievements";
                    *(uint32_u *)local_540 = 12;
                    v52 = *(uint32_u *)&local_1a8[4];
                    if (*(uint32_u *)local_1a8 < v52) {
                        v53 = *(uint64_u *)&local_1a8[8];
                    } else {
                        if (v52 != 0) {
                            v54 = ((v52 + 1) >> 1) + v52;
                            *(uint32_u *)&local_1a8[4] = v54;
                            v55 = sub_14562c320(v15, ((void *)(*(uint64_u *)&local_1a8[8] & 0xffffffffffff)), (uint64_t)v52 << 5, (uint64_t)v54 << 5);
                        } else {
                            *(uint32_u *)&local_1a8[4] = 16;
                            v55 = sub_14562c300(v15, 512);
                        }
                        v53 = (*(uint64_u *)&local_1a8[8] & 0xffff000000000000) | v55;
                        *(uint64_u *)&local_1a8[8] = v53;
                    }
                    v56 = v53 & 0xffffffffffff;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v56) = *(uint128_u *)local_540;
                    *(uint16_u *)&local_540[14] = 0;
                    *(uint128_u *)(((uint64_t)*(uint32_u *)local_1a8 << 5) + v56 + 16) = *(uint128_u *)local_1b8;
                    *(uint16_u *)&local_1b8[14] = 0;
                    *(uint32_u *)local_1a8 = *(uint32_u *)local_1a8 + 1;
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_540)));
                    v57 = (uint64_t)v8->vt->vf6;
                    v58 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v57))(v8, sub_14562d3a0(((struct s_140a9ef80_0 *)(local_78)), ((struct s_14562d7d0_0 *)(local_1a8))));
                    if (*(uint64_u *)&local_78[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
                    }
                    if (v58 <= -1) {
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_1b8)));
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_1e8)));
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1a8[24]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1a8[48]);
                        ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1a8[40]);
                        sub_1455f0130(((struct s_1455f0130_0 *)(local_1a8)));
                        v59 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                        if (v59 != NULL) {
                            v60 = atomic_add32((uint64_t)&v59->f0x8_32, 0xffffffff);
                            if (v60 == 1) {
                                v61 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                                v61->vt->vf0(v61);
                                v62 = atomic_add32((uint64_t)&v61->f0xc_32, 0xffffffff);
                                if (v62 == 1) {
                                    v63 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                                    v63->vt->vf1(v63);
                                }
                            }
                        }
                        sub_145615060(((struct s_145614dd0_0 *)(local_498)));
                        *(ptr_u *)(local_4e8 + *(int32_u *)(local_468 + 4) + 128) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
                        v64 = *(uint32_u *)(local_468 + 4);
                        v65 = v64 - 152;
                        *(uint32_u *)(local_4e8 + v64 + 124) = v65;
                        ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_450))->dtor((uint64_t)(v65));
                        std__basic_iostream_char_struct_std_char_traits_char__dtor(local_448);
                        std__basic_ios_char_struct_std_char_traits_char__dtor(local_3d0);
                        if (*(uint64_u *)&local_1d8[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1d8, 0);
                        }
                        *(uint8_t *)local_1d8 = 0;
                        v66 = v58;
                        goto L_b30;
                    }
                    *(uint64_u *)&local_5b8[16] = (uint64_t)v8->vt->vf14_Perform;
                    v67 = ((struct s_1455f0130_0 *)(*(ptr_u *)&local_5b8[24]));
                    v68 = (struct s_145617a10_49 *)v67->f0x70_64;
                    if (v68 == NULL) {
                        v69 = 0;
                        v70 = 0;
                    } else {
                        v71 = v68->f0x8_32;
                        if (v71 == 0) {
                            v69 = 0;
                            v70 = 0;
                            v8 = ((struct XblHttpCall *)(*(ptr_u *)local_5b8));
                        } else {
                            v72 = v71;
                            for (;;) {
                                v73 = atomic_cas32((uint64_t)&v68->f0x8_32, (uint32_t)v72, (uint32_t)(v72 + 1));
                                v74 = (uint32_t)v72 == v73;
                                v72 = v74 ? v72 : (uint64_t)v73;
                                if (v74) break;
                                if ((uint32_t)v72 == 0) {
                                    v69 = 0;
                                    v70 = 0;
                                    v8 = ((struct XblHttpCall *)(*(ptr_u *)local_5b8));
                                    goto L_b91;
                                }
                            }
                            v69 = v67->f0x68_64;
                            v70 = v67->f0x70_64;
                            v8 = ((struct XblHttpCall *)(*(ptr_u *)local_5b8));
                        }
                    }
                L_b91:
                    sub_145617470(((struct s_140001140_32 *)(local_4e8)), v2);
                    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_4d8)), ((struct s_1455eb7d0_1 *)(local_598)));
                    *(uint32_u *)&local_4d8[32] = a6;
                    *(uint64_u *)&local_4d8[40] = v69;
                    *(uint64_u *)&local_4d8[48] = v70;
                    v75 = (struct xbox__services__Function_T972da04c__Callable_T702145b6 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(80, 0);
                    if (v75 == NULL) {
                        ((struct class_146623640 *)((struct class_146623640 *)local_268))->ctor_4();
                        _CxxThrowException(local_268, &g_1467e1988);
                    }
                    v76 = (struct s_14561d1b0_0 *)sub_14561d1b0(((struct s_14561d010_0 *)(local_230)), ((struct s_14561d010_0 *)(local_4e8)));
                    v75->vt = ((struct xbox__services__Function_T972da04c__Callable_T702145b6_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T702145b6));
                    sub_14561d1b0(((struct s_14561d010_0 *)(((char *)((void *)v75)) + 8)), v76);
                    sub_14561d260(v76);
                    v77 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_4d8[48]));
                    if (v77 != NULL) {
                        v78 = atomic_add32((uint64_t)&v77->f0x8_32, 0xffffffff);
                        if (v78 == 1) {
                            VCALL(v77, 0)(v77);
                            v79 = atomic_add32((uint64_t)&v77->f0xc_32, 0xffffffff);
                            if (v79 == 1) {
                                VCALL(v77, 1)(v77);
                            }
                        }
                        v8 = ((struct XblHttpCall *)(*(ptr_u *)local_5b8));
                    }
                    if (*(uint64_u *)&local_4d8[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_4d8, 0);
                    }
                    *(uint64_u *)&local_4d8[16] = 0;
                    *(uint64_u *)&local_4d8[24] = 15;
                    *(uint8_t *)local_4d8 = 0;
                    v80 = *(ptr_u *)&local_4e8[8];
                    if (v80 != NULL) {
                        VCALL(v80, 0)(v80, 0);
                        sub_145613720();
                    }
                    sub_145613940(local_4e8);
                    v81 = (void *)sub_145613950(v2, &local_530);
                    *(ptr_u *)&local_5b8[24] = v81;
                    sub_1456138f0(local_528, v81);
                    local_520 = 0;
                    v82 = v75->vt->vf2(v75, &local_598);
                    if ((uint64_t)&local_520 != v82) {
                        v83 = *(uint64_u *)v82;
                        *(uint64_u *)v82 = 0;
                        v84 = (void *)local_520;
                        local_520 = v83;
                        if (v84 != NULL) {
                            VCALL(v84, 0)(v84, 0);
                            sub_145613720();
                        }
                    }
                    v85 = (void *)local_598;
                    if (v85 != NULL) {
                        VCALL(v85, 0)(v85, 0);
                        sub_145613720();
                    }
                    sub_145613940(((void *)(*(uint64_u *)&local_5b8[24])));
                    v86 = ((fn_t)*(uint64_u *)&local_5b8[16])(v8, local_528, 0);
                    v75->vt->vf0(v75, 0);
                    sub_145613720();
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_1b8)));
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_1e8)));
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1a8[24]);
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1a8[48]);
                    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_1a8[40]);
                    sub_1455f0130(((struct s_1455f0130_0 *)(local_1a8)));
                    v87 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                    if (v87 != NULL) {
                        v88 = atomic_add32((uint64_t)&v87->f0x8_32, 0xffffffff);
                        if (v88 == 1) {
                            v89 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                            v89->vt->vf0(v89);
                            v90 = atomic_add32((uint64_t)&v89->f0xc_32, 0xffffffff);
                            if (v90 == 1) {
                                v91 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                                v91->vt->vf1(v91);
                            }
                        }
                    }
                    sub_145615060(((struct s_145614dd0_0 *)(local_498)));
                    *(ptr_u *)(local_4e8 + *(int32_u *)(local_468 + 4) + 128) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
                    v92 = *(uint32_u *)(local_468 + 4);
                    v93 = v92 - 152;
                    *(uint32_u *)(local_4e8 + v92 + 124) = v93;
                    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_450))->dtor((uint64_t)(v93));
                    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_448);
                    std__basic_ios_char_struct_std_char_traits_char__dtor(local_3d0);
                    if (*(uint64_u *)&local_1d8[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1d8, 0);
                    }
                    *(uint64_u *)&local_1d8[16] = 0;
                    *(uint64_u *)&local_1d8[24] = 15;
                    *(uint8_t *)local_1d8 = 0;
                    sub_1455f14a0(v2);
                    return (uint32_t)v86;
                }
                v94 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                if (v94 == NULL) {
                    v66 = v14;
                    goto L_b27;
                }
                v95 = atomic_add32((uint64_t)&v94->f0x8_32, 0xffffffff);
                v96 = v95 == 1;
                v97 = 0xffffffff;
                v66 = v14;
            } else {
                v98 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                if (v98 == NULL) {
                    v66 = v13;
                    goto L_b27;
                }
                v99 = atomic_add32((uint64_t)&v98->f0x8_32, 0xffffffff);
                v96 = v99 == 1;
                v97 = 0xffffffff;
                v66 = v13;
            }
            if (v96) {
                v100 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                v100->vt->vf0(v100);
                v101 = atomic_add32((uint64_t)&v100->f0xc_32, v97);
                if (v101 == 1) {
                    v102 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_5b8[8]));
                    v102->vt->vf1(v102);
                }
            }
        L_b27:
            sub_145615060(((struct s_145614dd0_0 *)(local_498)));
            *(ptr_u *)(local_4e8 + *(int32_u *)(local_468 + 4) + 128) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
            v103 = *(uint32_u *)(local_468 + 4);
            v104 = v103 - 152;
            *(uint32_u *)(local_4e8 + v103 + 124) = v104;
            ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)local_450))->dtor((uint64_t)(v104));
            std__basic_iostream_char_struct_std_char_traits_char__dtor(local_448);
            std__basic_ios_char_struct_std_char_traits_char__dtor(local_3d0);
            if (*(uint64_u *)&local_1d8[24] < 16) {
                *(uint8_t *)local_1d8 = 0;
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1d8, 0);
                *(uint8_t *)local_1d8 = 0;
            }
        L_b30:
            *(uint64_u *)&local_1d8[24] = 15;
            *(uint64_u *)&local_1d8[16] = 0;
            sub_1455f14a0(v2);
            return v66;
        }
    }
    v105 = (void *)v2->f0x8_64;
    if (v105 != NULL) {
        VCALL(v105, 0)(v105, 0);
        sub_145613720();
    }
    sub_145613940(v2);
    return 0x80070057;
}

int32_t sub_145618c90(struct s_145618e40_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_145618c90_32 *v1;
    uint64_t v2, v3, v5;
    void *v4, *v6;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_80[24];
    uint8_t local_68[24];
    uint8_t local_50[32];

    v1 = (struct s_145618c90_32 *)a9;
    sub_1456138f0(local_98, v1);
    local_90 = 0;
    if ((void *)&local_90 != &v1->f0x8_64) {
        v2 = v1->f0x8_64;
        v1->f0x8_64 = 0;
        local_90 = v2;
    }
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&local_50[16] = 0;
    *(uint64_u *)&local_50[24] = 15;
    v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(4)));
    if (__builtin_expect(!!(v3 == 0), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988);
    }
    *(uint64_u *)local_80 = v3;
    v4 = (void *)(v3 + 4);
    *(ptr_u *)&local_80[16] = v4;
    *(uint32_u *)v3 = a3;
    *(ptr_u *)&local_80[8] = v4;
    v5 = sub_145618e40(a1, a2, ((struct s_140095400_0 *)(local_80)), a4, a5, a6, a7, a8, ((uint64_t)(local_50)), ((uint64_t)(local_98)));
    if (*(uint64_u *)local_80 != 0) {
        sub_145613720();
    }
    if (*(uint64_u *)&local_50[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_50, 0);
    }
    v6 = (void *)v1->f0x8_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 0);
        sub_145613720();
    }
    sub_145613940(v1);
    return v5;
}

uint64_t sub_145618e40(struct s_145618e40_0 *a1, uint64_t a2, struct s_14561ae20_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v5, v13, v16, v24, v25, v28, v44;
    struct s_145618e40_32 *v2;
    int32_t v3, v9, v10;
    void *v4, *v19, *v23, *v26, *v27, *v45, *v46;
    struct s_1455ead60_1 *v6;
    struct s_145618e40_34 *v7;
    int32_t v8, v12, v14, v21, v22, v30, v32, v35, v36, v38, v40, v42;
    struct s_145618e40_35 *v11;
    bool v15, v37;
    struct xbox__services__Function_T972da04c__Callable_T198b880f *v17;
    struct s_14561d6f0_0 *v18;
    struct s_145618e40_36 *v20;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v29;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v31;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v33;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v34;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v39;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v41;
    struct std__Ref_count_obj_alloc3_T69a7b23a *v43;
    uint8_t local_208[16];
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint8_t local_1b8[24];
    uint8_t local_1a0[36];
    uint32_t local_178;
    uint8_t local_170[40];
    uint8_t local_148[8];
    uint8_t local_140[24];
    uint8_t local_128[80];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];

    local_1f8 = (uint64_t)a3;
    v1 = a9;
    v2 = (struct s_145618e40_32 *)a10;
    if (__builtin_expect(!!((uint32_t)a4 != 0), 0)) {
        xbox__services__achievements__AchievementsService__GetAchievementsSubpath(((struct s_1455eb7d0_0 *)(local_d8)), a2, a3, a4, a5, a6, a7, a8, v1);
        xbox__services__User__Copy(((char *)((void *)a1)) + 16, &local_178);
        v3 = local_178;
        if (__builtin_expect(!!(v3 > -1), 0)) {
            sub_14561cd90(((struct s_14561cd90_0 *)(local_208)), ((struct s_145614dd0_0 *)(local_170)));
            v4 = *(ptr_u *)local_208;
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 256);
            *(uint64_u *)&local_98[24] = 15;
            *(uint64_u *)&local_98[16] = 12;
            *(uint64_u *)local_98 = 0x6d65766569686361;
            *(uint32_u *)&local_98[8] = 0x73746e65;
            *(uint8_t *)&local_98[12] = 0;
            v6 = (struct s_1455ead60_1 *)XblHttpCall__BuildUrl(((struct s_140a9ef80_0 *)(local_78)), ((struct s_145632510_1 *)(local_98)), ((struct s_1455eb7d0_0 *)(local_d8)));
            *(uint64_u *)local_b8 = 0;
            *(uint64_u *)&local_b8[24] = 15;
            *(uint64_u *)&local_b8[16] = 3;
            *(uint16_u *)local_b8 = 0x4547;
            *(uint8_t *)&local_b8[2] = 84;
            *(uint8_t *)&local_b8[3] = 0;
            v7 = (struct s_145618e40_34 *)a1->f0x40_64;
            if (__builtin_expect(!!(v7 != NULL), 0)) {
                v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
                v7 = (struct s_145618e40_34 *)a1->f0x40_64;
                v4 = *(ptr_u *)local_208;
            }
            *(uint64_u *)local_1d8 = a1->f0x38_64;
            *(ptr_u *)&local_1d8[8] = v7;
            v9 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4, local_1d8, local_b8, v6, 20);
            if (*(uint64_u *)&local_b8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b8, 0);
            }
            *(uint64_u *)&local_b8[16] = 0;
            *(uint64_u *)&local_b8[24] = 15;
            *(uint8_t *)local_b8 = 0;
            if (*(uint64_u *)&local_78[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
            }
            *(uint64_u *)&local_78[16] = 0;
            *(uint64_u *)&local_78[24] = 15;
            *(uint8_t *)local_78 = 0;
            if (*(uint64_u *)&local_98[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
            }
            if (__builtin_expect(!!(v9 > -1), 0)) {
                v10 = (uint32_t)sub_145631a30(v4, 2);
                if (v10 > -1) {
                    *(uint64_u *)&local_1e8[8] = *(uint64_u *)(*(uint64_u *)v4 + 112);
                    v11 = (struct s_145618e40_35 *)a1->f0x8_64;
                    if (v11 == NULL) {
                        sub_1455eb7b0();
                    }
                    v12 = v11->f0x8_32;
                    if (v12 == 0) {
                        sub_1455eb7b0();
                    }
                    v13 = v12;
                    for (;;) {
                        v14 = atomic_cas32((uint64_t)&v11->f0x8_32, (uint32_t)v13, (uint32_t)(v13 + 1));
                        v15 = (uint32_t)v13 == v14;
                        v13 = v15 ? v13 : (uint64_t)v14;
                        if (v15) break;
                        if ((uint32_t)v13 == 0) {
                            sub_1455eb7b0();
                        }
                    }
                    v16 = a1->f0x8_64;
                    *(uint64_u *)local_1c8 = a1->f0x0_64;
                    *(uint64_u *)&local_1c8[8] = v16;
                    sub_145617470(((struct s_140001140_32 *)(local_1b8)), v2);
                    *(uint64_u *)&local_1b8[16] = a2;
                    sub_14561ccd0(((struct s_140594db0_1 *)(local_1a0)), ((struct s_140daed80_33 *)(local_1f8)));
                    *(uint32_u *)&local_1a0[24] = a4;
                    *(uint8_t *)&local_1a0[28] = a5;
                    *(uint32_u *)&local_1a0[32] = a6;
                    v17 = (struct xbox__services__Function_T972da04c__Callable_T198b880f *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88, 0);
                    if (__builtin_expect(!!(v17 == NULL), 0)) {
                        ((struct class_146623640 *)((struct class_146623640 *)local_140))->ctor_4();
                        _CxxThrowException(local_140, &g_1467e1988);
                    }
                    v18 = (struct s_14561d6f0_0 *)sub_14561d6f0(((struct s_14561d490_0 *)(local_128)), ((struct s_14561d490_0 *)(local_1c8)));
                    v17->vt = ((struct xbox__services__Function_T972da04c__Callable_T198b880f_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T198b880f));
                    sub_14561d6f0(((struct s_14561d490_0 *)(((char *)((void *)v17)) + 8)), v18);
                    sub_14561d7c0(v18);
                    if (*(uint64_u *)local_1a0 != 0) {
                        sub_145613720();
                        *(uint128_u *)local_1a0 = 0;
                        *(uint64_u *)&local_1a0[16] = 0;
                    }
                    v19 = *(ptr_u *)&local_1b8[8];
                    if (v19 != NULL) {
                        VCALL(v19, 0)(v19, 0);
                        sub_145613720();
                    }
                    sub_145613940(local_1b8);
                    v20 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_1c8[8]));
                    if (v20 != NULL) {
                        v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
                        if (v21 == 1) {
                            VCALL(v20, 0)(v20);
                            v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
                            if (v22 == 1) {
                                VCALL(v20, 1)(v20);
                            }
                        }
                    }
                    v23 = (void *)sub_145613950(v2, local_148);
                    sub_1456138f0(local_1f0, v23);
                    *(uint64_u *)local_1e8 = 0;
                    v24 = v17->vt->vf2(v17, &local_1f8);
                    if ((uint64_t)local_1e8 != v24) {
                        v25 = *(uint64_u *)v24;
                        *(uint64_u *)v24 = 0;
                        v26 = *(ptr_u *)local_1e8;
                        *(uint64_u *)local_1e8 = v25;
                        if (v26 != NULL) {
                            VCALL(v26, 0)(v26, 0);
                            sub_145613720();
                        }
                    }
                    v27 = (void *)local_1f8;
                    if (v27 != NULL) {
                        VCALL(v27, 0)(v27, 0);
                        sub_145613720();
                    }
                    sub_145613940(v23);
                    v28 = ((fn_t)*(uint64_u *)&local_1e8[8])(*(uint64_u *)local_208, local_1f0, 0);
                    v17->vt->vf0(v17, 0);
                    sub_145613720();
                    v29 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                    if (v29 != NULL) {
                        v30 = atomic_add32((uint64_t)&v29->f0x8_32, 0xffffffff);
                        if (v30 == 1) {
                            v31 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                            v31->vt->vf0(v31);
                            v32 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
                            if (v32 == 1) {
                                v33 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                                v33->vt->vf1(v33);
                            }
                        }
                    }
                    sub_145615060(((struct s_145614dd0_0 *)(local_170)));
                    if (*(uint64_u *)&local_d8[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
                    }
                    *(uint64_u *)&local_d8[16] = 0;
                    *(uint64_u *)&local_d8[24] = 15;
                    *(uint8_t *)local_d8 = 0;
                    sub_1455f14a0(v2);
                    return (uint32_t)v28;
                }
                v34 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                if (v34 == NULL) {
                    v35 = v10;
                    goto L_b25;
                }
                v36 = atomic_add32((uint64_t)&v34->f0x8_32, 0xffffffff);
                v37 = v36 == 1;
                v38 = 0xffffffff;
                v35 = v10;
            } else {
                v39 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                if (v39 == NULL) {
                    v35 = v9;
                    goto L_b25;
                }
                v40 = atomic_add32((uint64_t)&v39->f0x8_32, 0xffffffff);
                v37 = v40 == 1;
                v38 = 0xffffffff;
                v35 = v9;
            }
            if (v37) {
                v41 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                v41->vt->vf0(v41);
                v42 = atomic_add32((uint64_t)&v41->f0xc_32, v38);
                if (v42 == 1) {
                    v43 = ((struct std__Ref_count_obj_alloc3_T69a7b23a *)(*(ptr_u *)&local_208[8]));
                    v43->vt->vf1(v43);
                }
            }
        L_b25:
            sub_145615060(((struct s_145614dd0_0 *)(local_170)));
            if (*(uint64_u *)&local_d8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
            }
            *(uint64_u *)&local_d8[16] = 0;
            *(uint64_u *)&local_d8[24] = 15;
            *(uint8_t *)local_d8 = 0;
            sub_1455f14a0(v2);
            v44 = v35;
        } else {
            sub_145615060(((struct s_145614dd0_0 *)(local_170)));
            if (*(uint64_u *)&local_d8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
            }
            *(uint64_u *)&local_d8[16] = 0;
            *(uint64_u *)&local_d8[24] = 15;
            *(uint8_t *)local_d8 = 0;
            v45 = (void *)v2->f0x8_64;
            if (v45 != NULL) {
                VCALL(v45, 0)(v45, 0);
                sub_145613720();
            }
            sub_145613940(v2);
            v44 = (uint32_t)v3;
        }
    } else {
        v46 = (void *)v2->f0x8_64;
        if (v46 != NULL) {
            VCALL(v46, 0)(v46, 0);
            sub_145613720();
        }
        sub_145613940(v2);
        v44 = 0x80070057;
    }
    return v44;
}

void sub_1456194c0(struct s_1456194c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6, v8, v9, v10;
    void *v5, *v7, *v11, *v12;

    if (a1->f0x0_64 != 0) {
        sub_145613720();
    }
    if (a1->f0x8_64 != 0) {
        sub_145613720();
    }
    if (a1->f0x10_64 != 0) {
        sub_145613720();
    }
    if (a1->f0x20_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if (*(uint64_u *)(v1 + a1->f0x18_64) != 0) {
                sub_145613720();
            }
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x20_64);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    if (a1->f0x50_64 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = (void *)a1->f0x48_64;
            if (*(uint64_u *)(((char *)(v5)) + v3) != 0) {
                sub_145613720();
                v5 = (void *)a1->f0x48_64;
            }
            if (*(uint64_u *)(((char *)(v5)) + v3 + 16) != 0) {
                sub_145613720();
            }
            v4 = v4 + 1;
            v3 = v3 + 24;
        } while (v4 < a1->f0x50_64);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x48_64, 0);
    v6 = a1->f0x60_64;
    v7 = (void *)a1->f0x58_64;
    if (v6 != 0) {
        v8 = 0;
        do {
            if (*(uint64_u *)(((char *)(v7)) + (v8 << 3)) != 0) {
                sub_145613720();
            }
            v8 = v8 + 1;
        } while (v8 < v6);
    }
    sub_145613720();
    if (a1->f0x70_64 != 0) {
        sub_145613720();
    }
    if (a1->f0x78_64 != 0) {
        sub_145613720();
    }
    if (a1->f0x80_64 != 0) {
        sub_145613720();
    }
    if (a1->f0xa8_64 != 0) {
        v9 = 0;
        v10 = 0;
        do {
            v11 = (void *)a1->f0xa0_64;
            if (*(uint64_u *)(((char *)(v11)) + v9) != 0) {
                sub_145613720();
                v11 = (void *)a1->f0xa0_64;
            }
            if (*(uint64_u *)(((char *)(v11)) + v9 + 8) != 0) {
                sub_145613720();
                v11 = (void *)a1->f0xa0_64;
            }
            if (*(uint64_u *)(((char *)(v11)) + v9 + 16) != 0) {
                sub_145613720();
                v11 = (void *)a1->f0xa0_64;
            }
            if (*(uint64_u *)(((char *)(v11)) + v9 + 32) != 0) {
                sub_145613720();
                v11 = (void *)a1->f0xa0_64;
            }
            v12 = *(ptr_u *)(((char *)(v11)) + v9 + 40);
            if (v12 == NULL) goto continue_b43;
            if (*(uint64_u *)v12 != 0) {
                sub_145613720();
                v11 = (void *)a1->f0xa0_64;
            }
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v11)) + v9 + 40) + 16) != 0) {
                sub_145613720();
            }
        continue_b43:
            v10 = v10 + 1;
            v9 = v9 + 48;
        } while (v10 < a1->f0xa8_64);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xa0_64, 0);
    if (a1->f0xb8_64 != 0) {
        sub_145613720();
    }
    memset(a1, 0, 200); return;
}

void xbox__services__achievements__AchievementsService__DeserializeAchievement(struct s_145619720_0 *a1, struct s_145619720_1 *a2)
{
    int32_t v1, v2, v9, v26, v44, v45, v46, v47, v48, v49, v50, v51;
    uint64_t v3, v4, v11, v12, v13, v14, v15, v16, v17, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39,
        v41, v42, v43, v52;
    uint32_t v5, v18, v19, v21, v22, v53, v54, v55, v56, v59;
    void *v6, *v23, *v36, *v58;
    struct s_145619720_32 *v7;
    struct s_14561b890_1 *v8;
    struct s_145619720_33 *v10;
    bool v20;
    struct s_145619720_34 *v24;
    struct s_14561c320_1 *v25;
    struct s_145619720_35 *v27;
    struct s_145619720_37 *v37;
    struct s_145613760_0 *v40;
    struct s_145619720_36 *v57;
    uint8_t local_488[24];
    uint8_t local_468[24];
    uint8_t local_450[32];
    uint64_t local_430;
    uint8_t local_428[200];
    uint8_t local_358[192];
    uint64_t local_298;
    uint8_t local_288[32];
    uint8_t local_248[32];
    uint8_t local_228[32];
    uint8_t local_208[32];
    uint8_t local_1e8[32];
    uint8_t local_1c8[32];
    uint8_t local_1a8[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint32_t local_88;
    uint8_t local_80[56];

    *(ptr_u *)local_488 = a1;
    local_430 = (uint64_t)a1;
    memset(local_358, 0, 200);
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)local_1e8 = 0;
        *(uint64_u *)&local_1e8[24] = 15;
        *(uint64_u *)&local_1e8[16] = 0;
        *(uint8_t *)local_1e8 = 0;
        *(uint64_u *)local_228 = 0;
        *(uint64_u *)&local_228[16] = 0;
        *(uint64_u *)&local_228[24] = 15;
        *(uint8_t *)local_228 = 0;
        *(uint64_u *)local_248 = 0;
        *(uint64_u *)&local_248[16] = 0;
        *(uint64_u *)&local_248[24] = 15;
        *(uint8_t *)local_248 = 0;
        *(uint64_u *)local_288 = 0;
        *(uint64_u *)&local_288[24] = 15;
        *(uint64_u *)&local_288[16] = 2;
        *(uint16_u *)local_288 = 0x6469;
        *(uint8_t *)&local_288[2] = 0;
        v1 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_288)), ((struct s_1455ea590_0 *)(local_1e8)), 1);
        if (*(uint64_u *)&local_288[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
        }
        *(uint64_u *)&local_288[24] = 15;
        if (v1 > -1) {
            *(uint64_u *)&local_288[16] = 15;
            *(uint64_u *)local_288 = 0x4365636976726573;
            *(uint32_u *)&local_288[8] = 0x69666e6f;
            *(uint16_u *)&local_288[12] = 0x4967;
            *(uint8_t *)&local_288[14] = 100;
            *(uint8_t *)&local_288[15] = 0;
            v2 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_288)), ((struct s_1455ea590_0 *)(local_228)), 1);
            if (*(uint64_u *)&local_288[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
            }
            *(uint64_u *)local_288 = 0;
            *(uint64_u *)&local_288[24] = 15;
            if (v2 >= 0) {
                *(uint64_u *)&local_288[16] = 4;
                *(uint32_u *)local_288 = 0x656d616e;
                *(uint8_t *)&local_288[4] = 0;
                v3 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_288)), ((struct s_1455ea590_0 *)(local_248)), 1);
                if (*(uint64_u *)&local_288[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                }
                if ((int32_t)v3 <= -1) {
                    *(uint64_u *)local_288 = 0;
                    *(uint64_u *)&local_288[16] = 0;
                    *(uint64_u *)&local_288[24] = 15;
                    sub_14561e7a0(a1, (uint32_t)v3, ((struct s_1455e5ea0_0 *)(local_288)));
                    goto L_b122;
                }
                *(uint64_u *)local_358 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_1e8)))));
                *(uint64_u *)&local_358[8] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_228)))));
                *(uint64_u *)&local_358[16] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_248)))));
                *(uint128_u *)local_468 = 0;
                *(uint64_u *)&local_468[16] = 0;
                *(uint64_u *)local_288 = 0;
                *(uint64_u *)&local_288[16] = 0;
                *(uint64_u *)&local_288[24] = 15;
                *(uint8_t *)local_288 = 0;
                v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(32)));
                if (v4 == 0) {
                    ((struct class_146623640 *)((struct class_146623640 *)local_168))->ctor_4();
                    _CxxThrowException(local_168, &g_1467e1988);
                }
                *(uint64_u *)&local_288[16] = 17;
                *(uint64_u *)&local_288[24] = 31;
                *(uint64_u *)v4 = 0x737341656c746974;
                *(uint64_u *)(((char *)((void *)v4)) + 8) = 0x6e6f69746169636f;
                *(uint8_t *)(v4 + 16) = 115;
                *(uint8_t *)(v4 + 17) = 0;
                *(uint64_u *)local_288 = v4;
                *(uint128_u *)local_468 = 0;
                *(uint64_u *)&local_468[16] = 0;
                if (a2->f0xe_16 != 3) {
                    v5 = 0x83750007;
                    v6 = *(ptr_u *)&local_468[8];
                } else if ((uint8_t)sub_145617680(a2, ((void *)(*(uint64_u *)&local_288[24] > 15 ? v4 : (uint64_t)local_288))) == 0) {
                    v5 = 0x83750007;
                    v6 = *(ptr_u *)&local_468[8];
                } else {
                    v7 = (struct s_145619720_32 *)sub_14561e6a0(a2, ((void *)(*(uint64_u *)&local_288[24] > 15 ? *(uint64_u *)local_288 : (uint64_t)local_288)));
                    *(ptr_u *)&local_450[24] = v7;
                    if (v7->f0xe_16 != 4) {
                        v5 = 0x83750007;
                        v6 = *(ptr_u *)&local_468[8];
                    } else {
                        v8 = (struct s_14561b890_1 *)(v7->f0x8_64 & 0xffffffffffff);
                        v6 = *(ptr_u *)&local_468[8];
                        if ((uint64_t)v8 == ((uint64_t)v7->f0x0_32 << 4) + (uint64_t)v8) {
                            v5 = 0;
                        } else {
                            for (;;) {
                                sub_14561b890(&local_88, v8);
                                v9 = local_88;
                                if (v9 < 0) break;
                                if ((uint64_t)v6 == *(uint64_u *)&local_468[16]) {
                                    sub_14561f5f0(((struct s_140594db0_1 *)(local_468)), v6, local_80);
                                    v6 = *(ptr_u *)&local_468[8];
                                } else {
                                    *(uint128_u *)v6 = *(uint128_u *)local_80;
                                    v6 = ((char *)(v6)) + 16;
                                    *(ptr_u *)&local_468[8] = v6;
                                }
                                if (*(uint64_u *)&local_80[40] >= 16) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_80[16], 0);
                                }
                                v8 = ((struct s_145617680_0 *)(((char *)((void *)v8)) + 16));
                                v10 = ((struct s_140057970_32 *)(*(ptr_u *)&local_450[24]));
                                if ((uint64_t)v8 == ((uint64_t)v10->f0x0_32 << 4) + (v10->f0x8_64 & 0xffffffffffff)) {
                                    v5 = 0;
                                    goto L_b31;
                                }
                            }
                            if (!(*(uint64_u *)&local_80[40] < 16)) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_80[16], 0);
                                v5 = v9;
                            } else {
                                v5 = v9;
                            }
                        }
                    }
                }
            L_b31:
                if (*(uint64_u *)&local_288[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                }
                if ((int32_t)v5 > -1) {
                    v11 = *(uint64_u *)local_468;
                    v12 = (int64_t)((uint64_t)v6 - v11) >> 4;
                    v13 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0)));
                    if (v13 != 0) {
                        if (v12 != 0) {
                            v14 = v11 - v13;
                            v15 = v13;
                            v16 = 0;
                            do {
                                *(uint128_u *)v15 = *(uint128_u *)(v14 + v15);
                                v16 = v16 + 1;
                                v15 = v15 + 16;
                            } while (v16 < v12);
                        }
                    }
                    *(uint64_u *)&local_358[24] = v13;
                    *(uint64_u *)&local_358[32] = v12;
                    *(uint64_u *)local_208 = 0;
                    *(uint64_u *)&local_208[16] = 0;
                    *(uint64_u *)&local_208[24] = 15;
                    *(uint8_t *)local_208 = 0;
                    *(uint64_u *)&local_288[24] = 15;
                    *(uint64_u *)&local_288[16] = 13;
                    *(uint64_u *)local_288 = 0x73736572676f7270;
                    *(uint32_u *)&local_288[8] = 0x74617453;
                    *(uint8_t *)&local_288[12] = 101;
                    *(uint8_t *)&local_288[13] = 0;
                    v17 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_288)), ((struct s_1455ea590_0 *)(local_208)), 0);
                    if (*(uint64_u *)&local_288[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                    }
                    if ((int32_t)v17 > -1) {
                        *(uint64_u *)&local_168[24] = 15;
                        *(uint64_u *)&local_168[16] = 8;
                        *(uint64_u *)local_168 = 0x6465766569686341;
                        *(uint8_t *)&local_168[8] = 0;
                        v18 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_208[24] > 15 ? *(uint64_u *)local_208 : (uint64_t)local_208)), local_168);
                        if (*(uint64_u *)&local_168[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
                        }
                        *(uint64_u *)&local_168[16] = 0;
                        *(uint64_u *)&local_168[24] = 15;
                        *(uint8_t *)local_168 = 0;
                        if (v18 != 0) {
                            *(uint64_u *)&local_288[24] = 15;
                            *(uint64_u *)&local_288[16] = 10;
                            *(uint64_u *)local_288 = 0x7472617453746f4e;
                            *(uint16_u *)&local_288[8] = 0x6465;
                            *(uint8_t *)&local_288[10] = 0;
                            v19 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_208[24] > 15 ? *(uint64_u *)local_208 : (uint64_t)local_208)), local_288);
                            if (*(uint64_u *)&local_288[24] >= 16) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                            }
                            *(uint64_u *)&local_288[16] = 0;
                            *(uint64_u *)&local_288[24] = 15;
                            *(uint8_t *)local_288 = 0;
                            if (v19 != 0) {
                                *(uint64_u *)&local_1c8[24] = 15;
                                *(uint64_u *)&local_1c8[16] = 10;
                                *(uint64_u *)local_1c8 = 0x6572676f72506e49;
                                *(uint16_u *)&local_1c8[8] = 0x7373;
                                *(uint8_t *)&local_1c8[10] = 0;
                                v20 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_208[24] > 15 ? *(uint64_u *)local_208 : (uint64_t)local_208)), local_1c8) == 0;
                                if (*(uint64_u *)&local_1c8[24] >= 16) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1c8, 0);
                                }
                                v21 = (uint32_t)-(int32_t)v20 & 3;
                            } else {
                                v21 = 2;
                            }
                        } else {
                            v21 = 1;
                        }
                        *(uint32_u *)&local_358[40] = v21;
                        *(uint64_u *)&local_288[24] = 15;
                        *(uint64_u *)&local_288[16] = 11;
                        *(uint64_u *)local_288 = 0x737341616964656d;
                        *(uint16_u *)&local_288[8] = 0x7465;
                        *(uint8_t *)&local_288[10] = 115;
                        *(uint8_t *)&local_288[11] = 0;
                        *(uint128_u *)local_450 = 0;
                        *(uint64_u *)&local_450[16] = 0;
                        if (a2->f0xe_16 != 3) {
                            v22 = 0x83750007;
                            v23 = *(ptr_u *)&local_450[8];
                        } else if ((uint8_t)sub_145617680(a2, local_288) == 0) {
                            v22 = 0x83750007;
                            v23 = *(ptr_u *)&local_450[8];
                        } else {
                            v24 = (struct s_145619720_34 *)sub_14561e6a0(a2, ((void *)(*(uint64_u *)&local_288[24] > 15 ? *(uint64_u *)local_288 : (uint64_t)local_288)));
                            *(ptr_u *)&local_450[24] = v24;
                            if (v24->f0xe_16 != 4) {
                                v22 = 0x83750007;
                                v23 = *(ptr_u *)&local_450[8];
                            } else {
                                v25 = (struct s_14561c320_1 *)(v24->f0x8_64 & 0xffffffffffff);
                                v23 = *(ptr_u *)&local_450[8];
                                if (__builtin_expect(!!((uint64_t)v25 == ((uint64_t)v24->f0x0_32 << 4) + (uint64_t)v25), 0)) {
                                    v22 = 0;
                                    v11 = *(uint64_u *)local_468;
                                } else {
                                    for (;;) {
                                        sub_14561c320(((struct s_1404bf940_1 *)(&local_88)), v25);
                                        v26 = local_88;
                                        if (v26 < 0) break;
                                        if (__builtin_expect(!!((uint64_t)v23 == *(uint64_u *)&local_450[16]), 1)) {
                                            sub_14561f460(((struct s_140594db0_1 *)(local_450)), v23, ((struct s_140001830_35 *)(local_80)));
                                            v23 = *(ptr_u *)&local_450[8];
                                        } else {
                                            *(uint128_u *)v23 = *(uint128_u *)local_80;
                                            *(uint64_u *)(((char *)(v23)) + 16) = *(uint64_u *)&local_80[16];
                                            v23 = ((char *)(v23)) + 24;
                                            *(ptr_u *)&local_450[8] = v23;
                                        }
                                        if (*(uint64_u *)&local_80[48] >= 16) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_80[24], 0);
                                        }
                                        v25 = ((struct s_145617680_0 *)(((char *)((void *)v25)) + 16));
                                        v27 = ((struct s_140057970_32 *)(*(ptr_u *)&local_450[24]));
                                        if ((uint64_t)v25 == ((uint64_t)v27->f0x0_32 << 4) + (v27->f0x8_64 & 0xffffffffffff)) {
                                            v22 = 0;
                                            v11 = *(uint64_u *)local_468;
                                            goto L_b76;
                                        }
                                    }
                                    if (*(uint64_u *)&local_80[48] >= 16) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_80[24], 0);
                                    }
                                    v22 = v26;
                                    v11 = *(uint64_u *)local_468;
                                }
                            }
                        }
                    L_b76:
                        if (*(uint64_u *)&local_288[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                        }
                        if (__builtin_expect(!!((int32_t)v22 > -1), 1)) {
                            v28 = *(uint64_u *)local_450;
                            v29 = (int64_t)((uint64_t)v23 - v28) / 24;
                            v30 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0)));
                            if (__builtin_expect(!!(v30 != 0), 0)) {
                                if (v29 != 0) {
                                    v31 = v28 - v30;
                                    v32 = v30;
                                    v33 = 0;
                                    do {
                                        v34 = v31 + v32;
                                        *(uint128_u *)v32 = *(uint128_u *)v34;
                                        *(uint64_u *)(v32 + 16) = *(uint64_u *)(v34 + 16);
                                        v33 = v33 + 1;
                                        v32 = v32 + 24;
                                    } while (v33 < v29);
                                }
                            }
                            *(uint64_u *)&local_358[72] = v30;
                            *(uint64_u *)&local_358[80] = v29;
                            *(uint128_u *)local_1c8 = 0;
                            *(uint64_u *)&local_1c8[16] = 0;
                            *(uint64_u *)local_288 = 0;
                            *(uint64_u *)&local_288[16] = 0;
                            *(uint64_u *)&local_288[24] = 15;
                            *(uint8_t *)local_288 = 0;
                            sub_1455ea610(((struct s_1455ea590_0 *)(local_288)), ((void *)("platforms")), 9);
                            v35 = sub_14561e900(((fn_t)(sub_14562cd40)), a2, ((struct s_14561e900_2 *)(local_288)), ((struct s_1455eeb90_0 *)(local_1c8)), 1);
                            if (*(uint64_u *)&local_288[24] >= 16) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                            }
                            if (__builtin_expect(!!((int32_t)v35 > -1), 0)) {
                                v36 = *(ptr_u *)&local_1c8[8];
                                v37 = ((struct s_140a9ef80_0 *)(*(ptr_u *)local_1c8));
                                v38 = (int64_t)((uint64_t)v36 - (uint64_t)v37) >> 5;
                                v39 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(v38 << 3, 0)));
                                *(uint64_u *)&local_450[24] = v39;
                                if (v39 != 0) {
                                    if (v38 != 0) {
                                        v40 = ((struct s_145613760_0 *)(*(ptr_u *)local_1c8));
                                        v41 = 0;
                                        do {
                                            *(uint64_u *)(v39 + (v41 << 3)) = ((uint64_u)(sub_145613760(v40)));
                                            v41 = v41 + 1;
                                            v40 = ((struct s_145613760_0 *)(((char *)((void *)v40)) + 32));
                                        } while (v41 < v38);
                                        v39 = *(uint64_u *)&local_450[24];
                                        a1 = ((struct s_145619720_0 *)(*(ptr_u *)local_488));
                                        v36 = *(ptr_u *)&local_1c8[8];
                                    }
                                    v37 = ((struct s_140a9ef80_0 *)(*(ptr_u *)local_1c8));
                                }
                                *(uint64_u *)&local_358[88] = v39;
                                *(uint64_u *)local_288 = 0;
                                *(uint64_u *)&local_358[96] = v38;
                                *(uint64_u *)&local_288[16] = 0;
                                *(uint64_u *)&local_288[24] = 15;
                                *(uint8_t *)local_288 = 0;
                                sub_1455ea610(((struct s_1455ea590_0 *)(local_288)), ((void *)("isSecret")), 8);
                                v42 = sub_14562c730(a2, ((struct s_14562c730_1 *)(local_288)), &local_358[104], 0);
                                if (*(uint64_u *)&local_288[24] >= 16) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                                }
                                if (__builtin_expect(!!((int32_t)v42 > -1), 0)) {
                                    *(uint64_u *)local_108 = 0;
                                    *(uint64_u *)&local_108[16] = 0;
                                    *(uint64_u *)&local_108[24] = 15;
                                    *(uint8_t *)local_108 = 0;
                                    *(uint64_u *)local_128 = 0;
                                    *(uint64_u *)&local_128[16] = 0;
                                    *(uint64_u *)&local_128[24] = 15;
                                    *(uint8_t *)local_128 = 0;
                                    *(uint64_u *)local_148 = 0;
                                    *(uint64_u *)&local_148[16] = 0;
                                    *(uint64_u *)&local_148[24] = 15;
                                    *(uint8_t *)local_148 = 0;
                                    *(uint64_u *)local_288 = 0;
                                    *(uint64_u *)&local_288[16] = 0;
                                    *(uint64_u *)&local_288[24] = 15;
                                    *(uint8_t *)local_288 = 0;
                                    sub_1455ea610(((struct s_1455ea590_0 *)(local_288)), ((void *)("description")), 11);
                                    v43 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_288)), ((struct s_1455ea590_0 *)(local_108)), 1);
                                    if (*(uint64_u *)&local_288[24] >= 16) {
                                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_288, 0);
                                    }
                                    if ((int32_t)v43 > -1) {
                                        sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("lockedDescription")));
                                        v44 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_1a8)), ((struct s_1455ea590_0 *)(local_128)), 1);
                                        sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                        if (v44 > -1) {
                                            sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("productId")));
                                            v45 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_1a8)), ((struct s_1455ea590_0 *)(local_148)), 1);
                                            sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                            if (v45 >= 0) {
                                                *(uint64_u *)&local_358[112] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_108)))));
                                                *(uint64_u *)&local_358[120] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_128)))));
                                                *(uint64_u *)&local_358[128] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_148)))));
                                                *(uint64_u *)local_a8 = 0;
                                                *(uint64_u *)&local_a8[16] = 0;
                                                *(uint64_u *)&local_a8[24] = 15;
                                                *(uint8_t *)local_a8 = 0;
                                                *(uint64_u *)local_c8 = 0;
                                                *(uint64_u *)&local_c8[16] = 0;
                                                *(uint64_u *)&local_c8[24] = 15;
                                                *(uint8_t *)local_c8 = 0;
                                                sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("achievementType")));
                                                v46 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_1a8)), ((struct s_1455ea590_0 *)(local_a8)), 1);
                                                sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                                if (v46 > -1) {
                                                    sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("participationType")));
                                                    v47 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_1a8)), ((struct s_1455ea590_0 *)(local_c8)), 1);
                                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                                    if (v47 >= 0) {
                                                        *(uint32_u *)&local_358[136] = (uint32_t)sub_14561e270(((struct s_14561e270_0 *)(local_a8)));
                                                        *(uint32_u *)&local_358[140] = (uint32_t)sub_14561e380(((struct s_14561e380_0 *)(local_c8)));
                                                        *(uint64_u *)local_288 = 0;
                                                        *(uint64_u *)&local_288[16] = 0;
                                                        *(uint64_u *)&local_288[24] = 15;
                                                        *(uint128_t *)local_488 = 0;
                                                        sub_14561e610(((struct s_14561e610_0 *)(&local_88)), local_488, 0, ((struct s_1455e5ea0_0 *)(local_288)));
                                                        if (__builtin_expect(!!(a2->f0xe_16 == 3), 1)) {
                                                            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145617680)(a2, "timeWindow", 0)   != 0) {
                                                                sub_14561e5d0(&local_88, ((struct s_14561e5d0_1 *)(sub_14561c120(local_288, ((struct s_145617680_0 *)(sub_14561e6a0(a2, ((void *)("timeWindow")))))))));
                                                                sub_14561e4a0(((struct s_14561e4a0_0 *)(local_288)));
                                                                *(uint128_t *)&local_358[144] = *(uint128_u *)local_80;
                                                                *(uint128_u *)local_168 = 0;
                                                                *(uint64_u *)&local_168[16] = 0;
                                                                sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("rewards")));
                                                                v48 = (uint32_t)sub_14561eb20(((fn_t)(xbox__services__achievements__AchievementsService__DeserializeReward)), a2, ((struct s_14561eb20_2 *)(local_1a8)), ((struct s_140594db0_1 *)(local_168)), 1);
                                                                sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                                                if (v48 > -1) {
                                                                    *(uint64_u *)&local_358[160] = ((uint64_u)(sub_14561ecc0(((struct s_140045f20_0 *)(local_168)))));
                                                                    *(uint64_u *)&local_358[168] = sub_14561eaf0(((struct s_140007b80_0 *)(local_168)));
                                                                    local_430 = 0;
                                                                    sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("estimatedTime")));
                                                                    v49 = (uint32_t)sub_14562ca30(a2, ((struct s_14562ca30_1 *)(local_1a8)), &local_430, 1);
                                                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                                                    if (v49 >= 0) {
                                                                        *(uint64_u *)&local_358[176] = local_430;
                                                                        *(uint64_u *)local_e8 = 0;
                                                                        *(uint64_u *)&local_e8[16] = 0;
                                                                        *(uint64_u *)&local_e8[24] = 15;
                                                                        *(uint8_t *)local_e8 = 0;
                                                                        sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("deeplink")));
                                                                        v50 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_1a8)), ((struct s_1455ea590_0 *)(local_e8)), 1);
                                                                        sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                                                        if (v50 > -1) {
                                                                            *(uint64_u *)&local_358[184] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_e8)))));
                                                                            sub_1455ea590(((struct s_1455ea590_0 *)(local_1a8)), ((void *)("isRevoked")));
                                                                            v51 = (uint32_t)sub_14562c730(a2, ((struct s_14562c730_1 *)(local_1a8)), &local_298, 1);
                                                                            sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1a8)));
                                                                            if (v51 >= 0) {
                                                                                *(uint64_u *)&local_288[16] = 0;
                                                                                *(uint64_u *)local_1a8 = 0;
                                                                                *(uint64_u *)&local_1a8[16] = 0;
                                                                                *(uint64_u *)&local_1a8[24] = 15;
                                                                                *(uint128_t *)local_488 = 0;
                                                                                *(uint64_u *)&local_488[16] = *(uint64_u *)&local_288[16];
                                                                                sub_14561e570(((struct s_14561e570_0 *)(local_288)), ((struct s_140001830_35 *)(local_488)), 0, ((struct s_1455e5ea0_0 *)(local_1a8)));
                                                                                if (a2->f0xe_16 != 3) {
                                                                                    v52 = 0x83750007;
                                                                                } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_145617680)(a2, "progression", 0)   == 0) {
                                                                                    v52 = 0x83750007;
                                                                                } else {
                                                                                    sub_14561e520(((struct s_1404bf940_1 *)(local_288)), sub_14561bcf0(((struct s_14561bcf0_0 *)(local_1a8)), ((struct s_14005d3e0_38 *)(sub_14561e6a0(a2, ((void *)("progression")))))));
                                                                                    sub_14561e4e0(((struct s_1455edfb0_0 *)(local_1a8)));
                                                                                    *(uint128_t *)&local_358[48] = *(uint128_u *)&local_288[8];
                                                                                    *(uint64_u *)&local_358[64] = *(uint64_u *)&local_288[24];
                                                                                    if (*(int32_u *)local_288 >= 0 && (int32_t)local_88 >= 0) {
                                                                                        *(uint64_u *)local_1a8 = 0;
                                                                                        *(uint64_u *)&local_1a8[16] = 0;
                                                                                        *(uint64_u *)&local_1a8[24] = 15;
                                                                                        *(uint128_u *)local_428 = *(uint128_u *)local_358;
                                                                                        *(uint128_u *)&local_428[16] = *(uint128_u *)&local_358[16];
                                                                                        *(uint128_u *)&local_428[32] = *(uint128_u *)&local_358[32];
                                                                                        *(uint128_u *)&local_428[48] = *(uint128_u *)&local_358[48];
                                                                                        *(uint128_u *)&local_428[64] = *(uint128_u *)&local_358[64];
                                                                                        *(uint128_u *)&local_428[80] = *(uint128_u *)&local_358[80];
                                                                                        *(uint128_u *)&local_428[96] = *(uint128_u *)&local_358[96];
                                                                                        *(uint128_u *)&local_428[112] = *(uint128_u *)&local_358[112];
                                                                                        *(uint128_u *)&local_428[128] = *(uint128_u *)&local_358[128];
                                                                                        *(uint128_u *)&local_428[144] = *(uint128_u *)&local_358[144];
                                                                                        *(uint128_u *)&local_428[160] = *(uint128_u *)&local_358[160];
                                                                                        *(uint128_u *)&local_428[176] = *(uint128_u *)&local_358[176];
                                                                                        *(uint64_u *)&local_428[192] = local_298;
                                                                                        sub_14561e820(a1, ((struct s_14002fbc0_0 *)(local_428)), 0, ((struct s_1455e5ea0_0 *)(local_1a8)));
                                                                                        sub_14561e4e0(((struct s_1455edfb0_0 *)(local_288)));
                                                                                        goto L_b147;
                                                                                    }
                                                                                    sub_1456194c0(((struct s_1456194c0_0 *)(local_358)));
                                                                                    v52 = 0x80004005;
                                                                                }
                                                                                *(uint64_u *)&local_1a8[24] = 15;
                                                                                *(uint64_u *)&local_1a8[16] = 0;
                                                                                *(uint64_u *)local_1a8 = 0;
                                                                                sub_14561e7a0(a1, v52, ((struct s_1455e5ea0_0 *)(local_1a8)));
                                                                                sub_14561e4e0(((struct s_1455edfb0_0 *)(local_288)));
                                                                                goto L_b147;
                                                                            }
                                                                            v53 = v51;
                                                                        } else {
                                                                            v53 = v50;
                                                                        }
                                                                        *(uint64_u *)local_288 = 0;
                                                                        *(uint64_u *)&local_288[16] = 0;
                                                                        *(uint64_u *)&local_288[24] = 15;
                                                                        sub_14561e7a0(a1, v53, ((struct s_1455e5ea0_0 *)(local_288)));
                                                                    L_b147:
                                                                        sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_e8)));
                                                                        sub_1455edaf0(((struct s_140064f50_2 *)(local_168)));
                                                                        sub_14561e4a0(((struct s_14561e4a0_0 *)(&local_88)));
                                                                        goto L_b159;
                                                                    }
                                                                    v54 = v49;
                                                                } else {
                                                                    v54 = v48;
                                                                }
                                                                *(uint64_u *)local_288 = 0;
                                                                *(uint64_u *)&local_288[16] = 0;
                                                                *(uint64_u *)&local_288[24] = 15;
                                                                sub_14561e7a0(a1, v54, ((struct s_1455e5ea0_0 *)(local_288)));
                                                                sub_1455edaf0(((struct s_140064f50_2 *)(local_168)));
                                                                sub_14561e4a0(((struct s_14561e4a0_0 *)(&local_88)));
                                                                goto L_b159;
                                                            }
                                                        }
                                                        *(uint64_u *)local_1a8 = 0;
                                                        *(uint64_u *)&local_1a8[16] = 0;
                                                        *(uint64_u *)&local_1a8[24] = 15;
                                                        sub_14561e7a0(a1, 0x83750007, ((struct s_1455e5ea0_0 *)(local_1a8)));
                                                        sub_14561e4a0(((struct s_14561e4a0_0 *)(&local_88)));
                                                        goto L_b159;
                                                    }
                                                    v55 = v47;
                                                } else {
                                                    v55 = v46;
                                                }
                                                *(uint64_u *)local_288 = 0;
                                                *(uint64_u *)&local_288[16] = 0;
                                                *(uint64_u *)&local_288[24] = 15;
                                                sub_14561e7a0(a1, v55, ((struct s_1455e5ea0_0 *)(local_288)));
                                            L_b159:
                                                sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_c8)));
                                                sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_a8)));
                                                sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_148)));
                                                goto L_b161;
                                            }
                                            v56 = v45;
                                        } else {
                                            v56 = v44;
                                        }
                                        *(uint64_u *)local_288 = 0;
                                        *(uint64_u *)&local_288[16] = 0;
                                        *(uint64_u *)&local_288[24] = 15;
                                        sub_14561e7a0(a1, v56, ((struct s_1455e5ea0_0 *)(local_288)));
                                        sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_148)));
                                    } else {
                                        *(uint64_u *)local_288 = 0;
                                        *(uint64_u *)&local_288[16] = 0;
                                        *(uint64_u *)&local_288[24] = 15;
                                        sub_14561e7a0(a1, (uint32_t)v43, ((struct s_1455e5ea0_0 *)(local_288)));
                                        if (*(uint64_u *)&local_148[24] >= 16) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_148, 0);
                                        }
                                        *(uint64_u *)&local_148[16] = 0;
                                        *(uint64_u *)&local_148[24] = 15;
                                        *(uint8_t *)local_148 = 0;
                                    }
                                L_b161:
                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_128)));
                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_108)));
                                    sub_1455eec70(((struct s_1455eeb90_0 *)(local_1c8)));
                                    sub_1455edaf0(((struct s_140064f50_2 *)(local_450)));
                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_208)));
                                    sub_1455edaf0(((struct s_140064f50_2 *)(local_468)));
                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_248)));
                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_228)));
                                    sub_1455ea5d0(((struct s_140a9ef80_0 *)(local_1e8)));
                                    return;
                                }
                                *(uint64_u *)local_288 = 0;
                                *(uint64_u *)&local_288[16] = 0;
                                *(uint64_u *)&local_288[24] = 15;
                                sub_14561e7a0(a1, (uint32_t)v42, ((struct s_1455e5ea0_0 *)(local_288)));
                                if (v37 != NULL) {
                                    while (v37 != v36) {
                                        if (v37->f0x18_64 >= 16) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v37->f0x0_64, 0);
                                        }
                                        v37->f0x10_64 = 0;
                                        v37->f0x18_64 = 15;
                                        v37->f0x0_8 = 0;
                                        v37 = ((struct s_140a9ef80_0 *)(((char *)((void *)v37)) + 32));
                                    }
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1c8, 0);
                                }
                                if (*(uint64_u *)local_450 != 0) {
                                    sub_145613720();
                                }
                            } else {
                                *(uint64_u *)local_288 = 0;
                                *(uint64_u *)&local_288[16] = 0;
                                *(uint64_u *)&local_288[24] = 15;
                                sub_14561e7a0(a1, (uint32_t)v35, ((struct s_1455e5ea0_0 *)(local_288)));
                                v57 = ((struct s_140a9ef80_0 *)(*(ptr_u *)local_1c8));
                                if (v57 != NULL) {
                                    v58 = *(ptr_u *)&local_1c8[8];
                                    while (v57 != v58) {
                                        if (v57->f0x18_64 >= 16) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v57->f0x0_64, 0);
                                        }
                                        v57->f0x10_64 = 0;
                                        v57->f0x18_64 = 15;
                                        v57->f0x0_8 = 0;
                                        v57 = ((struct s_140a9ef80_0 *)(((char *)((void *)v57)) + 32));
                                    }
                                    sub_145613720();
                                }
                                if (v28 != 0) {
                                    sub_145613720();
                                }
                            }
                            if (__builtin_expect(!!(*(uint64_u *)&local_208[24] >= 16), 0)) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_208, 0);
                            }
                            *(uint8_t *)local_208 = 0;
                            *(uint64_u *)&local_208[24] = 15;
                            *(uint64_u *)&local_208[16] = 0;
                            goto L_b120;
                        }
                        *(uint64_u *)local_288 = 0;
                        *(uint64_u *)&local_288[16] = 0;
                        *(uint64_u *)&local_288[24] = 15;
                        sub_14561e7a0(a1, v22, ((struct s_1455e5ea0_0 *)(local_288)));
                        if (*(uint64_u *)local_450 != 0) {
                            sub_145613720();
                        }
                    } else {
                        *(uint64_u *)local_288 = 0;
                        *(uint64_u *)&local_288[16] = 0;
                        *(uint64_u *)&local_288[24] = 15;
                        sub_14561e7a0(a1, (uint32_t)v17, ((struct s_1455e5ea0_0 *)(local_288)));
                    }
                    if (*(uint64_u *)&local_208[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_208, 0);
                    }
                    *(uint64_u *)&local_208[16] = 0;
                    *(uint64_u *)&local_208[24] = 15;
                    *(uint8_t *)local_208 = 0;
                    if (v11 == 0) goto L_b122;
                    sub_145613720();
                    goto L_b122;
                }
                *(uint64_u *)local_288 = 0;
                *(uint64_u *)&local_288[16] = 0;
                *(uint64_u *)&local_288[24] = 15;
                sub_14561e7a0(a1, v5, ((struct s_1455e5ea0_0 *)(local_288)));
            L_b120:
                if (*(uint64_u *)local_468 == 0) goto L_b122;
                sub_145613720();
                goto L_b122;
            }
            v59 = v2;
        } else {
            *(uint64_u *)local_288 = 0;
            v59 = v1;
        }
        *(uint64_u *)&local_288[16] = 0;
        a1->f0x0_32 = v59;
        memset(((char *)((void *)a1)) + 8, 0, 200);
        *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)local_288;
        *(uint128_u *)(((char *)((void *)a1)) + 224) = *(uint128_u *)&local_288[16];
    L_b122:
        if (*(uint64_u *)&local_248[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_248, 0);
        }
        *(uint8_t *)local_248 = 0;
        *(uint64_u *)&local_248[24] = 15;
        *(uint64_u *)&local_248[16] = 0;
        if (*(uint64_u *)&local_228[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_228, 0);
        }
        *(uint8_t *)local_228 = 0;
        *(uint64_u *)&local_228[24] = 15;
        *(uint64_u *)&local_228[16] = 0;
        if (*(uint64_u *)&local_1e8[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_1e8, 0);
        }
    } else {
        *(uint64_u *)local_e8 = 0;
        *(uint64_u *)&local_e8[16] = 0;
        *(uint64_u *)&local_e8[24] = 15;
        a1->f0x0_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)local_358;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)&local_358[16];
        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)&local_358[32];
        *(uint128_u *)(((char *)((void *)a1)) + 56) = *(uint128_u *)&local_358[48];
        *(uint128_u *)(((char *)((void *)a1)) + 72) = *(uint128_u *)&local_358[64];
        *(uint128_u *)(((char *)((void *)a1)) + 88) = *(uint128_u *)&local_358[80];
        *(uint128_u *)(((char *)((void *)a1)) + 104) = *(uint128_u *)&local_358[96];
        *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)&local_358[112];
        *(uint128_u *)(((char *)((void *)a1)) + 136) = *(uint128_u *)&local_358[128];
        *(uint128_u *)(((char *)((void *)a1)) + 152) = *(uint128_u *)&local_358[144];
        *(uint128_u *)(((char *)((void *)a1)) + 168) = *(uint128_u *)&local_358[160];
        *(uint128_u *)(((char *)((void *)a1)) + 184) = *(uint128_u *)&local_358[176];
        a1->f0xc8_64 = local_298;
        *(uint128_u *)(((char *)((void *)a1)) + 208) = *(uint128_u *)local_e8;
        *(uint128_u *)(((char *)((void *)a1)) + 224) = *(uint128_u *)&local_e8[16];
    }
    return;
}

struct s_1455eb7d0_0 *xbox__services__achievements__AchievementsService__GetAchievementsSubpath(struct s_1455eb7d0_0 *a1, uint64_t a2, struct s_14561ae20_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    int32_t v1, v3, v13, v15;
    uint32_t v2, v4, v11, v14;
    void *v5, *v6, *v7, *v8;
    uint64_t v9, v10;
    struct s_1455eb7d0_0 *v12;
    uint8_t local_3a8[56];
    uint64_t local_368;
    uint64_t local_358;
    uint64_t local_350;
    uint8_t local_348[108];
    uint8_t local_2d0[40];
    uint8_t local_2a8[64];
    uint64_t local_268;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[108];
    uint8_t local_1d0[104];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint8_t local_128[196];

    *(ptr_u *)&local_3a8[40] = a1;
    *(uint64_u *)&local_3a8[40] = a9;
    *(uint32_u *)&local_3a8[32] = 0;
    *(ptr_u *)&local_3a8[48] = local_128;
    *(uint64_u *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[24] = 15;
    *(uint8_t *)local_128 = 0;
    *(uint64_u *)&local_128[32] = 0;
    *(uint64_u *)&local_128[48] = 0;
    *(uint64_u *)&local_128[56] = 15;
    *(uint8_t *)&local_128[32] = 0;
    *(uint64_u *)&local_128[64] = 0;
    *(uint64_u *)&local_128[80] = 0;
    *(uint64_u *)&local_128[88] = 15;
    *(uint8_t *)&local_128[64] = 0;
    *(uint64_u *)&local_128[96] = 0;
    *(uint64_u *)&local_128[120] = 15;
    *(uint64_u *)&local_128[112] = 1;
    *(uint16_u *)&local_128[96] = 47;
    *(uint64_u *)&local_128[128] = 0;
    *(uint64_u *)&local_128[144] = 0;
    *(uint64_u *)&local_128[152] = 15;
    *(uint8_t *)&local_128[128] = 0;
    *(uint64_u *)&local_128[160] = 0;
    *(uint64_u *)&local_128[176] = 0;
    *(uint64_u *)&local_128[184] = 15;
    *(uint8_t *)&local_128[160] = 0;
    *(uint32_u *)&local_128[192] = 0xffffffff;
    local_368 = (uint64_t)&g_145f42df8;
    local_358 = (uint64_t)&g_145f42e00;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_2d0);
    *(uint32_u *)&local_3a8[32] = 2;
    std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(&local_368, &local_350, 0);
    *(ptr_u *)(local_3a8 + *(int32_u *)(local_368 + 4) + 64) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v1 = *(uint32_u *)(local_368 + 4);
    v2 = v1 - 152;
    *(uint32_u *)(local_3a8 + v1 + 60) = v2;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_350, __noarg, v2);
    local_350 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
    *(uint64_u *)&local_348[96] = 0;
    *(uint32_u *)&local_348[104] = 0;
    sub_141b332b0(&local_358, ((void *)("/users/xuid(")));
    std__basic_ostream_char_struct_std_char_traits_char__operator_shl_uint64_t(&local_358, a2);
    sub_141b332b0(&local_358, ((void *)(")/achievements")));
    sub_1455f3770(((struct s_1455f3770_0 *)(&local_350)), ((struct s_140a9ef80_0 *)(local_168)));
    sub_1456367a0(((struct s_1456367a0_0 *)(local_128)), ((struct s_1456367a0_1 *)(local_168)), 0);
    if (*(uint64_u *)&local_168[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
    }
    local_268 = (uint64_t)&g_145f42df8;
    local_258 = (uint64_t)&g_145f42e00;
    std__basic_ios_char_struct_std_char_traits_char__basic_ios_char_struct_std_char_traits_char(local_1d0);
    *(uint32_u *)&local_3a8[32] = 14;
    std__basic_iostream_char_struct_std_char_traits_char__basic_iostream_char_struct_std_char_traits_char(&local_268, &local_250, 0);
    *(ptr_u *)(local_2a8 + *(int32_u *)(local_268 + 4) + 64) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v3 = *(uint32_u *)(local_268 + 4);
    v4 = v3 - 152;
    *(uint32_u *)(local_2a8 + v3 + 60) = v4;
    std__basic_streambuf_char_struct_std_char_traits_char__basic_streambuf_char_struct_std_char_traits_char(&local_250, v4);
    local_250 = (uint64_t)&vtable_std__basic_stringbuf_Tb77902bc;
    *(uint64_u *)&local_248[96] = 0;
    *(uint32_u *)&local_248[104] = 0;
    v5 = (void *)a3->f0x8_64;
    v6 = ((char *)(v5)) - 4;
    v7 = (void *)a3->f0x0_64;
    while (v7 != v5) {
        std__basic_ostream_char_struct_std_char_traits_char__operator_shl_unsigned_int(&local_258, *(uint32_u *)v7);
        if (v7 != v6) {
            sub_141b332b0(&local_258, ((void *)(&g_14678d418)));
        }
        v7 = ((char *)(v7)) + 4;
    }
    sub_1455f3770(((struct s_1455f3770_0 *)(&local_250)), ((struct s_140a9ef80_0 *)(local_168)));
    *(uint64_u *)local_148 = 0;
    *(uint64_u *)&local_148[24] = 15;
    *(uint64_u *)&local_148[16] = 7;
    *(uint32_u *)local_148 = 0x6c746974;
    *(uint16_u *)&local_148[4] = 0x4965;
    *(uint8_t *)&local_148[6] = 100;
    *(uint8_t *)&local_148[7] = 0;
    sub_1455f5050(((struct s_145636ef0_0 *)(local_128)), ((struct s_1455eb7d0_1 *)(local_148)), ((struct s_1455f5050_2 *)(local_168)), 1);
    if (*(uint64_u *)&local_148[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_148, 0);
    }
    if (*(uint64_u *)&local_168[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
    }
    if (a4 != 1) {
        *(uint64_u *)local_148 = 0;
        *(uint64_u *)&local_148[16] = 0;
        *(uint64_u *)&local_148[24] = 15;
        *(uint8_t *)local_148 = 0;
        if (a4 <= 30) {
            v8 = *(ptr_u *)(g_145fbf230 + ((uint64_t)a4 << 3));
            v9 = 0xffffffffffffffff;
            do {
                v9 = v9 + 1;
            } while (*(uint8_t *)(((char *)(v8)) + v9) != 0);
            sub_1455ea610(((struct s_1455ea590_0 *)(local_148)), v8, v9);
        }
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[24] = 15;
        *(uint64_u *)&local_168[16] = 5;
        *(uint32_u *)local_168 = 0x65707974;
        *(uint8_t *)&local_168[4] = 115;
        *(uint8_t *)&local_168[5] = 0;
        sub_1455f5050(((struct s_145636ef0_0 *)(local_128)), ((struct s_1455eb7d0_1 *)(local_168)), ((struct s_1455f5050_2 *)(local_148)), 1);
        if (*(uint64_u *)&local_168[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
        }
        if (*(uint64_u *)&local_148[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_148, 0);
        }
    }
    if (a5 != 0) {
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[16] = 0;
        *(uint64_u *)&local_168[24] = 15;
        *(uint8_t *)local_168 = 0;
        v10 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(32)));
        if (v10 == 0) {
            ((struct class_146623640 *)((struct class_146623640 *)local_148))->ctor_4();
            _CxxThrowException(local_148, &g_1467e1988);
        }
        *(uint64_u *)&local_168[16] = 17;
        *(uint64_u *)&local_168[24] = 31;
        *(uint64_u *)v10 = 0x64656b636f6c6e75;
        *(uint64_u *)(((char *)((void *)v10)) + 8) = 0x7572743d796c6e4f;
        *(uint8_t *)(v10 + 16) = 101;
        *(uint8_t *)(v10 + 17) = 0;
        *(uint64_u *)local_168 = v10;
        sub_145636ef0(((struct s_145636ef0_0 *)(local_128)), ((struct s_1455eb7d0_1 *)(local_168)), 0);
        if (*(uint64_u *)&local_168[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
        }
    }
    v11 = a6;
    if (v11 == 1) {
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[24] = 15;
        *(uint64_u *)&local_168[16] = 7;
        *(uint32_u *)local_168 = 0x6564726f;
        *(uint16_u *)&local_168[4] = 0x4272;
        *(uint8_t *)&local_168[6] = 121;
        *(uint8_t *)&local_168[7] = 0;
        sub_14561d870(((struct s_145636ef0_0 *)(local_128)), ((struct s_1455eb7d0_1 *)(local_168)), ((void *)("title")), 1);
    } else {
        if (v11 != 2) goto L_b30;
        *(uint64_u *)local_168 = 0;
        *(uint64_u *)&local_168[24] = 15;
        *(uint64_u *)&local_168[16] = 7;
        *(uint32_u *)local_168 = 0x6564726f;
        *(uint16_u *)&local_168[4] = 0x4272;
        *(uint8_t *)&local_168[6] = 121;
        *(uint8_t *)&local_168[7] = 0;
        sub_14561dd70(((struct s_145636ef0_0 *)(local_128)), ((struct s_1455eb7d0_1 *)(local_168)), ((void *)("unlocktime")), 1);
    }
    if (*(uint64_u *)&local_168[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_168, 0);
    }
L_b30:
    v12 = (struct s_1455eb7d0_0 *)sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_168)), ((struct s_1455eb7d0_1 *)(*(uint64_u *)&local_3a8[40])));
    sub_1455f39c0(((struct s_145636ef0_0 *)(local_128)), a7, a8, ((struct s_140a9ef80_0 *)(v12)));
    sub_1456374f0(((struct s_1400ff240_0 *)(local_128)), a1);
    *(ptr_u *)(local_2a8 + *(int32_u *)(local_268 + 4) + 64) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v13 = *(uint32_u *)(local_268 + 4);
    v14 = v13 - 152;
    *(uint32_u *)(local_2a8 + v13 + 60) = v14;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_250))->dtor((uint64_t)(v14));
    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_248);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_1d0);
    *(ptr_u *)(local_3a8 + *(int32_u *)(local_368 + 4) + 64) = (void *)&vtable_std__basic_stringstream_Tb77902bc;
    v15 = *(uint32_u *)(local_368 + 4);
    *(uint32_u *)(local_3a8 + v15 + 60) = v15 - 152;
    ((struct std__basic_stringbuf_Tb77902bc *)((struct std__basic_stringbuf_Tb77902bc *)&local_350))->dtor();
    std__basic_iostream_char_struct_std_char_traits_char__dtor(local_348);
    std__basic_ios_char_struct_std_char_traits_char__dtor(local_2d0);
    sub_145617350(((struct s_145617350_0 *)(local_128)));
    return a1;
}

int32_t xbox__services__achievements__AchievementsService__WriteOfflineUpdateAchievement(struct s_14561b570_0 *a1, struct s_14561b570_1 *a2, uint32_t a3)
{
    int64_t v1, v4, v6, v7, v9;
    struct s_14561b570_32 *v2;
    uint32_t v3, v5, v11, v12, v14, v15;
    void *v8;
    struct s_14561b570_34 *v10;
    struct s_14561b570_35 *v13;
    uint8_t local_118[16];
    uint8_t local_108[24];
    uint8_t local_f0[16];
    uint8_t local_d8[96];
    uint8_t local_78[32];
    uint8_t local_58[16];

    *(ptr_u *)&local_108[16] = a1;
    *(uint128_u *)local_d8 = 0;
    *(uint16_u *)&local_d8[14] = 3;
    *(uint128_t *)&local_d8[16] = 0;
    *(uint128_t *)&local_d8[32] = 0;
    *(uint128_t *)&local_d8[48] = 0;
    *(uint64_u *)&local_d8[64] = 0;
    *(uint64_u *)&local_d8[72] = 1024;
    *(uint32_u *)&local_d8[80] = 0;
    *(uint64_u *)&local_d8[88] = 0;
    v1 = ((fn_t)*(uint64_u *)&g_146802088)(1, u128(0x400, 0x0));
    *(uint64_u *)&local_d8[16] = v1;
    *(uint64_u *)&local_d8[24] = v1;
    if (a2->f0x18_64 >= 16) {
        a2 = (struct s_14561b570_1 *)a2->f0x0_64;
    }
    v2 = (struct s_14561b570_32 *)sub_1456175d0(((struct s_1455f0130_0 *)(local_58)), a2);
    *(uint16_u *)&local_118[14] = 1029;
    *(uint128_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = (*(uint64_u *)&local_118[8] & 0xffff000000000000) | (uint64_t)"AchievementId";
    *(uint32_u *)local_118 = 13;
    v3 = *(uint32_u *)&local_d8[4];
    if (*(uint32_u *)local_d8 < v3) {
        v4 = *(uint64_u *)&local_d8[8];
    } else {
        if (v3 != 0) {
            v5 = ((v3 + 1) >> 1) + v3;
            *(uint32_u *)&local_d8[4] = v5;
            v6 = sub_14562c320(v1, ((void *)(*(uint64_u *)&local_d8[8] & 0xffffffffffff)), (uint64_t)v3 << 5, (uint64_t)v5 << 5);
        } else {
            *(uint32_u *)&local_d8[4] = 16;
            v6 = sub_14562c300(v1, 512);
        }
        v4 = (*(uint64_u *)&local_d8[8] & 0xffff000000000000) | v6;
        *(uint64_u *)&local_d8[8] = v4;
    }
    v7 = v4 & 0xffffffffffff;
    *(uint128_u *)(((uint64_t)*(uint32_u *)local_d8 << 5) + v7) = *(uint128_u *)local_118;
    *(uint16_u *)&local_118[14] = 0;
    *(uint128_u *)(((uint64_t)*(uint32_u *)local_d8 << 5) + v7 + 16) = *(uint128_u *)v2;
    v2->f0xe_16 = 0;
    *(uint32_u *)local_d8 = *(uint32_u *)local_d8 + 1;
    sub_1455f0130(((struct s_1455f0130_0 *)(local_118)));
    sub_1455f0130(((struct s_1455f0130_0 *)(local_58)));
    *(ptr_u *)local_108 = ((ptr_u)("PercentComplete"));
    *(uint32_u *)&local_108[8] = 15;
    ((struct s_14561cee0_0 * (*)(FD_ANYARGS))sub_14561cee0)(local_d8, local_108, a3, *(uint64_u *)&local_d8[16]);
    sub_14562d3a0(((struct s_140a9ef80_0 *)(local_78)), ((struct s_14562d7d0_0 *)(local_d8)));
    v8 = *(ptr_u *)sub_1455fab90(((struct s_1455fab90_0 *)(a1->f0x0_64)), ((struct s_1455fab90_1 *)(local_f0)));
    v9 = VCALL(v8, 0)(v8, "AchievementUpdate", *(uint64_u *)&local_78[24] > 15 ? *(uint64_u *)local_78 : (uint64_t)local_78, 0);
    v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_f0[8]));
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 1)(v10);
            }
        }
    }
    if (*(uint64_u *)&local_78[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
    }
    *(uint64_u *)&local_78[16] = 0;
    *(uint64_u *)&local_78[24] = 15;
    *(uint8_t *)local_78 = 0;
    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_d8[24]);
    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_d8[48]);
    ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_d8[40]);
    sub_1455f0130(((struct s_1455f0130_0 *)(local_d8)));
    v13 = (struct s_14561b570_35 *)a1->f0x8_64;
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
    return v9;
}

void *sub_14561b890(void *a1, struct s_14561b890_1 *a2)
{
    uint64_t v1, v2;
    uint128_t v3;
    uint64_t local_78;
    uint8_t local_70[16];
    uint8_t local_60[32];
    uint8_t local_40[32];

    local_78 = (uint64_t)a1;
    *(uint128_u *)local_70 = 0;
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)local_40 = 0;
        *(uint64_u *)&local_40[16] = 0;
        *(uint64_u *)&local_40[24] = 15;
        *(uint8_t *)local_40 = 0;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[24] = 15;
        *(uint64_u *)&local_60[16] = 4;
        *(uint32_u *)local_60 = 0x656d616e;
        *(uint8_t *)&local_60[4] = 0;
        v1 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_60)), ((struct s_1455ea590_0 *)(local_40)), 1);
        if (*(uint64_u *)&local_60[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_60, 0);
        }
        if ((int32_t)v1 > -1) {
            *(uint64_u *)local_70 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_40)))));
            *(uint64_u *)local_60 = 0;
            *(uint64_u *)&local_60[24] = 15;
            *(uint64_u *)&local_60[16] = 2;
            *(uint16_u *)local_60 = 0x6469;
            *(uint8_t *)&local_60[2] = 0;
            v2 = sub_14562c850(a2, ((struct s_14562c850_1 *)(local_60)), &local_70[8], 1);
            if (*(uint64_u *)&local_60[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_60, 0);
            }
            if ((int32_t)v2 > -1) {
                *(uint32_u *)a1 = 0;
                *(uint128_u *)(((char *)(a1)) + 8) = *(uint128_u *)local_70;
            } else {
                *(uint32_u *)a1 = v2;
                *(uint128_u *)(((char *)(a1)) + 8) = 0;
            }
        } else {
            *(uint32_u *)a1 = v1;
            *(uint128_u *)(((char *)(a1)) + 8) = 0;
        }
        v3 = *(uint128_u *)local_60;
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[24] = 15;
        *(uint128_u *)(((char *)(a1)) + 24) = v3;
        *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)&local_60[16];
        if (*(uint64_u *)&local_40[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_40, 0);
        }
    } else {
        *(uint64_u *)local_60 = 0;
        *(uint64_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[24] = 15;
        *(uint32_u *)a1 = 0;
        *(uint128_u *)(((char *)(a1)) + 8) = 0;
        *(uint128_u *)(((char *)(a1)) + 24) = *(uint128_u *)local_60;
        *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)&local_60[16];
    }
    return a1;
}

struct s_14561ba30_0 *sub_14561ba30(struct s_14561ba30_0 *a1, struct s_14561ba30_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3;
    uint32_t v4;
    uint128_t v5;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];
    uint8_t local_48[32];

    local_c8 = (uint64_t)a1;
    *(uint128_u *)local_c0 = 0;
    local_b0 = 0;
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0;
        *(uint64_u *)&local_48[24] = 15;
        *(uint8_t *)local_48 = 0;
        *(uint64_u *)local_68 = 0;
        *(uint64_u *)&local_68[16] = 0;
        *(uint64_u *)&local_68[24] = 15;
        *(uint8_t *)local_68 = 0;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[16] = 0;
        *(uint64_u *)&local_88[24] = 15;
        *(uint8_t *)local_88 = 0;
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[24] = 15;
        *(uint64_u *)&local_a8[16] = 2;
        *(uint16_u *)local_a8 = 0x6469;
        *(uint8_t *)&local_a8[2] = 0;
        v1 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_a8)), ((struct s_1455ea590_0 *)(local_48)), 1);
        if (*(uint64_u *)&local_a8[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a8, 0);
        }
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[24] = 15;
        if (v1 > -1) {
            *(uint64_u *)&local_a8[16] = 7;
            *(uint32_u *)local_a8 = 0x72727563;
            *(uint16_u *)&local_a8[4] = 0x6e65;
            *(uint8_t *)&local_a8[6] = 116;
            *(uint8_t *)&local_a8[7] = 0;
            v2 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_a8)), ((struct s_1455ea590_0 *)(local_68)), 1);
            if (*(uint64_u *)&local_a8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a8, 0);
            }
            *(uint64_u *)local_a8 = 0;
            *(uint64_u *)&local_a8[24] = 15;
            if (v2 >= 0) {
                *(uint64_u *)&local_a8[16] = 6;
                *(uint32_u *)local_a8 = 0x67726174;
                *(uint16_u *)&local_a8[4] = 0x7465;
                *(uint8_t *)&local_a8[6] = 0;
                v3 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_a8)), ((struct s_1455ea590_0 *)(local_88)), 1);
                if (*(uint64_u *)&local_a8[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a8, 0);
                }
                if ((int32_t)v3 > -1) {
                    *(uint64_u *)local_c0 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_48)))));
                    *(uint64_u *)&local_c0[8] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_68)))));
                    local_b0 = ((uint64_t)(sub_145613760(((struct s_145613760_0 *)(local_88)))));
                    a1->f0x0_32 = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)local_c0;
                    a1->f0x18_64 = local_b0;
                } else {
                    a1->f0x0_32 = v3;
                    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                    a1->f0x18_64 = 0;
                }
                *(uint64_u *)&local_a8[24] = 15;
                *(uint64_u *)local_a8 = 0;
                goto L_14561bc5b;
            }
            v4 = v2;
        } else {
            v4 = v1;
        }
        a1->f0x0_32 = v4;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        a1->f0x18_64 = 0;
    L_14561bc5b:
        v5 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = v5;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_a8[16];
        if (*(uint64_u *)&local_88[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_88, 0);
        }
        *(uint8_t *)local_88 = 0;
        *(uint64_u *)&local_88[24] = 15;
        *(uint64_u *)&local_88[16] = 0;
        if (*(uint64_u *)&local_68[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
        }
        *(uint8_t *)local_68 = 0;
        *(uint64_u *)&local_68[24] = 15;
        *(uint64_u *)&local_68[16] = 0;
        if (*(uint64_u *)&local_48[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_48, 0);
        }
    } else {
        *(uint64_u *)local_a8 = 0;
        *(uint64_u *)&local_a8[16] = 0;
        *(uint64_u *)&local_a8[24] = 15;
        a1->f0x0_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        a1->f0x18_64 = local_b0;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_a8;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_a8[16];
    }
    return a1;
}

struct s_14561bcf0_0 *sub_14561bcf0(struct s_14561bcf0_0 *a1, struct s_14561bcf0_1 *a2)
{
    int32_t v1, v6;
    void *v2, *v5;
    struct s_14561bcf0_32 *v3;
    struct s_14561ba30_1 *v4;
    int64_t v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint128_t v15;
    uint64_t local_138;
    uint8_t local_130[40];
    uint64_t local_108;
    uint8_t local_f8[24];
    uint8_t local_e0[16];
    uint8_t local_d0[32];
    uint32_t local_a8;
    uint8_t local_a0[56];

    *(ptr_u *)local_f8 = a2;
    local_138 = (uint64_t)a1;
    *(uint128_u *)&local_130[24] = 0;
    local_108 = 0;
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)&local_d0[24] = 15;
        *(uint64_u *)&local_d0[16] = 12;
        *(uint64_u *)local_d0 = 0x6d65726975716572;
        *(uint32_u *)&local_d0[8] = 0x73746e65;
        *(uint8_t *)&local_d0[12] = 0;
        *(uint128_u *)local_130 = 0;
        *(uint64_u *)&local_130[16] = 0;
        if (__builtin_expect(!!(a2->f0xe_16 != 3), 0)) {
            v1 = 0x83750007;
            v2 = *(ptr_u *)&local_130[8];
        } else if ((uint8_t)sub_145617680(((struct s_145617680_0 *)(a2)), local_d0) == 0) {
            v1 = 0x83750007;
            v2 = *(ptr_u *)&local_130[8];
        } else {
            v3 = (struct s_14561bcf0_32 *)sub_14561e6a0(((struct s_145617680_0 *)(a2)), ((void *)(*(uint64_u *)&local_d0[24] > 15 ? *(uint64_u *)local_d0 : (uint64_t)local_d0)));
            if (v3->f0xe_16 != 4) {
                v1 = 0x83750007;
                v2 = *(ptr_u *)&local_130[8];
            } else {
                v4 = (struct s_14561ba30_1 *)(v3->f0x8_64 & 0xffffffffffff);
                v2 = *(ptr_u *)&local_130[8];
                if ((uint64_t)v4 != ((uint64_t)v3->f0x0_32 << 4) + (uint64_t)v4) {
                    v5 = NULL;
                    do {
                        sub_14561ba30(((struct s_1404bf940_1 *)(&local_a8)), v4);
                        v6 = local_a8;
                        if (v6 < 0) {
                            if (*(uint64_u *)&local_a0[48] >= 16) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[24], 0);
                            }
                            v1 = v6;
                            goto L_b19;
                        }
                        if (v2 == v5) {
                            sub_14561f730(((struct s_140594db0_1 *)(local_130)), v2, ((struct s_140001830_35 *)(local_a0)));
                            v2 = *(ptr_u *)&local_130[8];
                            v5 = *(ptr_u *)&local_130[16];
                        } else {
                            *(uint128_u *)v2 = *(uint128_u *)local_a0;
                            *(uint64_u *)(((char *)(v2)) + 16) = *(uint64_u *)&local_a0[16];
                            v2 = ((char *)(v2)) + 24;
                            *(ptr_u *)&local_130[8] = v2;
                        }
                        if (*(uint64_u *)&local_a0[48] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[24], 0);
                        }
                        v4 = ((struct s_145617680_0 *)(((char *)((void *)v4)) + 16));
                    } while ((uint64_t)v4 != ((uint64_t)v3->f0x0_32 << 4) + (v3->f0x8_64 & 0xffffffffffff));
                }
                v1 = 0;
            }
        }
    L_b19:
        if (*(uint64_u *)&local_d0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
        }
        if (v1 > -1) {
            v7 = *(uint64_u *)local_130;
            v8 = (int64_t)((uint64_t)v2 - v7) / 24;
            v9 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0)));
            if (v9 != 0) {
                if (v8 != 0) {
                    v10 = v7 - v9;
                    v11 = v9;
                    v12 = 0;
                    do {
                        v13 = v10 + v11;
                        *(uint128_u *)v11 = *(uint128_u *)v13;
                        *(uint64_u *)(v11 + 16) = *(uint64_u *)(v13 + 16);
                        v12 = v12 + 1;
                        v11 = v11 + 24;
                    } while (v12 < v8);
                }
            }
            *(uint64_u *)&local_130[24] = v9;
            *(uint64_u *)&local_130[32] = v8;
            *(uint64_u *)&local_d0[24] = 15;
            *(uint64_u *)&local_d0[16] = 12;
            *(uint64_u *)local_d0 = 0x6f6c6e55656d6974;
            *(uint32_u *)&local_d0[8] = 0x64656b63;
            *(uint8_t *)&local_d0[12] = 0;
            v14 = sub_14562c8e0(((struct s_145617680_0 *)(*(uint64_u *)local_f8)), ((struct s_14562c8e0_1 *)(local_d0)), &local_108, 1);
            if (*(uint64_u *)&local_d0[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
            }
            *(uint64_u *)local_d0 = 0;
            *(uint64_u *)&local_d0[16] = 0;
            *(uint64_u *)&local_d0[24] = 15;
            if ((int32_t)v14 > -1) {
                *(ptr_u *)local_f8 = local_d0;
                *(ptr_u *)&local_f8[16] = local_d0;
                v15 = *(uint128_u *)&local_130[24];
                v16 = local_108;
                *(uint128_t *)local_f8 = *(uint128_u *)sub_145647670(((struct s_140057970_32 *)(local_e0)), 0);
                a1->f0x0_32 = 0;
                *(uint128_u *)(((char *)((void *)a1)) + 8) = v15;
                a1->f0x18_64 = v16;
                *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_d0;
                *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_d0[16];
                *(uint64_u *)&local_d0[16] = 0;
                *(uint64_u *)&local_d0[24] = 15;
                *(uint8_t *)local_d0 = 0;
                a1->f0x0_32 = (uint32_t)sub_1455f3bb0(local_f8);
                if (*(uint64_u *)&local_d0[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
                }
                *(uint64_u *)&local_d0[16] = 0;
                *(uint64_u *)&local_d0[24] = 15;
                *(uint8_t *)local_d0 = 0;
            } else {
                a1->f0x0_32 = v14;
                *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                a1->f0x18_64 = 0;
                *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_d0;
                *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_d0[16];
            }
            if (v7 == 0) {
                return a1;
            }
        } else {
            *(uint64_u *)local_d0 = 0;
            *(uint64_u *)&local_d0[16] = 0;
            *(uint64_u *)&local_d0[24] = 15;
            a1->f0x0_32 = v1;
            *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
            a1->f0x18_64 = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_d0;
            *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_d0[16];
            if (*(uint64_u *)local_130 == 0) {
                return a1;
            }
        }
        sub_145613720();
    } else {
        *(uint64_u *)local_d0 = 0;
        *(uint64_u *)&local_d0[16] = 0;
        *(uint64_u *)&local_d0[24] = 15;
        a1->f0x0_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        a1->f0x18_64 = local_108;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_d0;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_d0[16];
    }
    return a1;
}

void *sub_14561c120(void *a1, struct s_14561c120_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_98;
    uint8_t local_88[40];
    uint8_t local_60[16];
    uint8_t local_50[32];
    uint8_t local_30[16];

    local_98 = (uint64_t)a1;
    *(uint128_u *)local_30 = 0;
    *(uint64_u *)&local_50[24] = 15;
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)&local_50[16] = 9;
        *(uint64_u *)local_50 = 0x7461447472617473;
        *(uint8_t *)&local_50[8] = 101;
        *(uint8_t *)&local_50[9] = 0;
        v1 = sub_14562c8e0(a2, ((struct s_14562c8e0_1 *)(local_50)), local_30, 1);
        if (*(uint64_u *)&local_50[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_50, 0);
        }
        *(uint64_u *)&local_50[24] = 15;
        *(uint64_u *)local_50 = 0;
        if ((int32_t)v1 > -1) {
            *(uint64_u *)&local_50[16] = 7;
            *(uint32_u *)local_50 = 0x44646e65;
            *(uint16_u *)&local_50[4] = 0x7461;
            *(uint8_t *)&local_50[6] = 101;
            *(uint8_t *)&local_50[7] = 0;
            v2 = sub_14562c8e0(a2, ((struct s_14562c8e0_1 *)(local_50)), &local_30[8], 1);
            if (*(uint64_u *)&local_50[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_50, 0);
            }
            *(uint64_u *)local_50 = 0;
            *(uint64_u *)&local_50[16] = 0;
            *(uint64_u *)&local_50[24] = 15;
            if ((int32_t)v2 > -1) {
                *(ptr_u *)local_88 = local_50;
                *(ptr_u *)&local_88[16] = local_50;
                *(uint128_u *)&local_88[24] = *(uint128_u *)local_30;
                *(uint128_t *)local_88 = *(uint128_u *)sub_145647670(((struct s_140057970_32 *)(local_60)), 0);
                *(uint32_u *)a1 = 0;
                *(uint128_u *)(((char *)(a1)) + 8) = *(uint128_u *)&local_88[24];
                *(uint128_u *)(((char *)(a1)) + 24) = *(uint128_u *)local_50;
                *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)&local_50[16];
                *(uint64_u *)&local_50[16] = 0;
                *(uint64_u *)&local_50[24] = 15;
                *(uint8_t *)local_50 = 0;
                *(uint32_u *)a1 = (uint32_t)sub_1455f3bb0(local_88);
                if (*(uint64_u *)&local_50[24] < 16) {
                    return a1;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_50, 0);
                return a1;
            }
            *(uint32_u *)a1 = v2;
        } else {
            *(uint64_u *)&local_50[16] = 0;
            *(uint32_u *)a1 = v1;
        }
        *(uint128_u *)(((char *)(a1)) + 8) = 0;
        *(uint128_u *)(((char *)(a1)) + 24) = *(uint128_u *)local_50;
        *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)&local_50[16];
    } else {
        *(uint64_u *)local_50 = 0;
        *(uint64_u *)&local_50[16] = 0;
        *(uint32_u *)a1 = 0;
        *(uint128_u *)(((char *)(a1)) + 8) = 0;
        *(uint128_u *)(((char *)(a1)) + 24) = *(uint128_u *)local_50;
        *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)&local_50[16];
    }
    return a1;
}

struct s_14561c320_0 *sub_14561c320(struct s_14561c320_0 *a1, struct s_14561c320_1 *a2)
{
    int32_t v1, v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    bool v5;
    uint128_t v8;
    uint64_t local_f8;
    uint8_t local_f0[16];
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    local_f8 = (uint64_t)a1;
    *(uint128_u *)local_f0 = 0;
    local_e0 = 0;
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[16] = 0;
        *(uint64_u *)&local_78[24] = 15;
        *(uint8_t *)local_78 = 0;
        *(uint64_u *)local_b8 = 0;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_b8[24] = 15;
        *(uint8_t *)local_b8 = 0;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[16] = 0;
        *(uint64_u *)&local_98[24] = 15;
        *(uint8_t *)local_98 = 0;
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[24] = 15;
        *(uint64_u *)&local_d8[16] = 4;
        *(uint32_u *)local_d8 = 0x656d616e;
        *(uint8_t *)&local_d8[4] = 0;
        v1 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_d8)), ((struct s_1455ea590_0 *)(local_78)), 1);
        if (*(uint64_u *)&local_d8[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
        }
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[24] = 15;
        if (v1 > -1) {
            *(uint64_u *)&local_d8[16] = 4;
            *(uint32_u *)local_d8 = 0x65707974;
            *(uint8_t *)&local_d8[4] = 0;
            v2 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_d8)), ((struct s_1455ea590_0 *)(local_b8)), 1);
            if (*(uint64_u *)&local_d8[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
            }
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[24] = 15;
            if (v2 >= 0) {
                *(uint64_u *)&local_d8[16] = 3;
                *(uint16_u *)local_d8 = 0x7275;
                *(uint8_t *)&local_d8[2] = 108;
                *(uint8_t *)&local_d8[3] = 0;
                v3 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_d8)), ((struct s_1455ea590_0 *)(local_98)), 1);
                if (*(uint64_u *)&local_d8[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
                }
                if ((int32_t)v3 > -1) {
                    *(uint64_u *)local_f0 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_78)))));
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[24] = 15;
                    *(uint64_u *)&local_58[16] = 4;
                    *(uint32_u *)local_58 = 0x6e6f6349;
                    *(uint8_t *)&local_58[4] = 0;
                    v4 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_b8[24] > 15 ? *(uint64_u *)local_b8 : (uint64_t)local_b8)), local_58);
                    if (*(uint64_u *)&local_58[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_58, 0);
                    }
                    *(uint64_u *)&local_58[16] = 0;
                    *(uint64_u *)&local_58[24] = 15;
                    *(uint8_t *)local_58 = 0;
                    if (v4 != 0) {
                        *(uint64_u *)local_d8 = 0;
                        *(uint64_u *)&local_d8[24] = 15;
                        *(uint64_u *)&local_d8[16] = 3;
                        *(uint16_u *)local_d8 = 0x7241;
                        *(uint8_t *)&local_d8[2] = 116;
                        *(uint8_t *)&local_d8[3] = 0;
                        v5 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_b8[24] > 15 ? *(uint64_u *)local_b8 : (uint64_t)local_b8)), local_d8) == 0;
                        if (*(uint64_u *)&local_d8[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d8, 0);
                        }
                        v6 = (uint32_t)-(int32_t)v5 & 2;
                    } else {
                        v6 = 1;
                    }
                    *(uint32_u *)&local_f0[8] = v6;
                    local_e0 = ((uint64_t)(sub_145613760(((struct s_145613760_0 *)(local_98)))));
                    a1->f0x0_32 = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)local_f0;
                    a1->f0x18_64 = local_e0;
                } else {
                    a1->f0x0_32 = v3;
                    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                    a1->f0x18_64 = 0;
                }
                *(uint64_u *)&local_d8[24] = 15;
                *(uint64_u *)local_d8 = 0;
                goto L_14561c5de;
            }
            v7 = v2;
        } else {
            v7 = v1;
        }
        a1->f0x0_32 = v7;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        a1->f0x18_64 = 0;
    L_14561c5de:
        v8 = *(uint128_u *)local_d8;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = v8;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_d8[16];
        if (*(uint64_u *)&local_98[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
        }
        *(uint8_t *)local_98 = 0;
        *(uint64_u *)&local_98[24] = 15;
        *(uint64_u *)&local_98[16] = 0;
        if (*(uint64_u *)&local_b8[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_b8, 0);
        }
        *(uint8_t *)local_b8 = 0;
        *(uint64_u *)&local_b8[24] = 15;
        *(uint64_u *)&local_b8[16] = 0;
        if (*(uint64_u *)&local_78[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
        }
    } else {
        *(uint64_u *)local_d8 = 0;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint64_u *)&local_d8[24] = 15;
        a1->f0x0_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        a1->f0x18_64 = local_e0;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = *(uint128_u *)local_d8;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = *(uint128_u *)&local_d8[16];
    }
    return a1;
}

void *xbox__services__achievements__AchievementsService__DeserializeReward(void *a1, struct s_14561c670_1 *a2)
{
    int32_t v1, v2, v3, v4;
    uint32_t v5, v7, v8, v10, v15;
    uint64_t v6;
    bool v9;
    uint128_t v11, v12, v13, v16;
    struct s_14561c670_32 *v14;
    uint64_t local_198;
    uint8_t local_190[16];
    uint8_t local_180[16];
    uint8_t local_170[16];
    uint8_t local_160[32];
    uint8_t local_140[32];
    uint8_t local_120[32];
    uint8_t local_100[32];
    uint8_t local_e0[32];
    uint8_t local_c0[32];
    uint8_t local_a0[32];
    uint8_t local_78[8];
    uint8_t local_70[56];

    local_198 = (uint64_t)a1;
    *(uint128_u *)local_190 = 0;
    *(uint128_u *)local_180 = 0;
    *(uint128_u *)local_170 = 0;
    if (a2->f0xe_16 != 0) {
        *(uint64_u *)local_c0 = 0;
        *(uint64_u *)&local_c0[16] = 0;
        *(uint64_u *)&local_c0[24] = 15;
        *(uint8_t *)local_c0 = 0;
        *(uint64_u *)local_e0 = 0;
        *(uint64_u *)&local_e0[16] = 0;
        *(uint64_u *)&local_e0[24] = 15;
        *(uint8_t *)local_e0 = 0;
        *(uint64_u *)local_100 = 0;
        *(uint64_u *)&local_100[16] = 0;
        *(uint64_u *)&local_100[24] = 15;
        *(uint8_t *)local_100 = 0;
        *(uint64_u *)local_140 = 0;
        *(uint64_u *)&local_140[16] = 0;
        *(uint64_u *)&local_140[24] = 15;
        *(uint8_t *)local_140 = 0;
        *(uint64_u *)local_120 = 0;
        *(uint64_u *)&local_120[16] = 0;
        *(uint64_u *)&local_120[24] = 15;
        *(uint8_t *)local_120 = 0;
        *(uint64_u *)local_160 = 0;
        *(uint64_u *)&local_160[24] = 15;
        *(uint64_u *)&local_160[16] = 4;
        *(uint32_u *)local_160 = 0x656d616e;
        *(uint8_t *)&local_160[4] = 0;
        v1 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_160)), ((struct s_1455ea590_0 *)(local_c0)), 1);
        if (*(uint64_u *)&local_160[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_160, 0);
        }
        *(uint64_u *)&local_160[24] = 15;
        if (v1 > -1) {
            *(uint64_u *)&local_160[16] = 11;
            *(uint64_u *)local_160 = 0x7470697263736564;
            *(uint16_u *)&local_160[8] = 0x6f69;
            *(uint8_t *)&local_160[10] = 110;
            *(uint8_t *)&local_160[11] = 0;
            v2 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_160)), ((struct s_1455ea590_0 *)(local_e0)), 1);
            if (*(uint64_u *)&local_160[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_160, 0);
            }
            *(uint64_u *)local_160 = 0;
            *(uint64_u *)&local_160[24] = 15;
            if (v2 > -1) {
                *(uint64_u *)&local_160[16] = 5;
                *(uint32_u *)local_160 = 0x756c6176;
                *(uint8_t *)&local_160[4] = 101;
                *(uint8_t *)&local_160[5] = 0;
                v3 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_160)), ((struct s_1455ea590_0 *)(local_100)), 1);
                if (*(uint64_u *)&local_160[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_160, 0);
                }
                *(uint64_u *)local_160 = 0;
                *(uint64_u *)&local_160[24] = 15;
                if (v3 >= 0) {
                    *(uint64_u *)&local_160[16] = 4;
                    *(uint32_u *)local_160 = 0x65707974;
                    *(uint8_t *)&local_160[4] = 0;
                    v4 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_160)), ((struct s_1455ea590_0 *)(local_140)), 1);
                    if (*(uint64_u *)&local_160[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_160, 0);
                    }
                    *(uint64_u *)&local_160[24] = 15;
                    if (v4 < 0) {
                        v5 = v4;
                        goto L_b5;
                    }
                    *(uint64_u *)&local_160[16] = 9;
                    *(uint64_u *)local_160 = 0x70795465756c6176;
                    *(uint8_t *)&local_160[8] = 101;
                    *(uint8_t *)&local_160[9] = 0;
                    v6 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_160)), ((struct s_1455ea590_0 *)(local_120)), 1);
                    if (*(uint64_u *)&local_160[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_160, 0);
                    }
                    if ((int32_t)v6 > -1) {
                        *(uint64_u *)local_190 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_c0)))));
                        *(uint64_u *)&local_190[8] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_e0)))));
                        *(uint64_u *)local_180 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_100)))));
                        *(uint64_u *)&local_70[16] = 15;
                        *(uint64_u *)&local_70[8] = 10;
                        *(uint64_u *)local_78 = 0x6f637372656d6147;
                        *(uint16_u *)local_70 = 0x6572;
                        *(uint8_t *)&local_70[2] = 0;
                        v7 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_140[24] > 15 ? *(uint64_u *)local_140 : (uint64_t)local_140)), local_78);
                        if (*(uint64_u *)&local_70[16] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
                        }
                        *(uint64_u *)&local_70[8] = 0;
                        *(uint64_u *)&local_70[16] = 15;
                        *(uint8_t *)local_78 = 0;
                        if (v7 != 0) {
                            *(uint64_u *)local_a0 = 0;
                            *(uint64_u *)&local_a0[24] = 15;
                            *(uint64_u *)&local_a0[16] = 5;
                            *(uint32_u *)local_a0 = 0x70416e49;
                            *(uint8_t *)&local_a0[4] = 112;
                            *(uint8_t *)&local_a0[5] = 0;
                            v8 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_140[24] > 15 ? *(uint64_u *)local_140 : (uint64_t)local_140)), local_a0);
                            if (*(uint64_u *)&local_a0[24] >= 16) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_a0, 0);
                            }
                            *(uint64_u *)&local_a0[16] = 0;
                            *(uint64_u *)&local_a0[24] = 15;
                            *(uint8_t *)local_a0 = 0;
                            if (v8 != 0) {
                                *(uint64_u *)local_160 = 0;
                                *(uint64_u *)&local_160[24] = 15;
                                *(uint64_u *)&local_160[16] = 3;
                                *(uint16_u *)local_160 = 0x7241;
                                *(uint8_t *)&local_160[2] = 116;
                                *(uint8_t *)&local_160[3] = 0;
                                v9 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_140[24] > 15 ? *(uint64_u *)local_140 : (uint64_t)local_140)), local_160) == 0;
                                if (*(uint64_u *)&local_160[24] >= 16) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_160, 0);
                                }
                                v10 = (uint32_t)-(int32_t)v9 & 3;
                            } else {
                                v10 = 2;
                            }
                        } else {
                            v10 = 1;
                        }
                        *(uint32_u *)&local_180[8] = v10;
                        *(uint64_u *)local_170 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_120)))));
                        if (a2->f0xe_16 == 3) {
                            if ((uint8_t)sub_145617680(a2, ((void *)("mediaAsset"))) != 0) {
                                sub_14561c320(((struct s_1404bf940_1 *)(local_78)), ((struct s_145617680_0 *)(sub_14561e6a0(a2, ((void *)("mediaAsset"))))));
                                *(uint64_u *)&local_170[8] = ((uint64_u)(sub_14561e770(((struct s_140001830_35 *)(local_70)))));
                                *(uint64_u *)local_160 = 0;
                                *(uint64_u *)&local_160[16] = 0;
                                *(uint64_u *)&local_160[24] = 15;
                                v11 = *(uint128_u *)local_180;
                                *(uint128_u *)(((char *)(a1)) + 8) = *(uint128_u *)local_190;
                                *(uint128_u *)(((char *)(a1)) + 24) = v11;
                                v12 = *(uint128_u *)&local_160[16];
                                *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)local_170;
                                v13 = *(uint128_u *)local_160;
                                if (__builtin_expect(!!(*(int32_u *)local_78 < 0), 0)) {
                                    *(uint32_u *)a1 = 0x80004005;
                                    *(uint128_u *)(((char *)(a1)) + 56) = v13;
                                    *(uint128_u *)(((char *)(a1)) + 72) = v12;
                                    if (*(uint64_u *)&local_70[48] < 16) goto L_b42;
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_70[24], 0);
                                    goto L_b42;
                                }
                                *(uint32_u *)a1 = 0;
                                *(uint128_u *)(((char *)(a1)) + 56) = v13;
                                *(uint128_u *)(((char *)(a1)) + 72) = v12;
                                if (*(uint64_u *)&local_70[48] < 16) goto L_b42;
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_70[24], 0);
                                goto L_b42;
                            }
                        }
                        *(uint64_u *)&local_a0[16] = 0;
                        v14 = (struct s_14561c670_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24);
                        *(uint128_u *)v14 = 0;
                        v14->f0x10_64 = *(uint64_u *)&local_a0[16];
                        *(ptr_u *)&local_170[8] = v14;
                        *(uint32_u *)a1 = 0x80004005;
                        *(uint128_u *)(((char *)(a1)) + 8) = *(uint128_u *)local_190;
                        *(uint128_u *)(((char *)(a1)) + 24) = *(uint128_u *)local_180;
                        *(uint128_u *)(((char *)(a1)) + 40) = *(uint128_u *)local_170;
                    } else {
                        *(uint32_u *)a1 = v6;
                        *(uint128_u *)(((char *)(a1)) + 8) = 0;
                        *(uint128_u *)(((char *)(a1)) + 24) = 0;
                        *(uint128_u *)(((char *)(a1)) + 40) = 0;
                    }
                    *(uint64_u *)&local_160[24] = 15;
                    *(uint64_u *)local_160 = 0;
                    goto L_14561cbff;
                }
                v15 = v3;
            } else {
                v15 = v2;
            }
            *(uint32_u *)a1 = v15;
            *(uint128_u *)(((char *)(a1)) + 8) = 0;
            *(uint128_u *)(((char *)(a1)) + 24) = 0;
            *(uint128_u *)(((char *)(a1)) + 40) = 0;
            goto L_14561cbff;
        }
        v5 = v1;
    L_b5:
        *(uint32_u *)a1 = v5;
        *(uint128_u *)(((char *)(a1)) + 8) = 0;
        *(uint128_u *)(((char *)(a1)) + 24) = 0;
        *(uint128_u *)(((char *)(a1)) + 40) = 0;
        *(uint64_u *)local_160 = 0;
    L_14561cbff:
        v16 = *(uint128_u *)local_160;
        *(uint64_u *)&local_160[16] = 0;
        *(uint128_u *)(((char *)(a1)) + 56) = v16;
        *(uint128_u *)(((char *)(a1)) + 72) = *(uint128_u *)&local_160[16];
    L_b42:
        if (*(uint64_u *)&local_120[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_120, 0);
        }
        *(uint8_t *)local_120 = 0;
        *(uint64_u *)&local_120[24] = 15;
        *(uint64_u *)&local_120[16] = 0;
        if (*(uint64_u *)&local_140[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_140, 0);
        }
        *(uint8_t *)local_140 = 0;
        *(uint64_u *)&local_140[24] = 15;
        *(uint64_u *)&local_140[16] = 0;
        if (*(uint64_u *)&local_100[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_100, 0);
        }
        *(uint8_t *)local_100 = 0;
        *(uint64_u *)&local_100[24] = 15;
        *(uint64_u *)&local_100[16] = 0;
        if (*(uint64_u *)&local_e0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_e0, 0);
        }
        *(uint8_t *)local_e0 = 0;
        *(uint64_u *)&local_e0[24] = 15;
        *(uint64_u *)&local_e0[16] = 0;
        if (*(uint64_u *)&local_c0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_c0, 0);
        }
    } else {
        *(uint64_u *)local_160 = 0;
        *(uint64_u *)&local_160[16] = 0;
        *(uint64_u *)&local_160[24] = 15;
        *(uint32_u *)a1 = 0;
        *(uint128_u *)(((char *)(a1)) + 8) = 0;
        *(uint128_u *)(((char *)(a1)) + 24) = 0;
        *(uint128_u *)(((char *)(a1)) + 40) = 0;
        *(uint128_u *)(((char *)(a1)) + 56) = *(uint128_u *)local_160;
        *(uint128_u *)(((char *)(a1)) + 72) = *(uint128_u *)&local_160[16];
    }
    return a1;
}

struct s_14561ccd0_0 *sub_14561ccd0(struct s_14561ccd0_0 *a1, struct s_14561ccd0_1 *a2)
{
    void *v1, *v2, *v5, *v6;
    int64_t v3;
    uint64_t v4;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (void *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 != v2) {
        v3 = (uint64_t)v2 - (uint64_t)v1;
        v4 = v3 >> 2 << 2;
        v5 = (void *)sub_1456136d0();
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
            _CxxThrowException(local_28, &g_1467e1988);
        }
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_64 = (uint64_t)v5;
        v6 = ((char *)(v5)) + v4;
        a1->f0x10_64 = (uint64_t)v6;
        memmove(v5, v1, v3);
        a1->f0x8_64 = (uint64_t)v6;
    }
    return a1;
}

struct s_14561cd90_0 *sub_14561cd90(struct s_14561cd90_0 *a1, struct s_145614dd0_1 *a2)
{
    struct std__Ref_count_obj_alloc3_T69a7b23a *v1, *v3, *v5, *v7, *v9;
    struct XblHttpCall *v2;
    uint32_t v4, v8, v10, v11, v12;
    bool v6;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];
    uint8_t shadow_2[8];

    local_48 = (uint64_t)shadow_2;
    local_40 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)((void * (*)(FD_ANYARGS))sub_1456136d0)(360);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    local_40 = (uint64_t)v1;
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_T69a7b23a_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T69a7b23a));
    v2 = ((struct XblHttpCall *)(((char *)((void *)v1)) + 16));
    ((struct XblHttpCall *)(v2))->ctor(a2);
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v3 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)v1->f0x38_64;
    if (v3 != NULL && v3->f0x8_32 != 0) {
        return a1;
    }
    v4 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v5 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)a1->f0x8_64;
    v6 = v5 == NULL;
    if (v6) {
        v2 = NULL;
        v7 = NULL;
    } else {
        v8 = atomic_add32((uint64_t)&v5->f0xc_32, 1);
        v7 = v5;
    }
    v1->f0x30_64 = (uint64_t)v2;
    v9 = (struct std__Ref_count_obj_alloc3_T69a7b23a *)v1->f0x38_64;
    v1->f0x38_64 = (uint64_t)v7;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
        if (v10 == 1) {
            v9->vt->vf1(v9);
        }
    }
    if (!v6) {
        v11 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
        if (v11 == 1) {
            v5->vt->vf0(v5);
            v12 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                v5->vt->vf1(v5);
            }
        }
    }
    return a1;
}

struct s_14561cee0_0 *sub_14561cee0(struct s_14561cee0_0 *a1, struct s_14561cee0_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint8_t local_28[16];
    uint8_t local_18[16];

    *(uint128_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = (*(uint64_u *)&local_28[8] & 0xffff000000000000) | a2->f0x0_64;
    *(uint16_u *)&local_28[14] = 1029;
    *(uint32_u *)local_28 = a2->f0x8_32;
    *(uint128_u *)local_18 = 0;
    *(uint64_u *)local_18 = a3;
    *(uint16_u *)&local_18[14] = (~(uint16_t)(a3 >> 26) & 0x20) | 0x1d6;
    v1 = a1->f0x4_32;
    if (a1->f0x0_32 >= v1) {
        if (v1 != 0) {
            v2 = ((v1 + 1) >> 1) + v1;
            a1->f0x4_32 = v2;
            v3 = sub_14562c320(__noarg, ((void *)(a1->f0x8_64 & 0xffffffffffff)), (uint64_t)v1 << 5, (uint64_t)v2 << 5);
        } else {
            a1->f0x4_32 = 16;
            v3 = sub_14562c300(__noarg, 512);
        }
        a1->f0x8_64 = a1->f0x8_64 & 0xffff000000000000;
        a1->f0x8_64 = a1->f0x8_64 | v3;
    }
    v4 = a1->f0x8_64 & 0xffffffffffff;
    *(uint128_u *)(((uint64_t)a1->f0x0_32 << 5) + v4) = *(uint128_u *)local_28;
    *(uint16_u *)&local_28[14] = 0;
    *(uint128_u *)(((uint64_t)a1->f0x0_32 << 5) + v4 + 16) = *(uint128_u *)local_18;
    *(uint16_u *)&local_18[14] = 0;
    a1->f0x0_32 = a1->f0x0_32 + 1;
    sub_1455f0130(((struct s_1455f0130_0 *)(local_18)));
    sub_1455f0130(((struct s_1455f0130_0 *)(local_28)));
    return a1;
}

void sub_14561d010(struct s_14561d010_0 *a1, struct s_14561d010_1 *a2)
{
    uint8_t v1;
    uint32_t v2;
    uint32_t v3, v5, v14;
    bool v4;
    void *v6, *v9;
    uint64_t v7, v8, v10, v11, v12;
    struct s_14561d010_32 *v13;
    uint128_t v15, v16;
    uint8_t local_a8[16];
    uint8_t local_98[40];
    uint8_t local_70[48];

    *(ptr_u *)&local_70[40] = a2;
    v1 = 0;
    v2 = a2->f0x0_32;
    v3 = (uint32_t)sub_1455eb230((uint32_t)v2);
    if (((v3 - 1) & 0xfffffffc) == 0) {
        v1 = v3 != 2;
    }
    v4 = v2 < 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = (void *)a2->f0x8_64;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = VCALL(v6, 17)(v6);
            v5 = v7;
            v8 = sub_1455eb230((uint32_t)v7);
            v9 = (void *)a2->f0x8_64;
            v10 = VCALL(v9, 18)(v9);
            if (((uint32_t)v8 <= 9 && ((uint32_t)538 >> ((uint32_t)v8 & 0x1f)) & 1) || (uint32_t)v10 - 500 < 100) goto L_b8;
        }
    }
    if (v1 != 0) {
    L_b8:
        v11 = a1->f0x38_64;
        if (v11 != 0) {
            *(ptr_u *)&local_98[32] = local_98;
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0;
            *(uint64_u *)&local_98[24] = 15;
            v12 = a1->f0x30_32;
            *(uint128_u *)local_a8 = 0;
            v13 = (struct s_14561d010_32 *)a1->f0x40_64;
            if (v13 != NULL) {
                v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
                v11 = a1->f0x38_64;
                v13 = (struct s_14561d010_32 *)a1->f0x40_64;
            }
            *(uint64_u *)local_a8 = v11;
            *(ptr_u *)&local_a8[8] = v13;
            *(uint32_u *)local_70 = (uint32_t)xbox__services__achievements__AchievementsService__WriteOfflineUpdateAchievement(((struct s_14561b570_0 *)(local_a8)), ((struct s_14561b570_1 *)(((char *)((void *)a1)) + 16)), v12);
            v15 = *(uint128_u *)local_98;
            v16 = *(uint128_u *)&local_98[16];
            *(uint64_u *)&local_98[16] = 0;
            *(uint64_u *)&local_98[24] = 15;
            *(uint8_t *)local_98 = 0;
            goto L_b13;
        }
    }
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)&local_98[16] = 0;
    *(uint64_u *)&local_98[24] = 15;
    *(uint32_u *)local_70 = v4 ? (uint32_t)v2 : v5;
    v15 = *(uint128_u *)local_98;
    v16 = *(uint128_u *)&local_98[16];
L_b13:
    *(uint128_u *)&local_70[8] = v15;
    *(uint128_u *)&local_70[24] = v16;
    sub_145617520(((struct s_1455f0850_2 *)(a1)), ((struct s_1455eb9a0_1 *)(local_70)));
    sub_1455f1830(a2);
    return;
}

struct s_14561d1b0_0 *sub_14561d1b0(struct s_14561d1b0_0 *a1, struct s_14561d1b0_1 *a2)
{
    uint64_t v1;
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
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 16)));
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x38_64 = a2->f0x38_64;
    a1->f0x40_64 = a2->f0x40_64;
    a2->f0x38_64 = 0;
    a2->f0x40_64 = 0;
    return a1;
}

void sub_14561d260(struct s_14561d260_0 *a1)
{
    struct s_14561d260_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = (struct s_14561d260_32 *)a1->f0x40_64;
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
    if (a1->f0x28_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x10_64, 0);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 15;
    a1->f0x10_8 = 0;
    v4 = (void *)a1->f0x8_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 0);
        sub_145613720();
    }
    sub_145613940(a1); return;
}

void sub_14561d320(struct s_14561d320_0 *a1, struct s_14561d320_1 *a2)
{
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v1;
    uint32_t v2, v6, v8, v10;
    void *v3;
    uint64_t v4;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v5;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v7;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v9;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v11;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[24];
    uint8_t local_38[32];

    local_88 = a2->f0x0_32;
    v1 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
        v1 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)a2->f0x10_64;
    }
    local_80 = a2->f0x8_64;
    local_78 = (uint64_t)v1;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_70)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    v3 = (void *)a1->f0x8_64;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 8);
        *(uint32_u *)local_50 = local_88;
        v5 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)local_78;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            v5 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)local_78;
        }
        *(uint64_u *)&local_50[8] = local_80;
        *(ptr_u *)&local_50[16] = v5;
        sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_38)), ((struct s_1455eb7d0_1 *)(local_70)));
        ((fn_t)v4)(v3, local_50);
    }
    if (*(uint64_u *)&local_70[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_70, 0);
    }
    v7 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)local_78;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            v9 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)local_78;
            v9->vt->vf0(v9);
            v10 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                v11 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)local_78;
                v11->vt->vf1(v11);
            }
        }
    }
    sub_1455ebf70(a2); return;
}

void sub_14561d430(struct s_14561d430_0 *a1)
{
    struct s_14561d430_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14561d430_32 *)a1->f0x8_64;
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

void sub_14561d490(struct s_14561d490_0 *a1, struct s_14561d490_1 *a2)
{
    int32_t v1, v3, v9;
    void *v2, *v4, *v8;
    uint16_t v5;
    struct s_14561d490_33 *v6;
    uint32_t v7, v10, v12, v13;
    struct s_14561d490_34 *v11;
    struct s_14561d320_0 *v14;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[24];
    uint8_t local_170[24];
    uint8_t local_158[40];
    uint8_t local_128[56];
    uint8_t local_c8[24];
    uint8_t local_b0[40];
    uint8_t local_88[56];

    *(ptr_u *)&local_158[32] = a2;
    v1 = a2->f0x0_32;
    if (v1 > -1) {
        v2 = (void *)a2->f0x8_64;
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2, (uint32_t)v1);
        if (v3 > -1) {
            v4 = (void *)a2->f0x8_64;
            v5 = *(uint16_u *)(VCALL(v4, 26)(v4, local_128)   + 14);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_128[24]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_128[48]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_128[40]);
            sub_1455f0130(((struct s_1455f0130_0 *)(local_128)));
            if (v5 == 0) {
                sub_1455f1830(a2);
                return;
            }
            *(ptr_u *)&local_188[16] = local_188;
            *(uint128_u *)local_188 = 0;
            v6 = (struct s_14561d490_33 *)a1->f0x8_64;
            if (v6 != NULL) {
                v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
                v6 = (struct s_14561d490_33 *)a1->f0x8_64;
            }
            *(ptr_u *)&local_188[8] = v6;
            *(uint64_u *)local_188 = a1->f0x0_64;
            v8 = (void *)a2->f0x8_64;
            sub_14561faf0(((struct s_14561faf0_0 *)(local_c8)), ((struct s_14005d3e0_38 *)(VCALL(v8, 26)(v8, local_88))), ((struct s_14561d430_0 *)(local_188)));
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_88[24]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_88[48]);
            ((fn_t)*(uint64_u *)&g_146802090)(*(uint64_u *)&local_88[40]);
            sub_1455f0130(((struct s_1455f0130_0 *)(local_88)));
            v9 = *(uint32_u *)local_c8;
            if (v9 < 0) {
                v10 = v9;
            } else {
                sub_145620050(((struct s_145620050_0 *)(*(uint64_u *)&local_c8[8])), a1->f0x20_64, ((struct s_140045f20_0 *)(((char *)((void *)a1)) + 40)), a1->f0x40_32, a1->f0x44_8, a1->f0x48_32);
                v10 = *(uint32_u *)local_c8;
            }
            *(ptr_u *)&local_188[16] = local_170;
            *(uint32_u *)local_170 = v10;
            *(uint128_u *)&local_170[8] = 0;
            v11 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c8[16]));
            if (v11 != NULL) {
                v12 = atomic_add32((uint64_t)&v11->f0x8_32, 1);
                v11 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_c8[16]));
            }
            *(uint64_u *)&local_170[8] = *(uint64_u *)&local_c8[8];
            *(ptr_u *)&local_170[16] = v11;
            sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_158)), ((struct s_1455eb7d0_1 *)(local_b0)));
            sub_14561d320(((struct s_140001140_32 *)(((char *)((void *)a1)) + 16)), ((struct s_1455ebf70_0 *)(local_170)));
            sub_1455ebf70(((struct s_1455ebf70_0 *)(local_c8)));
            sub_1455f1830(a2);
            return;
        }
        v13 = v3;
        v14 = ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16));
    } else {
        v13 = v1;
        v14 = ((struct s_140001140_32 *)(((char *)((void *)a1)) + 16));
    }
    *(uint64_u *)local_1a8 = 0;
    *(uint64_u *)local_198 = 0;
    *(uint64_u *)&local_198[8] = 15;
    *(uint32_u *)local_128 = v13;
    *(uint128_u *)&local_128[8] = 0;
    *(uint128_u *)&local_128[24] = *(uint128_u *)local_1a8;
    *(uint128_u *)&local_128[40] = *(uint128_u *)local_198;
    sub_14561d320(v14, ((struct s_1455ebf70_0 *)(local_128)));
    sub_1455f1830(a2);
    return;
}

struct s_14561d6f0_0 *sub_14561d6f0(struct s_14561d6f0_0 *a1, struct s_14561d6f0_1 *a2)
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
    a1->f0x20_64 = a2->f0x20_64;
    sub_14561ccd0(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 40)), ((struct s_140daed80_33 *)(((char *)((void *)a2)) + 40)));
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_8 = a2->f0x44_8;
    a1->f0x48_32 = a2->f0x48_32;
    return a1;
}

void sub_14561d7c0(struct s_14561d7c0_0 *a1)
{
    void *v1;
    struct s_14561d7c0_32 *v2;
    uint32_t v3, v4;

    if (a1->f0x28_64 != 0) {
        sub_145613720();
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
    }
    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 0);
        sub_145613720();
    }
    sub_145613940(((char *)((void *)a1)) + 16);
    v2 = (struct s_14561d7c0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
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

void sub_14561d870(struct s_145636ef0_0 *a1, struct s_1455eb7d0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v12, v13, v14, v15;
    int32_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v5, *v16;
    struct s_14561d870_38 *v8;
    struct std__Func_impl_no_alloc_T0cf37148 *v9;
    struct s_14561d870_39 *v10;
    struct std__Func_impl_no_alloc_T0cf37148 *v11;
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
    sub_141b332b0(&local_218, a3);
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
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_T0cf37148;
        *(ptr_u *)&local_88[56] = local_88;
        v8 = (struct s_14561d870_38 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_d0)), ((struct s_140096f50_41 *)(local_88)));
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
        v9 = ((struct std__Func_impl_no_alloc_T0cf37148 *)(*(ptr_u *)&local_88[56]));
        if (v9 != NULL) {
            v9->vt->vf4(v9, (void *)v9 != local_88);
        }
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_T0cf37148;
        *(ptr_u *)&local_88[56] = local_88;
        v10 = (struct s_14561d870_39 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_110)), ((struct s_140096f50_41 *)(local_88)));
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
        v11 = ((struct std__Func_impl_no_alloc_T0cf37148 *)(*(ptr_u *)&local_88[56]));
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

void sub_14561dd70(struct s_145636ef0_0 *a1, struct s_1455eb7d0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v12, v13, v14, v15;
    int32_t v2, v6;
    uint32_t v3, v7;
    void *v4, *v5, *v16;
    struct s_14561dd70_38 *v8;
    struct std__Func_impl_no_alloc_Tffa057a2 *v9;
    struct s_14561dd70_39 *v10;
    struct std__Func_impl_no_alloc_Tffa057a2 *v11;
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
    sub_141b332b0(&local_218, a3);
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
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_Tffa057a2;
        *(ptr_u *)&local_88[56] = local_88;
        v8 = (struct s_14561dd70_38 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_d0)), ((struct s_140096f50_41 *)(local_88)));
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
        v9 = ((struct std__Func_impl_no_alloc_Tffa057a2 *)(*(ptr_u *)&local_88[56]));
        if (v9 != NULL) {
            v9->vt->vf4(v9, (void *)v9 != local_88);
        }
        *(ptr_u *)local_88 = (void *)&vtable_std__Func_impl_no_alloc_Tffa057a2;
        *(ptr_u *)&local_88[56] = local_88;
        v10 = (struct s_14561dd70_39 *)sub_145635f90(((struct s_145635f90_0 *)(local_b0)), ((struct s_145635f90_1 *)(local_110)), ((struct s_140096f50_41 *)(local_88)));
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
        v11 = ((struct std__Func_impl_no_alloc_Tffa057a2 *)(*(ptr_u *)&local_88[56]));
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

int32_t sub_14561e270(struct s_14561e270_0 *a1)
{
    uint64_t v1, v4;
    struct s_14561e270_0 *v2;
    uint32_t v3, v6;
    bool v5;
    uint8_t local_38[32];

    v1 = a1->f0x18_64;
    *(uint64_u *)&local_38[24] = 15;
    *(uint64_u *)local_38 = 0x6574736973726550;
    *(uint16_u *)&local_38[8] = 0x746e;
    *(uint64_u *)&local_38[16] = 10;
    *(uint8_t *)&local_38[10] = 0;
    if (v1 < 16) {
        v2 = a1;
    } else {
        v2 = (struct s_14561e270_0 *)a1->f0x0_64;
    }
    v3 = (uint32_t)_stricmp(v2, local_38);
    if (*(uint64_u *)&local_38[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
    }
    if (v3 != 0) {
        v4 = a1->f0x18_64;
        *(uint64_u *)local_38 = 0x676e656c6c616843;
        *(uint8_t *)&local_38[8] = 101;
        *(uint64_u *)&local_38[24] = 15;
        *(uint64_u *)&local_38[16] = 9;
        *(uint8_t *)&local_38[9] = 0;
        if (v4 >= 16) {
            a1 = (struct s_14561e270_0 *)a1->f0x0_64;
        }
        v5 = (uint32_t)_stricmp(a1, local_38) == 0;
        if (*(uint64_u *)&local_38[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
        }
        v6 = (uint32_t)-(int32_t)v5 & 3;
    } else {
        v6 = 2;
    }
    return v6;
}

int32_t sub_14561e380(struct s_14561e380_0 *a1)
{
    uint64_t v1, v4;
    struct s_14561e380_0 *v2;
    uint32_t v3, v6;
    bool v5;
    uint8_t local_38[32];

    v1 = a1->f0x18_64;
    *(uint64_u *)&local_38[24] = 15;
    *(uint64_u *)local_38 = 0x7564697669646e49;
    *(uint16_u *)&local_38[8] = 0x6c61;
    *(uint64_u *)&local_38[16] = 10;
    *(uint8_t *)&local_38[10] = 0;
    if (v1 < 16) {
        v2 = a1;
    } else {
        v2 = (struct s_14561e380_0 *)a1->f0x0_64;
    }
    v3 = (uint32_t)_stricmp(v2, local_38);
    if (*(uint64_u *)&local_38[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
    }
    if (v3 != 0) {
        v4 = a1->f0x18_64;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)local_38 = 0x756f7247;
        *(uint8_t *)&local_38[4] = 112;
        *(uint64_u *)&local_38[24] = 15;
        *(uint64_u *)&local_38[16] = 5;
        *(uint8_t *)&local_38[5] = 0;
        if (v4 >= 16) {
            a1 = (struct s_14561e380_0 *)a1->f0x0_64;
        }
        v5 = (uint32_t)_stricmp(a1, local_38) == 0;
        if (*(uint64_u *)&local_38[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
        }
        v6 = (uint32_t)-(int32_t)v5 & 2;
    } else {
        v6 = 1;
    }
    return v6;
}

void sub_14561e4a0(struct s_14561e4a0_0 *a1)
{
    if (a1->f0x30_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x18_64, 0);
    }
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 15;
    a1->f0x18_8 = 0;
    return;
}

void sub_14561e4e0(struct s_14561e4e0_0 *a1)
{
    if (a1->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x20_64, 0);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 15;
    a1->f0x20_8 = 0;
    return;
}

struct s_14561e520_0 *sub_14561e520(struct s_14561e520_0 *a1, struct s_14561e520_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    a1->f0x18_64 = a2->f0x18_64;
    v1 = ((char *)((void *)a1)) + 32;
    if ((void *)v1 != &a2->f0x20_64) {
        v2 = a2->f0x30_64;
        if (a2->f0x38_64 < 16) {
            v3 = ((char *)((void *)a2)) + 32;
        } else {
            v3 = (void *)a2->f0x20_64;
        }
        sub_1455ea610(((struct s_1455ea590_0 *)(v1)), v3, v2);
    }
    return a1;
}

struct s_14561e570_0 *sub_14561e570(struct s_14561e570_0 *a1, struct s_14561e570_1 *a2, uint32_t a3, struct s_14561e570_3 *a4)
{
    uint128_t v1;
    uint64_t v2;

    v1 = *(uint128_u *)a2;
    a1->f0x0_32 = a3;
    v2 = a2->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = v1;
    a1->f0x18_64 = v2;
    a1->f0x20_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    *(uint128_u *)&a1->f0x20_64 = *(uint128_u *)a4;
    *(uint128_u *)&a1->f0x30_64 = *(uint128_u *)&a4->f0x10_64;
    a4->f0x10_64 = 0;
    a4->f0x0_8 = 0;
    a4->f0x18_64 = 15;
    return a1;
}

void *sub_14561e5d0(void *a1, struct s_14561e5d0_1 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    *(uint32_u *)a1 = a2->f0x0_32;
    *(uint128_u *)(((char *)(a1)) + 8) = *(uint128_u *)(((char *)((void *)a2)) + 8);
    v1 = ((char *)(a1)) + 24;
    if ((void *)v1 != &a2->f0x18_64) {
        v2 = a2->f0x28_64;
        if (a2->f0x30_64 < 16) {
            v3 = ((char *)((void *)a2)) + 24;
        } else {
            v3 = (void *)a2->f0x18_64;
        }
        sub_1455ea610(((struct s_1455ea590_0 *)(v1)), v3, v2);
    }
    return a1;
}

struct s_14561e610_0 *sub_14561e610(struct s_14561e610_0 *a1, void *a2, uint32_t a3, struct s_14561e610_3 *a4)
{
    uint128_t v1;

    a1->f0x0_32 = a3;
    v1 = *(uint128_u *)a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = v1;
    a1->f0x18_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    *(uint128_u *)&a1->f0x18_64 = *(uint128_u *)a4;
    *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)&a4->f0x10_64;
    a4->f0x10_64 = 0;
    a4->f0x0_8 = 0;
    a4->f0x18_64 = 15;
    return a1;
}

void sub_14561e660(struct s_14561e660_0 *a1)
{
    if (a1->f0x50_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x38_64, 0);
    }
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 15;
    a1->f0x38_8 = 0;
    return;
}

void *sub_14561e6a0(struct s_14561e6a0_0 *a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;
    uint64_t local_28;
    uint8_t local_20[16];

    if (*(uint8_t *)a2 == 0) {
        v1 = (void *)(uint64_t)(uint32_t)(uint64_t)a2;
    } else {
        v1 = a2;
        do {
            v1 = ((char *)(v1)) + 1;
        } while (*(uint8_t *)v1 != 0);
    }
    *(uint128_u *)local_20 = 0;
    *(uint32_u *)local_20 = (uint32_t)(uint64_t)v1 - (uint32_t)(uint64_t)a2;
    *(uint16_u *)&local_20[14] = 1029;
    *(uint64_u *)&local_20[8] = (*(uint64_u *)&local_20[8] & 0xffff000000000000) | (uint64_t)a2;
    sub_14561eda0(a1, &local_28, ((struct s_14561eda0_2 *)(local_20)));
    v2 = local_28;
    if (v2 == ((uint64_t)a1->f0x0_32 << 5) + (a1->f0x8_64 & 0xffffffffffff)) {
        *(uint128_u *)&g_146f11538 = 0;
        v3 = (void *)&g_146f11538;
    } else {
        v3 = (void *)(v2 + 16);
    }
    ((void (*)(FD_ANYARGS))sub_1455f0130)(local_20, 0xffffffffffff);
    return v3;
}

struct s_14561e770_16 *sub_14561e770(struct s_14561e770_0 *a1)
{
    struct s_14561e770_16 *v1;

    v1 = (struct s_14561e770_16 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    *(uint128_u *)v1 = *(uint128_u *)a1;
    v1->f0x10_64 = a1->f0x10_64;
    return v1;
}

struct s_14561e7a0_0 *sub_14561e7a0(struct s_14561e7a0_0 *a1, uint32_t a2, struct s_14561e7a0_2 *a3)
{
    uint64_t local_18;

    a1->f0x0_32 = a2;
    local_18 = (uint64_t)a3;
    memset(((char *)((void *)a1)) + 8, 0, 200);
    a1->f0xd0_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    *(uint128_u *)&a1->f0xd0_64 = *(uint128_u *)a3;
    *(uint128_u *)&a1->f0xe0_64 = *(uint128_u *)&a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x0_8 = 0;
    a3->f0x18_64 = 15;
    return a1;
}

struct s_14561e820_0 *sub_14561e820(struct s_14561e820_0 *a1, struct s_14561e820_1 *a2, uint32_t a3, struct s_14561e820_3 *a4)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t v2;

    v1 = *(uint128_u *)a2;
    v2 = a2->f0xc0_64;
    v3 = *(uint128_u *)(((char *)((void *)a2)) + 16);
    a1->f0x0_32 = a3;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = v1;
    v4 = *(uint128_u *)(((char *)((void *)a2)) + 32);
    *(uint128_u *)(((char *)((void *)a1)) + 24) = v3;
    v5 = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)((void *)a1)) + 40) = v4;
    v6 = *(uint128_u *)(((char *)((void *)a2)) + 64);
    *(uint128_u *)(((char *)((void *)a1)) + 56) = v5;
    v7 = *(uint128_u *)(((char *)((void *)a2)) + 80);
    *(uint128_u *)(((char *)((void *)a1)) + 72) = v6;
    v8 = *(uint128_u *)(((char *)((void *)a2)) + 96);
    *(uint128_u *)(((char *)((void *)a1)) + 88) = v7;
    v9 = *(uint128_u *)(((char *)((void *)a2)) + 128);
    *(uint128_u *)(((char *)((void *)a1)) + 104) = v8;
    *(uint128_u *)(((char *)((void *)a1)) + 120) = *(uint128_u *)(((char *)((void *)a2)) + 112);
    v10 = *(uint128_u *)(((char *)((void *)a2)) + 144);
    *(uint128_u *)(((char *)((void *)a1)) + 136) = v9;
    v11 = *(uint128_u *)(((char *)((void *)a2)) + 160);
    *(uint128_u *)(((char *)((void *)a1)) + 152) = v10;
    v12 = *(uint128_u *)(((char *)((void *)a2)) + 176);
    *(uint128_u *)(((char *)((void *)a1)) + 168) = v11;
    *(uint128_u *)(((char *)((void *)a1)) + 184) = v12;
    a1->f0xc8_64 = v2;
    a1->f0xd0_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 0;
    *(uint128_u *)&a1->f0xd0_64 = *(uint128_u *)a4;
    *(uint128_u *)&a1->f0xe0_64 = *(uint128_u *)&a4->f0x10_64;
    a4->f0x10_64 = 0;
    a4->f0x0_8 = 0;
    a4->f0x18_64 = 15;
    return a1;
}

uint64_t sub_14561e900(fn_t a1, struct s_14561e900_1 *a2, struct s_14561e900_2 *a3, struct s_14561e900_3 *a4, uint8_t a5)
{
    struct s_14561e900_2 *v1;
    struct s_14561e900_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_1455eb7d0_0 *v5;
    uint8_t local_b8[32];
    uint32_t local_98;
    uint8_t local_90[64];

    if ((void *)a4 != local_b8) {
        sub_1455eec70(a4);
        a4->f0x0_64 = 0;
        a4->f0x8_64 = 0;
        a4->f0x10_64 = 0;
    }
    if (a2->f0xe_16 != 3) {
        return 0x83750007;
    }
    if (a3->f0x18_64 < 16) {
        v1 = a3;
    } else {
        v1 = (struct s_14561e900_2 *)a3->f0x0_64;
    }
    if ((uint8_t)sub_145617680(a2, v1) != 0) {
        if (a3->f0x18_64 >= 16) {
            a3 = (struct s_14561e900_2 *)a3->f0x0_64;
        }
        v2 = (struct s_14561e900_32 *)sub_14561e6a0(a2, a3);
        if (v2->f0xe_16 != 4) {
            return 0x83750007;
        }
        v3 = v2->f0x8_64 & 0xffffffffffff;
        if (v3 == ((uint64_t)v2->f0x0_32 << 4) + v3) {
            return 0;
        }
        for (;;) {
            a1(&local_98, v3);
            v4 = local_98;
            if (v4 < 0) break;
            v5 = (struct s_1455eb7d0_0 *)a4->f0x8_64;
            if ((uint64_t)v5 == a4->f0x10_64) {
                sub_14561f8c0(a4, v5, local_90);
            } else {
                sub_1455eb7d0(v5, ((struct s_1455eb7d0_1 *)(local_90)));
                a4->f0x8_64 = a4->f0x8_64 + 32;
            }
            if (*(uint64_u *)&local_90[56] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_90[32], 0);
            }
            *(uint64_u *)&local_90[48] = 0;
            *(uint64_u *)&local_90[56] = 15;
            *(uint8_t *)&local_90[32] = 0;
            if (*(uint64_u *)&local_90[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_90, 0);
            }
            v3 = v3 + 16;
            if (v3 == ((uint64_t)v2->f0x0_32 << 4) + (v2->f0x8_64 & 0xffffffffffff)) {
                return 0;
            }
        }
        if (*(uint64_u *)&local_90[56] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_90[32], 0);
        }
        *(uint64_u *)&local_90[48] = 0;
        *(uint64_u *)&local_90[56] = 15;
        *(uint8_t *)&local_90[32] = 0;
        if (*(uint64_u *)&local_90[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_90, 0);
        }
        return (uint32_t)v4;
    }
    if (a5 != 0) {
        return 0x83750007;
    }
    return 0;
}

int64_t sub_14561eaf0(struct s_14561eaf0_0 *a1)
{
    return (int64_t)(a1->f0x8_64 - a1->f0x0_64) / 48;
}

uint64_t sub_14561eb20(fn_t a1, struct s_14561eb20_1 *a2, struct s_14561eb20_2 *a3, struct s_14561eb20_3 *a4, uint8_t a5)
{
    struct s_14561eb20_2 *v1;
    struct s_14561eb20_32 *v2;
    uint64_t v3;
    uint32_t v4;
    void *v5;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint8_t local_a0[80];

    if ((void *)a4 != local_c8) {
        if (__builtin_expect(!!(a4->f0x0_64 != 0), 1)) {
            sub_145613720();
        }
        a4->f0x0_64 = 0;
        a4->f0x8_64 = 0;
        a4->f0x10_64 = 0;
    }
    if (a2->f0xe_16 != 3) {
        return 0x83750007;
    }
    if (a3->f0x18_64 < 16) {
        v1 = a3;
    } else {
        v1 = (struct s_14561eb20_2 *)a3->f0x0_64;
    }
    if ((uint8_t)sub_145617680(a2, v1) != 0) {
        if (a3->f0x18_64 >= 16) {
            a3 = (struct s_14561eb20_2 *)a3->f0x0_64;
        }
        v2 = (struct s_14561eb20_32 *)sub_14561e6a0(a2, a3);
        if (v2->f0xe_16 != 4) {
            return 0x83750007;
        }
        v3 = v2->f0x8_64 & 0xffffffffffff;
        if (v3 == ((uint64_t)v2->f0x0_32 << 4) + v3) {
            return 0;
        }
        for (;;) {
            a1(&local_a8, v3);
            v4 = local_a8;
            if (v4 < 0) break;
            v5 = (void *)a4->f0x8_64;
            if ((uint64_t)v5 == a4->f0x10_64) {
                sub_14561f2c0(a4, v5, local_a0);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)local_a0;
                *(uint128_u *)(((char *)(v5)) + 16) = *(uint128_u *)&local_a0[16];
                *(uint128_u *)(((char *)(v5)) + 32) = *(uint128_u *)&local_a0[32];
                a4->f0x8_64 = a4->f0x8_64 + 48;
            }
            if (*(uint64_u *)&local_a0[72] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[48], 0);
            }
            v3 = v3 + 16;
            if (v3 == ((uint64_t)v2->f0x0_32 << 4) + (v2->f0x8_64 & 0xffffffffffff)) {
                return 0;
            }
        }
        if (*(uint64_u *)&local_a0[72] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[48], 0);
        }
        return (uint32_t)v4;
    }
    if (a5 != 0) {
        return 0x83750007;
    }
    return 0;
}

void *sub_14561ecc0(struct s_14561ecc0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    (void)((int64_t)(a1->f0x8_64 - a1->f0x0_64) / 48);
    v1 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(__noarg, 0);
    if (v1 == NULL) {
        return v1;
    }
    if ((int64_t)(a1->f0x8_64 - a1->f0x0_64) / 48 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            v2 = v2 + 48;
            v3 = v3 + 1;
            v4 = v2 + a1->f0x0_64;
            v5 = v2 + (uint64_t)v1;
            *(uint128_u *)(v5 - 48) = *(uint128_u *)(v4 - 48);
            *(uint128_u *)(v5 - 32) = *(uint128_u *)(v4 - 32);
            *(uint128_u *)(v5 - 16) = *(uint128_u *)(v4 - 16);
        } while (v3 < (uint64_t)((int64_t)(a1->f0x8_64 - a1->f0x0_64) / 48));
    }
    return v1;
}

void sub_14561eda0(struct s_14561eda0_0 *a1, void *a2, struct s_14561eda0_2 *a3)
{
    struct s_14561eda0_32 *v1, *v9;
    uint64_t v2, v5;
    uint16_t v3;
    bool v4, v6;
    uint32_t v7;
    struct s_14561eda0_2 *v8;

    v1 = (struct s_14561eda0_32 *)(a1->f0x8_64 & 0xffffffffffff);
    v2 = ((uint64_t)a1->f0x0_32 << 5) + (uint64_t)v1;
    *(ptr_u *)a2 = v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    v3 = a3->f0xe_16 & 0x1000;
    do {
        v4 = v3 == 0;
        if (v4) {
            v5 = a3->f0x0_32;
        } else {
            v5 = (uint32_t)(13 - (int32_t)(int8_t)a3->f0xd_8);
        }
        v6 = (v1->f0xe_16 & 0x1000) == 0;
        if (v6) {
            v7 = v1->f0x0_32;
        } else {
            v7 = 13 - (int32_t)(int8_t)v1->f0xd_8;
        }
        if ((uint32_t)v5 != v7) goto continue_b17;
        if (v4) {
            v8 = (struct s_14561eda0_2 *)(a3->f0x8_64 & 0xffffffffffff);
        } else {
            v8 = a3;
        }
        if (v6) {
            v9 = (struct s_14561eda0_32 *)(v1->f0x8_64 & 0xffffffffffff);
        } else {
            v9 = v1;
        }
        if ((void *)v8 == v9) break;
        if ((uint32_t)memcmp(v8, v9, v5) == 0) break;
    continue_b17:
        v1 = ((struct s_14561eda0_2 *)(((char *)((void *)v1)) + 32));
        *(ptr_u *)a2 = v1;
    } while ((uint64_t)v1 != v2);
    return;
}

void xbox__services__Function_T972da04c__Callable_T702145b6::vf1(struct s_1455f1830_0 *a2)
{
    void *v1;
    struct s_14561eea0_32 *v2;
    uint32_t v3;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[40];

    *(ptr_u *)&local_38[32] = a2;
    v1 = ((char *)((void *)this)) + 8;
    local_58 = (uint64_t)local_50;
    *(uint32_u *)local_50 = a2->f0x0_32;
    *(uint128_u *)&local_50[8] = 0;
    v2 = (struct s_14561eea0_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_14561eea0_32 *)a2->f0x10_64;
    }
    *(uint64_u *)&local_50[8] = a2->f0x8_64;
    *(ptr_u *)&local_50[16] = v2;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_38)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    sub_14561d010(((struct s_14561d010_0 *)(v1)), ((struct s_1455f1830_0 *)(local_50)));
    sub_1455f1830(a2);
    return;
}

void *xbox__services__Function_T972da04c__Callable_T702145b6::vf2(void *a2)
{
    void *v1;
    struct xbox__services__Function_T972da04c__Callable_T702145b6 *v2;
    struct s_14561ef40_32 *v3;
    uint32_t v4;
    uint8_t local_68[24];
    uint8_t local_50[16];
    uint8_t local_40[56];
    uint64_t shadow_0;

    v1 = ((char *)((void *)this)) + 8;
    v2 = (struct xbox__services__Function_T972da04c__Callable_T702145b6 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(80, 0);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988);
    }
    shadow_0 = (uint64_t)local_50;
    sub_145617470(((struct s_140001140_32 *)(local_50)), ((struct s_1455f0850_2 *)(v1)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(((char *)((void *)this)) + 24)));
    *(uint32_u *)&local_40[32] = this->f0x38_32;
    *(uint128_u *)&local_40[40] = 0;
    v3 = (struct s_14561ef40_32 *)this->f0x48_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
        v3 = (struct s_14561ef40_32 *)this->f0x48_64;
    }
    *(uint64_u *)&local_40[40] = this->f0x40_64;
    *(ptr_u *)&local_40[48] = v3;
    shadow_0 = (uint64_t)local_50;
    v2->vt = ((struct xbox__services__Function_T972da04c__Callable_T702145b6_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T702145b6));
    sub_14561d1b0(((struct s_14561d010_0 *)(((char *)((void *)v2)) + 8)), ((struct s_14561d010_0 *)(local_50)));
    sub_14561d260(((struct s_14561d010_0 *)(local_50)));
    *(ptr_u *)a2 = v2;
    return a2;
}

struct xbox__services__Function_T972da04c__Callable_T702145b6 *xbox__services__Function_T972da04c__Callable_T702145b6::vf0(uint8_t a2)
{
    sub_14561d260(((struct s_14561d010_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void xbox__services__Function_T972da04c__Callable_T198b880f::vf1(struct s_1455f1830_0 *a2)
{
    void *v1;
    struct s_14561f070_32 *v2;
    uint32_t v3;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[40];

    *(ptr_u *)&local_38[32] = a2;
    v1 = ((char *)((void *)this)) + 8;
    local_58 = (uint64_t)local_50;
    *(uint32_u *)local_50 = a2->f0x0_32;
    *(uint128_u *)&local_50[8] = 0;
    v2 = (struct s_14561f070_32 *)a2->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_14561f070_32 *)a2->f0x10_64;
    }
    *(uint64_u *)&local_50[8] = a2->f0x8_64;
    *(ptr_u *)&local_50[16] = v2;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_38)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 24)));
    sub_14561d490(((struct s_14561d490_0 *)(v1)), ((struct s_1455f1830_0 *)(local_50)));
    sub_1455f1830(a2);
    return;
}

void *xbox__services__Function_T972da04c__Callable_T198b880f::vf2(void *a2)
{
    struct xbox__services__Function_T972da04c__Callable_T198b880f *v1;
    struct s_14561f110_32 *v2;
    uint32_t v3;
    uint8_t local_78[24];
    uint8_t local_60[16];
    uint8_t local_50[24];
    uint8_t local_38[36];
    uint64_t shadow_0;

    v1 = (struct xbox__services__Function_T972da04c__Callable_T198b880f *)((void * (*)(FD_ANYARGS))sub_1456136d0)(88, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_78))->ctor_4();
        _CxxThrowException(local_78, &g_1467e1988);
    }
    shadow_0 = (uint64_t)local_60;
    *(uint128_u *)local_60 = 0;
    v2 = (struct s_14561f110_32 *)this->f0x10_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_14561f110_32 *)this->f0x10_64;
    }
    *(uint64_u *)local_60 = this->f0x8_64;
    *(ptr_u *)&local_60[8] = v2;
    sub_145617470(((struct s_140001140_32 *)(local_50)), ((struct s_1455f0850_2 *)(((char *)((void *)this)) + 24)));
    *(uint64_u *)&local_50[16] = this->f0x28_64;
    sub_14561ccd0(((struct s_140594db0_1 *)(local_38)), ((struct s_140daed80_33 *)(((char *)((void *)this)) + 48)));
    *(uint32_u *)&local_38[24] = this->f0x48_32;
    *(uint8_t *)&local_38[28] = this->f0x4c_8;
    *(uint32_u *)&local_38[32] = this->f0x50_32;
    shadow_0 = (uint64_t)local_60;
    v1->vt = ((struct xbox__services__Function_T972da04c__Callable_T198b880f_vtbl *)((void *)&vtable_xbox__services__Function_T972da04c__Callable_T198b880f));
    sub_14561d6f0(((struct s_14561d490_0 *)(((char *)((void *)v1)) + 8)), ((struct s_14561d490_0 *)(local_60)));
    sub_14561d7c0(((struct s_14561d490_0 *)(local_60)));
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_T972da04c__Callable_T198b880f *xbox__services__Function_T972da04c__Callable_T198b880f::vf0(uint8_t a2)
{
    sub_14561d7c0(((struct s_14561d490_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void sub_14561f260(struct s_14561f260_0 *a1)
{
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

void sub_14561f2c0(struct s_14561f2c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v11, v15;
    int64_t v2, v3;
    void *v10, *v12, *v13, *v14;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = (int64_t)((uint64_t)a2 - v1) / 48;
    v3 = (int64_t)(a1->f0x8_64 - v1) / 48;
    if (v3 == 384307168202282325) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) / 48;
    v6 = v5 >> 1;
    if (v5 > 0x555555555555555 - v6) {
        v7 = 0x555555555555555;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_1 = v7;
    v9 = v7 * 48;
    v10 = (void *)sub_1456136d0();
    shadow_3 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = v2 * 48 + (uint64_t)v10;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    *(uint128_u *)(v11 + 16) = *(uint128_u *)(((char *)(a3)) + 16);
    *(uint128_u *)(v11 + 32) = *(uint128_u *)(((char *)(a3)) + 32);
    v12 = (void *)a1->f0x8_64;
    v13 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 != v12), 1)) {
        memmove(v10, v13, ((uint64_t)(((char *)(a2)) - (uint64_t)v13)));
        v14 = (void *)(v11 + 48);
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
    a1->f0x8_64 = v4 * 48 + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

void sub_14561f460(struct s_14561f460_0 *a1, void *a2, struct s_14561f460_2 *a3)
{
    int64_t v1, v4, v5, v6, v7, v8, v9, v15;
    int64_t v2, v3;
    void *v10, *v11, *v12, *v13, *v14;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = (int64_t)((uint64_t)a2 - v1) / 24;
    v3 = (int64_t)(a1->f0x8_64 - v1) / 24;
    if (v3 == 768614336404564650) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) / 24;
    v6 = v5 >> 1;
    if (v5 > 0xaaaaaaaaaaaaaaa - v6) {
        v7 = 0xaaaaaaaaaaaaaaa;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_1 = v7;
    v9 = v7 * 24;
    v10 = (void *)sub_1456136d0();
    shadow_3 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = ((char *)(v10)) + v2 * 24;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    *(uint64_u *)(((char *)(v11)) + 16) = a3->f0x10_64;
    v12 = (void *)a1->f0x8_64;
    v13 = (void *)a1->f0x0_64;
    if (a2 != v12) {
        memmove(v10, v13, ((uint64_t)(((char *)(a2)) - (uint64_t)v13)));
        v14 = ((char *)(v11)) + 24;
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
    a1->f0x8_64 = (uint64_t)v10 + v4 * 24;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

void sub_14561f5f0(struct s_14561f5f0_0 *a1, void *a2, void *a3)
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

void sub_14561f730(struct s_14561f730_0 *a1, void *a2, struct s_14561f730_2 *a3)
{
    int64_t v1, v4, v5, v6, v7, v8, v9, v15;
    int64_t v2, v3;
    void *v10, *v11, *v12, *v13, *v14;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = (int64_t)((uint64_t)a2 - v1) / 24;
    v3 = (int64_t)(a1->f0x8_64 - v1) / 24;
    if (v3 == 768614336404564650) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) / 24;
    v6 = v5 >> 1;
    if (v5 > 0xaaaaaaaaaaaaaaa - v6) {
        v7 = 0xaaaaaaaaaaaaaaa;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_1 = v7;
    v9 = v7 * 24;
    v10 = (void *)sub_1456136d0();
    shadow_3 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = ((char *)(v10)) + v2 * 24;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    *(uint64_u *)(((char *)(v11)) + 16) = a3->f0x10_64;
    v12 = (void *)a1->f0x8_64;
    v13 = (void *)a1->f0x0_64;
    if (a2 != v12) {
        memmove(v10, v13, ((uint64_t)(((char *)(a2)) - (uint64_t)v13)));
        v14 = ((char *)(v11)) + 24;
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
    a1->f0x8_64 = (uint64_t)v10 + v4 * 24;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

void sub_14561f8c0(struct s_14561f8c0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9;
    void *v2, *v11, *v12, *v13, *v17;
    struct s_14561f8c0_32 *v10, *v14, *v15, *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_2;
    uint64_t shadow_3;

    shadow_2 = (uint64_t)a3;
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
    if (__builtin_expect(!!(v5 > 0x7ffffffffffffff - v6), 0)) {
        v7 = 0x7ffffffffffffff;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_3 = v7;
    v9 = v7 << 5;
    v10 = (struct s_14561f8c0_32 *)sub_1456136d0();
    local_58 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_50))->ctor_4();
        _CxxThrowException(local_50, &g_1467e1988);
    }
    v11 = ((char *)((void *)v10)) + ((uint64_t)v2 & 0xffffffffffffffe0);
    local_68 = (uint64_t)v11;
    v12 = ((char *)(v11)) + 32;
    local_60 = (uint64_t)v12;
    shadow_1 = (uint64_t)v12;
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(v11)), ((struct s_1455eb7d0_1 *)(shadow_2)));
    shadow_1 = (uint64_t)v11;
    v14 = (struct s_14561f8c0_32 *)a1->f0x0_64;
    v13 = (void *)a1->f0x8_64;
    if (a2 != v13) {
        sub_1455f0060(((uint64_t)(a1)), v14, a2, v10);
        shadow_1 = (uint64_t)v10;
        sub_1455f0060(((uint64_t)(a1)), a2, ((void *)(a1->f0x8_64)), v12);
    } else {
        v15 = v10;
        while (v14 != v13) {
            v15->f0x0_64 = 0;
            v15->f0x10_64 = 0;
            v15->f0x18_64 = 0;
            *(uint128_u *)v15 = *(uint128_u *)v14;
            *(uint128_u *)&v15->f0x10_64 = *(uint128_u *)&v14->f0x10_64;
            v14->f0x10_64 = 0;
            v14->f0x18_64 = 15;
            v14->f0x0_8 = 0;
            v14 = ((struct s_140a9ef80_0 *)(((char *)((void *)v14)) + 32));
            v15 = ((struct s_140a9ef80_0 *)(((char *)((void *)v15)) + 32));
        }
    }
    v16 = (struct s_14561f8c0_32 *)a1->f0x0_64;
    if (v16 != NULL) {
        v17 = (void *)a1->f0x8_64;
        while (v16 != v17) {
            if (v16->f0x18_64 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v16->f0x0_64, 0);
            }
            v16->f0x10_64 = 0;
            v16->f0x18_64 = 15;
            v16->f0x0_8 = 0;
            v16 = ((struct s_140a9ef80_0 *)(((char *)((void *)v16)) + 32));
        }
        sub_145613720();
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = (v4 << 5) + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

struct std__Func_impl_no_alloc_T0cf37148 *sub_14561fab0(uint64_t a1, struct std__Func_impl_no_alloc_T0cf37148 *a2)
{
    a2->vt = ((struct std__Func_impl_no_alloc_T0cf37148_vtbl *)((void *)&vtable_std__Func_impl_no_alloc_T0cf37148));
    return a2;
}

uint64_t std__Func_impl_no_alloc_T0cf37148__vf3(void)
{
    return (uint64_t)&g_146dff4b0;
}

struct std__Func_impl_no_alloc_Tffa057a2 *sub_14561fad0(uint64_t a1, struct std__Func_impl_no_alloc_Tffa057a2 *a2)
{
    a2->vt = ((struct std__Func_impl_no_alloc_Tffa057a2_vtbl *)((void *)&vtable_std__Func_impl_no_alloc_Tffa057a2));
    return a2;
}

uint64_t std__Func_impl_no_alloc_Tffa057a2__vf3(void)
{
    return (uint64_t)&g_146dff470;
}

struct s_14561faf0_0 *sub_14561faf0(struct s_14561faf0_0 *a1, struct s_14561faf0_1 *a2, struct s_14561d430_0 *a3)
{
    struct s_14561faf0_32 *v1;
    int32_t v2, v5;
    struct s_14561faf0_33 *v3;
    struct s_145619720_1 *v4;
    struct s_14561faf0_34 *v6;
    struct s_14561faf0_35 *v7;
    uint64_t v8, v9;
    uint128_t v10, v11, v15;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v12;
    uint32_t v13, v14, v16, v18, v19, v20, v21, v23, v25;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v17;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v22;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v24;
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v26;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint8_t local_1a0[40];
    uint8_t local_178[32];
    uint8_t local_158[32];
    uint32_t local_138;
    uint8_t local_130[232];

    *(ptr_u *)&local_1a0[32] = a3;
    *(ptr_u *)&local_1b8[8] = a1;
    *(ptr_u *)&local_1b8[8] = a3;
    if (a2->f0xe_16 != 0) {
        sub_145620370(((struct s_145620370_0 *)(local_1c8)), ((uint64_t)(local_1b8)), a3);
        v1 = ((struct s_14561faf0_32 *)(*(ptr_u *)local_1c8));
        *(uint64_u *)&local_158[24] = 15;
        *(uint64_u *)&local_158[16] = 12;
        *(uint64_u *)local_158 = 0x6d65766569686361;
        *(uint32_u *)&local_158[8] = 0x73746e65;
        *(uint8_t *)&local_158[12] = 0;
        if ((void *)&v1->f0x30_64 != local_1a0) {
            if (v1->f0x30_64 != 0) {
                sub_145613720();
                v1->f0x30_64 = 0;
            }
            v1->f0x30_64 = 0;
            v1->f0x38_64 = 0;
            v1->f0x40_64 = 0;
        }
        if (a2->f0xe_16 != 3) {
            v2 = 0x83750007;
        } else if ((uint8_t)sub_145617680(((struct s_145617680_0 *)(a2)), ((void *)(*(uint64_u *)&local_158[24] > 15 ? *(uint64_u *)local_158 : (uint64_t)local_158))) == 0) {
            v2 = 0x83750007;
        } else {
            v3 = (struct s_14561faf0_33 *)sub_14561e6a0(((struct s_145617680_0 *)(a2)), ((void *)(*(uint64_u *)&local_158[24] > 15 ? *(uint64_u *)local_158 : (uint64_t)local_158)));
            if (v3->f0xe_16 != 4) {
                v2 = 0x83750007;
            } else {
                v4 = (struct s_145619720_1 *)(v3->f0x8_64 & 0xffffffffffff);
                if ((uint64_t)v4 != ((uint64_t)v3->f0x0_32 << 4) + (uint64_t)v4) {
                    do {
                        xbox__services__achievements__AchievementsService__DeserializeAchievement(((struct s_145619720_0 *)(&local_138)), v4);
                        v5 = local_138;
                        if (v5 < 0) {
                            if (*(uint64_u *)&local_130[224] >= 16) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_130[200], 0);
                            }
                            v2 = v5;
                            v1 = ((struct s_14561faf0_32 *)(*(ptr_u *)local_1c8));
                            goto L_b22;
                        }
                        v6 = (struct s_14561faf0_34 *)v1->f0x38_64;
                        if ((uint64_t)v6 == v1->f0x40_64) {
                            sub_1456205e0(((struct s_140594db0_1 *)(((char *)((void *)v1)) + 48)), v6, ((struct s_14002fbc0_0 *)(local_130)));
                        } else {
                            *(uint128_u *)v6 = *(uint128_u *)local_130;
                            *(uint128_u *)(((char *)((void *)v6)) + 16) = *(uint128_u *)&local_130[16];
                            *(uint128_u *)(((char *)((void *)v6)) + 32) = *(uint128_u *)&local_130[32];
                            *(uint128_u *)(((char *)((void *)v6)) + 48) = *(uint128_u *)&local_130[48];
                            *(uint128_u *)(((char *)((void *)v6)) + 64) = *(uint128_u *)&local_130[64];
                            *(uint128_u *)(((char *)((void *)v6)) + 80) = *(uint128_u *)&local_130[80];
                            *(uint128_u *)(((char *)((void *)v6)) + 96) = *(uint128_u *)&local_130[96];
                            *(uint128_u *)(((char *)((void *)v6)) + 112) = *(uint128_u *)&local_130[112];
                            *(uint128_u *)(((char *)((void *)v6)) + 128) = *(uint128_u *)&local_130[128];
                            *(uint128_u *)(((char *)((void *)v6)) + 144) = *(uint128_u *)&local_130[144];
                            *(uint128_u *)(((char *)((void *)v6)) + 160) = *(uint128_u *)&local_130[160];
                            *(uint128_u *)(((char *)((void *)v6)) + 176) = *(uint128_u *)&local_130[176];
                            v6->f0xc0_64 = *(uint64_u *)&local_130[192];
                            v1->f0x38_64 = v1->f0x38_64 + 200;
                        }
                        if (*(uint64_u *)&local_130[224] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_130[200], 0);
                        }
                        v4 = ((struct s_145617680_0 *)(((char *)((void *)v4)) + 16));
                    } while ((uint64_t)v4 != ((uint64_t)v3->f0x0_32 << 4) + (v3->f0x8_64 & 0xffffffffffff));
                }
                v2 = 0;
                v1 = ((struct s_14561faf0_32 *)(*(ptr_u *)local_1c8));
            }
        }
    L_b22:
        if (*(uint64_u *)&local_158[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_158, 0);
        }
        if (v2 > -1) {
            if (a2->f0xe_16 == 3) {
                if ((uint8_t)sub_145617680(((struct s_145617680_0 *)(a2)), ((void *)("pagingInfo"))) != 0) {
                    v7 = (struct s_14561faf0_35 *)sub_14561e6a0(((struct s_145617680_0 *)(a2)), ((void *)("pagingInfo")));
                    if (v7->f0xe_16 != 0) {
                        *(uint64_u *)local_178 = 0;
                        *(uint64_u *)&local_178[16] = 0;
                        *(uint64_u *)&local_178[24] = 15;
                        *(uint8_t *)local_178 = 0;
                        v8 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(32)));
                        if (__builtin_expect(!!(v8 == 0), 0)) {
                            ((struct class_146623640 *)((struct class_146623640 *)local_1a0))->ctor_4();
                            _CxxThrowException(local_1a0, &g_1467e1988);
                        }
                        *(uint64_u *)&local_178[16] = 17;
                        *(uint64_u *)&local_178[24] = 31;
                        *(uint64_u *)v8 = 0x61756e69746e6f63;
                        *(uint64_u *)(((char *)((void *)v8)) + 8) = 0x656b6f546e6f6974;
                        *(uint8_t *)(v8 + 16) = 110;
                        *(uint8_t *)(v8 + 17) = 0;
                        *(uint64_u *)local_178 = v8;
                        v9 = sub_14562c440(v7, ((struct s_14562c440_1 *)(local_178)), ((struct s_1455ea590_0 *)(((char *)((void *)v1)) + 72)), 1);
                        if (__builtin_expect(!!(*(uint64_u *)&local_178[24] >= 16), 1)) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_178, 0);
                        }
                        if ((int32_t)v9 <= -1) {
                            *(uint64_u *)local_1a0 = 0;
                            *(uint64_u *)&local_1a0[16] = 0;
                            *(uint64_u *)&local_1a0[24] = 15;
                            a1->f0x0_32 = v9;
                            *(uint128_u *)&a1->f0x8_64 = 0;
                            v10 = *(uint128_u *)local_1a0;
                            v11 = *(uint128_u *)&local_1a0[16];
                            goto L_b26;
                        }
                    }
                }
            }
            *(uint64_u *)local_1a0 = 0;
            *(uint64_u *)&local_1a0[16] = 0;
            *(uint64_u *)&local_1a0[24] = 15;
            v12 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
            if (__builtin_expect(!!(v12 != NULL), 0)) {
                v13 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                v12 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
            }
            a1->f0x0_32 = 0;
            a1->f0x8_64 = 0;
            a1->f0x10_64 = 0;
            if (v12 != NULL) {
                v14 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
                v12 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
            }
            a1->f0x8_64 = *(uint64_u *)local_1c8;
            a1->f0x10_64 = (uint64_t)v12;
            *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)local_1a0;
            v15 = *(uint128_u *)&local_1a0[16];
            *(uint128_u *)(((char *)((void *)a1)) + 40) = v15;
            if (v12 != NULL) {
                v16 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
                if (v16 != 1) {
                    v12 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
                } else {
                    v17 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
                    v17->vt->vf0(v17, v15);
                    v18 = atomic_add32((uint64_t)&v17->f0xc_32, 0xffffffff);
                    if (v18 != 1) {
                        v12 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
                    } else {
                        v12 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
                        v12->vt->vf1(v12);
                    }
                }
            }
            if (v12 == NULL) {
                a3 = ((struct s_14561d430_0 *)(*(ptr_u *)&local_1a0[32]));
                sub_14561d430(a3);
                return a1;
            }
            v19 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
            v20 = v19;
            v21 = 0xffffffff;
            goto L_b47;
        }
        *(uint64_u *)local_178 = 0;
        *(uint64_u *)&local_178[16] = 0;
        *(uint64_u *)&local_178[24] = 15;
        a1->f0x0_32 = v2;
        *(uint128_u *)&a1->f0x8_64 = 0;
        v10 = *(uint128_u *)local_178;
        v11 = *(uint128_u *)&local_178[16];
    L_b26:
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = v10;
        *(uint128_u *)(((char *)((void *)a1)) + 40) = v11;
        v22 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
        if (v22 == NULL) {
            a3 = ((struct s_14561d430_0 *)(*(ptr_u *)&local_1a0[32]));
            sub_14561d430(a3);
            return a1;
        }
        v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
        v20 = v23;
        v21 = 0xffffffff;
    L_b47:
        if (v20 != 1) {
            a3 = ((struct s_14561d430_0 *)(*(ptr_u *)&local_1a0[32]));
            sub_14561d430(a3);
            return a1;
        }
        v24 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
        v24->vt->vf0(v24);
        v25 = atomic_add32((uint64_t)&v24->f0xc_32, v21);
        if (v25 != 1) {
            a3 = ((struct s_14561d430_0 *)(*(ptr_u *)&local_1a0[32]));
            sub_14561d430(a3);
            return a1;
        }
        v26 = ((struct std__Ref_count_obj_alloc3_Tcbdf5178 *)(*(ptr_u *)&local_1c8[8]));
        v26->vt->vf1(v26);
        a3 = ((struct s_14561d430_0 *)(*(ptr_u *)&local_1a0[32]));
        sub_14561d430(a3);
        return a1;
    }
    *(uint64_u *)local_178 = 0;
    *(uint64_u *)&local_178[16] = 0;
    *(uint64_u *)&local_178[24] = 15;
    a1->f0x0_32 = 0x83750007;
    *(uint128_u *)&a1->f0x8_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)local_178;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)&local_178[16];
    sub_14561d430(a3);
    return a1;
}

void *sub_145620040(void *a1)
{
    return ((char *)(a1)) + 48;
}

void sub_145620050(struct s_145620050_0 *a1, uint64_t a2, struct s_145620050_2 *a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v4;
    int64_t v5;
    uint64_t v6;

    v1 = a6;
    v2 = a5;
    a1->f0x68_64 = a2;
    if ((void *)&a1->f0x70_64 != a3) {
        v3 = (void *)a1->f0x70_64;
        v4 = (void *)a3->f0x0_64;
        v5 = a3->f0x8_64 - (uint64_t)v4;
        v6 = v5 >> 2;
        if (v6 > (uint64_t)((int64_t)(a1->f0x80_64 - (uint64_t)v3) >> 2)) {
            sub_145620150(((struct s_140064f50_2 *)(((char *)((void *)a1)) + 112)), v6);
            v3 = (void *)a1->f0x70_64;
        }
        memmove(v3, v4, v5);
        a1->f0x78_64 = (uint64_t)v3 + v5;
    }
    a1->f0x8c_8 = v2;
    a1->f0x90_32 = v1;
    a1->f0x88_32 = a4;
    return;
}

struct s_140007b80_0 *XblAchievementsResult::vf1(struct s_140007b80_0 *a2)
{
    struct s_145620100_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    bool v5;

    v1 = (struct s_145620100_32 *)this->f0x28_64;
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

void sub_145620150(struct s_145620150_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_28[32];

    if (a2 > 0x3fffffffffffffff) {
        sub_1455edb20();
        __trap("bp");
    }
    v1 = a1->f0x0_64;
    v2 = (int64_t)(a1->f0x10_64 - v1) >> 2;
    v3 = v2 >> 1;
    if (__builtin_expect(!!(v2 > 0x3fffffffffffffff - v3), 0)) {
        v4 = 0x3fffffffffffffff;
    } else {
        v5 = v3 + v2;
        v4 = v5 < a2 ? a2 : v5;
    }
    if (v1 != 0) {
        sub_145613720();
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    v6 = v4 << 2;
    v7 = ((uint64_t)(sub_1456136d0()));
    if (__builtin_expect(!!(v7 == 0), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    a1->f0x0_64 = v7;
    a1->f0x8_64 = v7;
    a1->f0x10_64 = v7 + v6;
    return;
}

struct XblAchievementsResult *XblAchievementsResult::deleting_dtor(uint8_t a2)
{
    void *v1;
    struct s_1456194c0_0 *v2;
    struct s_145620210_32 *v3;
    uint32_t v4, v6, v8, v9;
    struct s_145620210_33 *v5;
    struct s_145620210_34 *v7;

    this->vt = ((struct XblAchievementsResult_vtbl *)((void *)&vtable_XblAchievementsResult));
    v1 = (void *)this->f0x38_64;
    v2 = (struct s_1456194c0_0 *)this->f0x30_64;
    while (v2 != v1) {
        sub_1456194c0(v2);
        v2 = ((struct s_1456194c0_0 *)(((char *)((void *)v2)) + 200));
    }
    v3 = (struct s_145620210_32 *)this->f0xa0_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
        }
    }
    if (this->f0x70_64 != 0) {
        sub_145613720();
        this->f0x70_64 = 0;
        this->f0x78_64 = 0;
        this->f0x80_64 = 0;
    }
    if (this->f0x60_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(this->f0x48_64, 0);
    }
    this->f0x58_64 = 0;
    this->f0x60_64 = 15;
    this->f0x48_8 = 0;
    if (this->f0x30_64 != 0) {
        sub_145613720();
        this->f0x30_64 = 0;
        this->f0x38_64 = 0;
        this->f0x40_64 = 0;
    }
    v5 = (struct s_145620210_33 *)this->f0x28_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v5, 1)(v5);
        }
    }
    v7 = (struct s_145620210_34 *)this->f0x18_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v8 == 1) {
            VCALL(v7, 0)(v7);
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v9 == 1) {
                VCALL(v7, 1)(v7);
            }
        }
    }
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 168);
    }
    return this;
}

struct s_145620370_0 *sub_145620370(struct s_145620370_0 *a1, uint64_t a2, struct s_145620370_2 *a3)
{
    struct std__Ref_count_obj_alloc3_Tcbdf5178 *v1, *v8, *v10, *v13, *v15;
    struct s_145620370_32 *v2;
    uint32_t v3, v5, v6, v7, v9, v14, v16, v17, v18;
    uint64_t v4;
    bool v11;
    void *v12;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];
    uint8_t shadow_3[8];

    local_48 = (uint64_t)shadow_3;
    local_40 = 0;
    v1 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(184);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
        _CxxThrowException(local_38, &g_1467e1988);
    }
    v1->f0x8_32 = 1;
    v1->f0xc_32 = 1;
    v1->vt = ((struct std__Ref_count_obj_alloc3_Tcbdf5178_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tcbdf5178));
    v2 = (struct s_145620370_32 *)a3->f0x8_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_145620370_32 *)a3->f0x8_64;
    }
    v4 = a3->f0x0_64;
    v1->f0x18_32 = 0;
    v1->f0x20_64 = 0;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0;
    v1->f0x10_64 = (uint64_t)&vtable_XblAchievementsResult;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_64 = 0;
    v1->f0x68_64 = 0;
    v1->f0x70_64 = 15;
    v1->f0x78_64 = 0;
    v1->f0x80_64 = 0;
    v1->f0x88_64 = 0;
    v1->f0x90_64 = 0;
    v1->f0x98_32 = 1;
    v1->f0x9c_8 = 0;
    v1->f0xa0_32 = 0;
    v1->f0xa8_64 = 0;
    v1->f0xb0_64 = 0;
    if (v2 != NULL) {
        v1->f0xa8_64 = v4;
        v1->f0xb0_64 = (uint64_t)v2;
        v5 = atomic_add32((uint64_t)&v2->f0xc_32, 1);
        v6 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v2, 0)(v2);
            v7 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v2, 1)(v2);
            }
        }
    }
    a1->f0x0_64 = (uint64_t)&v1->f0x10_64;
    a1->f0x8_64 = (uint64_t)v1;
    if ((uint64_t)v1 == 0xfffffffffffffff0) {
        return a1;
    }
    v8 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)v1->f0x38_64;
    if (v8 != NULL && v8->f0x8_32 != 0) {
        return a1;
    }
    v9 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    v10 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)a1->f0x8_64;
    v11 = v10 == NULL;
    if (v11) {
        v12 = NULL;
        v13 = NULL;
    } else {
        v14 = atomic_add32((uint64_t)&v10->f0xc_32, 1);
        v12 = ((char *)((void *)v1)) + 16;
        v13 = v10;
    }
    v1->f0x30_64 = (uint64_t)v12;
    v15 = (struct std__Ref_count_obj_alloc3_Tcbdf5178 *)v1->f0x38_64;
    v1->f0x38_64 = (uint64_t)v13;
    if (v15 != NULL) {
        v16 = atomic_add32((uint64_t)&v15->f0xc_32, 0xffffffff);
        if (v16 == 1) {
            v15->vt->vf1(v15);
        }
    }
    if (!v11) {
        v17 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            v10->vt->vf0(v10);
            v18 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                v10->vt->vf1(v10);
            }
        }
    }
    return a1;
}

void sub_145620590(struct s_145620590_0 *a1)
{
    if (a1->f0xe8_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0xd0_64, 0);
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_64 = 15;
    a1->f0xd0_8 = 0;
    return;
}

void sub_1456205e0(struct s_1456205e0_0 *a1, void *a2, struct s_1456205e0_2 *a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v11, v15;
    int64_t v2, v3;
    void *v10, *v12, *v13, *v14;
    uint8_t local_58[32];
    uint64_t shadow_0;
    uint64_t shadow_1;
    uint64_t shadow_3;

    shadow_0 = (uint64_t)a1;
    v1 = a1->f0x0_64;
    v2 = (int64_t)((uint64_t)a2 - v1) / 200;
    v3 = (int64_t)(a1->f0x8_64 - v1) / 200;
    if (v3 == 92233720368547758) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) / 200;
    v6 = v5 >> 1;
    if (v5 > 0x147ae147ae147ae - v6) {
        v7 = 0x147ae147ae147ae;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_1 = v7;
    v9 = v7 * 200;
    v10 = (void *)sub_1456136d0();
    shadow_3 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = v2 * 200 + (uint64_t)v10;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    *(uint128_u *)(v11 + 16) = *(uint128_u *)(((char *)((void *)a3)) + 16);
    *(uint128_u *)(v11 + 32) = *(uint128_u *)(((char *)((void *)a3)) + 32);
    *(uint128_u *)(v11 + 48) = *(uint128_u *)(((char *)((void *)a3)) + 48);
    *(uint128_u *)(v11 + 64) = *(uint128_u *)(((char *)((void *)a3)) + 64);
    *(uint128_u *)(v11 + 80) = *(uint128_u *)(((char *)((void *)a3)) + 80);
    *(uint128_u *)(v11 + 96) = *(uint128_u *)(((char *)((void *)a3)) + 96);
    *(uint128_u *)(v11 + 112) = *(uint128_u *)(((char *)((void *)a3)) + 112);
    *(uint128_u *)(v11 + 128) = *(uint128_u *)(((char *)((void *)a3)) + 128);
    *(uint128_u *)(v11 + 144) = *(uint128_u *)(((char *)((void *)a3)) + 144);
    *(uint128_u *)(v11 + 160) = *(uint128_u *)(((char *)((void *)a3)) + 160);
    *(uint128_u *)(v11 + 176) = *(uint128_u *)(((char *)((void *)a3)) + 176);
    *(uint64_u *)(v11 + 192) = a3->f0xc0_64;
    v12 = (void *)a1->f0x8_64;
    v13 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 != v12), 1)) {
        memmove(v10, v13, ((uint64_t)(((char *)(a2)) - (uint64_t)v13)));
        v14 = (void *)(v11 + 200);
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
    a1->f0x8_64 = v4 * 200 + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

struct std__Ref_count_obj_alloc3_Tcbdf5178 *std__Ref_count_obj_alloc3_Tcbdf5178::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_Tcbdf5178_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_Tcbdf5178));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

int32_t sub_145df3130(struct s_140468000_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint32_t v5, v7, v8;
    struct class_14633d7c0 *v6;
    uint8_t local_88[40];
    uint8_t local_60[16];

    sub_140467f00(local_60);
    v1 = sub_140467df0(a1, ((void *)("action")), ((struct s_140467df0_2 *)(local_60)));
    v2 = ((uint64_t)local_60 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        v3 = 0;
    } else if ((uint8_t)sub_140468000(((struct s_140468000_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) == 0) {
        v3 = 0;
    } else {
        v4 = *(uint64_u *)_stricmp;
        v3 = 0;
        do {
            sub_145292d40(((struct s_140468000_0 *)(local_60)), local_88, 32, 0);
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(local_88, "report")   != 0) {
                if (((uint32_t (*)(FD_ANYARGS))((fn_t)v4))(local_88, "assert")   != 0) {
                    if ((uint32_t)_stricmp(local_88, ((void *)("block"))) == 0) {
                        v3 = v3 | 0x10;
                    } else if ((uint32_t)_stricmp(local_88, ((void *)("delay"))) == 0) {
                        v3 = v3 | 4;
                    } else {
                        v5 = (uint32_t)_stricmp(local_88, ((void *)("cap")));
                        v3 = v5 != 0 ? (uint32_t)v3 : (uint32_t)(v3 | 8);
                        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v5 == 0));
                    }
                } else {
                    v3 = v3 | 1;
                }
            } else {
                v3 = v3 | 2;
            }
        } while ((uint8_t)sub_140467f40(((struct s_140467f40_0 *)(local_60)), ((struct s_140468000_0 *)(local_60))) != 0);
    }
    *(uint8_t *)a2 = v3;
    v6 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_60[8]));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
