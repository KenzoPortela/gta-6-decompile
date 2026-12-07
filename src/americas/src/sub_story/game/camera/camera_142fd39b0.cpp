#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd39b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402efcb0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/renderer/renderer_140fc9280.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/camera/camera_1412eaae0.h"
#include "americas/src/sub_story/game/task/ai_1412eb4f0.h"
#include "americas/src/sub_story/game/camera/camera_1412eb670.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413071c0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/stats/stats_1413c9d70.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_141a47e50.h"
#include "americas/src/sub_story/game/scene/scene_141d2c210.h"
#include "americas/src/sub_story/game/camera/camera_142bd0050.h"
#include "americas/src/sub_story/game/camera/camera_142bd0070.h"
#include "americas/src/sub_story/game/camera/camera_142f828a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace300.h"

void class_1463b0780::vf5(struct s_1402018a0_1 *a2, struct s_142fd39b0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v5, v8, v16, v27, v29, v31, v32;
    struct s_142fd39b0_32 *v2;
    struct s_14177d580_2 *v3;
    struct s_145ace300_0 *v4;
    uint32_t v6, v12, v14, v19, v20, v21, v25, v26, v28;
    uint16_t v7;
    void *v9, *v13, *v15;
    struct s_142fd39b0_34 *v10;
    struct s_142fd39b0_35 *v11;
    struct s_142fd39b0_36 *v17;
    struct s_142fd39b0_37 *v18;
    uint8_t v22;
    struct s_142fd39b0_38 *v23;
    struct s_142fd39b0_39 *v24;
    uint128_t v30;
    struct s_142fd39b0_33 *v33;
    uint8_t local_288[64];
    uint32_t local_244;
    uint64_t local_240;
    uint8_t local_238[24];
    uint8_t local_220[8];
    uint8_t local_218[44];
    uint8_t local_1e8[96];
    uint8_t local_180[56];
    uint8_t local_148[76];
    uint8_t local_f8[68];
    uint8_t local_a8[80];

    v1 = a5;
    *(uint32_u *)v1 = 0xbf800000;
    if (a3 == NULL) {
        return;
    }
    if ((a3->f0x10_8 & 1) != 0) {
        v2 = (struct s_142fd39b0_32 *)a3->f0x28_64;
    } else {
        v2 = (struct s_142fd39b0_32 *)sub_14134d000(a3);
    }
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_238[12] = 0x903e7f7a765201ef;
    *(uint32_u *)&local_238[20] = 0xc5e0af93;
    v3 = (struct s_14177d580_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a3->f0x2298_64)), a3->f0x22a0_8, this->f0x54_8);
    sub_1412eb670(&local_244, this, v3);
    sub_140210b40(((struct class_14633aab0 *)(a2->f0x50_64)), &local_244, ((void *)(&g_1466d6148)));
    *(uint64_u *)local_220 = 3;
    if (__builtin_expect(!!((this->f0x51_8 & 1) != 0 && *(uint64_u *)a4 == 0 && v2->f0x30_8 == 3), 0)) {
        *(uint64_u *)local_238 = 0;
        local_240 = 0;
        sub_14584e9e0(((struct s_14582c150_0 *)(a3)), local_238, &local_240);
        v4 = ((struct s_145ace300_0 *)(*(ptr_u *)&g_14ab7f650));
        if (__builtin_expect(!!((a3->f0x10_8 & 1) != 0), 0)) {
            v5 = sub_14134d000(a3);
        } else {
            v5 = a3->f0x28_64;
        }
        *(uint64_u *)&local_288[56] = sub_145ace300(v4, ((struct s_140007de0_32 *)(*(uint64_u *)local_238)), ((struct s_145ace300_2 *)(local_240)), v2, v5);
        *(uint64_u *)local_1e8 = 0;
        *(uint32_u *)&local_1e8[8] = 0;
        *(uint128_t *)&local_1e8[16] = 0;
        *(uint64_u *)&local_1e8[40] = 0x3f80000000000000;
        *(uint64_u *)&local_1e8[32] = 0;
        *(uint64_u *)&local_1e8[48] = 0;
        *(uint128_t *)&local_1e8[64] = 0;
        *(uint32_u *)&local_1e8[80] = 0x7f7fffff;
        *(uint64_u *)&local_1e8[88] = 0;
        sub_140817870(((struct s_140813400_34 *)(local_180)));
        sub_140817870(((struct s_140813400_34 *)(local_148)));
        *(uint64_u *)&local_148[56] = 0;
        *(uint32_u *)&local_148[64] = 0;
        *(uint32_u *)&local_148[72] = 0;
        *(uint32_u *)&local_f8[64] = 8;
        sub_140817ef0(((struct s_1400df830_33 *)(local_f8)));
        v6 = local_244;
        sub_141302cd0(((struct s_140a0ad50_0 *)(local_a8)), ((struct s_141302cd0_1 *)(((char *)((void *)a3)) + 192)));
        if ((uint8_t)sub_141d2c210(((struct s_141d2c210_0 *)(local_1e8)), v2, ((struct s_1402da0c0_46 *)(local_a8)), ((struct s_1401d36d0_35 *)(local_180)), v6, *(uint64_u *)&local_288[56]) != 0) {
            *(uint64_u *)a4 = *(uint64_u *)&local_1e8[88];
            *(uint32_u *)v1 = *(uint32_u *)&local_1e8[8];
        }
        *(uint32_u *)&local_f8[64] = 0;
        v7 = *(uint16_u *)&local_148[66];
        if (v7 != 0) {
            v8 = (uint64_t)((uint32_t)v7 << 5) * 3;
            v9 = *(ptr_u *)&local_148[56];
            v1 = 0;
            do {
                v10 = ((struct s_142fd39b0_34 *)(*(ptr_u *)(((char *)(v9)) + v1 + 88)));
                if (v10 == NULL) goto continue_b27;
                v11 = (struct s_142fd39b0_35 *)v10->f0x18_64;
                v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v12 == 1), 1)) {
                    v13 = (void *)v10->f0x0_64;
                    *(ptr_u *)&local_288[56] = v9;
                    VTCALL(v13, 0)(v10, 1);
                    v9 = *(ptr_u *)&local_288[56];
                }
                if (v11 == NULL) goto continue_b27;
                v14 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
                if (v14 == 1) {
                    v15 = (void *)v11->f0x0_64;
                    *(ptr_u *)&local_288[56] = v9;
                    VTCALL(v15, 0)(v11, 1);
                    v9 = *(ptr_u *)&local_288[56];
                }
            continue_b27:
                v1 = v1 + 96;
            } while (v8 != v1);
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
        }
        v16 = *(uint64_u *)a4;
        if (v16 != 0) {
            *(uint64_u *)local_218 = v16;
            *(uint32_u *)&local_218[8] = 0;
            *(uint64_u *)&local_218[16] = v16;
            *(uint32_u *)&local_218[24] = 0;
            *(uint64_u *)&local_218[32] = v16;
            *(uint32_u *)&local_218[40] = 0;
            v17 = ((struct s_142fd39b0_36 *)(*(ptr_u *)&local_1e8[88]));
            if (v17 != NULL) {
                v18 = (struct s_142fd39b0_37 *)v17->f0x18_64;
                v19 = atomic_add32((uint64_t)&v17->f0x10_32, 0xffffffff);
                if (v19 == 1) {
                    VCALL(v17, 0)(v17, 1);
                }
                if (v18 != NULL) {
                    v20 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                    if (v20 == 1) {
                        VCALL(v18, 0)(v18, 1);
                    }
                }
            }
            v21 = 3;
            v22 = 0;
            goto L_b9;
        }
        v23 = ((struct s_142fd39b0_38 *)(*(ptr_u *)&local_1e8[88]));
        if (v23 != NULL) {
            v24 = (struct s_142fd39b0_39 *)v23->f0x18_64;
            v25 = atomic_add32((uint64_t)&v23->f0x10_32, 0xffffffff);
            if (v25 == 1) {
                VCALL(v23, 0)(v23, 1);
            }
            if (v24 != NULL) {
                v26 = atomic_add32((uint64_t)&v24->f0x10_32, 0xffffffff);
                if (v26 == 1) {
                    VCALL(v24, 0)(v24, 1);
                }
            }
        }
    }
    v27 = sub_142fd3fa0(((struct s_1402efcb0_37 *)(local_220)), ((struct s_14012e780_1 *)(this)), v3, a4);
    v28 = *(uint32_u *)&local_220[4];
    if (v28 == 0) {
        if ((int32_t)v27 >= 2) {
            v29 = 0xffffffff;
            goto L_b14;
        }
        v30 = 0x3f000000;
        goto L_b16;
    }
    v21 = v28;
    v22 = (int32_t)v27 > 1;
