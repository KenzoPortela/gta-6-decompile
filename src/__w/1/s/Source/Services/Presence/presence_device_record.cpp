#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Presence/presence_device_record.h"
#include "__w/1/s/Source/Services/Achievements/achievement_service_internal.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "code/xbox/breakpad/src/src/common/windows/http_upload.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140594980.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/animation/animation_1407cd5b0.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/stats/stats_140f7bd90.h"
#include "americas/src/sub_story/game/frontend/frontend_141517e00.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/animation/animation_141cc3710.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/animation/animation_141cc37c0.h"
#include "americas/src/sub_story/game/animation/animation_141cc37d0.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/network/network_14231eab0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a72aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/scene/scene_145503b80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455ea590.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145613760.h"
#include "americas/src/sub_story/game/network/network_145617680.h"
#include "americas/src/sub_story/game/text/text_1458c9fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_145cdf570.h"

void sub_1456476b0(struct s_1456476b0_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a1->f0x8_64;
    while (v2 != v1) {
        if (*(uint64_u *)(((char *)(v2)) + 8) != 0) {
            sub_145613720();
        }
        if (*(uint64_u *)(((char *)(v2)) + 32) != 0) {
            sub_145613720();
        }
        v3 = ((char *)(v2)) + 48;
        v4 = *(ptr_u *)v3;
        if (v4 == NULL) goto continue_b11;
        if (*(uint64_u *)v4 != 0) {
            sub_145613720();
            v4 = *(ptr_u *)v3;
        }
        if (v4 != NULL) {
            sub_145613720();
        }
    continue_b11:
        v2 = ((char *)(v2)) + 56;
    }
    if (a1->f0x8_64 != 0) {
        sub_145613720();
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
    }
    return;
}

struct s_145647760_0 *sub_145647760(struct s_145647760_0 *a1, struct s_145647760_1 *a2)
{
    struct std__Ref_count_obj_alloc3_T4091d296 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3, v4, v13, v14, v15, v16, v17, v20, v21;
    void *v7;
    uint32_t v8, v11;
    struct s_145647760_32 *v9;
    struct s_145647d10_1 *v10;
    struct s_145647760_33 *v12;
    uint128_t v18, v19;
    uint8_t local_1e8[16];
    uint8_t local_1d8[96];
    uint8_t local_178[40];
    uint8_t local_150[32];
    uint8_t local_130[32];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint32_t local_a8;
    uint8_t local_a0[88];

