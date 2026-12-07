#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7440.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a24f0.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/physics/physics_14086c4f0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/physics/physics_1409e4c70.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/peds/peds_140c7caa0.h"
#include "americas/src/sub_story/game/system/system_140f698a0.h"
#include "americas/src/sub_story/game/task/ai_140fd9ad0.h"
#include "americas/src/sub_story/game/animation/animation_1410e9dd0.h"
#include "americas/src/sub_story/game/audio/audio_1410e9ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b2770.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b32f0.h"
#include "americas/src/sub_story/game/audio/audio_1415aa380.h"
#include "americas/src/sub_story/game/physics/physics_1415aa3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa410.h"
#include "americas/src/sub_story/game/physics/physics_1416aac30.h"
#include "americas/src/sub_story/game/renderer/renderer_1417bc490.h"
#include "americas/src/sub_story/game/physics/physics_141885350.h"
#include "americas/src/sub_story/game/task/ai_1418853f0.h"
#include "americas/src/sub_story/game/text/text_1418927b0.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/audio/audio_141b2b700.h"
#include "americas/src/sub_story/game/network/network_141b2ba60.h"
#include "americas/src/sub_story/game/animation/animation_142060ca0.h"
#include "americas/src/sub_story/game/animation/animation_142061000.h"
#include "americas/src/sub_story/game/network/network_142096ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/scene/scene_1424cd320.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/task/ai_1434f83d0.h"
#include "americas/src/sub_story/game/vfx/vfx_143867e50.h"
#include "americas/src/sub_story/game/camera/camera_143885100.h"
#include "americas/src/sub_story/game/camera/camera_1438890d0.h"
#include "americas/src/sub_story/game/camera/camera_1438895b0.h"
#include "americas/src/sub_story/game/camera/camera_143889880.h"
#include "americas/src/sub_story/game/peds/peds_143d3ed30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e682e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/scene/scene_14532f2d0.h"
#include "americas/src/sub_story/game/audio/audio_145504340.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/streaming/streaming_145d96750.h"

uint64_t sub_143885160(uint32_t a1)
{
    struct s_143885160_32 *v1;
    struct s_143885160_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    void *v6;

    v1 = (struct s_143885160_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_143885160_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        return (uint64_t)v2;
    }
    v3 = v2->f0xd00_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
    v5 = 0;
    do {
        v6 = ((char *)((void *)v2)) + v5;
        if (*(uint64_u *)(((char *)(v6)) + 136) != 0) {
            *(uint8_t *)(((char *)(v6)) + 145) = 1;
        }
        v5 = v5 + 144;
    } while (v4 != v5);
    return (uint64_t)v2;
}

int32_t sub_1438851d0(uint32_t a1)
{
    struct s_1438851d0_32 *v1;
    struct s_1438851d0_33 *v2;
    uint32_t v3, v4, v5, v6;

    v1 = (struct s_1438851d0_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1438851d0_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        v3 = 0;
    } else {
        v4 = v2->f0xd00_32;
        v5 = 0;
        v3 = 0;
        while (v4 != v5) {
            v3 = v3 + 1 - (sub_1401c0190(a1, v5) == 0);
            v6 = v5 + 1;
            v5 = v6;
        }
    }
    return v3;
}

void sub_143885240(uint64_t a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a4 = (uint32_t)sub_1438852a0(a1);
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = *(uint32_u *)a4;
    return;
}

void sub_143885270(struct s_144e682e0_0 *a1, void *a2, void *a3, void *a4)
{
    *(uint32_u *)a4 = (uint32_t)sub_1415aa380(a1);
    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = *(uint32_u *)a4;
    return;
}

int32_t sub_1438852a0(uint64_t a1)
{
    struct s_1438852a0_32 *v1;
    uint32_t v2, v6, v7, v12, v19, v20, v21;
    struct s_1438852a0_33 *v3;
    void *v4, *v5, *v8, *v9, *v15, *v16;
    uint64_t v10, v11, v17, v18, v22;
    struct s_1438852a0_34 *v13;
    int32_t v14;

    v1 = (struct s_1438852a0_32 *)sub_1403744e0(((void *)(a1)));
    v2 = v1->f0x4_32;
    v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
    if (((v3 == NULL) | (v2 == 0)) != 0) {
        return 0;
    }
    v4 = (void *)v1->f0x8_64;
    v5 = ((char *)(v4)) + ((uint64_t)v2 << 2);
    do {
        if (v3 != NULL) {
            v6 = *(uint32_u *)v4;
            if (v6 == 0) goto continue_b14;
            if (v3->f0x20_8 != 1 || v3->f0x21_8 == 1) {
                v7 = v3->f0x14_32;
                if (v7 == 0) goto continue_b14;
                v8 = (void *)v3->f0x18_64;
                v9 = *(ptr_u *)&g_14ab83ec0;
                v10 = (uint64_t)v7 << 2;
                v11 = 0;
                for (;;) {
                    v12 = *(uint32_u *)(((char *)(v8)) + v11);
                    v13 = ((struct class_1463e2310 *)(((char *)(v9)) + v12));
                    if (*(uint32_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                    v11 = v11 + 4;
                    if (v10 == v11) goto continue_b14;
                }
            } else {
                v14 = v3->f0x14_32 - 1;
                if (v14 < 0) goto continue_b14;
                v15 = (void *)v3->f0x18_64;
                v16 = *(ptr_u *)&g_14ab83ec0;
                v17 = 0;
                v18 = (uint32_t)v14;
                for (;;) {
                    v19 = (uint32_t)(v17 + v18) >> 1;
                    v20 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 2));
                    v13 = ((struct class_1463e2310 *)(((char *)(v16)) + v20));
                    v21 = *(uint32_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                    if (v21 == v6) break;
                    if (v21 > v6) {
                        v18 = v19 - 1;
                    } else {
                        v17 = v19 + 1;
                    }
                    if ((int32_t)v17 > (int32_t)v18) goto continue_b14;
                }
            }
            if (v13 == NULL || v13->f0x19_8 != 1) goto continue_b14;
            v22 = sub_1415aa380(v13);
            if ((int32_t)v22 > 0) {
                return v22;
            }
            v3 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
        }
    continue_b14:
        v4 = ((char *)(v4)) + 4;
    } while (v4 != v5);
    return 0;
}

int32_t sub_1438853b0(int16_t a1, struct s_1438853b0_1 *a2, struct s_1438853b0_2 *a3)
{
    struct s_1438853b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v21, v26, v33, v34, v35, v40,
        v42, v47, v54, v55, v56, v57;
    void *v8, *v12, *v18, *v22, *v23, *v29, *v30, *v36, *v43, *v44, *v50, *v51;
    uint128_t v9, v13;
    struct s_1438853b0_34 *v20;
    uint64_t v24, v25, v31, v32, v37, v38, v39, v45, v46, v52, v53;
    struct s_1438853b0_35 *v27;
    int32_t v28, v49;
    struct s_1438853b0_36 *v41;
    struct s_1438853b0_37 *v48;

    if (__builtin_expect(!!((uint8_t)sub_142060ca0((uint16_t)a1, a3->f0x60_64, a3->f0x3c8_16) != 0), 0)) {
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1438853b0_32 *)sub_145289d30((uint32_t)(int16_t)a3->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_143885479;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                if (a2 == NULL) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = a2->f0x48_32;
                if (v19 != 0) {
                    v20 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f18));
                    if (v20 == NULL) {
                        return 0;
                    }
                    if (v20->f0x20_8 != 1 || v20->f0x21_8 == 1) {
                        v21 = v20->f0x14_32;
                        if (v21 == 0) {
                            return 0;
                        }
                        v22 = (void *)v20->f0x18_64;
                        v23 = *(ptr_u *)&g_14ab83ec0;
                        v24 = (uint64_t)v21 << 2;
                        v25 = 0;
                        for (;;) {
                            v26 = *(uint32_u *)(((char *)(v22)) + v25);
                            v27 = ((struct s_1404a1f50_33 *)(((char *)(v23)) + v26));
                            if (*(uint32_u *)((v26 != 0 ? (uint64_t)v27 : (uint64_t)v26) + 32) == v19) break;
                            v25 = v25 + 4;
                            if (__builtin_expect(!!(v24 == v25), 1)) {
                                return 0;
                            }
                        }
                    } else {
                        v28 = v20->f0x14_32 - 1;
                        if (v28 < 0) {
                            return 0;
                        }
                        v29 = (void *)v20->f0x18_64;
                        v30 = *(ptr_u *)&g_14ab83ec0;
                        v31 = 0;
                        v32 = (uint32_t)v28;
                        for (;;) {
                            v33 = (uint32_t)(v31 + v32) >> 1;
                            v34 = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v33 << 2));
                            v27 = ((struct s_1404a1f50_33 *)(((char *)(v30)) + v34));
                            v35 = *(uint32_u *)((v34 != 0 ? (uint64_t)v27 : (uint64_t)v34) + 32);
                            if (v35 == v19) break;
                            if (v35 > v19) {
                                v32 = v33 - 1;
                            } else {
                                v31 = v33 + 1;
                            }
                            if ((int32_t)v31 > (int32_t)v32) {
                                return 0;
                            }
                        }
                    }
                    if (v27 == NULL || v27->f0x19_8 != 1) {
                        return 0;
                    }
                    if (__builtin_expect(!!((uint8_t)sub_143885720(v27->f0x10_64, a3) != 0), 0)) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    return sub_143885940(v27->f0x10_64, a3);
                }
                if (a2->f0x6c_32 != 0) {
                    v36 = ((char *)(v18)) + 8;
                    v37 = 0;
                    do {
                        v38 = v37 << 3;
                        if ((uint8_t)sub_14086c4f0(((struct class_1463e2310 *)(*(uint64_u *)(a2->f0x70_64 + v38))), a3, ((struct s_14086c990_1 *)(v36))) != 0) {
                            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                        if ((uint8_t)sub_1410e9ef0(((struct class_1463e2310 *)(*(uint64_u *)(a2->f0x70_64 + v38))), a3, ((struct s_14086c990_1 *)(v36))) != 0) {
                            return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                        v37 = v37 + 1;
                    } while (v37 < a2->f0x6c_32);
                    return 0;
                }
                v39 = 0;
                do {
                    v40 = *(uint32_u *)(((char *)((void *)a2)) + (v39 << 3));
                    if (v40 == 0) goto continue_b51;
                    v41 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f28));
                    if (v41 == NULL) goto continue_b51;
                    if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
                        v42 = v41->f0x14_32;
                        if (v42 == 0) goto continue_b51;
                        v43 = (void *)v41->f0x18_64;
                        v44 = *(ptr_u *)&g_14ab83ec0;
                        v45 = (uint64_t)v42 << 2;
                        v46 = 0;
                        for (;;) {
                            v47 = *(uint32_u *)(((char *)(v43)) + v46);
                            v48 = ((struct s_140049890_34 *)(((char *)(v44)) + v47));
                            if (*(uint32_u *)((v47 != 0 ? (uint64_t)v48 : (uint64_t)v47) + 32) == v40) break;
                            v46 = v46 + 4;
                            if (v45 == v46) goto continue_b51;
                        }
                    } else {
                        v49 = v41->f0x14_32 - 1;
                        if (v49 < 0) goto continue_b51;
                        v50 = (void *)v41->f0x18_64;
                        v51 = *(ptr_u *)&g_14ab83ec0;
                        v52 = 0;
                        v53 = (uint32_t)v49;
                        for (;;) {
                            v54 = (uint32_t)(v52 + v53) >> 1;
                            v55 = *(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2));
                            v48 = ((struct s_140049890_34 *)(((char *)(v51)) + v55));
                            v56 = *(uint32_u *)((v55 != 0 ? (uint64_t)v48 : (uint64_t)v55) + 32);
                            if (v56 == v40) break;
                            if (v56 > v40) {
                                v53 = v54 - 1;
                            } else {
                                v52 = v54 + 1;
                            }
                            if ((int32_t)v52 > (int32_t)v53) goto continue_b51;
                        }
                    }
                    if (v48 == NULL || v48->f0x19_8 != 1) goto continue_b51;
                    if ((uint8_t)sub_14086c3a0(((struct s_141323d10_0 *)(v48)), a3) != 0) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                    if ((uint8_t)sub_1410e9dd0(((struct s_141323d10_0 *)(v48)), a3) != 0) {
                        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
                    }
                continue_b51:
                    v39 = v39 + 1;
                } while (v39 != 9);
                return 0;
            continue_143885479:
                v57 = (v15 - 1) & v15;
                v15 = v57;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int32_t sub_143885720(uint64_t a1, struct s_143885720_1 *a2)
{
    struct s_143885720_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v25, v28, v31, v34, v36, v37,
        v38, v41, v42, v44;
    void *v8, *v12, *v18, *v21, *v22, *v23, *v26, *v27, *v32, *v33;
    uint128_t v9, v13;
    struct s_143885720_34 *v19;
    struct s_143885720_35 *v24;
    struct s_143885720_36 *v29;
    uint64_t v30, v35, v39, v40, v43;

    v1 = (struct s_143885720_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1438857d2;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = (struct s_143885720_34 *)sub_1403744e0(((void *)(a1)));
                v20 = v19->f0x4_32;
                if (v20 == 0) {
                    return 0;
                }
                v21 = (void *)v19->f0x8_64;
                v22 = ((char *)(v18)) + 8;
                v23 = ((char *)(v21)) + ((uint64_t)v20 << 2);
                do {
                    v24 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    v25 = *(uint32_u *)v21;
                    if (__builtin_expect(!!(v24->f0x20_8 != 1 || v24->f0x21_8 == 1), 1)) {
                        v26 = (void *)v24->f0x18_64;
                        v27 = *(ptr_u *)&g_14ab83ec0;
                        v28 = *(uint32_u *)v26;
                        v29 = ((struct class_1463e2310 *)(((char *)(v27)) + v28));
                        if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) != v25) {
                            v30 = 4;
                            do {
                                v31 = *(uint32_u *)(((char *)(v26)) + v30);
                                v29 = ((struct class_1463e2310 *)(((char *)(v27)) + v31));
                                v30 = v30 + 4;
                            } while (*(uint32_u *)((v31 != 0 ? (uint64_t)v29 : (uint64_t)v31) + 32) != v25);
                        }
                    } else {
                        v32 = (void *)v24->f0x18_64;
                        v34 = v24->f0x14_32 - 1;
                        v33 = *(ptr_u *)&g_14ab83ec0;
                        v35 = v34 >> 1;
                        v36 = *(uint32_u *)(((char *)(v32)) + (v35 << 2));
                        v29 = ((struct class_1463e2310 *)(((char *)(v33)) + v36));
                        v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                        v38 = v37;
                        v39 = 0;
                        v40 = v34;
                        while (v38 != v25) {
                            if (__builtin_expect(!!(v38 > v25), 0)) {
                                v40 = (uint32_t)v35 - 1;
                            } else {
                                v39 = (uint32_t)v35 + 1;
                            }
                            v35 = (uint32_t)(v39 + v40) >> 1;
                            v41 = *(uint32_u *)(((char *)(v32)) + (v35 << 2));
                            v29 = ((struct class_1463e2310 *)(((char *)(v33)) + v41));
                            v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v29 : (uint64_t)v41) + 32);
                            v38 = v42;
                        }
                    }
                    v43 = sub_14086c4f0(((struct class_1463e2310 *)(v29->f0x19_8 == 0 ? 0 : (uint64_t)v29)), a2, ((struct s_14086c990_1 *)(v22)));
                    if ((uint8_t)v43 != 0) {
                        return v43;
                    }
                    v21 = ((char *)(v21)) + 4;
                } while (v21 != v23);
                return v43;
            continue_1438857d2:
                v44 = (v15 - 1) & v15;
                v15 = v44;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int32_t sub_143885940(uint64_t a1, struct s_143885940_1 *a2)
{
    struct s_143885940_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v20, v25, v28, v31, v34, v36, v37,
        v38, v41, v42, v44;
    void *v8, *v12, *v18, *v21, *v22, *v23, *v26, *v27, *v32, *v33;
    uint128_t v9, v13;
    struct s_143885940_34 *v19;
    struct s_143885940_35 *v24;
    struct s_143885940_36 *v29;
    uint64_t v30, v35, v39, v40, v43;

    v1 = (struct s_143885940_32 *)sub_145289d30((uint32_t)(int16_t)a2->f0x3c8_16);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = v2 - 1;
    v4 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v1->f0x28_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v3;
        v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v14 != 0) {
            v15 = (uint16_t)v14;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_1438859f2;
                v17 = (v11 << 4) | v16;
                if (v17 == -1) {
                    return 0;
                }
                v18 = *(ptr_u *)(v1->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3));
                if (v18 == NULL) {
                    return 0;
                }
                v19 = (struct s_143885940_34 *)sub_1403744e0(((void *)(a1)));
                v20 = v19->f0x4_32;
                if (v20 == 0) {
                    return 0;
                }
                v21 = (void *)v19->f0x8_64;
                v22 = ((char *)(v18)) + 8;
                v23 = ((char *)(v21)) + ((uint64_t)v20 << 2);
                do {
                    v24 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14ab83eb8));
                    v25 = *(uint32_u *)v21;
                    if (__builtin_expect(!!(v24->f0x20_8 != 1 || v24->f0x21_8 == 1), 1)) {
                        v26 = (void *)v24->f0x18_64;
                        v27 = *(ptr_u *)&g_14ab83ec0;
                        v28 = *(uint32_u *)v26;
                        v29 = ((struct class_1463e2310 *)(((char *)(v27)) + v28));
                        if (*(uint32_u *)((v28 != 0 ? (uint64_t)v29 : (uint64_t)v28) + 32) != v25) {
                            v30 = 4;
                            do {
                                v31 = *(uint32_u *)(((char *)(v26)) + v30);
                                v29 = ((struct class_1463e2310 *)(((char *)(v27)) + v31));
                                v30 = v30 + 4;
                            } while (*(uint32_u *)((v31 != 0 ? (uint64_t)v29 : (uint64_t)v31) + 32) != v25);
                        }
                    } else {
                        v32 = (void *)v24->f0x18_64;
                        v34 = v24->f0x14_32 - 1;
                        v33 = *(ptr_u *)&g_14ab83ec0;
                        v35 = v34 >> 1;
                        v36 = *(uint32_u *)(((char *)(v32)) + (v35 << 2));
                        v29 = ((struct class_1463e2310 *)(((char *)(v33)) + v36));
                        v37 = *(uint32_u *)((v36 != 0 ? (uint64_t)v29 : (uint64_t)v36) + 32);
                        v38 = v37;
                        v39 = 0;
                        v40 = v34;
                        while (v38 != v25) {
                            if (__builtin_expect(!!(v38 > v25), 0)) {
                                v40 = (uint32_t)v35 - 1;
                            } else {
                                v39 = (uint32_t)v35 + 1;
                            }
                            v35 = (uint32_t)(v39 + v40) >> 1;
                            v41 = *(uint32_u *)(((char *)(v32)) + (v35 << 2));
                            v29 = ((struct class_1463e2310 *)(((char *)(v33)) + v41));
                            v42 = *(uint32_u *)((v41 != 0 ? (uint64_t)v29 : (uint64_t)v41) + 32);
                            v38 = v42;
                        }
                    }
                    v43 = sub_1410e9ef0(((struct class_1463e2310 *)(v29->f0x19_8 == 0 ? 0 : (uint64_t)v29)), a2, ((struct s_14086c990_1 *)(v22)));
                    if ((uint8_t)v43 != 0) {
                        return v43;
                    }
                    v21 = ((char *)(v21)) + 4;
                } while (v21 != v23);
                return v43;
            continue_1438859f2:
                v44 = (v15 - 1) & v15;
                v15 = v44;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int32_t sub_143885b60(struct s_143885b60_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v24;
    struct s_143885b60_32 *v2;
    struct s_143885b60_34 *v3;
    int32_t v5, v23;
    void *v11, *v15;
    uint128_t v12, v16;
    struct s_143885b60_36 *v21;
    struct s_143885b60_33 *v25;
    uint8_t local_88[40];
    uint8_t local_50[40];

    v1 = a1->f0x9c_32;
    v2 = (struct s_143885b60_32 *)sub_144e4f2e0(v1);
    if (v2 == NULL) {
        v3 = (struct s_143885b60_34 *)sub_144fe37f0(v1);
        v4 = v3->f0x30_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = v4 - 1;
            v7 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
            v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = (v9 >> 16) ^ v9;
            v11 = (void *)v3->f0x38_64;
            v12 = (uint8_t)v10 & 0x7f;
            v13 = v10 >> 7;
            for (;;) {
                v14 = v13 & v6;
                v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = (uint16_t)v17;
                    do {
                        v19 = ctz32(v18);
                        if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_143885c42;
                        v20 = (v14 << 4) | v19;
                        if (v20 == -1) {
                            v5 = 0;
                            goto break_b14;
                        }
                        v21 = ((struct s_14003c490_41 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                        if (v21 == NULL) {
                            v5 = 0;
                            goto break_b14;
                        }
                        v5 = v21->f0x2c0_32;
                        goto break_b14;
                    continue_143885c42:
                        v22 = (v18 - 1) & v18;
                        v18 = v22;
                    } while (v18 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                    v5 = 0;
                    break;
                }
                v13 = v14 + 1;
            }
        }
    break_b14:
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_91();
        for (;;) {
            if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_50))) == 0) break;
            if (v5 <= 5) {
                v5 = v5 + *(uint32_u *)(((char *)(sub_1415aa410(((void *)(*(uint64_u *)&local_50[32]))))) + 4);
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_88))->ctor_90();
        for (;;) {
            if ((uint8_t)sub_144e681a0(a1->f0x9c_32, ((struct s_144e68240_1 *)(local_88))) == 0) break;
            if (v5 <= 5) {
                v5 = v5 + *(uint32_u *)(((char *)(sub_1415aa3f0(((void *)(*(uint64_u *)&local_88[32]))))) + 4);
            }
        }
        v23 = v5 < 6 ? v5 : 6;
        v24 = ~(v23 >> 31) & v23;
    } else {
        v25 = (struct s_143885b60_33 *)v2->f0xb0_64;
        if (((v25 != NULL) & (v2->f0x121_8 >> 4)) != 1) {
            v24 = 0;
        } else {
            v24 = v25->f0xd00_32;
        }
    }
    return v24;
}