L_b9:
    v31 = (uint64_t)local_218;
    v32 = 0;
    do {
        sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), *(uint32_u *)(local_288 + (v32 << 2) + 92), ((struct class_14667eb80 *)(*(uint64_u *)v31)));
        v32 = v32 + 1;
        v31 = v31 + 16;
    } while (v21 != v32);
    if (v22 == 0) {
        v30 = 0x3f000000;
        goto L_b16;
    }
    v29 = v21 - 1;
L_b14:
    ((uint128_t (*)(FD_ANYARGS))sub_142fd4550)(a3, this, this->f0x60_32, this->f0x64_32, *(uint32_u *)&local_218[8], *(uint32_u *)(local_288 + (v29 << 4) + 120),   &v30);
L_b16:
    sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0xa2a2ac1e, v30);
    v33 = (struct s_142fd39b0_33 *)sub_1412eaae0(((struct s_14006a130_0 *)(a3->f0x80_64)));
    if (v33 != NULL) {
        v33->f0x794_32 = v30;
    }
    return;
}

uint64_t class_1463b0780::vf7(struct s_1412eb4f0_1 *a2)
{
    struct s_14177d580_2 *v1;
    uint64_t v2, v19;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v21;
    struct s_142fd3e00_32 *v4;
    void *v6, *v11, *v14, *v20;
    uint128_t v8, v12;
    bool v18;
    uint32_t local_64;
    uint64_t local_60;
    uint32_t local_54;
    uint64_t local_50;

    local_60 = 0;
    local_50 = 3;
    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14177d580_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a2->f0x2298_64)), a2->f0x22a0_8, this->f0x54_8);
    }
    sub_142fd3fa0(((struct s_1402efcb0_37 *)(&local_50)), ((struct s_14012e780_1 *)(this)), v1, &local_60);
    v2 = local_60;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        return v2;
    }
    sub_1412eb670(&local_54, this, v1);
    v3 = local_54;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = v5 - 1;
    v8 = (uint8_t)v3 & 0x7f;
    v9 = v3 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = ((char *)(v11)) + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(((char *)(v14)) + (v16 << 4)) != v3) goto continue_142fd3eee;
                v17 = (v10 << 4) | v16;
                v18 = v17 == -1;
                v19 = v18 ? 0 : ((v16 & 0xf) << 4) + ((uint64_t)v6 + (uint64_t)(v17 >> 4) * 272) + 16;
                if (v18) {
                    return 0;
                }
                v20 = (void *)(v19 + 4);
                local_64 = 0;
                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v20)), &local_64, 0) == 0) {
                    return local_60;
                }
                v2 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v20)), &local_64)));
                return v2;
            continue_142fd3eee:
                v21 = (v15 - 1) & v15;
                v15 = v21;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
            return 0;
        }
        v9 = v10 + 1;
    }
}

