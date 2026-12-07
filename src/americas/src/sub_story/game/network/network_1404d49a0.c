#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/network/network_140291880.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_1404b7280.h"
#include "americas/src/sub_story/game/audio/audio_1404c8910.h"
#include "americas/src/sub_story/game/camera/camera_1404d5640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14079ccc0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/peds/peds_140c3d520.h"
#include "americas/src/sub_story/game/network/network_140d572f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141046f40.h"
#include "americas/src/sub_story/game/task/ai_1412f1230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e237d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e237e0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f1b410.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/script/script_14506ccf0.h"
#include "americas/src/sub_story/game/audio/audio_1450c10f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517b210.h"
#include "americas/src/sub_story/game/network/network_145551f60.h"
#include "americas/src/sub_story/game/network/network_1455b97f0.h"

void sub_1404d49a0(struct s_1404d49a0_0 *a1)
{
    uint32_t v1, v3, v4, v9, v11, v12, v16, v17, v19;
    struct s_1404d49a0_33 *v2;
    uint64_t v5, v8;
    int32_t v6;
    int64_t v7, v20;
    struct s_1404d49a0_32 *v10;
    void *v13, *v14, *v18;
    struct s_1404d49a0_34 *v15;

    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = a1->f0x90_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) {
            a1->f0x90_32 = 0x1ffff;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            a1->f0x90_32 = 0x1ffff;
        } else {
            v5 = v2->f0x0_64;
            if (v5 == 0) {
                a1->f0x90_32 = 0x1ffff;
            } else if ((uint8_t)sub_14517b680(v5 + v3 * v2->f0x8_32) == 0) {
                a1->f0x90_32 = 0x1ffff;
            }
        }
    } else {
        a1->f0x90_32 = 0x1ffff;
    }
    v6 = a1->f0x84_32 - 1;
    if (v6 <= -1) {
        return;
    }
    v7 = (uint64_t)(uint32_t)v6 + 1;
    for (;;) {
        v8 = v7 << 2;
        v9 = *(uint32_u *)(a1->f0x88_64 + v8 - 4);
        if (v9 != 0x1ffff) {
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v13 + v11 * v10->f0x8_32;
                        if ((uint8_t)sub_1404d5430(a1, v14) != 0) {
                            sub_1409ea760(v14);
                            if ((uint8_t)sub_14517b680(v14) == 0) goto L_b21;
                        } else if ((uint8_t)sub_14517b680(v14) == 0) goto L_b12;
                        v15 = *(ptr_u *)&g_14abbe8c8;
                        v16 = (uint32_t)(((uint64_t)v14 - v15->f0x0_64) / v15->f0x8_32) & 0x1ffff;
                        a1->f0x90_32 = (*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & 0xfffe0000) | v16;
                    }
                }
            }
        }
    L_b21:
        v17 = a1->f0x84_32;
        if ((uint32_t)v7 != v17) {
            v18 = (void *)a1->f0x88_64;
            *(uint32_u *)(v18 + v8 - 4) = *(uint32_u *)(v18 + ((uint64_t)(v17 - 1) << 2));
            v19 = a1->f0x84_32;
        } else {
            v19 = v7;
        }
        a1->f0x84_32 = v19 - 1;
        ((float (*)(FD_ANYARGS))sub_140d5a1a0)(a1, __noarg);
    L_b12:
        v20 = v7 - 1;
        if (v7 < 2) break;
        v7 = v20;
    }
    return;
}