void sub_143885d20(uint32_t a1, struct class_146559660 *a2)
{
    struct s_143885d20_32 *v1;
    struct s_143885d20_34 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v99;
    void *v9, *v13, *v26, *v34, *v43, *v51, *v62, *v63, *v74, *v75, *v86, *v87, *v91, *v92, *v95, *v98,
        *v107, *v115, *v124, *v132, *v143, *v144, *v155, *v156, *v159, *v168, *v169, *v173, *v174, *v177,
        *v180;
    uint128_t v10, v14, v49, v130;
    struct s_143885d20_35 *v19;
    uint16_t v20, v21, v22, v23, v29, v30, v31, v32, v54, v55, v56, v57, v66, v67, v68, v69, v78, v79,
        v80, v81, v101, v102, v103, v104, v110, v111, v112, v113, v135, v136, v137, v138, v147, v148,
        v149, v150, v160, v161, v162, v163;
    uint64_t v24, v25, v27, v28, v33, v37, v38, v39, v41, v42, v52, v53, v58, v59, v60, v61, v64, v65,
        v70, v71, v72, v73, v76, v77, v82, v83, v84, v85, v88, v89, v93, v94, v105, v106, v108, v109,
        v114, v118, v119, v120, v122, v123, v133, v134, v139, v140, v141, v142, v145, v146, v151, v152,
        v153, v154, v157, v158, v164, v165, v166, v167, v170, v171, v175, v176;
    v256_t v35, v36, v40, v44, v45, v46, v47, v48, v50, v96, v97, v116, v117, v121, v125, v126, v127,
        v128, v129, v131, v178, v179;
    int32_t v90, v172;
    struct s_143885d20_33 *v100;

    v1 = (struct s_143885d20_32 *)sub_144e4f2e0(a1);
    if (v1 == NULL) {
        v2 = (struct s_143885d20_34 *)sub_144fe37f0(a1);
        v3 = v2->f0x30_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            return;
        }
        v4 = v3 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c41b30 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_143885eed;
                    v18 = (v12 << 4) | v17;
                    if (__builtin_expect(!!(v18 == -1), 0)) {
                        return;
                    }
                    v19 = ((struct s_143885d20_35 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3))));
                    if (v19 == NULL) {
                        return;
                    }
                    a2->f0x8_32 = v19->f0x8_32;
                    if ((void *)v19 == a2) {
                        a2->f0x70_32 = v19->f0x70_32;
                        *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)v19)) + 96);
                        return;
                    }
                    v21 = v19->f0x18_16;
                    v20 = a2->f0x18_16;
                    if (__builtin_expect(!!(v20 == v21 || a2->f0x1a_16 == 0), 1)) {
                        v22 = v20;
                        v23 = v21;
                    } else {
                        v24 = a2->f0x10_64;
                        if (v24 == 0) {
                            v22 = v20;
                            v23 = v21;
                        } else {
                            sub_144d9c130(v24);
                            v22 = a2->f0x18_16;
                            v23 = v19->f0x18_16;
                        }
                    }
                    if (v22 == v23) {
                        v25 = a2->f0x10_64;
                    } else {
                        a2->f0x18_16 = v23;
                        a2->f0x1a_16 = v23;
                        if (__builtin_expect(!!(v23 == 0), 1)) {
                            a2->f0x10_64 = 0;
                            goto L_b37;
                        }
                        v25 = sub_144d9c140(4, (uint32_t)v23 << 2);
                        a2->f0x10_64 = v25;
                        v23 = a2->f0x18_16;
                    }
                    if (v23 != 0) {
                        v26 = (void *)v19->f0x10_64;
                        v27 = (uint32_t)v23 << 2;
                        v28 = 0;
                        do {
                            *(uint32_u *)(v25 + v28) = *(uint32_u *)(((char *)(v26)) + v28);
                            v28 = v28 + 4;
                        } while (v27 != v28);
                    }
                L_b37:
                    v30 = v19->f0x28_16;
                    v29 = a2->f0x28_16;
                    if (__builtin_expect(!!(v29 == v30 || a2->f0x2a_16 == 0), 0)) {
                        v31 = v29;
                        v32 = v30;
                    } else {
                        v33 = a2->f0x20_64;
                        if (__builtin_expect(!!(v33 == 0), 1)) {
                            v31 = v29;
                            v32 = v30;
                        } else {
                            sub_144d9c130(v33);
                            v31 = a2->f0x28_16;
                            v32 = v19->f0x28_16;
                        }
                    }
                    if (__builtin_expect(!!(v31 != v32), 1)) {
                        a2->f0x28_16 = v32;
                        a2->f0x2a_16 = v32;
                        if (v32 == 0) {
                            a2->f0x20_64 = 0;
                            goto L_b119;
                        }
                        v34 = (void *)sub_144d9c140(4, (uint32_t)v32 << 2);
                        v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                        v36 = v_eq32x8(v35, v35);
                        v37 = (uint64_t)v32 + 0x3fffffffffffffff;
                        v38 = v37 & 0x3fffffffffffffff;
                        v39 = v38 - ((uint32_t)v37 & 7) + 8;
                        v40 = or256(v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                        v41 = 0;
                        v42 = 0;
                        do {
                            v43 = ((char *)(v34)) + v41;
                            v41 = v41 + 32;
                            v44 = v_shuffle64x4(zext256_64(v42), zext256_64(v42), 0, 0, 0, 0);
                            v45 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 24), (uint128_t)((uint64_t)v43 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v43 + 16), (uint128_t)((uint64_t)v43 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v43 + 8), (uint128_t)((uint64_t)v43 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v43, (uint128_t)((uint64_t)v43 + 4), 0, 2)), v256(0, 0, 0, 0))));
                            v46 = xor256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), v36);
                            v47 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v44, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v40)));
                            v48 = xor256(v_shuffle64x4(v47, v47, 0, 2, 1, 3), v36);
                            v49 = (((uint128_t)v_truncsats32to16x4(extract128_256(v48, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v48))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v46, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v46)));
                            v50 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v49, v49, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=rw",   v34,   v42,   0,   trunc128_256(v50),   0,   extract128_256(v50, 128));
                            v42 = v42 + 8;
                        } while (v39 != v42);
                        a2->f0x20_64 = (uint64_t)v34;
                        v32 = a2->f0x28_16;
                    } else {
                        v34 = (void *)a2->f0x20_64;
                    }
                    if (v32 != 0) {
                        v51 = (void *)v19->f0x20_64;
                        v52 = (uint32_t)v32 << 2;
                        v53 = 0;
                        do {
                            *(uint32_u *)(((char *)(v34)) + v53) = *(uint32_u *)(((char *)(v51)) + v53);
                            v53 = v53 + 4;
                        } while (v52 != v53);
                    }
                L_b119:
                    v55 = v19->f0x38_16;
                    v54 = a2->f0x38_16;
                    if (__builtin_expect(!!(v54 == v55 || a2->f0x3a_16 == 0), 0)) {
                        v56 = v54;
                        v57 = v55;
                    } else {
                        v58 = a2->f0x30_64;
                        if (v58 == 0) {
                            v56 = v54;
                            v57 = v55;
                        } else {
                            sub_144d9c130(v58);
                            v56 = a2->f0x38_16;
                            v57 = v19->f0x38_16;
                        }
                    }
                    if (v56 != v57) {
                        a2->f0x38_16 = v57;
                        a2->f0x3a_16 = v57;
                        if (v57 == 0) {
                            a2->f0x30_64 = 0;
                            goto L_b136;
                        }
                        v59 = (uint32_t)v57 << 3;
                        v60 = sub_144d9c140(8, v59);
                        v61 = 0;
                        do {
                            v62 = (void *)(v60 + v61);
                            if (v62 != NULL) {
                                *(uint64_u *)v62 = 0;
                            }
                            v61 = v61 + 8;
                        } while (v59 != v61);
                        a2->f0x30_64 = v60;
                        v57 = a2->f0x38_16;
                    } else {
                        v60 = a2->f0x30_64;
                    }
                    if (v57 != 0) {
                        v63 = (void *)v19->f0x30_64;
                        v64 = (uint32_t)v57 << 3;
                        v65 = 0;
                        do {
                            *(uint64_u *)(v60 + v65) = *(uint64_u *)(((char *)(v63)) + v65);
                            v65 = v65 + 8;
                        } while (v64 != v65);
                    }
                L_b136:
                    v67 = v19->f0x48_16;
                    v66 = a2->f0x48_16;
                    if (__builtin_expect(!!(v66 == v67 || a2->f0x4a_16 == 0), 0)) {
                        v68 = v66;
                        v69 = v67;
                    } else {
                        v70 = a2->f0x40_64;
                        if (v70 == 0) {
                            v68 = v66;
                            v69 = v67;
                        } else {
                            sub_144d9c130(v70);
                            v68 = a2->f0x48_16;
                            v69 = v19->f0x48_16;
                        }
                    }
                    if (v68 != v69) {
                        a2->f0x48_16 = v69;
                        a2->f0x4a_16 = v69;
                        if (v69 == 0) {
                            a2->f0x40_64 = 0;
                            goto L_b153;
                        }
                        v71 = (uint32_t)v69 << 3;
                        v72 = sub_144d9c140(8, v71);
                        v73 = 0;
                        do {
                            v74 = (void *)(v72 + v73);
                            if (v74 != NULL) {
                                *(uint64_u *)v74 = 0;
                            }
                            v73 = v73 + 8;
                        } while (v71 != v73);
                        a2->f0x40_64 = v72;
                        v69 = a2->f0x48_16;
                    } else {
                        v72 = a2->f0x40_64;
                    }
                    if (v69 != 0) {
                        v75 = (void *)v19->f0x40_64;
                        v76 = (uint32_t)v69 << 3;
                        v77 = 0;
                        do {
                            *(uint64_u *)(v72 + v77) = *(uint64_u *)(((char *)(v75)) + v77);
                            v77 = v77 + 8;
                        } while (v76 != v77);
                    }
                L_b153:
                    v79 = v19->f0x58_16;
                    v78 = a2->f0x58_16;
                    if (__builtin_expect(!!(v78 == v79 || a2->f0x5a_16 == 0), 0)) {
                        v80 = v78;
                        v81 = v79;
                    } else {
                        v82 = a2->f0x50_64;
                        if (v82 == 0) {
                            v80 = v78;
                            v81 = v79;
                        } else {
                            sub_144d9c130(v82);
                            v80 = a2->f0x58_16;
                            v81 = v19->f0x58_16;
                        }
                    }
                    if (v80 != v81) {
                        a2->f0x58_16 = v81;
                        a2->f0x5a_16 = v81;
                        if (v81 == 0) {
                            a2->f0x50_64 = 0;
                            goto L_1438867fa;
                        }
                        v83 = (uint32_t)v81 << 3;
                        v84 = sub_144d9c140(8, v83);
                        v85 = 0;
                        do {
                            v86 = (void *)(v84 + v85);
                            if (v86 != NULL) {
                                *(uint64_u *)v86 = 0;
                            }
                            v85 = v85 + 8;
                        } while (v83 != v85);
                        a2->f0x50_64 = v84;
                        v81 = a2->f0x58_16;
                    } else {
                        v84 = a2->f0x50_64;
                    }
                    if (v81 != 0) {
                        v87 = (void *)v19->f0x50_64;
                        v88 = (uint32_t)v81 << 3;
                        v89 = 0;
                        do {
                            *(uint64_u *)(v84 + v89) = *(uint64_u *)(((char *)(v87)) + v89);
                            v89 = v89 + 8;
                        } while (v88 != v89);
                    }
                L_1438867fa:
                    a2->f0x70_32 = v19->f0x70_32;
                    *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)v19)) + 96);
                    v90 = v19->f0x2c0_32;
                    a2->f0x2c0_32 = v90;
                    if (v90 == 0) {
                        return;
                    }
                    v91 = ((char *)((void *)a2)) + 128;
                    v92 = ((char *)((void *)v19)) + 128;
                    v93 = ((int64_t)v90 << 5) + ((int64_t)v90 << 6);
                    v94 = 0;
                    for (;;) {
                        v95 = ((char *)(v92)) + v94;
                        v96 = *(v256_u *)v95;
                        v97 = *(v256_u *)(((char *)(v95)) + 32);
                        v98 = ((char *)(v91)) + v94;
                        *(v256_u *)(((char *)(v98)) + 64) = *(v256_u *)(((char *)(v95)) + 64);
                        *(v256_u *)(((char *)(v98)) + 32) = v97;
                        *(v256_u *)v98 = v96;
                        v94 = v94 + 96;
                        if (v93 == v94) {
                            return;
                        }
                    }
                continue_143885eed:
                    v99 = (v16 - 1) & v16;
                    v16 = v99;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
            v11 = v12 + 1;
        }
    } else {
        v100 = (struct s_143885d20_33 *)v1->f0xb0_64;
        if (((v100 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
            return;
        }
        a2->f0x8_32 = v100->f0xa38_32;
        if ((void *)&a2->f0x10_64 != &v100->f0xa40_64) {
            v102 = v100->f0xa48_16;
            v101 = a2->f0x18_16;
            if (__builtin_expect(!!(v101 == v102 || a2->f0x1a_16 == 0), 0)) {
                v103 = v101;
                v104 = v102;
            } else {
                v105 = a2->f0x10_64;
                if (v105 == 0) {
                    v103 = v101;
                    v104 = v102;
                } else {
                    sub_144d9c130(v105);
                    v103 = a2->f0x18_16;
                    v104 = v100->f0xa48_16;
                }
            }
            if (__builtin_expect(!!(v103 == v104), 0)) {
                v106 = a2->f0x10_64;
            } else {
                a2->f0x18_16 = v104;
                a2->f0x1a_16 = v104;
                if (v104 == 0) {
                    a2->f0x10_64 = 0;
                    goto L_b11;
                }
                v106 = sub_144d9c140(4, (uint32_t)v104 << 2);
                a2->f0x10_64 = v106;
                v104 = a2->f0x18_16;
            }
            if (v104 != 0) {
                v107 = (void *)v100->f0xa40_64;
                v108 = (uint32_t)v104 << 2;
                v109 = 0;
                do {
                    *(uint32_u *)(v106 + v109) = *(uint32_u *)(((char *)(v107)) + v109);
                    v109 = v109 + 4;
                } while (v108 != v109);
            }
        }
    L_b11:
        if ((void *)&a2->f0x20_64 != &v100->f0xa50_64) {
            v110 = a2->f0x28_16;
            v111 = v100->f0xa58_16;
            if (__builtin_expect(!!(v110 == v111 || a2->f0x2a_16 == 0), 0)) {
                v112 = v110;
                v113 = v111;
            } else {
                v114 = a2->f0x20_64;
                if (v114 == 0) {
                    v112 = v110;
                    v113 = v111;
                } else {
                    sub_144d9c130(v114);
                    v112 = a2->f0x28_16;
                    v113 = v100->f0xa58_16;
                }
            }
            if (v112 != v113) {
                a2->f0x28_16 = v113;
                a2->f0x2a_16 = v113;
                if (v113 == 0) {
                    a2->f0x20_64 = 0;
                    goto L_b60;
                }
                v115 = (void *)sub_144d9c140(4, (uint32_t)v113 << 2);
                v116 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v117 = v_eq32x8(v116, v116);
                v118 = (uint64_t)v113 + 0x3fffffffffffffff;
                v119 = v118 & 0x3fffffffffffffff;
                v120 = v119 - ((uint32_t)v118 & 7) + 8;
                v121 = or256(v_shuffle64x4(zext256_64(v119), zext256_64(v119), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v122 = 0;
                v123 = 0;
                do {
                    v124 = ((char *)(v115)) + v122;
                    v122 = v122 + 32;
                    v125 = v_shuffle64x4(zext256_64(v123), zext256_64(v123), 0, 0, 0, 0);
                    v126 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v124 + 24), (uint128_t)((uint64_t)v124 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v124 + 16), (uint128_t)((uint64_t)v124 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v124 + 8), (uint128_t)((uint64_t)v124 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v124, (uint128_t)((uint64_t)v124 + 4), 0, 2)), v256(0, 0, 0, 0))));
                    v127 = xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), v117);
                    v128 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v125, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v125, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v121)));
                    v129 = xor256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), v117);
                    v130 = (((uint128_t)v_truncsats32to16x4(extract128_256(v129, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v129))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v127, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v127)));
                    v131 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v130, v130, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v115,   v123,   0,   trunc128_256(v131),   0,   extract128_256(v131, 128));
                    v123 = v123 + 8;
                } while (v120 != v123);
                a2->f0x20_64 = (uint64_t)v115;
                v113 = a2->f0x28_16;
            } else {
                v115 = (void *)a2->f0x20_64;
            }
            if (v113 != 0) {
                v132 = (void *)v100->f0xa50_64;
                v133 = (uint32_t)v113 << 2;
                v134 = 0;
                do {
                    *(uint32_u *)(((char *)(v115)) + v134) = *(uint32_u *)(((char *)(v132)) + v134);
                    v134 = v134 + 4;
                } while (v133 != v134);
            }
        }
    L_b60:
        if ((void *)&a2->f0x30_64 != &v100->f0xa60_64) {
            v136 = v100->f0xa68_16;
            v135 = a2->f0x38_16;
            if (__builtin_expect(!!(v135 == v136 || a2->f0x3a_16 == 0), 0)) {
                v137 = v135;
                v138 = v136;
            } else {
                v139 = a2->f0x30_64;
                if (v139 == 0) {
                    v137 = v135;
                    v138 = v136;
                } else {
                    sub_144d9c130(v139);
                    v137 = a2->f0x38_16;
                    v138 = v100->f0xa68_16;
                }
            }
            if (v137 != v138) {
                a2->f0x38_16 = v138;
                a2->f0x3a_16 = v138;
                if (v138 == 0) {
                    a2->f0x30_64 = 0;
                    goto L_b78;
                }
                v140 = (uint32_t)v138 << 3;
                v141 = sub_144d9c140(8, v140);
                v142 = 0;
                do {
                    v143 = (void *)(v141 + v142);
                    if (v143 != NULL) {
                        *(uint64_u *)v143 = 0;
                    }
                    v142 = v142 + 8;
                } while (v140 != v142);
                a2->f0x30_64 = v141;
                v138 = a2->f0x38_16;
            } else {
                v141 = a2->f0x30_64;
            }
            if (v138 != 0) {
                v144 = (void *)v100->f0xa60_64;
                v145 = (uint32_t)v138 << 3;
                v146 = 0;
                do {
                    *(uint64_u *)(v141 + v146) = *(uint64_u *)(((char *)(v144)) + v146);
                    v146 = v146 + 8;
                } while (v145 != v146);
            }
        }
    L_b78:
        if ((void *)&a2->f0x40_64 != &v100->f0xa70_64) {
            v148 = v100->f0xa78_16;
            v147 = a2->f0x48_16;
            if (__builtin_expect(!!(v147 == v148 || a2->f0x4a_16 == 0), 0)) {
                v149 = v147;
                v150 = v148;
            } else {
                v151 = a2->f0x40_64;
                if (v151 == 0) {
                    v149 = v147;
                    v150 = v148;
                } else {
                    sub_144d9c130(v151);
                    v149 = a2->f0x48_16;
                    v150 = v100->f0xa78_16;
                }
            }
            if (v149 != v150) {
                a2->f0x48_16 = v150;
                a2->f0x4a_16 = v150;
                if (v150 == 0) {
                    a2->f0x40_64 = 0;
                    goto L_b96;
                }
                v152 = (uint32_t)v150 << 3;
                v153 = sub_144d9c140(8, v152);
                v154 = 0;
                do {
                    v155 = (void *)(v153 + v154);
                    if (v155 != NULL) {
                        *(uint64_u *)v155 = 0;
                    }
                    v154 = v154 + 8;
                } while (v152 != v154);
                a2->f0x40_64 = v153;
                v150 = a2->f0x48_16;
            } else {
                v153 = a2->f0x40_64;
            }
            if (v150 != 0) {
                v156 = (void *)v100->f0xa70_64;
                v157 = (uint32_t)v150 << 3;
                v158 = 0;
                do {
                    *(uint64_u *)(v153 + v158) = *(uint64_u *)(((char *)(v156)) + v158);
                    v158 = v158 + 8;
                } while (v157 != v158);
            }
        }
    L_b96:
        v159 = ((char *)((void *)v100)) + 2608;
        if ((void *)&a2->f0x50_64 != &v100->f0xa80_64) {
            v161 = v100->f0xa88_16;
            v160 = a2->f0x58_16;
            if (__builtin_expect(!!(v160 == v161 || a2->f0x5a_16 == 0), 0)) {
                v162 = v160;
                v163 = v161;
            } else {
                v164 = a2->f0x50_64;
                if (v164 == 0) {
                    v162 = v160;
                    v163 = v161;
                } else {
                    sub_144d9c130(v164);
                    v162 = a2->f0x58_16;
                    v163 = v100->f0xa88_16;
                }
            }
            if (v162 != v163) {
                a2->f0x58_16 = v163;
                a2->f0x5a_16 = v163;
                if (v163 == 0) {
                    a2->f0x50_64 = 0;
                    goto L_14388657a;
                }
                v165 = (uint32_t)v163 << 3;
                v166 = sub_144d9c140(8, v165);
                v167 = 0;
                do {
                    v168 = (void *)(v166 + v167);
                    if (v168 != NULL) {
                        *(uint64_u *)v168 = 0;
                    }
                    v167 = v167 + 8;
                } while (v165 != v167);
                a2->f0x50_64 = v166;
                v163 = a2->f0x58_16;
            } else {
                v166 = a2->f0x50_64;
            }
            if (v163 != 0) {
                v169 = (void *)v100->f0xa80_64;
                v170 = (uint32_t)v163 << 3;
                v171 = 0;
                do {
                    *(uint64_u *)(v166 + v171) = *(uint64_u *)(((char *)(v169)) + v171);
                    v171 = v171 + 8;
                } while (v170 != v171);
            }
        }
    L_14388657a:
        a2->f0x70_32 = v100->f0xaa0_32;
        *(uint128_t *)(((char *)((void *)a2)) + 96) = *(uint128_t *)(((char *)((void *)v100)) + 2704);
        if (v159 == a2) {
            return;
        }
        v172 = v100->f0xcf0_32;
        a2->f0x2c0_32 = v172;
        if (v172 != 0) {
            v173 = ((char *)((void *)a2)) + 128;
            v174 = ((char *)((void *)v100)) + 2736;
            v175 = ((int64_t)v172 << 5) + ((int64_t)v172 << 6);
            v176 = 0;
            do {
                v177 = ((char *)(v174)) + v176;
                v178 = *(v256_u *)v177;
                v179 = *(v256_u *)(((char *)(v177)) + 32);
                v180 = ((char *)(v173)) + v176;
                *(v256_u *)(((char *)(v180)) + 64) = *(v256_u *)(((char *)(v177)) + 64);
                *(v256_u *)(((char *)(v180)) + 32) = v179;
                *(v256_u *)v180 = v178;
                v176 = v176 + 96;
            } while (v175 != v176);
        }
    }
    return;
}