    *(ptr_u *)&local_1e8[8] = a1;
    if (a2->f0xe_16 != 0) {
        *(ptr_u *)&local_1d8[64] = local_1e8;
        *(uint64_u *)&local_1d8[72] = 0;
        v1 = (struct std__Ref_count_obj_alloc3_T4091d296 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(48);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_178))->ctor_4();
            _CxxThrowException(local_178, &g_1467e1988);
        }
        v1->f0x8_32 = 1;
        v1->f0xc_32 = 1;
        v1->vt = ((struct std__Ref_count_obj_alloc3_T4091d296_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4091d296));
        *(uint128_u *)&v1->f0x10_32 = 0;
        *(uint128_u *)&v1->f0x20_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0;
        v1->f0x28_64 = 0;
        *(ptr_u *)&local_1d8[80] = ((char *)((void *)v1)) + 16;
        *(ptr_u *)&local_1d8[88] = v1;
        *(uint64_u *)local_150 = 0;
        *(uint64_u *)&local_150[16] = 0;
        *(uint64_u *)&local_150[24] = 15;
        *(uint8_t *)local_150 = 0;
        *(uint64_u *)local_d0 = 0;
        *(uint64_u *)&local_d0[24] = 15;
        *(uint64_u *)&local_d0[16] = 4;
        *(uint32_u *)local_d0 = 0x65707974;
        *(uint8_t *)&local_d0[4] = 0;
        v2 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_d0)), ((struct s_1455ea590_0 *)(local_150)), 0);
        if (*(uint64_u *)&local_d0[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
        }
        if ((int32_t)v2 > -1) {
            *(uint64_u *)local_f0 = 0;
            *(uint64_u *)&local_f0[24] = 15;
            *(uint64_u *)&local_f0[16] = 6;
            *(uint32_u *)local_f0 = 0x694c6f4d;
            *(uint16_u *)&local_f0[4] = 0x6576;
            *(uint8_t *)&local_f0[6] = 0;
            v3 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_150[24] > 15 ? *(uint64_u *)local_150 : (uint64_t)local_150)), local_f0);
            if (*(uint64_u *)&local_f0[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_f0, 0);
            }
            if (v3 != 0) {
                *(uint64_u *)&local_130[24] = 15;
                *(uint64_u *)&local_130[16] = 9;
                *(uint64_u *)local_130 = 0x69736e657061434d;
                *(uint8_t *)&local_130[8] = 115;
                *(uint8_t *)&local_130[9] = 0;
                v4 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_150[24] > 15 ? *(uint64_u *)local_150 : (uint64_t)local_150)), local_130);
                if (*(uint64_u *)&local_130[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_130, 0);
                }
                if (v4 != 0) {
                    v5 = *(uint64_u *)&local_150[24] > 15 ? *(uint64_u *)local_150 : (uint64_t)local_150;
                    v6 = 0;
                    for (;;) {
                        v7 = *(ptr_u *)(g_1460d4cf0 + (v6 << 3));
                        if (v7 == NULL) goto continue_b22;
                        if ((uint32_t)_stricmp(((void *)(v5)), v7) == 0) break;
                    continue_b22:
                        v6 = v6 + 1;
                        if (v6 >= 31) {
                            v6 = 0;
                            break;
                        }
                    }
                } else {
                    v6 = 7;
                }
            } else {
                v6 = 6;
            }
            v1->f0x10_32 = v6;
            *(uint64_u *)local_110 = 0;
            *(uint64_u *)&local_110[24] = 15;
            *(uint64_u *)&local_110[16] = 6;
            *(uint32_u *)local_110 = 0x6c746974;
            *(uint16_u *)&local_110[4] = 0x7365;
            *(uint8_t *)&local_110[6] = 0;
            if ((void *)&v1->f0x18_64 != local_1d8) {
                if (v1->f0x18_64 != 0) {
                    sub_145613720();
                }
                v1->f0x18_64 = 0;
                v1->f0x20_64 = 0;
                v1->f0x28_64 = 0;
            }
            if (a2->f0xe_16 != 3) {
                v8 = 0x83750007;
            } else if ((uint8_t)sub_145617680(a2, ((void *)(*(uint64_u *)&local_110[24] > 15 ? *(uint64_u *)local_110 : (uint64_t)local_110))) == 0) {
                v8 = 0;
            } else {
                v9 = (struct s_145647760_32 *)sub_14561e6a0(a2, ((void *)(*(uint64_u *)&local_110[24] > 15 ? *(uint64_u *)local_110 : (uint64_t)local_110)));
                if (v9->f0xe_16 != 4) {
                    v8 = 0x83750007;
                } else {
                    v10 = (struct s_145647d10_1 *)(v9->f0x8_64 & 0xffffffffffff);
                    if ((uint64_t)v10 != ((uint64_t)v9->f0x0_32 << 4) + (uint64_t)v10) {
                        do {
                            xbox__services__presence__DeviceRecord__DeserializeTitleRecord(((struct s_145647d10_0 *)(&local_a8)), v10);
                            v11 = local_a8;
                            if (v11 < 0) {
                                if (__builtin_expect(!!(*(uint64_u *)&local_a0[80] >= 16), 0)) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[56], 0);
                                }
                                v8 = v11;
                                goto L_b47;
                            }
                            v12 = (struct s_145647760_33 *)v1->f0x20_64;
                            if (__builtin_expect(!!((uint64_t)v12 == v1->f0x28_64), 1)) {
                                sub_145648ab0(((struct s_140594db0_1 *)(((char *)((void *)v1)) + 24)), v12, ((struct s_14005bce0_43 *)(local_a0)));
                            } else {
                                *(uint128_u *)v12 = *(uint128_u *)local_a0;
                                *(uint128_u *)(((char *)((void *)v12)) + 16) = *(uint128_u *)&local_a0[16];
                                *(uint128_u *)(((char *)((void *)v12)) + 32) = *(uint128_u *)&local_a0[32];
                                v12->f0x30_64 = *(uint64_u *)&local_a0[48];
                                v1->f0x20_64 = v1->f0x20_64 + 56;
                            }
                            if (*(uint64_u *)&local_a0[80] >= 16) {
                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[56], 0);
                            }
                            v10 = ((struct s_145617680_0 *)(((char *)((void *)v10)) + 16));
                        } while ((uint64_t)v10 != ((uint64_t)v9->f0x0_32 << 4) + (v9->f0x8_64 & 0xffffffffffff));
                    }
                    v8 = 0;
                }
            }
        L_b47:
            if (*(uint64_u *)&local_110[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_110, 0);
            }
            if (v8 > -1) {
                *(uint64_u *)&local_1d8[32] = 0;
                *(uint64_u *)&local_1d8[48] = 0;
                *(uint64_u *)&local_1d8[56] = 15;
                v13 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
                a1->f0x0_32 = 0;
                a1->f0x8_64 = 0;
                a1->f0x10_64 = 0;
                v14 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
                a1->f0x8_64 = (uint64_t)&v1->f0x10_32;
                a1->f0x10_64 = (uint64_t)v1;
                *(uint128_u *)&a1->f0x18_8 = *(uint128_u *)&local_1d8[32];
                *(uint128_u *)&a1->f0x28_64 = *(uint128_u *)&local_1d8[48];
                v15 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
                if (v15 == 1) {
                    v1->vt->vf0(v1);
                    v16 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
                    if (v16 == 1) {
                        v1->vt->vf1(v1);
                    }
                }
                if (*(uint64_u *)&local_150[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_150, 0);
                }
                *(uint64_u *)&local_150[16] = 0;
                *(uint64_u *)&local_150[24] = 15;
                *(uint8_t *)local_150 = 0;
                v17 = 0xffffffff;
                goto L_b57;
            }
            *(uint64_u *)local_1d8 = 0;
            *(uint64_u *)&local_1d8[16] = 0;
            *(uint64_u *)&local_1d8[24] = 15;
            a1->f0x0_32 = v8;
            *(uint128_u *)&a1->f0x8_64 = 0;
            v18 = *(uint128_u *)local_1d8;
            v19 = *(uint128_u *)&local_1d8[16];
        } else {
            *(uint64_u *)local_130 = 0;
            *(uint64_u *)&local_130[16] = 0;
            *(uint64_u *)&local_130[24] = 15;
            a1->f0x0_32 = v2;
            *(uint128_u *)&a1->f0x8_64 = 0;
            v18 = *(uint128_u *)local_130;
            v19 = *(uint128_u *)&local_130[16];
        }
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        *(uint128_u *)&a1->f0x18_8 = v18;
        *(uint128_u *)&a1->f0x28_64 = v19;
        if (*(uint64_u *)&local_150[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_150, 0);
        }
        *(uint64_u *)&local_150[16] = 0;
        *(uint64_u *)&local_150[24] = 15;
        *(uint8_t *)local_150 = 0;
        v17 = 0xffffffff;
    L_b57:
        v20 = atomic_add32((uint64_t)&v1->f0x8_32, v17);
        if (v20 == 1) {
            v1->vt->vf0(v1);
            v21 = atomic_add32((uint64_t)&v1->f0xc_32, v17);
            if (__builtin_expect(!!(v21 == 1), 0)) {
                v1->vt->vf1(v1);
            }
        }
    } else {
        *(uint128_u *)a1 = 0;
        *(uint128_u *)&a1->f0x10_64 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
        a1->f0x0_32 = 0;
        *(uint128_u *)&a1->f0x8_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 15;
        a1->f0x18_8 = 0;
    }
    return a1;
}

struct s_145647d10_0 *xbox__services__presence__DeviceRecord__DeserializeTitleRecord(struct s_145647d10_0 *a1, struct s_145647d10_1 *a2)
{
    int64_t v1, v2, v3, v4, v7, v9;
    uint8_t v5;
    uint32_t v6;
    struct s_145647d10_32 *v8;
    struct s_145647d10_33 *v10;
    int32_t v11;
    uint64_t local_1b8;
    uint8_t local_1b0[16];
    uint8_t local_1a0[44];
    uint8_t local_170[32];
    uint8_t local_150[32];
    uint8_t local_130[32];
    uint8_t local_110[32];
    uint8_t local_f0[32];
    uint8_t local_d0[32];
    uint32_t local_a8;
    uint8_t local_a0[96];