void *sub_142fd3f80(struct s_142fd3f80_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x58_32;
    return a2;
}

void *sub_142fd3f90(struct s_142fd3f90_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x5c_32;
    return a2;
}

int32_t sub_142fd3fa0(struct s_142fd3fa0_0 *a1, struct s_142fd3fa0_1 *a2, struct s_14177d580_2 *a3, void *a4)
{
    uint32_t v1, v3, v6, v8, v9, v11, v14, v16, v17, v20, v22, v23, v24, v29, v30, v31, v33, v34, v35;
    void *v2, *v7, *v13, *v18, *v21, *v27, *v38, *v41;
    uint64_t v4, v5, v12, v26, v28, v32, v36, v37, v39, v40, v42;
    struct s_142fd3fa0_32 *v10;
    uint128_t v15, v19;
    bool v25;
    uint8_t local_b8[36];
    uint32_t local_94;
    uint8_t local_90[8];
    uint8_t local_88[52];
    uint32_t local_54;
    uint8_t local_50[24];

    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 8;
        v3 = a1->f0x4_32;
        v4 = 0;
        do {
            v5 = v3;
            if (v4 >= v5) {
                v6 = v3 + 1;
                a1->f0x4_32 = v6;
                v3 = v6;
            } else {
                v5 = v4;
            }
            v4 = v4 + 1;
            v7 = ((char *)(v2)) + (v5 << 4);
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(((char *)(v7)) + 8) = 0;
        } while (v1 != v4);
    }
    sub_1412eb670(&local_54, a2, a3);
    v8 = local_54;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v10 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        *(uint64_u *)local_90 = 3;
        v11 = v10->f0x20_32;
        if (v11 == 0) {
            v12 = 0;
        } else {
            v13 = (void *)v10->f0x28_64;
            v14 = v11 - 1;
            v15 = (uint8_t)v8 & 0x7f;
            v16 = v8 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = ((char *)(v13)) + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = ((char *)(v18)) + 16;
                    v22 = (uint16_t)v20;
                    do {
                        v23 = ctz32(v22);
                        if (*(uint32_u *)(((char *)(v21)) + (v23 << 4)) != v8) goto continue_142fd408e;
                        v24 = (v17 << 4) | v23;
                        v25 = v24 == -1;
                        v26 = v25 ? 0 : ((v23 & 0xf) << 4) + ((uint64_t)v13 + (uint64_t)(v24 >> 4) * 272) + 16;
                        if (v25) {
                            v12 = 0;
                            goto break_b28;
                        }
                        v27 = (void *)(v26 + 4);
                        sub_14177d580(&local_94, a2, a3);
                        if (local_94 == 0) {
                            if (__builtin_expect(!!((a2->f0x50_8 & 8) != 0), 1)) {
                                v28 = *(uint64_u *)a4;
                                if (v28 != 0) goto L_b26;
                                *(uint32_u *)local_50 = 0;
                                if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v27)), local_50, 0) != 0) {
                                    v28 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v27)), local_50)));
                                    goto L_b26;
                                }
                            }
                        } else {
                            v28 = ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(v27)), &local_94)));
                            if (v28 != 0) goto L_b26;
                        }
                        *(ptr_u *)local_50 = a2;
                        *(ptr_u *)&local_50[8] = v27;
                        *(ptr_u *)&local_50[16] = local_90;
                        sub_142bd0070(*(uint32_u *)v27, ((fn_t)(sub_142fd4220)));
                        v29 = *(uint32_u *)&local_90[4];
                        v12 = v29;
                        goto break_b28;
                    L_b26:
                        v30 = *(uint32_u *)&local_90[4];
                        v31 = v30 + 1;
                        *(uint32_u *)&local_90[4] = v31;
                        v32 = (uint64_t)local_b8 + ((uint64_t)v30 << 4);
                        *(uint64_u *)(v32 + 48) = v28;
                        *(uint32_u *)(v32 + 56) = 0;
                        v33 = v31;
                        v12 = v33;
                        goto break_b28;
                    continue_142fd408e:
                        v34 = (v22 - 1) & v22;
                        v22 = v34;
                    } while (v22 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v12 = 0;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b28:
        sub_1413071c0(((struct s_14036a660_0 *)(local_88)), ((struct s_1400044d0_16 *)(local_b8 + (v12 << 4) + 48)), v12);
        v35 = *(uint32_u *)&local_90[4];
        if (v35 == 0) {
            *(uint64_u *)a4 = a1->f0x18_64;
            return v35;
        }
        v36 = a1->f0x4_32;
        v37 = 0;
        v38 = ((char *)((void *)a1)) + 8;
        v39 = v36;
        do {
            if (v37 >= v36) goto continue_b33;
            v40 = (v37 << 4) + (uint64_t)local_88;
            v41 = v38;
            v42 = v39;
            do {
                *(uint128_u *)v41 = *(uint128_u *)v40;
                v41 = ((char *)(v41)) + 16;
                v42 = v42 - 1;
            } while (v42 != 0);
        continue_b33:
            v37 = v37 + 1;
            v38 = ((char *)(v38)) + 16;
            v39 = v39 - 1;
        } while (v37 != v35);
        *(uint64_u *)a4 = a1->f0x18_64;
        v9 = v35;
    }
    return v9;
}