void sub_143886910(struct s_143886910_0 *a1, struct s_143886910_1 *a2, struct s_143886910_2 *a3)
{
    uint64_t v1, v4, v5, v7, v9, v14, v15, v16, v18, v20, v25, v26, v29, v30, v31, v32, v33, v34;
    int32_t v2, v3, v6, v8, v10, v11, v23, v24;
    float v12;
    void *v13;
    uint32_t v17, v19, v21, v22, v27, v28;
    uint8_t local_c88[104];
    uint8_t local_bb4[496];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    ((struct class_146559660 *)((struct class_146559660 *)local_c88))->ctor();
    sub_143885d20(a1->f0x9c_32, ((struct class_146559660 *)(local_c88)));
    v1 = sub_143885b60(a1);
    v2 = *(uint32_u *)&local_c88[96];
    v3 = *(uint32_u *)&local_c88[100];
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    if (a2->f0x4_32 != 0) {
        v4 = 0;
        do {
            v5 = v4 << 3;
            if ((uint8_t)sub_144f16110(*(uint32_u *)(a2->f0x8_64 + v5)) != 0) {
                sub_140058f30(((struct s_140058f30_0 *)(local_9b0)), *(uint32_u *)(a2->f0x8_64 + v5));
            }
            v4 = v4 + 1;
        } while (v4 < a2->f0x4_32);
        v6 = *(uint32_u *)&local_9b0[4];
        if (v6 != 0) {
            v7 = *(uint64_u *)&g_146df5b88;
            v8 = v2 < 2 ? 1 : v2;
            v9 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
            *(uint64_u *)&g_146df5b88 = v9;
            v10 = f32_to_i32_trunc((float)(int32_t)(v3 < v8 ? 1 : (v3 < (int32_t)v1 ? (uint32_t)v3 : (uint32_t)v1) - v8 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff)) + v8;
            if (v10 != 1) {
                if (v10 >= 2) {
                    if ((uint32_t)v1 == 0) {
                        v11 = 0;
                    } else {
                        v12 = (float)v6 * 3.0517578e-5f;
                        v13 = *(ptr_u *)&local_9b0[8];
                        v14 = *(uint32_u *)&local_bb4[492];
                        v15 = 0;
                        v16 = (uint64_t)local_bb4;
                        v11 = 0;
                        v17 = a3->f0x4_32;
                        v18 = 0;
                        do {
                            if (v15 >= v14 || *(uint8_t *)v16 == 0) {
                                v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                                *(uint64_u *)&g_146df5b88 = v9;
                                v19 = v17 + 1;
                                v20 = *(uint32_u *)(((char *)(v13)) + ((uint64_t)f32_to_i32_trunc(v12 * (float)(int32_t)((uint32_t)v9 & 0x7fff)) << 3));
                                a3->f0x4_32 = v19;
                                *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v17 << 3) + 8) = v20 + v18;
                                v11 = v11 + 1;
                                v17 = v19;
                            }
                            v15 = v15 + 1;
                            v16 = v16 + 96;
                            v18 = v18 + 0x100000000;
                        } while ((uint32_t)v1 != v15);
                    }
                    if (v11 > v10) {
                        v21 = a3->f0x4_32;
                        do {
                            v22 = v21 - 1;
                            v9 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                            v23 = f32_to_i32_trunc((float)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v9 & 0x7fff));
                            if (v22 != (uint32_t)v23) {
                                *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v23 << 3) + 8) = *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)v22 << 3) + 8);
                            }
                            v24 = v11 - 1;
                            v11 = v24;
                            v21 = v22;
                        } while (v11 > v10);
                        *(uint64_u *)&g_146df5b88 = v9;
                        a3->f0x4_32 = v22;
                    }
                }
            } else {
                v25 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
                v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                *(uint64_u *)&g_146df5b88 = v26;
                v27 = *(uint32_u *)(*(uint64_u *)&local_9b0[8] + ((uint64_t)f32_to_i32_trunc((float)v6 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v25 & 0x7fff)) << 3));
                v28 = a3->f0x4_32;
                a3->f0x4_32 = v28 + 1;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v28 << 3) + 8) = v27;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v28 << 3) + 12) = f32_to_i32_trunc((float)(int32_t)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff));
            }
        }
    }
    *(uint32_u *)&local_9b0[4] = 0;
    v29 = *(uint64_u *)&local_9b0[8];
    if (__builtin_expect(!!((uint64_t)local_9a0 != v29 && v29 != 0), 1)) {
        sub_144d9c130(v29);
    }
    *(ptr_u *)local_c88 = (void *)&g_146559660;
    if (__builtin_expect(!!(*(uint16_u *)&local_c88[90] != 0), 0)) {
        v30 = *(uint64_u *)&local_c88[80];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    if (*(uint16_u *)&local_c88[74] != 0) {
        v31 = *(uint64_u *)&local_c88[64];
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
    }
    if (*(uint16_u *)&local_c88[58] != 0) {
        v32 = *(uint64_u *)&local_c88[48];
        if (v32 != 0) {
            sub_144d9c130(v32);
        }
    }
    if (*(uint16_u *)&local_c88[42] != 0) {
        v33 = *(uint64_u *)&local_c88[32];
        if (v33 != 0) {
            sub_144d9c130(v33);
        }
    }
    if (*(uint16_u *)&local_c88[26] != 0) {
        v34 = *(uint64_u *)&local_c88[16];
        if (v34 != 0) {
            sub_144d9c130(v34);
        }
    }
    return;
}