    local_1b8 = (uint64_t)a1;
    *(uint32_u *)&local_1a0[40] = 0;
    *(uint128_u *)local_1b0 = 0;
    *(uint128_u *)local_1a0 = 0;
    *(uint128_u *)&local_1a0[16] = 0;
    *(uint64_u *)&local_1a0[32] = 0;
    *(uint64_u *)local_f0 = 0;
    *(uint64_u *)&local_f0[16] = 0;
    *(uint64_u *)&local_f0[24] = 15;
    *(uint8_t *)local_f0 = 0;
    *(uint64_u *)local_170 = 0;
    *(uint64_u *)&local_170[24] = 15;
    *(uint64_u *)&local_170[16] = 2;
    *(uint16_u *)local_170 = 0x6469;
    *(uint8_t *)&local_170[2] = 0;
    v1 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_170)), ((struct s_1455ea590_0 *)(local_f0)), 0);
    if (*(uint64_u *)&local_170[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
    }
    if ((int32_t)v1 > -1) {
        *(uint32_u *)local_1b0 = (uint32_t)strtoul(((void *)(*(uint64_u *)&local_f0[24] > 15 ? *(uint64_u *)local_f0 : (uint64_t)local_f0)), 0, 0);
        *(uint64_u *)local_150 = 0;
        *(uint64_u *)&local_150[16] = 0;
        *(uint64_u *)&local_150[24] = 15;
        *(uint8_t *)local_150 = 0;
        *(uint64_u *)local_170 = 0;
        *(uint64_u *)&local_170[24] = 15;
        *(uint64_u *)&local_170[16] = 4;
        *(uint32_u *)local_170 = 0x656d616e;
        *(uint8_t *)&local_170[4] = 0;
        v2 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_170)), ((struct s_1455ea590_0 *)(local_150)), 0);
        if (*(uint64_u *)&local_170[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
        }
        *(uint64_u *)&local_170[24] = 15;
        if ((int32_t)v2 > -1) {
            *(uint64_u *)&local_170[16] = 12;
            *(uint64_u *)local_170 = 0x69646f4d7473616c;
            *(uint32_u *)&local_170[8] = 0x64656966;
            *(uint8_t *)&local_170[12] = 0;
            v3 = sub_14562c8e0(a2, ((struct s_14562c8e0_1 *)(local_170)), local_1a0, 0);
            if (*(uint64_u *)&local_170[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
            }
            if ((int32_t)v3 > -1) {
                *(uint64_u *)local_130 = 0;
                *(uint64_u *)&local_130[16] = 0;
                *(uint64_u *)&local_130[24] = 15;
                *(uint8_t *)local_130 = 0;
                *(uint64_u *)local_170 = 0;
                *(uint64_u *)&local_170[24] = 15;
                *(uint64_u *)&local_170[16] = 5;
                *(uint32_u *)local_170 = 0x74617473;
                *(uint8_t *)&local_170[4] = 101;
                *(uint8_t *)&local_170[5] = 0;
                v4 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_170)), ((struct s_1455ea590_0 *)(local_130)), 0);
                if (*(uint64_u *)&local_170[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
                }
                if ((int32_t)v4 > -1) {
                    if (__builtin_expect(!!(*(uint64_u *)&local_130[16] == 0), 0)) {
                        v5 = 0;
                        *(uint8_t *)&local_1a0[8] = 0;
                    } else {
                        *(uint64_u *)local_170 = 0;
                        *(uint64_u *)&local_170[24] = 15;
                        *(uint64_u *)&local_170[16] = 6;
                        *(uint32_u *)local_170 = 0x69746361;
                        *(uint16_u *)&local_170[4] = 0x6576;
                        *(uint8_t *)&local_170[6] = 0;
                        v6 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_130[24] > 15 ? *(uint64_u *)local_130 : (uint64_t)local_130)), local_170);
                        *(uint8_t *)&local_1a0[8] = 1;
                        if (v6 == 0) {
                            v5 = 2;
                        } else {
                            v5 = 2;
                            *(uint8_t *)&local_1a0[8] = 0;
                        }
                    }
                    if ((v5 & 2) != 0 && *(uint64_u *)&local_170[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
                    }
                    *(uint64_u *)local_110 = 0;
                    *(uint64_u *)&local_110[16] = 0;
                    *(uint64_u *)&local_110[24] = 15;
                    *(uint8_t *)local_110 = 0;
                    *(uint64_u *)&local_170[24] = 15;
                    *(uint64_u *)&local_170[16] = 9;
                    *(uint64_u *)local_170 = 0x6e656d6563616c70;
                    *(uint8_t *)&local_170[8] = 116;
                    *(uint8_t *)&local_170[9] = 0;
                    v7 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_170)), ((struct s_1455ea590_0 *)(local_110)), 0);
                    if (*(uint64_u *)&local_170[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
                    }
                    if ((int32_t)v7 > -1) {
                        *(uint32_u *)&local_1a0[24] = (uint32_t)sub_145648790(((struct s_145648790_0 *)(local_110)));
                        *(uint64_u *)local_d0 = 0;
                        *(uint64_u *)&local_d0[24] = 15;
                        *(uint64_u *)&local_d0[16] = 0;
                        *(uint8_t *)local_d0 = 0;
                        if (a2->f0xe_16 == 3) {
                            if ((uint8_t)sub_145617680(a2, ((void *)("activity"))) != 0) {
                                v8 = (struct s_145647d10_32 *)sub_14561e6a0(a2, ((void *)("activity")));
                                sub_1455ea590(((struct s_1455ea590_0 *)(local_170)), ((void *)("richPresence")));
                                v9 = sub_14562c440(v8, ((struct s_14562c440_1 *)(local_170)), ((struct s_1455ea590_0 *)(local_d0)), 0);
                                if (*(uint64_u *)&local_170[24] >= 16) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_170, 0);
                                }
                                if (__builtin_expect(!!((int32_t)v9 <= -1), 1)) {
                                    *(uint64_u *)local_170 = 0;
                                    *(uint64_u *)&local_170[16] = 0;
                                    *(uint64_u *)&local_170[24] = 15;
                                    sub_145648a50(a1, (uint32_t)v9, ((struct s_1455e5ea0_0 *)(local_170)));
                                    goto L_b39;
                                }
                                if (v8->f0xe_16 == 3) {
                                    if ((uint8_t)sub_145617680(v8, ((void *)("broadcast"))) != 0) {
                                        v10 = (struct s_145647d10_33 *)sub_14561e6a0(v8, ((void *)("broadcast")));
                                        if (v10->f0xe_16 != 0) {
                                            sub_145648390(((struct s_145648390_0 *)(&local_a8)), v10);
                                            v11 = local_a8;
                                            if (v11 < 0) {
                                                *(uint64_u *)local_170 = 0;
                                                *(uint64_u *)&local_170[16] = 0;
                                                *(uint64_u *)&local_170[24] = 15;
                                                sub_145648a50(a1, (uint32_t)v11, ((struct s_1455e5ea0_0 *)(local_170)));
                                                if (*(uint64_u *)&local_a0[88] < 16) goto L_b39;
                                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[64], 0);
                                                goto L_b39;
                                            }
                                            *(uint64_u *)&local_1a0[32] = ((uint64_u)(sub_145648970(local_a0)));
                                            if (*(uint64_u *)&local_a0[88] >= 16) {
                                                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)&local_a0[64], 0);
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        *(uint64_u *)&local_1b0[8] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_150)))));
                        *(uint64_u *)&local_1a0[16] = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_d0)))));
                        *(uint64_u *)local_170 = 0;
                        *(uint64_u *)&local_170[16] = 0;
                        *(uint64_u *)&local_170[24] = 15;
                        a1->f0x0_32 = 0;
                        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)local_1b0;
                        *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)local_1a0;
                        *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_u *)&local_1a0[16];
                        a1->f0x38_64 = *(uint64_u *)&local_1a0[32];
                        *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)local_170;
                        *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)&local_170[16];
                    L_b39:
                        if (*(uint64_u *)&local_d0[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_d0, 0);
                        }
                        *(uint64_u *)&local_d0[16] = 0;
                        *(uint64_u *)&local_d0[24] = 15;
                        *(uint8_t *)local_d0 = 0;
                    } else {
                        *(uint64_u *)local_170 = 0;
                        *(uint64_u *)&local_170[16] = 0;
                        *(uint64_u *)&local_170[24] = 15;
                        a1->f0x0_32 = v7;
                        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                        *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
                        *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
                        a1->f0x38_64 = 0;
                        *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)local_170;
                        *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)&local_170[16];
                    }
                    if (*(uint64_u *)&local_110[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_110, 0);
                    }
                    *(uint8_t *)local_110 = 0;
                    *(uint64_u *)&local_110[24] = 15;
                    *(uint64_u *)&local_110[16] = 0;
                } else {
                    *(uint64_u *)local_170 = 0;
                    *(uint64_u *)&local_170[16] = 0;
                    *(uint64_u *)&local_170[24] = 15;
                    a1->f0x0_32 = v4;
                    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
                    a1->f0x38_64 = 0;
                    *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)local_170;
                    *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)&local_170[16];
                }
                if (*(uint64_u *)&local_130[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_130, 0);
                }
                *(uint64_u *)&local_130[16] = 0;
                *(uint64_u *)&local_130[24] = 15;
                *(uint8_t *)local_130 = 0;
            } else {
                *(uint64_u *)&local_170[24] = 15;
                *(uint64_u *)local_170 = 0;
                *(uint64_u *)&local_170[16] = 0;
                a1->f0x0_32 = v3;
                *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
                *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
                a1->f0x38_64 = 0;
                *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)local_170;
                *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)&local_170[16];
            }
        } else {
            *(uint64_u *)local_170 = 0;
            *(uint64_u *)&local_170[16] = 0;
            a1->f0x0_32 = v2;
            *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
            a1->f0x38_64 = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)local_170;
            *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)&local_170[16];
        }
        if (*(uint64_u *)&local_150[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_150, 0);
        }
        *(uint64_u *)&local_150[16] = 0;
        *(uint64_u *)&local_150[24] = 15;
        *(uint8_t *)local_150 = 0;
    } else {
        *(uint64_u *)local_170 = 0;
        *(uint64_u *)&local_170[16] = 0;
        *(uint64_u *)&local_170[24] = 15;
        a1->f0x0_32 = v1;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
        a1->f0x38_64 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 64) = *(uint128_u *)local_170;
        *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)&local_170[16];
    }
    if (*(uint64_u *)&local_f0[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_f0, 0);
    }
    return a1;
}