int32_t sub_142fd4220(uint64_t a1, uint32_t a2, struct s_142fd4220_2 *a3)
{
    struct s_142fd4220_32 *v1;
    struct s_142fd4220_33 *v2;
    struct s_142fd42b0_0 *v3;
    uint64_t v4;
    uint128_t v5;
    uint32_t v6;
    void *v7;
    uint32_t local_2c;

    local_2c = a2;
    if (a3 == NULL) {
        return 0;
    }
    v1 = (struct s_142fd4220_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142fd4220_33 *)a3->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142fd42b0_0 *)sub_1403854c0(v1, &local_2c);
    if (v3 == NULL) {
        return 1;
    }
    v4 = sub_142bd0050(v1->f0x0_32);
    ((void (*)(FD_ANYARGS))sub_142fd42b0)(v3, a3->f0x0_64, (uint32_t)v4,   &v5);
    v6 = v2->f0x4_32;
    if (v6 < v2->f0x0_32) {
        v2->f0x4_32 = v6 + 1;
        v7 = ((char *)((void *)v2)) + ((uint64_t)v6 << 4);
        *(ptr_u *)(((char *)(v7)) + 8) = v3;
        *(uint32_u *)(((char *)(v7)) + 16) = v5;
        return 1;
    }
    return 0;
}