struct class_14659e650 *class_146559660__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c41b30));
}

struct class_146559660 *class_146559660::vf3()
{
    struct class_146559660 *v1;
    int16_t v2, v7, v28, v36, v44;
    uint64_t v3, v4, v6, v11, v12, v13, v15, v16, v25, v27, v29, v30, v31, v33, v35, v37, v38, v39, v41,
        v43, v45, v46, v47, v49, v51, v55, v56;
    void *v5, *v8, *v17, *v26, *v32, *v34, *v40, *v42, *v48, *v50, *v52, *v54, *v57, *v60;
    v256_t v9, v10, v14, v18, v19, v20, v21, v22, v24, v58, v59;
    uint128_t v23;
    int32_t v53;

    v1 = (struct class_146559660 *)sub_144f97130(720);
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = ((struct class_146559660_vtbl *)((void *)&g_146559660));
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = 0;
    v1->f0x18_32 = 0;
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v1->f0x18_16 = v2;
        v1->f0x1a_16 = v2;
        v3 = (uint32_t)v2 << 2;
        v4 = sub_144d9c140(4, v3);
        v1->f0x10_64 = v4;
        v5 = (void *)this->f0x10_64;
        v6 = 0;
        do {
            *(uint32_u *)(v4 + v6) = *(uint32_u *)(((char *)(v5)) + v6);
            v6 = v6 + 4;
        } while (v3 != v6);
    }
    v1->f0x20_64 = 0;
    v1->f0x28_32 = 0;
    v7 = this->f0x28_16;
    if (v7 != 0) {
        v1->f0x28_16 = v7;
        v1->f0x2a_16 = v7;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v9 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v10 = v_eq32x8(v9, v9);
        v11 = (uint64_t)v7 + 0x3fffffffffffffff;
        v12 = v11 & 0x3fffffffffffffff;
        v13 = v12 - ((uint32_t)v11 & 7) + 8;
        v14 = or256(v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = 0;
        v16 = 0;
        do {
            v17 = ((char *)(v8)) + v15;
            v15 = v15 + 32;
            v18 = v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0);
            v19 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 24), (uint128_t)((uint64_t)v17 + 28), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v17 + 16), (uint128_t)((uint64_t)v17 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v17 + 8), (uint128_t)((uint64_t)v17 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)((uint64_t)v17 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v20 = xor256(v_shuffle64x4(v19, v19, 0, 2, 1, 3), v10);
            v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v10);
            v23 = (((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v20, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v20)));
            v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v8,   v16,   0,   trunc128_256(v24),   0,   extract128_256(v24, 128));
            v16 = v16 + 8;
        } while (v13 != v16);
        v1->f0x20_64 = (uint64_t)v8;
        v25 = (uint32_t)v7 << 2;
        v26 = (void *)this->f0x20_64;
        v27 = 0;
        do {
            *(uint32_u *)(((char *)(v8)) + v27) = *(uint32_u *)(((char *)(v26)) + v27);
            v27 = v27 + 4;
        } while (v25 != v27);
    }
    v1->f0x30_64 = 0;
    v1->f0x38_32 = 0;
    v28 = this->f0x38_16;
    if (v28 != 0) {
        v29 = (uint64_t)v28 << 3;
        v1->f0x38_16 = v28;
        v1->f0x3a_16 = v28;
        v30 = sub_144d9c140(8, v29);
        v31 = 0;
        do {
            v32 = (void *)(v30 + v31);
            if (v32 != NULL) {
                *(uint64_u *)v32 = 0;
            }
            v31 = v31 + 8;
        } while (v29 != v31);
        v1->f0x30_64 = v30;
        v33 = (uint32_t)v28 << 3;
        v34 = (void *)this->f0x30_64;
        v35 = 0;
        do {
            *(uint64_u *)(v30 + v35) = *(uint64_u *)(((char *)(v34)) + v35);
            v35 = v35 + 8;
        } while (v33 != v35);
    }
    v1->f0x40_64 = 0;
    v1->f0x48_32 = 0;
    v36 = this->f0x48_16;
    if (v36 != 0) {
        v37 = (uint64_t)v36 << 3;
        v1->f0x48_16 = v36;
        v1->f0x4a_16 = v36;
        v38 = sub_144d9c140(8, v37);
        v39 = 0;
        do {
            v40 = (void *)(v38 + v39);
            if (v40 != NULL) {
                *(uint64_u *)v40 = 0;
            }
            v39 = v39 + 8;
        } while (v37 != v39);
        v1->f0x40_64 = v38;
        v41 = (uint32_t)v36 << 3;
        v42 = (void *)this->f0x40_64;
        v43 = 0;
        do {
            *(uint64_u *)(v38 + v43) = *(uint64_u *)(((char *)(v42)) + v43);
            v43 = v43 + 8;
        } while (v41 != v43);
    }
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v44 = this->f0x58_16;
    if (v44 != 0) {
        v45 = (uint64_t)v44 << 3;
        v1->f0x58_16 = v44;
        v1->f0x5a_16 = v44;
        v46 = sub_144d9c140(8, v45);
        v47 = 0;
        do {
            v48 = (void *)(v46 + v47);
            if (v48 != NULL) {
                *(uint64_u *)v48 = 0;
            }
            v47 = v47 + 8;
        } while (v45 != v47);
        v1->f0x50_64 = v46;
        v49 = (uint32_t)v44 << 3;
        v50 = (void *)this->f0x50_64;
        v51 = 0;
        do {
            *(uint64_u *)(v46 + v51) = *(uint64_u *)(((char *)(v50)) + v51);
            v51 = v51 + 8;
        } while (v49 != v51);
    }
    v52 = ((char *)((void *)v1)) + 128;
    v1->f0x70_32 = this->f0x70_32;
    *(uint128_t *)(((char *)((void *)v1)) + 96) = *(uint128_t *)(((char *)((void *)this)) + 96);
    sub_1418853f0(((struct s_1418853f0_0 *)(v52)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 224)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 320)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 416)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 512)));
    sub_1418853f0(((struct s_1418853f0_0 *)(((char *)((void *)v1)) + 608)));
    v53 = this->f0x2c0_32;
    v1->f0x2c0_32 = v53;
    if (v53 != 0) {
        v54 = ((char *)((void *)this)) + 128;
        v55 = ((int64_t)v53 << 5) + ((int64_t)v53 << 6);
        v56 = 0;
        do {
            v57 = ((char *)(v54)) + v56;
            v58 = *(v256_u *)v57;
            v59 = *(v256_u *)(((char *)(v57)) + 32);
            v60 = ((char *)(v52)) + v56;
            *(v256_u *)(((char *)(v60)) + 64) = *(v256_u *)(((char *)(v57)) + 64);
            *(v256_u *)(((char *)(v60)) + 32) = v59;
            *(v256_u *)v60 = v58;
            v56 = v56 + 96;
        } while (v55 != v56);
    }
    return v1;
}