struct s_145648390_0 *sub_145648390(struct s_145648390_0 *a1, struct s_145648390_1 *a2)
{
    uint64_t v1, v7;
    int32_t v2, v4, v6;
    bool v3;
    uint32_t v5;
    uint128_t v8;
    uint64_t local_e8;
    uint8_t local_d8[64];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[32];

    local_e8 = (uint64_t)a1;
    if (a2->f0xe_16 != 0) {
        *(uint128_u *)local_d8 = 0;
        *(uint128_u *)&local_d8[16] = 0;
        *(uint128_u *)&local_d8[32] = 0;
        *(uint128_u *)&local_d8[48] = 0;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[24] = 15;
        *(uint64_u *)&local_98[16] = 7;
        *(uint32_u *)local_98 = 0x73736573;
        *(uint16_u *)&local_98[4] = 0x6f69;
        *(uint8_t *)&local_98[6] = 110;
        *(uint8_t *)&local_98[7] = 0;
        v1 = sub_14562c500(a2, ((struct s_14562c500_1 *)(local_98)), &local_d8[8], 40);
        if (*(uint64_u *)&local_98[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
        }
        if ((int32_t)v1 > -1) {
            *(uint64_u *)local_78 = 0;
            *(uint64_u *)&local_78[16] = 0;
            *(uint64_u *)&local_78[24] = 15;
            *(uint8_t *)local_78 = 0;
            *(uint64_u *)&local_98[24] = 15;
            *(uint64_u *)&local_98[16] = 8;
            *(uint64_u *)local_98 = 0x72656469766f7270;
            *(uint8_t *)&local_98[8] = 0;
            v2 = (uint32_t)sub_14562c440(a2, ((struct s_14562c440_1 *)(local_98)), ((struct s_1455ea590_0 *)(local_78)), 0);
            if (*(uint64_u *)&local_98[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
            }
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[24] = 15;
            if (v2 > -1) {
                *(uint64_u *)&local_98[16] = 6;
                *(uint32_u *)local_98 = 0x74697774;
                *(uint16_u *)&local_98[4] = 0x6863;
                *(uint8_t *)&local_98[6] = 0;
                v3 = (uint32_t)_stricmp(((void *)(*(uint64_u *)&local_78[24] > 15 ? *(uint64_u *)local_78 : (uint64_t)local_78)), local_98) == 0;
                if (*(uint64_u *)&local_98[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
                }
                *(uint32_u *)&local_d8[48] = v3;
                *(uint64_u *)local_98 = 0;
                *(uint64_u *)&local_98[24] = 15;
                *(uint64_u *)&local_98[16] = 7;
                *(uint32_u *)local_98 = 0x77656976;
                *(uint16_u *)&local_98[4] = 0x7265;
                *(uint8_t *)&local_98[6] = 115;
                *(uint8_t *)&local_98[7] = 0;
                v4 = (uint32_t)sub_14562c850(a2, ((struct s_14562c850_1 *)(local_98)), &local_d8[52], 0);
                if (*(uint64_u *)&local_98[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
                }
                *(uint64_u *)local_98 = 0;
                *(uint64_u *)&local_98[24] = 15;
                if (v4 < 0) {
                    v5 = v4;
                } else {
                    *(uint64_u *)&local_98[16] = 7;
                    *(uint32_u *)local_98 = 0x72617473;
                    *(uint16_u *)&local_98[4] = 0x6574;
                    *(uint8_t *)&local_98[6] = 100;
                    *(uint8_t *)&local_98[7] = 0;
                    v6 = (uint32_t)sub_14562c8e0(a2, ((struct s_14562c8e0_1 *)(local_98)), &local_d8[56], 0);
                    if (*(uint64_u *)&local_98[24] >= 16) {
                        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
                    }
                    if (v6 > -1) {
                        *(uint64_u *)local_58 = 0;
                        *(uint64_u *)&local_58[16] = 0;
                        *(uint64_u *)&local_58[24] = 15;
                        *(uint8_t *)local_58 = 0;
                        *(uint64_u *)local_98 = 0;
                        *(uint64_u *)&local_98[24] = 15;
                        *(uint64_u *)&local_98[16] = 2;
                        *(uint16_u *)local_98 = 0x6469;
                        *(uint8_t *)&local_98[2] = 0;
                        v7 = sub_14562c440(a2, ((struct s_14562c440_1 *)(local_98)), ((struct s_1455ea590_0 *)(local_58)), 0);
                        if (*(uint64_u *)&local_98[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_98, 0);
                        }
                        if ((int32_t)v7 > -1) {
                            *(uint64_u *)local_d8 = ((uint64_u)(sub_145613760(((struct s_145613760_0 *)(local_58)))));
                            a1->f0x0_32 = 0;
                            *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_t *)local_d8;
                            *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_t *)&local_d8[16];
                            *(uint128_u *)(((char *)((void *)a1)) + 40) = *(uint128_t *)&local_d8[32];
                            *(uint128_u *)(((char *)((void *)a1)) + 56) = *(uint128_t *)&local_d8[48];
                        } else {
                            a1->f0x0_32 = v7;
                            *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
                            *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
                            *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
                            *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
                        }
                        v8 = *(uint128_u *)local_98;
                        *(uint64_u *)local_98 = 0;
                        *(uint64_u *)&local_98[16] = 0;
                        *(uint64_u *)&local_98[24] = 15;
                        *(uint128_u *)&a1->f0x48_8 = v8;
                        *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&local_98[16];
                        if (*(uint64_u *)&local_58[24] >= 16) {
                            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_58, 0);
                        }
                        *(uint8_t *)local_58 = 0;
                        *(uint64_u *)&local_58[24] = 15;
                        *(uint64_u *)&local_58[16] = 0;
                        goto L_b27;
                    }
                    *(uint64_u *)local_98 = 0;
                    *(uint64_u *)&local_98[24] = 15;
                    v5 = v6;
                }
            } else {
                v5 = v2;
            }
            *(uint64_u *)&local_98[16] = 0;
            a1->f0x0_32 = v5;
            *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
            *(uint128_u *)&a1->f0x48_8 = *(uint128_u *)local_98;
            *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&local_98[16];
        L_b27:
            if (*(uint64_u *)&local_78[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_78, 0);
            }
        } else {
            *(uint64_u *)local_98 = 0;
            *(uint64_u *)&local_98[16] = 0;
            *(uint64_u *)&local_98[24] = 15;
            a1->f0x0_32 = v1;
            *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
            *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
            *(uint128_u *)&a1->f0x48_8 = *(uint128_u *)local_98;
            *(uint128_u *)&a1->f0x58_64 = *(uint128_u *)&local_98[16];
        }
    } else {
        *(uint128_u *)a1 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 32) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 64) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 80) = 0;
        a1->f0x0_32 = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
        *(uint128_u *)(((char *)((void *)a1)) + 56) = 0;
        a1->f0x48_64 = 0;
        a1->f0x58_64 = 0;
        a1->f0x60_64 = 15;
        a1->f0x48_8 = 0;
    }
    return a1;
}