void sub_142fd42b0(struct s_142fd42b0_0 *a1, struct s_142fd42b0_1 *a2, uint64_t a3)
{
    uint32_t v1, v8;
    struct s_142fd42b0_32 *v2;
    uint64_t v3, v5, v6;
    struct s_142fd42b0_33 *v4;
    struct s_144debee0_0 *v7;
    uint32_t local_2c;
    uint64_t local_28;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) != 0), 0)) {
        return;
    }
    v1 = a2->f0x68_32;
    if (v1 != 0) {
        v2 = (struct s_142fd42b0_32 *)a1->f0x48_64;
        v3 = v2->f0x20_64;
        v4 = (struct s_142fd42b0_33 *)(v3 != 1 ? v3 + (uint64_t)v2 + 32 : 0);
        v5 = (uint64_t)v2->f0x1c_32 & 0x7fffffff;
        if (v5 != 0) {
            v6 = (v5 << 3) + (v5 << 6);
            while (v4->f0x40_32 != v1) {
                if (v6 == 72) goto L_b9;
                v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
                v6 = v6 - 72;
            }
            sub_144debac0(&local_28, ((void *)(sub_144d9e2f0(v4, v1))));
            v7 = (struct s_144debee0_0 *)local_28;
            local_2c = 0;
            if ((uint8_t)sub_144debee0(v7, &local_2c) != 0) {
                return;
            }
            a3 = (uint32_t)a3;
        }
    }
L_b9:
    v8 = a2->f0x60_32;
    if (v8 - 1 > 2) {
        if (v8 == 4) {
            sub_142fd4480(((struct s_1413ca230_32 *)(a1)), (uint32_t)a3, a2->f0x6c_32, a2->f0x70_32);
        }
    } else {
        sub_142fd43b0(((struct s_1413ca230_32 *)(a1)), (uint32_t)a3, a2->f0x6c_32, a2->f0x70_32);
    }
    return;
}

__regs_t sub_142fd43b0(struct s_142fd43b0_0 *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    void *rax;
    uint64_t v1;
    void *v2;
    float v3;

    if (a2 < 2) {
        a3 = 0;
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = a1->f0x28_64;
    v2 = (void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    rax = (void *)strstr(v2, ((void *)("low")));
    if (rax == NULL) {
        rax = (void *)strstr(v2, ((void *)("high")));
        if (rax == NULL) {
            if (a2 == 2) {
                a3 = 0;
            } else {
                v3 = f32_fma(as_f32((uint32_t)a4) - as_f32((uint32_t)a3), 0.5f, as_f32((uint32_t)a3));
                if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)a3))) {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v3)), 0, 32));
                } else {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32));
                }
            }
        } else {
            a3 = a4;
        }
    }
    return __regs(  (uint64_t)rax,   a3);
}