uint64_t sub_143887130(struct s_143887130_0 *a1)
{
    uint64_t r14;
    uint64_t rax;
    struct s_143887130_32 *v1;
    uint8_t v2, v19, v27, v28;
    uint64_t v3, v5, v16, v17, v36, v42;
    void *v4, *v9, *v12, *v26, *v35, *v41;
    uint32_t v6, v8, v15, v23, v24, v25, v29, v30, v34, v40, v43;
    int32_t v7;
    struct s_142096ab0_0 *v10;
    int64_t v11;
    struct s_143887130_33 *v13;
    struct s_145299ca0_0 *v14;
    struct s_143887130_34 *v18;
    struct s_143887130_35 *v20;
    struct s_143887130_36 *v21;
    struct s_143887130_37 *v22;
    struct s_143887130_38 *v31;
    uint128_t v32, v33;
    struct s_143887130_40 *v37;
    struct s_143887130_41 *v38;
    float v39;
    struct s_143887130_42 *v44;
    struct s_143887130_43 *v45;
    uint8_t local_c40[24];
    uint8_t local_c28[16];
    uint128_t local_c18;
    uint8_t local_c08[32];
    uint8_t local_6e8[36];

    v1 = (struct s_143887130_32 *)a1->f0xb0_64;
    v2 = a1->f0x121_8 >> 4;
    if (__builtin_expect(!!(((v1 != NULL) & v2) != 1), 0)) {
        return (rax & 0xffffffffffffff00) | v2;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    v4 = (void *)(v3 + 156);
    v5 = ((uint64_t)(sub_144db7a10(*(uint32_u *)v4)));
    if (__builtin_expect(!!(v5 == 0), 0)) {
        return v5;
    }
    *(uint64_u *)&local_c40[16] = v5;
    v6 = v1->f0xd00_32;
    v7 = v6 - 1;
    if (v7 < 0) {
        v8 = v6;
    } else {
        v9 = ((char *)((void *)v1)) + (uint64_t)(uint32_t)v7 * 144 + 136;
        v10 = ((struct s_142096ab0_0 *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)v7 << 4) + 1528));
        v11 = (uint32_t)v7;
        for (;;) {
            if (*(uint64_u *)v9 != 0) goto continue_b8;
            if (v1->f0xaa1_8 == 1) {
                sub_142096ab0(v10);
            }
            sub_1419a2de0(v1, (uint32_t)v11);
        continue_b8:
            r14 = v11 - 1;
            if (v11 > 0) {
                v9 = ((char *)(v9)) - 144;
                v10 = ((struct s_142096ab0_0 *)(((char *)((void *)v10)) - 16));
                v11 = r14;
            } else {
                break;
            }
        }
        v8 = v1->f0xd00_32;
    }
    if (v8 != 0) {
        v12 = ((char *)((void *)v1)) + 136;
        r14 = 0;
        do {
            v13 = ((struct class_1462e6510 *)(*(ptr_u *)v12));
            if (v13 == NULL) goto continue_b27;
            v14 = (struct s_145299ca0_0 *)sub_144ec2d10(v13->f0x9c_32);
            if (v14 != NULL) {
                *(uint32_u *)local_c28 = 0;
                sub_144ec2e30(((struct s_140005030_32 *)(local_c28)), 1.0f);
                local_c18 = *(uint64_u *)local_c28;
                sub_145299a50(v14, 0x281e61a500000000, &local_c18, 1, 0);
            }
            if (v13->f0x30_8 != 2) goto continue_b27;
            v15 = v13->f0x9c_32;
            v16 = ((uint64_t)(sub_144dc3fe0(v15)));
            v17 = sub_144dd11b0(v15);
            if ((uint8_t)sub_1409d3e70(0xdcb30937, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                if (((uint8_t)v17 & (((uint64_t)(sub_144de6230(v13->f0x9c_32))) != v3)) != 0) goto continue_b27;
            }
            *(uint64_u *)&local_c28[8] = v16;
            v18 = ((struct s_14018d860_44 *)(*(ptr_u *)&local_c40[16]));
            v19 = v1->f0xaa1_8;
            if ((uint8_t)sub_142061000(v13, v18->f0x220_32, v19) == 0) {
                if ((uint8_t)v17 != 0 || v19 != 0) {
                    if (v13->f0x30_8 != 2 || v19 != 0) goto continue_b27;
                    v20 = (struct s_143887130_35 *)sub_144dc3fe0(v13->f0x9c_32);
                    if (v20->f0xb6_8 == 1) {
                        sub_143888640(v13, v20);
                    }
                } else {
                    v21 = ((struct s_143887130_36 *)(*(ptr_u *)&local_c28[8]));
                    v22 = (struct s_143887130_37 *)sub_1413b32f0(v1, v21->f0xb0_32);
                    v23 = v22->f0x58_32;
                    v24 = *(uint32_u *)sub_1413b2eb0(v1);
                    sub_1418927b0(v21->f0x18_32, ((void *)(v21->f0x20_64)), local_c40, v24, v23);
                    v25 = *(uint32_u *)local_c40;
                    *(ptr_u *)local_6e8 = v13;
                    *(ptr_u *)&local_6e8[8] = v21;
                    *(uint64_u *)&local_6e8[16] = v3;
                    *(ptr_u *)&local_6e8[24] = v22;
                    *(ptr_u *)local_c08 = local_6e8;
                    *(ptr_u *)&local_c08[16] = (void *)sub_1422e66b0;
                    *(ptr_u *)&local_c08[8] = (void *)sub_143887810;
                    *(ptr_u *)&local_c08[24] = (void *)sub_140004380;
                    *(uint32_u *)&local_6e8[32] = v25;
                    sub_1402e5b80(7, ((struct s_140007b80_0 *)(local_c08)));
                }
            } else {
                sub_143887640(((struct s_1400016d0_33 *)(v3)), v13, ((struct s_1409e4d40_41 *)(v18)), v1, (uint32_t)r14);
                sub_1419a22c0(((struct s_1419a22c0_0 *)(v3)), ((struct s_1419a22c0_0 *)(v13)), v1, (uint32_t)r14);
            }
        continue_b27:
            r14 = r14 + 1;
            v12 = ((char *)(v12)) + 144;
        } while (r14 < v1->f0xd00_32);
    }
    v26 = (void *)(v3 + 48);
    v27 = *(uint8_t *)v26;
    v28 = v27;
    v29 = *(uint32_u *)v4;
    if ((uint8_t)sub_14515d9e0(v27, v29) == 0 || v1->f0xa98_8 != 1) {
        v30 = v29;
    } else {
        v31 = (struct s_143887130_38 *)sub_144dd1230(v29);
        if (v31 == NULL) {
            v30 = v29;
        } else if (!(*(float_u *)(*(uint64_u *)&local_c40[16] + 1116) > 0.0f)) {
            v30 = v29;
        } else if (!(v31->f0x44_f32 >= 0.95f)) {
            v30 = v29;
        } else {
            sub_143885160(v29);
            v28 = *(uint8_t *)v26;
            v30 = *(uint32_u *)v4;
        }
    }
    v5 = sub_14515d9e0(v28, v30);
    if (__builtin_expect(!!((uint8_t)v5 != 0 && v1->f0xa9a_8 == 1), 1)) {
        v32 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v3 + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        if (0.42261824f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)))) {
            v5 = sub_143885160(v30);
        }
    }
    if (v1->f0xa9b_8 == 1) {
        v34 = v1->f0xd00_32;
        if (v34 == 0) {
            v5 = v34;
        } else {
            v35 = ((char *)((void *)v1)) + 64;
            v36 = 0;
            v5 = v34;
            do {
                v37 = ((struct class_1462e6510 *)(*(ptr_u *)(((char *)(v35)) + v36 * 144 + 72)));
                if (v37 == NULL || v37->f0x30_8 != 2) goto continue_b51;
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_c08)), ((struct s_1400016d0_33 *)(v37)));
                sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6e8)), ((struct class_1461bf888 *)(local_c08)), 0);
                *(ptr_u *)local_c40 = local_6e8;
                *(uint64_u *)&local_c40[8] = 0;
                for (;;) {
                    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c40)));
                    v38 = ((struct s_1434feaf0_33 *)(*(ptr_u *)local_c40));
                    if (v38 == NULL) break;
                    if (((uint64_t)(sub_1451f53e0(v38->f0x664_32))) == v3) continue;
                    v39 = v38->f0x66c_f32;
                    if (v39 != 0.0f && v39 >= v1->f0xa9c_f32) {
                        sub_143867e50(v37);
                    }
                }
                sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
                v5 = v1->f0xd00_32;
            continue_b51:
                v36 = v36 + 1;
            } while (v36 < (uint32_t)v5);
        }
    }
    if (v1->f0xaa3_8 != 1) {
        return v5;
    }
    v40 = v1->f0xd00_32;
    if (v40 == 0) {
        return v5;
    }
    v41 = ((char *)((void *)v1)) + 136;
    v42 = 0;
    v43 = v40;
    do {
        v44 = ((struct s_140051d40_34 *)(*(ptr_u *)v41));
        if (v44 == NULL || v44->f0x30_8 != 2) goto continue_b60;
        v45 = (struct s_143887130_43 *)sub_1450572a0(v44->f0x9c_32);
        if (v45 != NULL && (v45->f0x10_8 & 4) != 0) {
            sub_145883d30(v45, 1);
            v43 = v1->f0xd00_32;
        }
    continue_b60:
        v42 = v42 + 1;
        v5 = v43;
        v41 = ((char *)(v41)) + 144;
    } while (v42 < v5);
    return v5;
}