int32_t sub_145648790(struct s_145648790_0 *a1)
{
    uint64_t v1, v4, v7, v10;
    struct s_145648790_0 *v2, *v5, *v8;
    uint32_t v3, v6, v9, v12;
    bool v11;
    uint8_t local_38[32];

    v1 = a1->f0x18_64;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[24] = 15;
    *(uint64_u *)&local_38[16] = 4;
    *(uint32_u *)local_38 = 0x6c6c7566;
    *(uint8_t *)&local_38[4] = 0;
    if (v1 < 16) {
        v2 = a1;
    } else {
        v2 = (struct s_145648790_0 *)a1->f0x0_64;
    }
    v3 = (uint32_t)_stricmp(v2, local_38);
    if (*(uint64_u *)&local_38[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
    }
    if (v3 != 0) {
        v4 = a1->f0x18_64;
        *(uint64_u *)local_38 = 0;
        *(uint32_u *)local_38 = 0x6c6c6966;
        *(uint8_t *)&local_38[4] = 0;
        *(uint64_u *)&local_38[24] = 15;
        *(uint64_u *)&local_38[16] = 4;
        if (v4 < 16) {
            v5 = a1;
        } else {
            v5 = (struct s_145648790_0 *)a1->f0x0_64;
        }
        v6 = (uint32_t)_stricmp(v5, local_38);
        if (*(uint64_u *)&local_38[24] >= 16) {
            ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
        }
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v7 = a1->f0x18_64;
            *(uint64_u *)local_38 = 0;
            *(uint32_u *)local_38 = 0x70616e73;
            *(uint16_u *)&local_38[4] = 0x6570;
            *(uint8_t *)&local_38[6] = 100;
            *(uint64_u *)&local_38[24] = 15;
            *(uint64_u *)&local_38[16] = 7;
            *(uint8_t *)&local_38[7] = 0;
            if (v7 < 16) {
                v8 = a1;
            } else {
                v8 = (struct s_145648790_0 *)a1->f0x0_64;
            }
            v9 = (uint32_t)_stricmp(v8, local_38);
            if (*(uint64_u *)&local_38[24] >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
            }
            if (__builtin_expect(!!(v9 != 0), 0)) {
                v10 = a1->f0x18_64;
                *(uint64_u *)local_38 = 0x756f72676b636162;
                *(uint16_u *)&local_38[8] = 0x646e;
                *(uint64_u *)&local_38[24] = 15;
                *(uint64_u *)&local_38[16] = 10;
                *(uint8_t *)&local_38[10] = 0;
                if (v10 >= 16) {
                    a1 = (struct s_145648790_0 *)a1->f0x0_64;
                }
                v11 = (uint32_t)_stricmp(a1, local_38) == 0;
                if (*(uint64_u *)&local_38[24] >= 16) {
                    ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_38, 0);
                }
                v12 = (uint32_t)-(int32_t)v11 & 4;
            } else {
                v12 = 3;
            }
        } else {
            v12 = 2;
        }
    } else {
        v12 = 1;
    }
    return v12;
}

void *sub_145648970(void *a1)
{
    void *v1;

    v1 = (void *)((void * (*)(FD_ANYARGS))sub_1456136d0)(64, 0);
    *(uint128_u *)v1 = *(uint128_u *)a1;
    *(uint128_u *)(((char *)(v1)) + 16) = *(uint128_u *)(((char *)(a1)) + 16);
    *(uint128_u *)(((char *)(v1)) + 32) = *(uint128_u *)(((char *)(a1)) + 32);
    *(uint128_u *)(((char *)(v1)) + 48) = *(uint128_u *)(((char *)(a1)) + 48);
    return v1;
}

void sub_1456489b0(struct s_1456489b0_0 *a1)
{
    struct s_1456489b0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1456489b0_32 *)a1->f0x8_64;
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

void sub_145648a10(struct s_145648a10_0 *a1)
{
    if (a1->f0x58_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x40_64, 0);
    }
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 15;
    a1->f0x40_8 = 0;
    return;
}