__regs_t sub_142fd4480(struct s_142fd4480_0 *a1, int32_t a2, uint128_t a3, uint128_t a4)
{
    void *rax;
    uint64_t v1;
    void *v2;
    float v3;

    if (a2 < 2) {
        a3 = 0;
        return __regs(  (uint64_t)rax,   a3);
    }
    v1 = a1->f0x28_64;
    v2 = (void *)((int8_t)a1->f0x37_8 < 0 ? (uint64_t)&a1->f0x28_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb));
    rax = (void *)strstr(v2, ((void *)("L90")));
    if (rax == NULL) {
        rax = (void *)strstr(v2, ((void *)("R90")));
        if (rax == NULL) {
            if (a2 == 2) {
                a3 = 0;
            } else {
                v3 = f32_fma(as_f32((uint32_t)a4) - as_f32((uint32_t)a3), 0.5f, as_f32((uint32_t)a3));
                if (!(as_f32((uint32_t)a4) > as_f32((uint32_t)a3))) {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a4)), 0, 32), a4, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v3)), 0, 32));
                } else {
                    a3 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v3 < as_f32((uint32_t)a3)), 0, 32), a3, insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), v3)), 0, 32));
                }
            }
        } else {
            a3 = a4;
        }
    }
    return __regs(  (uint64_t)rax,   a3);
}