void sub_143887640(struct s_143887640_0 *a1, struct s_143887640_1 *a2, struct s_143887640_2 *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v5;
    struct s_143887640_32 *v2;
    struct s_143887640_33 *v3;
    void *v4;
    v256_t v6, v7;
    uint64_t v8, v9;
    uint8_t local_118[64];
    uint8_t local_d8[24];
    uint8_t local_b8[120];

    v1 = a5;
    v2 = (struct s_143887640_32 *)sub_144dc3fe0(a2->f0x9c_32);
    v2->f0xb6_8 = 0;
    v3 = (struct s_143887640_33 *)sub_145504340(a2->f0x9c_32);
    if (v3 != NULL) {
        v3->f0x10_8 = v3->f0x10_8 & 0xfd;
        sub_143d3ed30(v3, 0);
    }
    v4 = ((char *)(a4)) + (uint64_t)v1 * 144;
    if (*(uint8_t *)(((char *)(v4)) + 144) != 0 || (a3->f0x229_8 & 2) != 0) {
        sub_142096ab0(((struct s_142096ab0_0 *)(((char *)(a4)) + ((uint64_t)v1 << 4) + 1528)));
        if (__builtin_expect(!!((uint8_t)sub_144dd0b00(a1) != 0), 0)) {
            v5 = *(uint32_u *)(((char *)(sub_144e72cf0(a1->f0x9c_32))) + 156);
            if ((uint8_t)sub_145d975f0(v5) != 0) {
                return;
            }
        }
        *(uint64_u *)local_118 = 0x3f800000;
        *(uint64_u *)&local_118[8] = 0;
        *(uint64_u *)&local_118[24] = 0;
        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
        *(uint64_u *)&local_118[32] = 0;
        *(uint64_u *)&local_118[40] = 0x3f800000;
        *(uint128_t *)&local_118[48] = 0;
        if ((uint8_t)sub_141b2ba60(a1, a2, v1, local_118) == 0) {
            return;
        }
        v6 = *(v256_u *)local_118;
        v7 = *(v256_u *)&local_118[32];
        *(ptr_u *)local_b8 = ((char *)(v4)) + 64;
        *(ptr_u *)local_d8 = local_b8;
        *(ptr_u *)&local_d8[8] = (void *)sub_1438895b0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1424cd4b0;
        *(v256_u *)&local_b8[16] = v6;
        *(v256_u *)&local_b8[48] = v7;
        *(ptr_u *)&local_b8[80] = a1;
        *(uint32_u *)&local_b8[96] = v1;
        *(ptr_u *)&local_b8[88] = a2;
        *(ptr_u *)&local_b8[104] = a4;
        *(ptr_u *)&local_b8[112] = v2;
        v8 = (uint64_t)sub_140004380;
        v9 = (uint64_t)local_d8;
    } else {
        *(ptr_u *)local_b8 = a1;
        *(ptr_u *)&local_b8[8] = a2;
        *(uint32_u *)&local_b8[16] = v1;
        *(ptr_u *)&local_b8[24] = a4;
        *(ptr_u *)local_118 = local_b8;
        *(ptr_u *)&local_b8[32] = v2;
        *(ptr_u *)&local_118[8] = (void *)sub_143889880;
        *(ptr_u *)&local_118[16] = (void *)sub_1422e66b0;
        v8 = (uint64_t)sub_140004380;
        v9 = (uint64_t)local_118;
    }
    *(uint64_u *)(v9 + 24) = v8;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(v9)));
    return;
}