struct s_145648a50_0 *sub_145648a50(struct s_145648a50_0 *a1, uint32_t a2, struct s_145648a50_2 *a3)
{
    a1->f0x0_32 = a2;
    *(uint128_u *)(((char *)((void *)a1)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 40) = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_64 = 0;
    *(uint128_u *)&a1->f0x40_64 = *(uint128_u *)a3;
    *(uint128_u *)&a1->f0x50_64 = *(uint128_u *)&a3->f0x10_64;
    a3->f0x10_64 = 0;
    a3->f0x0_8 = 0;
    a3->f0x18_64 = 15;
    return a1;
}

void sub_145648ab0(struct s_145648ab0_0 *a1, void *a2, struct s_145648ab0_2 *a3)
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
    v2 = (int64_t)((uint64_t)a2 - v1) / 56;
    v3 = (int64_t)(a1->f0x8_64 - v1) / 56;
    if (v3 == 329406144173384850) {
        sub_1455edb20();
        __trap("bp");
    }
    v4 = v3 + 1;
    v5 = (int64_t)(a1->f0x10_64 - v1) / 56;
    v6 = v5 >> 1;
    if (v5 > 0x492492492492492 - v6) {
        v7 = 0x492492492492492;
    } else {
        v8 = v6 + v5;
        v7 = v8 < v4 ? v4 : v8;
    }
    shadow_1 = v7;
    v9 = v7 * 56;
    v10 = (void *)sub_1456136d0();
    shadow_3 = (uint64_t)v10;
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
        _CxxThrowException(local_58, &g_1467e1988);
    }
    v11 = v2 * 56 + (uint64_t)v10;
    *(uint128_u *)v11 = *(uint128_u *)a3;
    *(uint128_u *)(v11 + 16) = *(uint128_u *)(((char *)((void *)a3)) + 16);
    *(uint128_u *)(v11 + 32) = *(uint128_u *)(((char *)((void *)a3)) + 32);
    *(uint64_u *)(v11 + 48) = a3->f0x30_64;
    v12 = (void *)a1->f0x8_64;
    v13 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(a2 != v12), 1)) {
        memmove(v10, v13, ((uint64_t)(((char *)(a2)) - (uint64_t)v13)));
        v14 = (void *)(v11 + 56);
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
    a1->f0x8_64 = v4 * 56 + (uint64_t)v10;
    a1->f0x10_64 = v9 + (uint64_t)v10;
    return;
}

void std__Ref_count_obj_alloc3_T4091d296::vf0()
{
    sub_1456476b0(((struct s_140f7be20_16 *)(((char *)((void *)this)) + 16))); return;
}