uint128_t sub_142fd4550(struct s_142fd4630_0 *a1, struct s_142fd4630_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v5, v6;
    bool v3;
    uint128_t v4, v7;
    uint8_t local_49;

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = f32_unordered(v2, v1);
    if (__builtin_expect(!!(f32_lessgreater(v2, v1) || v3), 1)) {
        local_49 = 0;
        ((void (*)(FD_ANYARGS))sub_142fd4630)(a1, a2, a3, &local_49,   &v4);
        if (local_49 == 0) {
            if (a4 == 0) {
                v4 = (uint128_t)as_u32(f32_fma(v1 - v2, 0.5f, v2));
            } else {
                ((void (*)(FD_ANYARGS))sub_142fd4630)(a1, a2, a4, &local_49,   &v4);
            }
        }
        v5 = v1 - v2;
        if (v5 >= 1e-6f) {
            v6 = (as_f32((uint32_t)v4) - v2) / v5;
            v7 = ~insert128(v4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        } else {
            v7 = (uint128_t)(uint32_t)-(int32_t)(v1 <= as_f32((uint32_t)v4)) & 0x3f800000;
        }
    } else {
        v7 = 0x3f000000;
    }
    return v7;
}

void sub_142fd4630(struct s_142fd4630_0 *a1, struct s_142fd4630_1 *a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint8_t local_18[16];

    v1 = a3 - 1;
    *(uint8_t *)a4 = 0;
    if (v1 <= 3) {
        switch ((uint64_t)v1) {
        case 0:
            sub_142fd46e0(local_18, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a4);
            break;
        case 1:
            sub_142fd47c0(local_18, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a4);
            break;
        case 2:
            sub_142fd4890(local_18, a2->f0x74_32, ((struct s_1400016d0_33 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(a4)));
            break;
        case 3:
            sub_142fd49b0(((struct s_14007cb10_16 *)(a1->f0x28_64)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 48)), a4); return;
        default:
            __unreachable();
        }
    }
    return;
}

void sub_142fd46e0(void *a1, struct s_145224ba0_1 *a2, struct s_142f8ca10_0 *a3, void *a4)
{
    uint64_t v1;
    uint128_t v2, v3;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[72];

    *(uint8_t *)a4 = 0;
    if (a2 != NULL) {
        if ((uint8_t)sub_145311e80(a3) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a2);
            sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), a2);
            v1 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_140fc9280(&local_88, ((struct s_1401013c0_1 *)(local_78)), 1, v1, 0);
            sub_140fc9280(&local_98, a3, 1, v1, 0);
            v2 = local_88;
            v3 = local_98;
            *(uint8_t *)a4 = 1;
            *(uint128_t *)a1 = ~(v_fcmp_oeq32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) | v_fcmp_oeq32x4(v2, u128(0xc9742400c9742400, 0xc9742400c9742400))) & v_fsub32x4(v3, v2);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_142fd47c0(void *a1, struct s_145224ba0_1 *a2, struct s_142fd47c0_2 *a3, void *a4)
{
    void *v1;
    uint128_t v2, v3;
    uint8_t local_88[12];
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint8_t *)a4 = 0;
    v1 = (void *)sub_144fa4640(a3->f0x28_32);
    if (a2 != NULL) {
        if (((v1 != NULL) & (uint8_t)sub_145311e80(a3)) != 0) {
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
            sub_140fc9250(((struct s_1400ff690_0 *)(local_68)), a2);
            sub_140fc9280(&local_78, ((struct s_1401013c0_1 *)(local_68)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            VCALL(v1, 65)(v1, local_88);
            v2 = *(uint32_u *)&local_88[8];
            *(uint8_t *)a4 = 1;
            v3 = local_78;
            *(uint128_t *)a1 = v_fcmp_une32x4(v3, u128(0xc9742400c9742400, 0xc9742400c9742400)) & v_fsub32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

void sub_142fd4890(void *a1, uint32_t a2, struct s_142fd4890_2 *a3, struct s_144fa45e0_0 *a4, uint64_t a5)
{
    void *v1, *v2;
    uint128_t v3, v4;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[72];

    v1 = (void *)a5;
    *(uint8_t *)v1 = 0;
    if (a3 == NULL) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if ((uint8_t)sub_145311e80(a4) == 0) {
        *(uint128_t *)a1 = 0;
        return;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_78)), a3);
    sub_140fc9250(((struct s_1400ff690_0 *)(local_78)), a3);
    v2 = (void *)sub_144fa45e0(a4, 1);
    sub_140fc9280(&local_c8, ((struct s_1401013c0_1 *)(local_78)), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   != 0) {
        *(v256_u *)local_b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_b8 = 0x3f800000;
        *(uint32_u *)&local_b8[20] = 0x3f800000;
        *(uint32_u *)&local_b8[40] = 0x3f800000;
        if (v2 != NULL) {
            if ((uint8_t)sub_142f8cc70(v2, a2, ((uint64_t)(local_b8)))   != 0) {
                v3 = *(uint32_u *)&local_b8[56];
                *(uint8_t *)v1 = 1;
                v4 = local_c8;
                *(uint128_t *)a1 = v_fcmp_une32x4(v4, u128(0xc9742400c9742400, 0xc9742400c9742400)) & v_fsub32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v4);
                return;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

__regs_t sub_142fd49b0(struct s_142fd49b0_0 *a1, struct s_144fa06b0_0 *a2, void *a3)
{
    uint64_t rax;
    uint128_t v1, v2, v4, v5, v6, v10;
    uint64_t v3;
    float v7, v8, v9, v11;
    uint8_t local_58[8];

    *(uint8_t *)a3 = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        rax = ((uint64_t)(sub_145311e80(a2)));
        if ((uint8_t)rax == 0) {
            v1 = 0;
        } else {
            v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            v3 = *(uint64_u *)atan2f;
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
            v6 = ((fn_t)v3)(*(uint128_u *)(((char *)((void *)a1)) + 80) ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x54_32);
            sub_144fa06a0(a2, local_58);
            v7 = *(float_u *)&local_58[4];
            v8 = as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v3))(insert128(v5, as_u32(as_f32((uint32_t)v5) - *(float_u *)local_58), 0, 32), v7 - as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3)), v7)) - as_f32((uint32_t)v6);
            *(uint8_t *)a3 = 1;
            v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            ((float (*)(FD_ANYARGS))fmodf)(v9 + v8, 6.2831855f,   &v10);
            v11 = as_f32((uint32_t)v10) - v9;
            v1 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
            rax = __clobbered_rax;
        }
    }
    return __regs(  rax,   v1);
}