uint64_t sub_143887810(struct s_143887810_0 *a1)
{
    struct s_143887810_32 *v1, *v68;
    struct s_14532f2d0_0 *v2;
    uint64_t v3, v24;
    struct s_1400746e0_0 *v4;
    uint32_t v5, v8, v9, v11, v12, v14, v15, v18, v20, v21, v22, v26, v28, v29, v30, v32, v33, v36, v38,
        v39, v40, v45, v46, v67;
    uint128_t v6, v13, v17, v31, v35, v42, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v62, v63, v64, v65, v66, v70, v71, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v172, v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186,
        v187, v188, v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199;
    struct s_143887810_33 *v7, *v25, *v47, *v169, *v171;
    void *v10, *v16, *v19, *v27, *v34, *v37;
    bool v23, v41;
    struct s_143887810_34 *v43, *v72;
    struct s_1400746e0_0 *v44;
    struct s_143887810_35 *v48, *v170;
    v256_t v69, v73;
    uint8_t local_288[32];
    uint8_t local_268[272];
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (struct s_143887810_32 *)a1->f0x0_64;
    v2 = (struct s_14532f2d0_0 *)sub_144ef4040(v1);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x10_64;
    *(uint8_t *)&local_268[106] = 0;
    *(uint128_t *)local_288 = 0;
    *(uint64_u *)local_268 = v3;
    *(uint64_u *)&local_268[8] = 0xffffffff00000000;
    *(uint128_t *)&local_268[32] = 0;
    *(uint64_u *)&local_268[48] = 0;
    *(uint64_u *)&local_268[56] = 0x3f80000000000000;
    *(uint64_u *)&local_268[16] = 0xffffffffffffffff;
    *(uint128_t *)&local_268[64] = 0;
    *(uint64_u *)&local_268[80] = 0;
    *(uint64_u *)&local_268[88] = 0x3f80000000000000;
    *(uint16_u *)&local_268[104] = 0;
    *(uint64_u *)&local_268[96] = 0;
    *(uint64_u *)&local_268[128] = 0xbf800000;
    *(uint64_u *)&local_268[112] = 0xbf80000000000000;
    *(uint64_u *)&local_268[120] = 0x3e80000000000000;
    v4 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1, u128(0x3e80000000000000, 0xbf80000000000000));
    if (v4 == NULL) {
        v5 = 0xffffffff;
        v6 = 0;
    } else {
        v7 = (struct s_143887810_33 *)a1->f0x8_64;
        v8 = v7->f0x18_32;
        if (v8 == 0) {
            v9 = 0xffffffff;
            v10 = (void *)v7->f0x20_64;
        } else {
            v11 = a1->f0x20_32;
            v10 = (void *)v7->f0x20_64;
            v12 = v8 - 1;
            v13 = (uint8_t)v11 & 0x7f;
            v14 = v11 >> 7;
            for (;;) {
                v15 = v14 & v12;
                v16 = ((char *)(v10)) + (uint64_t)v15 * 1808;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v19)) + (uint64_t)v21 * 112) == v11) {
                            v9 = v21 | (v15 << 4);
                            goto break_b12;
                        }
                        v22 = (v20 - 1) & v20;
                        v20 = v22;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
                    v9 = 0xffffffff;
                    break;
                }
                v14 = v15 + 1;
            }
        }
    break_b12:
        v23 = v9 == -1;
        v24 = sub_1417bc490(v4, *(uint32_u *)*(uint64_u *)((v23 ? 0 : (v23 ? 0 : (uint64_t)(v9 & 0xf) * 112 + ((uint64_t)(v9 >> 4) * 1808 + (uint64_t)v10) + 16) + 16) + 8));
        *(uint32_u *)&local_268[20] = v24;
        v25 = (struct s_143887810_33 *)a1->f0x8_64;
        v26 = a1->f0x20_32;
        v27 = (void *)v25->f0x20_64;
        v28 = v25->f0x18_32;
        sub_140c7caa0(v28, v27, ((void *)(*(uint64_u *)(a1->f0x0_64 + 32))), local_288, v26, 0);
        if (v28 == 0) {
            v29 = 0xffffffff;
        } else {
            v30 = v28 - 1;
            v31 = (uint8_t)v26 & 0x7f;
            v32 = v26 >> 7;
            for (;;) {
                v33 = v32 & v30;
                v34 = ((char *)(v27)) + (uint64_t)v33 * 1808;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = ((char *)(v34)) + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint32_u *)(((char *)(v37)) + (uint64_t)v39 * 112) == v26) {
                            v29 = v39 | (v33 << 4);
                            goto break_b21;
                        }
                        v40 = (v38 - 1) & v38;
                        v38 = v40;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
                    v29 = 0xffffffff;
                    break;
                }
                v32 = v33 + 1;
            }
        }
    break_b21:
        v41 = v29 == -1;
        v42 = *(uint128_u *)(*(uint64_u *)((v41 ? 0 : (v41 ? 0 : (uint64_t)(v29 & 0xf) * 112 + ((uint64_t)v27 + (uint64_t)(v29 >> 4) * 1808) + 16) + 16) + 8) + 32);
        v5 = v24;
        v6 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), v42);
    }
    v43 = (struct s_143887810_34 *)a1->f0x10_64;
    v44 = (struct s_1400746e0_0 *)VCALL(v43, 21)(v43);
    if (v44 == NULL) {
        v45 = 0xffffffff;
    } else {
        v46 = (uint32_t)sub_1417bc490(v44, *(uint32_u *)a1->f0x18_64);
        *(uint32_u *)&local_268[16] = v46;
        v45 = v46;
    }
    v47 = (struct s_143887810_33 *)a1->f0x8_64;
    if (v47->f0xb6_8 == 0) {
        v48 = (struct s_143887810_35 *)a1->f0x18_64;
        *(uint128_t *)&local_268[32] = v_fsub32x4(*(uint128_t *)(((char *)((void *)v48)) + 16), *(uint128_u *)local_288);
        v49 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v48)) + 32), v6);
        v50 = v_fmul32x4(v49, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v51 = (v50 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v52 = v_ftosi_rtz32x4(v_fadd32x4(v50, v51));
        v53 = v_sitof32x4(v52);
        v54 = v_fmuladd32x4(v53, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v53, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v49, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v55 = v_fmul32x4(v54, v54);
        v56 = v_fmuladd32x4(v_fmul32x4(v55, v54), v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v54);
        v57 = v52 & u128(0x100000001, 0x100000001);
        v58 = v_fmuladd32x4(v55, v_fmuladd32x4(v55, v_fmuladd32x4(v55, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v_select32x4(v_eq32x4(v57, 0), v56, v58);
        v60 = v_select32x4(v_sub32x4(0, v57), v56, v58);
        v61 = v_select32x4(v_eq32x4(v_sub32x4(v52, v_eq32x4(v51, v51)) & u128(0x200000002, 0x200000002), 0), v60, v60 ^ u128(0x8000000080000000, 0x8000000080000000));
        v62 = v_select32x4(v_eq32x4(v52 & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000));
        v63 = (uint32_t)v61;
        v64 = (uint32_t)v62;
        v65 = v_shuffle32x4(v62, v61, 2, 2, 6, 6);
        v66 = v_shuffle32x4(v61, v62, 2, 2, 6, 6);
        *(uint128_t *)&local_268[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v62, v61, 1, 1, 5, 5), v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v_shuffle32x4(v65, v65, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_shuffle32x4(v61, v62, 1, 1, 5, 5)), v_shuffle32x4(v66, v66, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v67 = 2;
    } else {
        v47->f0xb8_32 = 0;
        v68 = (struct s_143887810_32 *)a1->f0x0_64;
        if ((int32_t)v5 < 0) {
            v69 = *(v256_u *)(((char *)((void *)v68)) + 64);
            *(v256_u *)&local_158[16] = *(v256_u *)(((char *)((void *)v68)) + 80);
            *(v256_u *)local_158 = v69;
            v70 = *(uint128_t *)(((char *)((void *)v68)) + 112);
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
        } else {
            VCALL(v68, 29)(v68, v5, local_158);
        }
        v72 = (struct s_143887810_34 *)a1->f0x10_64;
        *(uint128_t *)&local_268[256] = v6;
        if ((int32_t)v45 < 0) {
            v73 = *(v256_u *)(((char *)((void *)v72)) + 64);
            *(v256_u *)&local_118[16] = *(v256_u *)(((char *)((void *)v72)) + 80);
            *(v256_u *)local_118 = v73;
            v74 = *(uint128_t *)(((char *)((void *)v72)) + 112);
            v75 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v74, v74, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v76 = v_fmuladd32x4(v_shuffle64x2(v75, v75, 1, 3), 0x4200000042000000, v74);
            *(uint128_t *)&local_288[16] = v76;
            *(uint128_t *)&local_118[48] = v76;
        } else {
            VCALL(v72, 29)(v72, v45, local_118);
            *(uint128_t *)&local_288[16] = *(uint128_t *)&local_118[48];
        }
        v77 = *(uint128_t *)&local_118[16];
        v78 = *(uint128_t *)&local_158[16];
        v79 = *(uint128_t *)local_118;
        v80 = *(uint128_t *)&local_118[32];
        v81 = *(uint128_t *)&local_158[32];
        *(uint128_t *)&local_268[208] = v80;
        *(uint128_t *)&local_268[224] = v77;
        v82 = v_shuffle32x4(v_fmul32x4(v77, v78), 0, 0, 1, 2, 7);
        v83 = v_shuffle32x4(v_fmul32x4(v80, v78), 0, 0, 1, 2, 7);
        v84 = v_shuffle32x4(v_fmul32x4(v79, v78), 0, 0, 1, 2, 7);
        *(uint128_t *)&local_268[176] = v83;
        *(uint128_t *)&local_268[160] = v82;
        v85 = v_shuffle32x4(v_fmul32x4(v79, v81), 0, 0, 1, 2, 7);
        v86 = v_shuffle32x4(v_fmul32x4(v77, v81), 0, 0, 1, 2, 7);
        v87 = v_shuffle32x4(v_fmul32x4(v80, v81), 0, 0, 1, 2, 7);
        v88 = v_fadd32x4(v_shuffle32x4(v84, v82, 0, 2, 4, 6), v_shuffle32x4(v84, v82, 1, 3, 5, 7));
        v89 = v_fadd32x4(v_shuffle32x4(v83, v84, 0, 2, 4, 6), v_shuffle32x4(v83, v84, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v87, v86, 0, 2, 4, 6), v_shuffle32x4(v87, v86, 1, 3, 5, 7));
        v91 = v_fadd32x4(v_shuffle32x4(v85, v86, 0, 2, 4, 6), v_shuffle32x4(v85, v86, 1, 3, 5, 7));
        *(uint128_t *)&local_268[192] = v88;
        v92 = v_fadd32x4(v_shuffle32x4(v91, v90, 0, 2, 4, 6), v_shuffle32x4(v91, v90, 1, 3, 5, 7));
        *(uint128_t *)&local_268[240] = v92;
        v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
        v96 = rsqrtps(v95);
        v97 = v_fadd32x4(v_shuffle32x4(v82, v83, 0, 2, 4, 6), v_shuffle32x4(v82, v83, 1, 3, 5, 7));
        v98 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v96, v96), v95), u128(0x3f0000003f000000, 0x3f0000003f000000)), v96, v96), v92);
        v100 = v_shuffle32x4(v99, v99, 2, 0, 5, 7);
        v101 = v_shuffle32x4(v99, v99, 1, 2, 4, 7);
        *(uint64_u *)&local_268[144] = 0x3f0000003f000000;
        *(uint64_u *)&local_268[152] = 0x3f0000003f000000;
        v102 = v_fmuladd32x4(v_fneg32x4(v101), v_fadd32x4(v_shuffle32x4(v89, v98, 0, 2, 4, 6), v_shuffle32x4(v89, v98, 1, 3, 5, 7)), v_fmul32x4(v100, v_fadd32x4(v_shuffle32x4(v97, v88, 0, 2, 4, 6), v_shuffle32x4(v97, v88, 1, 3, 5, 7))));
        v103 = v_shuffle32x4(v_fmul32x4(v102, v102), 0, 0, 1, 2, 7);
        v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
        v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
        v106 = rsqrtps(v105);
        v107 = (uint32_t)v99;
        v108 = v_fmul32x4(v102, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v105), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106));
        v109 = v_shuffle32x4(v108, v108, 2, 2, 6, 6);
        v110 = v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v108, v108, 1, 2, 4, 7), v_fmul32x4(v101, v_shuffle32x4(v108, v108, 2, 0, 5, 7)));
        v111 = rcpps(v109);
        v112 = v_fmuladd32x4(v_fmuladd32x4(v109, v111, u128(0xbf800000bf800000, 0xbf800000bf800000)), v111, v_fneg32x4(v111));
        v113 = (uint32_t)v110;
        v114 = v_fmuladd32x4(v_fneg32x4(v108), v108, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v115 = rsqrtps(v114);
        v116 = v109 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v117 = v_fcmp_ugt32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v116), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v116));
        v118 = v_select32x4(v117, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114), v99, 1, 3), v_shuffle64x2(v99, v108, 1, 2), 2, 0, 6, 4), v_fmul32x4(v112, v_shuffle32x4(v107, v107, 0, 0, 0, 0)));
        v119 = v_select32x4(v117, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v110, v108, 1, 3), v108, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v112));
        v120 = rcpps(v118);
        v121 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v120, u128(0xbf800000bf800000, 0xbf800000bf800000))), v120, v120), v119);
        v122 = rcpps(v121);
        v123 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v124 = v_select32x4(v123, v_fmuladd32x4(v_fmuladd32x4(v121, v122, u128(0xbf800000bf800000, 0xbf800000bf800000)), v122, v_fneg32x4(v122)), v121);
        v125 = v_fmul32x4(v124, v124);
        v126 = v_fmul32x4(v125, v125);
        v127 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v126, v126), v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v125, v124), v_fmuladd32x4(v125, v_fmuladd32x4(v125, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v124, v123 & ((v121 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v128 = v118 ^ u128(0x8000000080000000, 0x8000000080000000);
        v129 = v_select32x4(v_fcmp_oeq32x4(v128, v118), v_select32x4(v_fcmp_olt32x4(0, v119), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v118, v128), v_fadd32x4(v127, v_select32x4(v_fcmp_olt32x4(v119, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v127));
        v130 = v_shuffle32x4(v_select32x4(v117, v129, (uint128_t)(uint64_t)v_fmul32x4(v109, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v129, 4, 1, 2, 3);
        v131 = v_fmul32x4(v130, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v132 = *(uint128_t *)&local_268[224];
        v133 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v134 = v_sitof32x4(v133);
        v135 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v134, v_fmuladd32x4(v134, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v130, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v136 = v_fmul32x4(v135, v135);
        v137 = v_fmuladd32x4(v_fmul32x4(v136, v135), v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v135);
        v138 = v_fmuladd32x4(v136, v_fmuladd32x4(v136, v_fmuladd32x4(v136, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v139 = v133 & u128(0x100000001, 0x100000001);
        v140 = *(uint128_t *)&local_268[208];
        v141 = v_select32x4(v_eq32x4(v139, 0), v137, v138);
        v142 = v_select32x4(v_sub32x4(0, v139), v137, v138);
        v143 = v_eq32x4(v133 & u128(0x200000002, 0x200000002), 0);
        v144 = v_select32x4(v143, v141, v141 ^ u128(0x8000000080000000, 0x8000000080000000));
        v145 = v_eq32x4(v143, v143);
        v146 = v_select32x4(v_eq32x4(v_sub32x4(v133, v145) & u128(0x200000002, 0x200000002), 0), v142, v142 ^ u128(0x8000000080000000, 0x8000000080000000));
        v147 = *(uint128_t *)local_158;
        v148 = v_fsub32x4(*(uint128_t *)&local_158[48], *(uint128_u *)&local_288[16]);
        v149 = v_shuffle32x4(v_fmul32x4(v132, v147), 0, 0, 1, 2, 7);
        v150 = v_shuffle32x4(v_fmul32x4(v140, v147), 0, 0, 1, 2, 7);
        v151 = v_shuffle32x4(v_fmul32x4(v79, v147), 0, 0, 1, 2, 7);
        v152 = *(uint128_t *)&local_268[192];
        v153 = v_fadd32x4(v_shuffle32x4(v150, v149, 0, 2, 4, 6), v_shuffle32x4(v150, v149, 1, 3, 5, 7));
        v154 = v_fadd32x4(v_shuffle32x4(v151, v149, 0, 2, 4, 6), v_shuffle32x4(v151, v149, 1, 3, 5, 7));
        v155 = v_shuffle32x4(v_fmul32x4(v148, v140), 0, 0, 1, 2, 7);
        v156 = *(uint128_t *)&local_268[176];
        v157 = *(uint128_u *)&local_268[160];
        v158 = v_fadd32x4(v_shuffle32x4(v156, v157, 0, 2, 4, 6), v_shuffle32x4(v156, v157, 1, 3, 5, 7));
        v159 = v_shuffle32x4(v_fmul32x4(v79, v148), 0, 0, 1, 2, 7);
        v160 = v_shuffle32x4(v_fmul32x4(v132, v148), 0, 0, 1, 2, 7);
        v161 = v_fadd32x4(v_shuffle32x4(v155, v160, 0, 2, 4, 6), v_shuffle32x4(v155, v160, 1, 3, 5, 7));
        v162 = v_fadd32x4(v_shuffle32x4(v159, v160, 0, 2, 4, 6), v_shuffle32x4(v159, v160, 1, 3, 5, 7));
        v163 = v_fadd32x4(v_shuffle32x4(v162, v161, 0, 2, 4, 6), v_shuffle32x4(v162, v161, 1, 3, 5, 7));
        v164 = (uint32_t)v146;
        v165 = (uint32_t)v144;
        v166 = v_shuffle32x4(v144, v146, 2, 2, 6, 6);
        v167 = v_shuffle32x4(v146, v144, 2, 2, 6, 6);
        *(uint128_t *)&local_268[32] = v163;
        *(uint128_t *)&local_268[48] = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v165, v165, 0, 0, 0, 0), v_shuffle32x4(v146, v144, 1, 1, 5, 5)), v_shuffle32x4(v167, v167, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v144, v146, 1, 1, 5, 5), v_shuffle32x4(v164, v164, 0, 0, 0, 0)), v_shuffle32x4(v166, v166, 0, 2, 5, 7)) ^ 0x80000000);
        v169 = (struct s_143887810_33 *)a1->f0x8_64;
        v168 = *(uint128_t *)&local_268[240];
        *(uint128_t *)(((char *)((void *)v169)) + 192) = v_fadd32x4(v_shuffle32x4(v154, v153, 0, 2, 4, 6), v_shuffle32x4(v154, v153, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)v169)) + 208) = v_fadd32x4(v_shuffle32x4(v152, v158, 0, 2, 4, 6), v_shuffle32x4(v152, v158, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)v169)) + 224) = v168;
        *(uint128_t *)(((char *)((void *)v169)) + 240) = v163;
        v170 = (struct s_143887810_35 *)a1->f0x18_64;
        v171 = (struct s_143887810_33 *)a1->f0x8_64;
        v172 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v170)) + 32), *(uint128_u *)&local_268[256]);
        v173 = v_fmul32x4(v172, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v174 = v_ftosi_rtz32x4(v_fadd32x4(v173, (v173 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_268[144]));
        v175 = v_sitof32x4(v174);
        v176 = v_fmuladd32x4(v175, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v175, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v172, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v177 = v_fmul32x4(v176, v176);
        v178 = v_fmuladd32x4(v_fmul32x4(v177, v176), v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v176);
        v179 = v_fmuladd32x4(v177, v_fmuladd32x4(v177, v_fmuladd32x4(v177, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v180 = v174 & u128(0x100000001, 0x100000001);
        v181 = v_select32x4(v_eq32x4(v180, 0), v178, v179);
        v182 = v_select32x4(v_sub32x4(0, v180), v178, v179);
        v183 = v_select32x4(v_eq32x4(v174 & u128(0x200000002, 0x200000002), 0), v181, v181 ^ u128(0x8000000080000000, 0x8000000080000000));
        v184 = v_select32x4(v_eq32x4(v_sub32x4(v174, v145) & u128(0x200000002, 0x200000002), 0), v182, v182 ^ u128(0x8000000080000000, 0x8000000080000000));
        v185 = (uint32_t)v183;
        v186 = (uint32_t)v184;
        v187 = v_shuffle32x4(v183, v184, 2, 2, 6, 6);
        v188 = v_shuffle32x4(v184, v183, 2, 2, 6, 6);
        v189 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v183, v184, 1, 1, 5, 5), v_shuffle32x4(v186, v186, 0, 0, 0, 0)), v_shuffle32x4(v187, v187, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v_shuffle32x4(v184, v183, 1, 1, 5, 5)), v_shuffle32x4(v188, v188, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v190 = v_fadd32x4(v189, v189);
        v191 = v_shuffle32x4(v189, v189, 3, 3, 7, 7);
        v192 = v_shuffle32x4(v189, v189, 1, 2, 4, 7);
        v193 = v_shuffle32x4(v189, v189, 2, 0, 5, 7);
        v194 = v_shuffle32x4(v190, v190, 1, 2, 4, 7);
        v195 = v_fmuladd32x4(v193, v190, v_fmul32x4(v194, v191));
        v196 = v_shuffle32x4(v190, v190, 2, 0, 5, 7);
        v197 = v_fmuladd32x4(v_fneg32x4(v191), v196, v_fmul32x4(v192, v190));
        v198 = v_fmuladd32x4(v_fneg32x4(v196), v193, v_fneg32x4(v_fmuladd32x4(v192, v194, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v199 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v170)) + 16), *(uint128_u *)local_288);
        *(uint128_t *)(((char *)((void *)v171)) + 256) = v_shuffle32x4(v197, v_shuffle32x4(v198, v195, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v171)) + 272) = v_shuffle32x4(v195, v_shuffle32x4(v197, v198, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v171)) + 288) = v_shuffle32x4(v198, v_shuffle32x4(v195, v197, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)((void *)v171)) + 304) = v199;
        v48 = (struct s_143887810_35 *)a1->f0x18_64;
        v67 = *(uint32_u *)&local_268[96] | 2;
    }
    *(uint32_u *)&local_268[112] = v48->f0x34_32;
    *(uint32_u *)&local_268[96] = v67;
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140adf130)(a1->f0x0_64, local_268, 0)   == 0) {
        sub_143885100(*(uint32_u *)(a1->f0x10_64 + 156), *(uint32_u *)(a1->f0x8_64 + 176));
    }
    v2 = (struct s_14532f2d0_0 *)sub_14515d910(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v2 != NULL) {
        v2 = (struct s_14532f2d0_0 *)sub_14532f2d0(v2, 0xffff);
    }
    return (uint64_t)v2;
}