struct std__Ref_count_obj_alloc3_T4091d296 *std__Ref_count_obj_alloc3_T4091d296::deleting_dtor(uint8_t a2)
{
    this->vt = ((struct std__Ref_count_obj_alloc3_T4091d296_vtbl *)((void *)&vtable_std__Ref_count_obj_alloc3_T4091d296));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int32_t sub_145a05d40(struct s_145a06080_0 *a1, struct s_145a05d40_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v6, v7, v11, v12, v18, v19, v21, v22, v28;
    struct s_1422fd830_0 *v2;
    struct s_145a05d40_32 *v3;
    struct s_145a05d40_33 *v4;
    uint128_t v5;
    uint8_t v8, v9, v16, v17;
    bool v10, v13, v20;
    int64_t v14, v23, v25, v26, v29, v30;
    struct s_145a06080_3 *v15;
    void *v24;
    int32_t v27;
    uint8_t local_118[116];
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[20];
    uint8_t local_88[32];
    uint8_t local_68[36];

    *(uint64_u *)&local_118[96] = a4;
    *(uint64_u *)&local_118[104] = a3;
    v1 = a2->f0x38_32;
    v2 = ((struct s_141b714b0_0 *)(*(ptr_u *)&g_149e24db8));
    *(uint64_u *)&local_9c[4] = a6;
    *(uint64_u *)&local_9c[12] = a5;
    v3 = (struct s_145a05d40_32 *)sub_141cc3750(v1);
    v4 = (struct s_145a05d40_33 *)((void * (*)(FD_ANYARGS))sub_145a06040)(v3,   &v5);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = v4->f0x70_32;
        if (v6 == 0) {
            return 0;
        }
        v3 = (struct s_145a05d40_32 *)sub_141cc3750(v6);
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
    v8 = a2->f0x3f_8;
    v7 = v3->f0x54_32;
    v9 = v7 != 0;
    v10 = v8 != 0;
    if (__builtin_expect(!!((v10 | v9) != 1), 0)) {
        if ((v3->f0x60_8 & 0x40) == 0) {
            sub_141cc3710(v2, local_68, a2->f0x30_32, a2->f0x3c_8);
            return sub_145cdf570(v3, *(uint32_u *)local_68, *(uint64_u *)&local_118[104], *(uint64_u *)&local_118[96], a5, a6);
        }
        sub_141cc3710(v2, local_68, a2->f0x30_32, a2->f0x3c_8);
        sub_141cc3710(v2, local_88, a2->f0x34_32, a2->f0x3d_8);
        v11 = *(uint32_u *)local_68;
        v12 = *(uint32_u *)local_88;
        v13 = a2->f0x3e_8 != 0;
        v14 = sub_142a741a0(((struct s_1400095e0_35 *)(v3)), v13 ? v12 : v11, v13 ? v11 : v12, *(uint64_u *)&local_118[104], *(uint64_u *)&local_118[96], *(uint64_u *)&local_9c[12], *(uint64_u *)&local_9c[4]);
        return v14;
    }
    if (v7 == 0) {
        v15 = NULL;
    } else {
        v15 = (struct s_145a06080_3 *)sub_141cc3750(v7);
    }
    sub_141cc3710(v2, local_9c, a2->f0x30_32, a2->f0x3c_8);
    sub_141cc3710(v2, &local_a0, a2->f0x34_32, a2->f0x3d_8);
    v16 = a2->f0x3e_8;
    if (((v16 ^ 1) | v9) == 0) {
        v17 = (v3->f0x60_8 & 0x40) >> 6;
    } else {
        v17 = v16;
    }
    v18 = *(uint32_u *)local_9c;
    v19 = local_a0;
    *(uint128_t *)local_88 = v_eq32x4(v5, v5);
    *(uint32_u *)&local_88[16] = 0;
    v20 = v17 != 0;
    v21 = v20 ? v19 : v18;
    v22 = v20 ? v18 : v19;
    if (__builtin_expect(!!(v10), 0)) {
        *(uint32_u *)&local_118[112] = v21;
        *(uint64_u *)&local_88[24] = v8;
        v23 = 0;
        do {
            v24 = ((char *)((void *)a2)) + (v23 << 2);
            v25 = ((uint64_t)(sub_141cc3750(*(uint32_u *)v24)));
            v26 = v23 + 1;
            *(uint64_u *)(local_118 + (v23 << 3) + 176) = v25;
            sub_14231eab0(v2, &local_a4, *(uint32_u *)(((char *)(v24)) + 16));
            v27 = *(uint32_u *)&local_88[16];
            *(uint32_u *)&local_88[16] = v27 + 1;
            v28 = local_a4;
            *(uint32_u *)(local_118 + ((int64_t)v27 << 2) + 144) = v28;
            v23 = v26;
        } while (*(uint64_u *)&local_88[24] != v23);
        v29 = *(uint32_u *)&local_118[112];
    } else {
        v26 = 0;
        v29 = v21;
    }
    v30 = *(uint64_u *)&local_9c[4];
    *(uint32_u *)&local_68[32] = v26;
    v14 = xbox__services__presence__DeviceRecord__TitleViewStateFromString(a1, v3, v29, v15, v22, ((uint64_t)(local_68)), ((uint64_t)(local_88)), v8, *(uint64_u *)&local_118[104], *(uint64_u *)&local_118[96], *(uint64_u *)&local_9c[12], v30);
    return v14;
}

void *sub_145a06040(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_141cc37c0(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}

int32_t xbox__services__presence__DeviceRecord__TitleViewStateFromString(struct s_145a06080_0 *a1, struct s_145a06080_1 *a2, uint32_t a3, struct s_145a06080_3 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_145a06080_32 *v1;
    void *v2, *v11, *v28, *v31, *v32;
    uint32_t v3, v9, v10, v13, v19, v21, v24, v26, v27;
    struct s_144d9dab0_0 *v4;
    uint64_t v5, v6, v14, v15, v16, v17, v18, v20, v22, v23, v25, v29;
    struct s_140b1fe60_0 *v7;
    struct s_14052fd40_0 *v8;
    struct s_145a06080_33 *v12;
    struct class_1461ac380 *v30;
    struct s_145a06080_34 *v33;
    uint32_t local_dc;
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[17];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = (struct s_145a06080_32 *)sub_145a06400(((struct s_14006e3c0_1 *)(a1)));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 16;
        local_d8 = (uint64_t)v2;
        sub_140004b40(((struct s_140004b40_0 *)(v2)));
        v3 = a1->f0x650_32 + 1;
        a1->f0x650_32 = v3;
        local_a4 = v3;
        sub_145a06510(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 96)), ((struct s_1400155c0_1 *)(local_80)), &local_a4);
        if (__builtin_expect(!!(*(uint8_t *)&local_80[16] != 1), 0)) {
            v4 = (struct s_144d9dab0_0 *)local_d8;
            v5 = 0;
            sub_144d9dab0(v4);
            return v5;
        }
        v6 = a10;
        v7 = (struct s_140b1fe60_0 *)a9;
        v8 = (struct s_14052fd40_0 *)a12;
        local_dc = a3;
        sub_140b1fe60(v7, ((struct s_14052fd40_0 *)(v1)), v6, 2);
        sub_14052fcd0(v8, v1);
        if ((uint8_t)sub_14530d6f0(v8) == 0) {
            v4 = (struct s_144d9dab0_0 *)local_d8;
            v5 = 0;
            sub_144d9dab0(v4);
            return v5;
        }
        v9 = *(uint32_u *)&local_80[12];
        v10 = a8;
        v11 = (void *)a6;
        v12 = (struct s_145a06080_33 *)a11;
        v13 = a5;
        v14 = (uint64_t)(v9 & 0xf) * 56;
        v15 = a9;
        v16 = (uint64_t)(v9 >> 4) * 912 + *(uint64_u *)local_80;
        v1->f0x18_32 = v3;
        *(uint64_u *)&local_d0[16] = v14;
        v1->f0x10_64 = v15;
        v1->f0x1d_8 = 0;
        v17 = v14 + v16;
        local_58 = *(uint128_t *)&a2->f0x20_64;
        sub_145a064d0(local_d0, &local_58, a4, v11, v10);
        v18 = *(uint64_u *)local_d0;
        v12->f0x0_64 = v18;
        if (__builtin_expect(!!(a4 == NULL), 0)) {
            v19 = v18;
            v20 = a12;
            v21 = v13;
            v22 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
            v4 = (struct s_144d9dab0_0 *)local_d8;
        } else {
            v20 = a12;
            local_90 = a4->f0x20_64;
            local_88 = v18;
            v22 = (uint32_t)sub_145a06590(((struct s_145a06590_0 *)(a4)), v13, ((struct s_140089a50_32 *)(&local_90)), ((struct s_140008a30_3 *)(&local_88)), v20, ((uint64_t)("background")), v17 + 56);
            v19 = v12->f0x0_32;
            v21 = v13;
            v4 = (struct s_144d9dab0_0 *)local_d8;
        }
        v23 = v17 + 40;
        if ((a2->f0x60_8 & 0x40) != 0) {
            v24 = local_dc;
            *(uint32_u *)local_60 = v19;
            *(uint32_u *)&local_60[4] = v12->f0x4_32;
            local_98 = a2->f0x20_64;
            v25 = sub_142a74200(((struct s_142a74200_0 *)(a2)), v24, v21, ((struct s_140089a50_32 *)(&local_98)), ((uint64_t)(local_60)), v20, ((uint64_t)("foreground+background")), v23);
        } else {
            v26 = local_dc;
            *(uint32_u *)local_68 = v19;
            *(uint32_u *)&local_68[4] = v12->f0x4_32;
            local_a0 = a2->f0x20_64;
            v25 = sub_145a06590(((struct s_145a06590_0 *)(a2)), v26, ((struct s_140089a50_32 *)(&local_a0)), ((struct s_140008a30_3 *)(local_68)), v20, ((uint64_t)("foreground")), v23);
        }
        v5 = (v22 & 0xffffffffffffff00) | ((uint8_t)v22 & (uint8_t)v25);
        v27 = a8;
        if (__builtin_expect(!!(v27 == 0), 1)) {
            sub_144d9dab0(v4);
            return v5;
        }
        v28 = (void *)(*(uint64_u *)&local_d0[16] + v16 + 24);
        v29 = 0;
        for (;;) {
            *(uint32_u *)&local_d0[8] = 0;
            *(uint64_u *)local_d0 = 0;
            sub_142215910(local_d0, ((void *)("overlay_%u")), (uint32_t)v29);
            v30 = (struct class_1461ac380 *)sub_142a74360(((struct s_142a74360_0 *)(v28)));
            v31 = (void *)a6;
            v32 = (void *)a7;
            local_b0 = v12->f0x0_64;
            v33 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)(v31)) + (v29 << 3))));
            local_b8 = v33->f0x20_64;
            v5 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & (uint8_t)sub_145a06590(((struct s_145a06590_0 *)(v33)), *(uint32_u *)(((char *)(v32)) + (v29 << 2)), ((struct s_140089a50_32 *)(&local_b8)), ((struct s_140008a30_3 *)(&local_b0)), a12, ((uint64_t)(local_d0)), ((uint64_t)(v30))));
            v29 = v29 + 1;
            if (v27 == v29) {
                sub_144d9dab0(v4);
                return v5;
            }
        }
    }
    return 0;
}

void *sub_145a06400(struct s_145a06400_0 *a1)
{
    void *v1;

    v1 = (void *)sub_145a06430(((struct s_140004b40_0 *)(*(uint64_u *)&g_14999abb8)), a1->f0xc_8);
    if (v1 != NULL) {
        a1->f0x8_32 = a1->f0x8_32 + 1;
    }
    return v1;
}

uint64_t sub_145a06430(struct s_140004b40_0 *a1, uint8_t a2)
{
    struct s_145a06430_32 *v1;
    struct s_145a06430_33 *v2;

    sub_140004b40(a1);
    v1 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_147bc5da8));
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = (struct s_145a06430_33 *)sub_141cc37d0();
        if (v2 != NULL) {
            ((struct class_14658ff50 *)((struct class_14658ff50 *)v2))->ctor_4();
            v2->f0x1d_8 = (v2->f0x1d_8 & 0x80) | (a2 & 0x7f);
            sub_144d9dab0(a1);
            return (uint64_t)v2;
        }
    }
    v2 = NULL;
    sub_144d9dab0(a1);
    return (uint64_t)v2;
}

struct class_14658ff50 *class_14658ff50::ctor_4()
{
    ((struct class_1461ac380 *)((struct class_1461ac380 *)this))->ctor();
    this->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0xffffffff;
    this->f0x1c_16 = 512;
    return this;
}