void sub_1404d4b70(struct s_1404d4b70_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint32_t v3, v5, v6, v9;
    struct s_1404d4b70_32 *v4;
    void *v7, *v8;
    struct s_1404d4b70_33 *v10;
    struct s_1404d4b70_34 *v11;
    struct s_1404d4b70_35 *v12;
    uint8_t v13, v14, v15;
    uint64_t v16;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint8_t local_88[16];

    if (a1->f0x28_64 == 0) {
        return;
    }
    v1 = a1->f0x84_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    for (;;) {
        v3 = *(uint32_u *)(a1->f0x88_64 + (v2 << 2) - 4);
        if (v3 == 0x1ffff) goto continue_b18;
        v4 = *(ptr_u *)&g_14abbe8c8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto continue_b18;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto continue_b18;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto continue_b18;
        v8 = v7 + v5 * v4->f0x8_32;
        v9 = *(uint32_u *)(v8 + 156);
        v10 = (struct s_1404d4b70_33 *)sub_144fe39f0(v9);
        v11 = (struct s_1404d4b70_34 *)sub_1450572a0(v9);
        v12 = (struct s_1404d4b70_35 *)sub_144edc640(v9);
        if (v10 == NULL) {
            v13 = 1;
        } else {
            v13 = (uint8_t)sub_140c3d520(v10->f0x8_64, v10->f0x78_64, 526, 0, 1);
        }
        if (v11 == NULL || (v11->f0x11_8 & 4) == 0) {
            v14 = 0;
        } else {
            *(ptr_u *)local_b8 = &local_c0;
            *(ptr_u *)&local_b8[8] = (void *)sub_142e237d0;
            *(ptr_u *)&local_b8[16] = (void *)sub_140004380;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            v14 = 0.0f == as_f32((uint32_t)sub_14506ccf0(v11, local_b8));
        }
        v15 = v13 & v14;
        local_98 = *(uint128_t *)(v8 + 112);
        sub_144dc3790(&local_98, local_88);
        v16 = sub_1410479a0(local_88, 100.0f, 300.0f, 100.0f);
        if (v15 != 1 || (uint8_t)v16 != 0) goto continue_b18;
        if (*(uint32_u *)&g_14abbef40 - v12->f0x20_32 >= 5001) {
            local_c0 = (uint64_t)v8;
            *(ptr_u *)local_b8 = &local_c0;
            *(ptr_u *)&local_b8[8] = (void *)sub_142e237e0;
            *(ptr_u *)&local_b8[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_b8);
        }
    continue_b18:
        if (v2 > 1) {
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1404d4da0(struct s_1404d4da0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v9;
    bool v2;
    struct s_1404d4da0_32 *v3;
    struct s_1404d4da0_33 *v4;
    uint32_t v5, v6, v8, v10, v13, v17;
    struct s_1404d4da0_34 *v7;
    struct s_1404d4da0_35 *v11;
    uint8_t v12;
    struct s_1404d4da0_36 *v14;
    struct s_1412f1230_0 *v15;
    struct s_1404d4da0_37 *v16;
    struct s_1404d4da0_38 *v18;
    struct s_1404d4da0_39 *v19, *v20;
    struct s_1404d4da0_40 *v21;
    struct s_1404d4da0_41 *v22;
    uint8_t local_41;

    if (sub_144f855e0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v1 = a2 + 1;
    if (*(uint8_t *)v1 == 1) {
        if ((uint8_t)sub_1455b97f0(a1->f0xe0_64) == 0) {
            return 0;
        }
    }
    v2 = a3 == 0;
    if (!v2 && (uint8_t)(a1->f0xfa_8 - 12) <= 2) {
        if ((a1->f0xe8_32 & 0x3c0000) != 0x100000 || *(uint8_t *)(a2 + 8) != 1) {
            return 0;
        }
        v3 = (struct s_1404d4da0_32 *)sub_144e2a320(a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1404d4da0_33 *)sub_140830a90(v3->f0x3c_32);
            if (v4 != NULL) {
                if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x28_8) == 0) {
                    return 0;
                }
            }
        }
    }
    v5 = ((a1->f0xe8_32 >> 18) & 0xf) - 2;
    if (v5 > 5) {
        return 0;
    }
    local_41 = a3;
    switch ((uint64_t)v5) {
    case 0: case 1:
        break;
    case 2:
        if (*(uint8_t *)(a2 + 8) != 1) {
            return 0;
        }
        break;
    case 3: case 5:
        if (*(uint8_t *)a2 == 1) {
            if ((uint8_t)sub_1450c10f0(a1) != 0) {
                return 0;
            }
        }
        break;
    case 4:
        return 0;
    default:
        __unreachable();
    }
    if (*(uint8_t *)(a2 + 7) == 0) {
        if ((uint8_t)sub_145551f60(a1) != 0) {
            return 0;
        }
    }
    if (*(uint8_t *)(a2 + 4) == 1 && *(uint64_u *)&g_14ab56e38 != 0) {
        if ((uint8_t)sub_14517b680(a1) != 0 && *(uint8_t *)(a2 + 9) != 1) {
            return 0;
        }
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_1404d4da0_34 *)sub_144eb3780(v6);
    if (v7 == NULL) {
        v8 = v6;
    } else {
        v9 = (void *)v7 + 64;
        v10 = 0;
        for (;;) {
            if (v10 >= (uint32_t)sub_144db6280(v7->f0x8_64)) break;
            v11 = (struct s_1404d4da0_35 *)sub_144db6390(v9, v10);
            if (v11 == NULL) goto continue_b34;
            v12 = *(uint8_t *)a2;
            if (v12 == 1 && (v11->f0xe8_32 & 0x380000) == 0x180000) {
                return 0;
            }
            v13 = v11->f0x9c_32;
            if (*(uint8_t *)(a2 + 6) == 0) {
                if ((uint8_t)sub_144e238f0(v13) != 0) {
                    return 0;
                }
            }
            v14 = (struct s_1404d4da0_36 *)sub_144e59150(v13);
            if ((uint8_t)sub_1404c8910(v14->f0x8_64, 1, *(uint8_t *)v1, v12 ^ 1, 0, 0, *(uint8_t *)(a2 + 8)) == 0) {
                return 0;
            }
            if (*(uint8_t *)(a2 + 5) != 0) goto continue_b34;
            v15 = (struct s_1412f1230_0 *)sub_144ef6310(v11->f0x9c_32);
            if (v15 != NULL) {
                if ((uint8_t)sub_1412f1230(v15) == 0) {
                    return 0;
                }
            }
        continue_b34:
            v10 = v10 + 1;
        }
        v8 = a1->f0x9c_32;
    }
    if (*(uint8_t *)(a2 + 5) == 0) {
        v16 = (struct s_1404d4da0_37 *)sub_144ef6310(v8);
        if (v16 != NULL && (v17 = v16->f0x10_32, ((uint8_t)((v17 & 0x10) >> 4) | ((v17 & 0xa) == 8)) != 0)) {
            return 0;
        }
    }
    v18 = (struct s_1404d4da0_38 *)sub_1450ed6c0(v8);
    if (v18 != NULL) {
        v19 = (struct s_1404d4da0_39 *)v18->f0x18_64;
        while (v19 != NULL) {
            v20 = v19;
            v21 = (struct s_1404d4da0_40 *)sub_1450ed6c0(v20->f0x9c_32);
            if (v21 == NULL) {
                v19 = NULL;
            } else {
                v19 = (struct s_1404d4da0_39 *)v21->f0x20_64;
            }
            if (v20->f0x30_8 == 2) {
                if ((uint8_t)sub_1404d4da0(v20, a2, 1)   == 0) {
                    return 0;
                }
            }
        }
    }
    if (v2 || (uint8_t)(a1->f0xfa_8 - 12) > 2) {
        return 1;
    }
    v22 = (struct s_1404d4da0_41 *)sub_140830a10(a1);
    if (v22 == NULL) {
        return 1;
    }
    do {
        if ((void *)v22 != a1) {
            if ((uint8_t)sub_1404d4da0(v22, a2, 0)   == 0) {
                return 0;
            }
        }
        v22 = *(ptr_u *)(sub_144e2a320(v22->f0x9c_32) + 40);
    } while (v22 != NULL);
    return 1;
}

void sub_1404d50b0(void)
{
    uint64_t r13;
    int32_t v1, v3, v13, v15;
    int64_t v2, v14;
    struct s_1404d50b0_32 *v4;
    struct s_1404d50b0_33 *v5;
    uint128_t v6, v7, v9, v10, v12, v19, v20, v22, v23, v24;
    uint8_t v8, v11, v21, v25, v26;
    struct s_1404d50b0_34 *v16;
    uint32_t v17;
    struct s_1404d50b0_35 *v18;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_14a4a9a5c;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = (struct s_1404d50b0_32 *)sub_144dd0bd0(*(uint32_u *)(g_14a4a9a60 + (v2 << 2)));
            if (v4 == NULL) goto continue_b11;
            v5 = (struct s_1404d50b0_33 *)sub_144f855e0(v4->f0x9c_32);
            if (v5 == NULL || v5->f0x1e0_8 != 31) goto continue_b11;
            local_98 = *(uint128_t *)((void *)v4 + 112);
            sub_144dc3790(&local_98, local_b8);
            v6 = *(uint32_u *)local_b8;
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            if (v_fcmp_ole32x4(u128(0xc6d8f000c6d8f000, 0xc6d8f000c6d8f000), v7) == 0) {
                v8 = 0;
            } else {
                v8 = v_fcmp_ole32x4(v7, u128(0x46d8f00046d8f000, 0x46d8f00046d8f000)) != 0;
            }
            v9 = *(uint128_t *)local_b8;
            v10 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
            if (v_fcmp_ole32x4(u128(0xc6d8f000c6d8f000, 0xc6d8f000c6d8f000), v10) == 0) {
                v11 = 0;
            } else {
                v11 = v_fcmp_ole32x4(v10, u128(0x46d8f00046d8f000, 0x46d8f00046d8f000)) != 0;
            }
            v12 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
            if (v_fcmp_ole32x4(u128(0xc4c80000c4c80000, 0xc4c80000c4c80000), v12) != 0) {
                if ((v8 & (v11 & (v_fcmp_ole32x4(v12, u128(0x4522800045228000, 0x4522800045228000)) != 0))) != 0) goto continue_b11;
            }
            sub_1409ea760(v4);
            v3 = *(uint32_u *)&g_14a4a9a5c;
        continue_b11:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v13 = *(uint32_u *)&g_14a4a8aac;
    if (v13 < 1) {
        return;
    }
    v14 = 0;
    v15 = v13;
    do {
        v16 = (struct s_1404d50b0_34 *)sub_144dd0bd0(*(uint32_u *)(g_14a4a8ab0 + (v14 << 2)));
        if (v16 == NULL) goto continue_b27;
        v17 = v16->f0x9c_32;
        v18 = (struct s_1404d50b0_35 *)sub_144f855e0(v17);
        if (v18 == NULL || v18->f0x1e0_8 != 31) goto continue_b27;
        local_a8 = *(uint128_t *)((void *)v16 + 112);
        sub_144dc3790(&local_a8, local_b8);
        v19 = *(uint32_u *)local_b8;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        if (v_fcmp_ole32x4(u128(0xc6d8f000c6d8f000, 0xc6d8f000c6d8f000), v20) == 0) {
            v21 = 0;
        } else {
            v21 = v_fcmp_ole32x4(v20, u128(0x46d8f00046d8f000, 0x46d8f00046d8f000)) != 0;
        }
        v22 = *(uint128_t *)local_b8;
        v23 = v_shuffle32x4(v22, v22, 1, 1, 5, 5);
        if (v_fcmp_ole32x4(u128(0xc6d8f000c6d8f000, 0xc6d8f000c6d8f000), v23) == 0) {
            r13 = 0;
        } else {
            r13 = (r13 & 0xffffffffffffff00) | (uint8_t)(v_fcmp_ole32x4(v23, u128(0x46d8f00046d8f000, 0x46d8f00046d8f000)) != 0);
        }
        v24 = v_shuffle32x4(v22, v22, 2, 2, 6, 6);
        if (v_fcmp_ole32x4(u128(0xc4c80000c4c80000, 0xc4c80000c4c80000), v24) == 0) {
            v25 = 0;
        } else {
            v25 = v_fcmp_ole32x4(v24, u128(0x4522800045228000, 0x4522800045228000)) != 0;
        }
        if (v21 == 0) {
            sub_1409ea760(v16);
            v15 = *(uint32_u *)&g_14a4a8aac;
        } else if ((uint8_t)sub_1404d53a0(v17) != 0) {
            sub_1409ea760(v16);
            v15 = *(uint32_u *)&g_14a4a8aac;
        } else {
            v26 = (uint8_t)r13 & v25;
            r13 = (r13 & 0xffffffffffffff00) | v26;
            if (v26 != 0) goto continue_b27;
            sub_1409ea760(v16);
            v15 = *(uint32_u *)&g_14a4a8aac;
        }
    continue_b27:
        v14 = v14 + 1;
    } while (v14 < v15);
    return;
}

int8_t sub_1404d53a0(uint32_t a1)
{
    struct s_1404d53a0_32 *v1;
    uint64_t v2, v4;
    void *v3;

    if ((uint8_t)sub_144e3cd10(a1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_144dd0a60(a1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e24610(a1, 68) != 0) {
        return 0;
    }
    v1 = (struct s_1404d53a0_32 *)((void * (*)(FD_ANYARGS))sub_144edc640)(a1, 68);
    if (v1 != NULL) {
        if ((uint8_t)sub_144edc6e0(v1->f0x1c_32, 1) != 0) {
            return 0;
        }
    }
    v2 = sub_144eb3550(a1);
    if (v2 != 0) {
        v3 = (void *)(v2 + 128);
        if ((uint32_t)sub_144dc3fa0(v3, 14) >= 3001) {
            v4 = sub_144dd09e0(v3, 14);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_1404d5430(struct s_1404d5430_0 *a1, struct s_1404d5430_1 *a2)
{
    uint8_t v1;
    struct s_1404d5430_32 *v2;
    uint32_t v3, v5, v13;
    bool v4;
    uint128_t v6, v7, v8, v10, v11, v12, v18;
    float v9, v14, v16;
    struct s_1404d5430_34 *v15;
    void *v17;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32;
    v4 = ((uint8_t)*(uint32_u *)&g_14a210c60 & 0x40) != 0;
    if (!v4) {
        v5 = v3 << 2;
        if ((((uint32_t)1 << ((uint8_t)v5 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v1 << 4)) + ((uint64_t)(v5 >> 5) << 2))) != 0) {
            return 0;
        }
    }
    v6 = sub_14079cd40();
    if ((uint8_t)sub_1404d5640(a2->f0x9c_32, v6) == 0 && !v4 && *(uint8_t *)&g_149e2566f == 0 && (*(uint8_t *)&g_146d31b5f & 1) != 0) {
        return 0;
    }
    if (v4 || *(uint8_t *)&g_149e2566f != 0) {
        return 1;
    }
    if ((*(uint8_t *)&g_146d31b5f & 1) == 0) {
        return 1;
    }
    sub_144da3570(local_48);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_48[8]) != 0) {
        return 0;
    }
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_98);
    v7 = local_98;
    local_78 = v7;
    sub_144f1b410(&local_58, &local_78);
    v8 = v_fsub32x4(v7, local_58);
    v9 = *(float_u *)&g_147f0e07c;
    v10 = v_fmul32x4(v8, v8);
    v11 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (v9 * v9 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)))) {
        return 0;
    }
    v13 = ((uint64_t)&local_58 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14a210c78 != 0 || a1->f0x48_32 == 4) {
        return v13;
    }
    v14 = *(float_u *)(a1->f0x10_64 + 16);
    if (!(v14 > 0.0f)) {
        return v13;
    }
    v15 = (struct s_1404d5430_34 *)a1->f0x28_64;
    v16 = v14 * v14;
    if (v15 != NULL) {
        v17 = (void *)v15->f0x18_64;
        if (v17 != NULL) {
            local_88 = 0;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 13))(v17, &local_98, &local_88)   == 0) {
                return v13;
            }
            v18 = v_fsub32x4(local_98, local_88);
            v10 = v_fmul32x4(v18, v18);
        }
    }
    if (!(v16 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))))) {
        return v13;
    }
    return 0;
}