void sub_143888640(void *a1, struct s_143888640_1 *a2)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[32];
    uint8_t local_f8[80];

    v1 = f32_fma(*(float_u *)&g_1492e3308, 0.85f, a2->f0xb8_f32);
    v2 = ~insert128(0x3f59999a, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v1)), 0, 32);
    a2->f0xb8_32 = v2;
    if (!(1.0f > as_f32((uint32_t)v2))) {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 256);
        v4 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        v5 = *(uint128_t *)(((char *)((void *)a2)) + 288);
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 304);
        a2->f0xb6_8 = 0;
    } else {
        v7 = *(uint128_t *)(((char *)((void *)a2)) + 288);
        *(uint128_t *)local_128 = v2;
        v8 = *(uint128_t *)(((char *)((void *)a2)) + 272);
        v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7);
        v14 = v_shuffle32x4(v13, v13, 2, 0, 5, 7);
        v15 = v_shuffle32x4(v13, v13, 1, 2, 4, 7);
        v16 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v8, v8, 2, 0, 5, 7), v_fmul32x4(v14, v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = rsqrtps(v19);
        v21 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20));
        v22 = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v15));
        v23 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v24 = rcpps(v23);
        v25 = v_fmuladd32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v24, v_fneg32x4(v24));
        v26 = (uint32_t)v22;
        v27 = (uint32_t)v13;
        v28 = v_fmuladd32x4(v_fneg32x4(v21), v21, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v29 = rsqrtps(v28);
        v30 = v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_148 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v31 = v_fcmp_ugt32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
        v32 = v_select32x4(v31, v_shuffle32x4(v_shuffle64x2(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28), v13, 1, 3), v_shuffle64x2(v13, v21, 1, 2), 2, 0, 6, 4), v_fmul32x4(v25, v_shuffle32x4(v27, v27, 0, 0, 0, 0)));
        v33 = v_select32x4(v31, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v22, v21, 1, 3), v21, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v25, v_shuffle32x4(v26, v26, 0, 0, 0, 0)));
        v34 = rcpps(v32);
        v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v34, v34), v33);
        v36 = rcpps(v35);
        v37 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v38 = v_select32x4(v37, v_fmuladd32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000)), v36, v_fneg32x4(v36)), v35);
        v39 = v_fmul32x4(v38, v38);
        local_138 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        v40 = v_fmul32x4(v39, v39);
        v41 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v39, v38), v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v38, v37 & ((v35 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)))));
        v42 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
        v43 = v_select32x4(v_fcmp_oeq32x4(v32, v42), v_select32x4(v_fcmp_olt32x4(0, v33), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v32, v42), v_fadd32x4(v41, v_select32x4(v_fcmp_olt32x4(v33, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v41));
        v44 = v_shuffle32x4(v_select32x4(v31, v43, (uint128_t)(uint64_t)v_fmul32x4(v23, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v43, 4, 1, 2, 3);
        v45 = v_fmul32x4(v44, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        local_168 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        v46 = v_ftosi_rtz32x4(v_fadd32x4((v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v45));
        v47 = v_sitof32x4(v46);
        v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v44, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v49 = v_fmul32x4(v48, v48);
        v50 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
        v51 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        local_158 = u128(0x100000001, 0x100000001);
        v52 = v46 & u128(0x100000001, 0x100000001);
        v53 = v_select32x4(v_eq32x4(v52, 0), v50, v51);
        v54 = v_select32x4(v_sub32x4(0, v52), v50, v51);
        local_178 = u128(0x200000002, 0x200000002);
        v55 = v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000));
        local_188 = v55;
        v56 = *(uint128_t *)(((char *)((void *)a2)) + 224);
        local_198 = v_select32x4(v_eq32x4(v_sub32x4(v46, v_eq32x4(v55, v55)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v60 = rsqrtps(v59);
        v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56);
        v62 = *(uint128_t *)(((char *)((void *)a2)) + 208);
        v63 = v_shuffle32x4(v61, v61, 2, 0, 5, 7);
        v64 = v_shuffle32x4(v61, v61, 1, 2, 4, 7);
        v65 = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v62, v62, 2, 0, 5, 7), v_fmul32x4(v63, v_shuffle32x4(v62, v62, 1, 2, 4, 7)));
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        v69 = rsqrtps(v68);
        v70 = (uint32_t)v61;
        v71 = v_fmul32x4(v65, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v68, v_fmul32x4(v69, v69)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69));
        v72 = v_fmuladd32x4(v_fneg32x4(v63), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v64));
        v73 = v_shuffle32x4(v71, v71, 2, 2, 6, 6);
        v74 = rcpps(v73);
        v75 = v_fmuladd32x4(v_fmuladd32x4(v73, v74, u128(0xbf800000bf800000, 0xbf800000bf800000)), v74, v_fneg32x4(v74));
        v76 = (uint32_t)v72;
        v77 = v_fmuladd32x4(v_fneg32x4(v71), v71, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v78 = rsqrtps(v77);
        v79 = local_148;
        v80 = v73 & v79;
        v81 = v_fcmp_ugt32x4(v_fadd32x4(v80, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v80));
        v82 = v_select32x4(v81, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v77) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v77), v61, 1, 3), v_shuffle64x2(v61, v71, 1, 2), 2, 0, 6, 4), v_fmul32x4(v75, v_shuffle32x4(v70, v70, 0, 0, 0, 0)));
        v83 = v_select32x4(v81, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v72, v71, 1, 3), v71, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v75, v_shuffle32x4(v76, v76, 0, 0, 0, 0)));
        v84 = rcpps(v82);
        v85 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v82, v84, u128(0xbf800000bf800000, 0xbf800000bf800000))), v84, v84), v83);
        v86 = rcpps(v85);
        v87 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v79 & v85);
        v88 = v_select32x4(v87, v_fmuladd32x4(v_fmuladd32x4(v85, v86, u128(0xbf800000bf800000, 0xbf800000bf800000)), v86, v_fneg32x4(v86)), v85);
        v89 = v_fmul32x4(v88, v88);
        v90 = v_fmul32x4(v89, v89);
        v91 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v90, v90), v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v89, v88), v_fmuladd32x4(v89, v_fmuladd32x4(v89, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v87 & ((v85 & u128(0x8000000080000000, 0x8000000080000000)) | local_138), v88)));
        v92 = v82 ^ u128(0x8000000080000000, 0x8000000080000000);
        v93 = *(uint32_u *)local_128;
        v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
        v95 = v_select32x4(v_fcmp_oeq32x4(v82, v92), v_select32x4(v_fcmp_olt32x4(0, v83), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v82, v92), v_fadd32x4(v91, v_select32x4(v_fcmp_olt32x4(v83, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v91));
        v96 = local_188;
        v97 = v_shuffle32x4(v_select32x4(v81, v95, (uint128_t)(uint64_t)v_fmul32x4(v73, u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb))), v95, 4, 1, 2, 3);
        v98 = v_fmul32x4(v97, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v99 = local_198;
        v100 = v_ftosi_rtz32x4(v_fadd32x4(v98, (v98 & u128(0x8000000080000000, 0x8000000080000000)) | local_168));
        v101 = v_sitof32x4(v100);
        v102 = v_fmuladd32x4(v101, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v101, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v97)));
        v103 = v_fmul32x4(v102, v102);
        v104 = v_fmuladd32x4(v_fmul32x4(v103, v102), v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v102);
        v105 = *(uint128_t *)(((char *)((void *)a2)) + 240);
        v106 = (uint32_t)v99;
        v107 = (uint32_t)v96;
        v108 = v_shuffle32x4(v96, v99, 2, 2, 6, 6);
        v109 = v_shuffle32x4(v99, v96, 2, 2, 6, 6);
        v110 = v100 & local_158;
        v111 = v_fmuladd32x4(v103, v_fmuladd32x4(v103, v_fmuladd32x4(v103, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v112 = v_select32x4(v_eq32x4(v110, 0), v104, v111);
        v113 = v_select32x4(v_sub32x4(0, v110), v104, v111);
        v114 = local_178;
        v115 = v_select32x4(v_eq32x4(v100 & v114, 0), v112, v112 ^ u128(0x8000000080000000, 0x8000000080000000));
        v116 = v_select32x4(v_eq32x4(v_sub32x4(v100, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v114, 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000));
        v117 = (uint32_t)v115;
        v118 = (uint32_t)v116;
        v119 = v_shuffle32x4(v115, v116, 2, 2, 6, 6);
        v120 = v_shuffle32x4(v116, v115, 2, 2, 6, 6);
        v121 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v115, v116, 1, 1, 5, 5), v_shuffle32x4(v118, v118, 0, 0, 0, 0)), v_shuffle32x4(v119, v119, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v116, v115, 1, 1, 5, 5)), v_shuffle32x4(v120, v120, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
        v122 = v_fmuladd32x4(v94, v_fsub32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v96, v99, 1, 1, 5, 5), v_shuffle32x4(v106, v106, 0, 0, 0, 0)), v_shuffle32x4(v108, v108, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_shuffle32x4(v99, v96, 1, 1, 5, 5)), v_shuffle32x4(v109, v109, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0)), v121), v121);
        v123 = v_fmul32x4(v122, v122);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = v_fmul32x4(v122, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126));
        v128 = v_fadd32x4(v127, v127);
        v129 = v_shuffle32x4(v127, v127, 3, 3, 7, 7);
        v130 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
        v131 = v_shuffle32x4(v127, v127, 2, 0, 5, 7);
        v132 = v_shuffle32x4(v128, v128, 1, 2, 4, 7);
        v133 = v_fmuladd32x4(v131, v128, v_fmul32x4(v132, v129));
        v134 = v_shuffle32x4(v128, v128, 2, 0, 5, 7);
        v135 = v_fmuladd32x4(v_fneg32x4(v129), v134, v_fmul32x4(v130, v128));
        v136 = v_fmuladd32x4(v_fneg32x4(v134), v131, v_fneg32x4(v_fmuladd32x4(v130, v132, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v3 = v_shuffle32x4(v135, v_shuffle32x4(v136, v133, 0, 5, 2, 3), 4, 5, 2, 3);
        v4 = v_shuffle32x4(v133, v_shuffle32x4(v135, v136, 0, 5, 2, 3), 4, 5, 2, 3);
        v5 = v_shuffle32x4(v136, v_shuffle32x4(v133, v135, 0, 5, 2, 3), 4, 5, 2, 3);
        v6 = v_fmuladd32x4(v94, v_fsub32x4(*(uint128_t *)(((char *)((void *)a2)) + 304), v105), v105);
    }
    *(ptr_u *)local_f8 = a1;
    *(ptr_u *)local_118 = local_f8;
    *(ptr_u *)&local_118[8] = (void *)sub_1438890d0;
    *(uint128_t *)&local_f8[16] = v3;
    *(uint128_t *)&local_f8[32] = v4;
    *(uint128_t *)&local_f8[48] = v5;
    *(ptr_u *)&local_118[16] = (void *)sub_1424eb140;
    *(uint128_t *)&local_f8[64] = v6;
    *(ptr_u *)&local_118[24] = (void *)sub_140004380;
    sub_1402e5b80(6, ((struct s_140007b80_0 *)(local_118)));
    return;
}