void sub_145a064d0(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4;

    v1 = a5;
    v2 = *(uint128_t *)a2;
    if (a3 != NULL) {
        v2 = v_fmax_x86_32x4(*(uint128_t *)(((char *)(a3)) + 32), v2);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = 0;
        for (;;) {
            v4 = v3 + 1;
            v2 = v_fmax_x86_32x4(*(uint128_t *)(*(uint64_u *)(((char *)(a4)) + (v3 << 3)) + 32), v2);
            if (v1 == v4) break;
            v3 = v4;
        }
    }
    *(uint64_u *)a1 = v2;
    return;
}

void sub_145a06510(struct s_145a06710_0 *a1, struct s_145a06510_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    sub_145a06710(a1, a2, a3);
    if (a2->f0x10_8 == 1) {
        v1 = a2->f0xc_32;
        v2 = (uint64_t)(v1 & 0xf) * 56 + ((uint64_t)(v1 >> 4) * 912 + a2->f0x0_64);
        v3 = (void *)(v2 + 40);
        *(uint32_u *)(v2 + 16) = *(uint32_u *)a3;
        *(v256_u *)(v2 + 24) = v256(0, 0, 0, 0);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)v3))->ctor();
        *(ptr_u *)v3 = (void *)&g_14658ff50;
        v4 = (void *)(v2 + 56);
        *(uint64_u *)(v2 + 64) = 0;
        ((struct class_1461ac380 *)((struct class_1461ac380 *)v4))->ctor();
        *(ptr_u *)v4 = (void *)&g_14658ff50;
    }
    return;
}

int32_t sub_145a06590(struct s_145a06590_0 *a1, uint32_t a2, struct s_145a06590_2 *a3, struct s_145a06590_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145a06590_32 *v1;
    uint64_t v2, v5, v6;
    struct s_14059ab40_0 *v3;
    bool v4;
    float v7, v8;
    uint64_t local_90;
    uint8_t local_88[32];

    v1 = (struct s_145a06590_32 *)a7;
    v2 = a6;
    v3 = (struct s_14059ab40_0 *)a5;
    v4 = a1->f0x8_64 == 0;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = ((uint64_t)(sub_144da8040(1, a1->f0x44_32)));
        if (v5 != 0) {
            sub_14059ab40(v3, v1, ((void *)(v5)), v2, 2, 0, 0);
        }
    } else {
        sub_140d1a020(v3, v1, 3, v2, 2);
    }
    v6 = sub_14530d6f0(v1);
    if ((uint8_t)v6 != 0) {
        v7 = f32_fma(0.5f, a4->f0x0_f32 - a3->f0x0_f32, a1->f0x10_f32);
        v8 = f32_fma(0.5f, a4->f0x4_f32 - a3->f0x4_f32, a1->f0x14_f32);
        sub_14538eaf0(((struct s_140185980_3 *)(local_88)));
        *(float_u *)&local_88[12] = v7 + *(float_u *)&local_88[12];
        *(float_u *)&local_88[28] = v8 + *(float_u *)&local_88[28];
        sub_140594980(((struct s_14052fd70_32 *)(v1->f0x8_64)));
        if (!v4) {
            sub_1406c5220(v1, a2);
            local_90 = a3->f0x0_64;
            sub_141517e00(v1, a1->f0x8_64, a1->f0x40_32, &local_90, 0, 0);
        }
    }
    return v6;
}

void sub_145a06710(struct s_145a06710_0 *a1, struct s_145a06710_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v27, v28, v29;
    void *v8, *v11, *v26;
    uint8_t v9;
    uint128_t v12;

    for (;;) {
        v1 = a1->f0x0_32;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v2 = 0;
        } else {
            v4 = v1 - 1;
            v3 = *(uint32_u *)a3;
            v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (void *)a1->f0x8_64;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v4;
            for (;;) {
                v11 = ((char *)(v8)) + (uint64_t)v10 * 912;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = (uint16_t)v13;
                    for (;;) {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v15 * 56 + 16) == v3) {
                            v16 = v1 << 4;
                            v17 = v15 | (v10 << 4);
                            if (__builtin_expect(!!(v17 != v16), 0)) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b19;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b19:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v8;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v22 != 0) break;
                v10 = (v10 + 1) & v4;
            }
            v23 = a1->f0x4_32;
            if (__builtin_expect(!!(v23 != v1 * 1392 / 100), 1)) {
                v24 = ctz32(v22);
                *(uint8_t *)(((char *)(v11)) + v24) = v9;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v25 = (v10 << 4) | v24;
                v27 = a1->f0x0_32 << 4;
                v26 = (void *)a1->f0x8_64;
                if (__builtin_expect(!!(v25 == v27), 0)) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v28 >> 4) * 912 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (__builtin_expect(!!(v27 == v29), 0)) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                a2->f0x0_64 = (uint64_t)v26;
                a2->f0x8_32 = v27;
                a2->f0xc_32 = v28;
                a2->f0x10_8 = 1;
                break;
            }
            v2 = v23;
        }
        sub_145a068c0(a1, v2 << 1);
    }
    return;
}

void sub_145a068c0(struct s_145a068c0_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v8, *v10, *v11, *v17, *v19, *v23;
    uint32_t v2, v3, v12, v13, v14, v15, v16, v21;
    uint64_t v4, v5, v6, v9, v18, v22;
    uint128_t v20;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 912;
    sub_144fc9930(&local_48, 0);
    v5 = sub_144d9c140(16, v4);
    sub_144fd9d80(local_48);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 912;
        } while (v4 != v6);
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        sub_145507240(v1);
        return;
    }
    local_50 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v7 = v1;
    for (;;) {
        v8 = ((char *)(v7)) + 16;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            if (sub_overflow_s8(0, *(uint8_t *)v10)) goto continue_b8;
            v11 = ((char *)(v8)) + v9 * 56;
            v12 = *(uint32_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
            v16 = (v15 >> 16) ^ v15;
            v17 = (void *)a1->f0x8_64;
            v18 = (v16 >> 7) & v13;
            for (;;) {
                v19 = ((char *)(v17)) + v18 * 912;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                if (v21 != 0) break;
                v18 = ((uint32_t)v18 + 1) & v13;
            }
            v22 = ctz32(v21);
            *(uint8_t *)(((char *)(v19)) + v22) = (uint8_t)v16 & 0x7f;
            sub_142a74490(((struct s_142a74490_0 *)(((char *)(v19)) + v22 * 56 + 16)), v11);
            *(uint8_t *)v10 = 128;
            v23 = ((char *)(v11)) + 8;
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v11 + 40)))->dtor();
            ((struct class_1461ac380 *)((struct class_1461ac380 *)((uint64_t)v11 + 24)))->dtor();
            sub_1458c9fe0(((struct s_1422a4a80_0 *)(v23)));
        continue_b8:
            v9 = v9 + 1;
        } while (v9 != 16);
        v7 = ((char *)(v7)) + 912;
        if ((uint64_t)v7 == local_50) break;
    }
    sub_145507240(v1);
    return;
}
