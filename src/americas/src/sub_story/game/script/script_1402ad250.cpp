#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2c40.h"
#include "americas/src/sub_story/game/scene/scene_14031a840.h"
#include "americas/src/sub_story/game/audio/audio_140487e50.h"
#include "americas/src/sub_story/game/audio/audio_1406d9230.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/audio/audio_1410ee160.h"
#include "americas/src/sub_story/game/task/ai_14152d220.h"
#include "americas/src/sub_story/game/audio/audio_14207bff0.h"
#include "americas/src/sub_story/game/audio/audio_14207c0c0.h"
#include "americas/src/sub_story/game/camera/camera_143b631a0.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc70.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d5c0.h"
#include "americas/src/sub_story/game/physics/physics_14517d7a0.h"
#include "americas/src/sub_story/game/physics/physics_14517d8a0.h"
#include "americas/src/sub_story/game/physics/physics_14517d9b0.h"
#include "americas/src/sub_story/game/physics/physics_14517db20.h"
#include "americas/src/sub_story/game/physics/physics_14517dd80.h"
#include "americas/src/sub_story/game/camera/camera_1452a1bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/frontend/frontend_1452f5570.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/network/network_1455c4c60.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14573c0e0.h"
#include "americas/src/sub_story/game/task/ai_145da27c0.h"

void sub_1402ad250(void)
{
    sub_1402ad5d0();
    sub_1402ad380();
    sub_1402ad760();
    sub_14517db20();
    sub_14517d9b0();
    sub_14517d5c0();
    sub_14517d8a0();
    sub_1402ad470(); return;
}

void sub_1402ad290(uint32_t a1, void *a2, struct s_1402ad330_1 *a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            sub_1402ad2d0(((struct s_1402ad2d0_0 *)(*(uint64_u *)(((char *)(a2)) + v2))), a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1402ad2d0(struct s_1402ad2d0_0 *a1, struct s_1402ad330_1 *a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_1402ad2d0_32 *v3;

    v1 = a1->f0x7c_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400535c0_34 *)(*(ptr_u *)(a1->f0x80_64 + (v2 << 3))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3, 0x1ccd318)   != 0) {
            sub_1402ad330(((struct s_14024a9a0_32 *)(v3)), a2);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void sub_1402ad330(struct s_1402ad330_0 *a1, struct s_1402ad330_1 *a2)
{
    struct s_1402ad330_32 *v1;

    if (sub_1452a1bf0(a1->f0x38_32, ((void *)(a1->f0x40_64)), a2->f0x0_32, (uint16_t)a2->f0x4_32) == 0) {
        v1 = (struct s_1402ad330_32 *)sub_140487f80(((struct class_14652bd10 *)(a1)), a2);
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1402adf50(((struct s_140001140_32 *)(a1)), ((struct s_1400720b0_36 *)(v1->f0x18_64))); return;
        }
    }
    return;
}

void sub_1402ad380(void)
{
    struct s_1402ad380_32 *v1;
    uint32_t v2, v5, v6;
    struct s_1402ad380_34 *v3;
    uint64_t v4;
    struct s_1402ad380_35 *v7;

    v1 = (struct s_1402ad380_32 *)sub_144f93de0(124);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x14_32;
        if (v2 == *(uint32_u *)&g_149283b58) {
            return;
        }
        *(uint32_u *)&g_149283b58 = v2;
        v3 = (struct s_1402ad380_34 *)sub_144f93d60(v1->f0x24_32, ((void *)(v1->f0x28_64)), 124);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = v3->f0x10_64;
            v5 = v3->f0xc_32;
            if (v5 != 0) {
                v1 = (struct s_1402ad380_32 *)sub_14019bad0(v5);
                if (v1 == NULL) {
                    return;
                }
                sub_1402aed50(v4, ((struct s_1400016d0_33 *)(v1))); return;
            }
        }
    } else {
        if (*(uint32_u *)&g_149283b58 != 0) {
            *(uint32_u *)&g_149283b58 = 0;
            sub_1402aed50(0, 0);
        }
        v6 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 148);
        if (v6 == 0) {
            return;
        }
        v7 = ((struct s_140050480_35 *)(*(ptr_u *)&g_149283b60));
        if (v7 != NULL) {
            if (v7->f0x14_32 != v6) {
                return;
            }
            if ((uint8_t)sub_143b70d10() != 0) {
                return;
            }
            sub_1402aee90(); return;
        }
        if ((uint8_t)sub_143b70d10() == 0) {
            return;
        }
        v4 = sub_143b631a0(v6);
        v1 = NULL;
    }
    sub_1402aed50(v4, ((struct s_1400016d0_33 *)(v1))); return;
}

void sub_1402ad470(void)
{
    uint32_t v1, v5, v9, v12, v15;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v20;
    struct s_1402ad470_32 *v13;
    struct s_1402ad470_34 *v14;
    int32_t v16, v18;
    struct s_1402ad470_35 *v17;
    struct s_1402ad470_36 *v19;
    struct s_1402ad470_37 *v21;
    uint8_t local_40[32];

    if ((uint32_t)sub_144f86280() <= 3) {
        v1 = *(uint32_u *)&g_14927f8ec;
        if (v1 != 0) {
            v2 = *(ptr_u *)&g_14927f8f0;
            v3 = (uint64_t)v1 << 3;
            v4 = 0;
            do {
                sub_1410ee5f0(((struct class_14652c9b8 *)(*(uint64_u *)(((char *)(v2)) + v4))));
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    sub_143b74b60(((struct s_14012ea30_0 *)(local_40)));
    v5 = *(uint32_u *)&g_14927f8ec;
    if (v5 == 0) {
        return;
    }
    v6 = *(ptr_u *)&g_14927f8f0;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    do {
        sub_143b71110(((struct s_143b71110_0 *)(*(uint64_u *)(((char *)(v6)) + v8))), ((struct s_14012ea30_0 *)(local_40)));
        v8 = v8 + 8;
    } while (v7 != v8);
    v9 = *(uint32_u *)&g_14927f8ec;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_14927f8f0;
    v11 = 0;
    v12 = v9;
    do {
        v13 = ((struct class_14652c9b8 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
        if (v13->f0x124_32 == 0) goto continue_b12;
        v14 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14928d888));
        v15 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 72);
        v16 = v15 - v14->f0xc_32 + v14->f0x10_32;
        v17 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_14926aa28));
        v18 = v15 - v17->f0xc_32 + v17->f0x10_32;
        if (((~(v18 >> 31) & v18) | (~(v16 >> 31) & v16)) == 0) break;
        sub_1410ee5f0(v13);
        v10 = *(ptr_u *)&g_14927f8f0;
        v12 = *(uint32_u *)&g_14927f8ec;
    continue_b12:
        v11 = v11 + 1;
    } while (v11 < v12);
    v19 = ((struct s_14003bf10_33 *)(*(ptr_u *)&g_1492defc8));
    if (((v12 == 0) | (v19->f0xc_32 != v19->f0x10_32)) != 0) {
        return;
    }
    v20 = 0;
    for (;;) {
        v21 = ((struct class_14652c9b8 *)(*(ptr_u *)(((char *)(v10)) + (v20 << 3))));
        if (v21->f0x124_32 != 0) break;
        v20 = v20 + 1;
        if (__builtin_expect(!!(v12 == v20), 1)) {
            return;
        }
    }
    sub_1410ee5f0(v21); return;
}

void sub_1402ad5d0(void)
{
    uint128_t v1;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_1402ad5d0_33 *v3;
    bool v8;
    uint32_t v9, v13, v15, v16;
    void *v11, *v12, *v14;
    uint32_t local_44;
    uint8_t local_40[17];
    uint128_t local_28;

    if (__builtin_expect(!!(*(uint64_u *)&g_14927f930 != 0), 1)) {
        return;
    }
    if (*(uint64_u *)&g_14927f928 == 0) {
        return;
    }
    sub_144ebabe0(&local_28);
    v1 = local_28;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_14031a8f0(*(uint32_u *)(*(uint64_u *)&g_14927f928 + 96))));
    *(uint64_u *)&g_14927f930 = v2;
    if (v2 != 0) {
        return;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_14652c9b8 *)((struct class_14652c9b8 *)v12))->ctor_2(((struct s_140007de0_32 *)(*(uint64_u *)&g_14927f928)));
            v14 = *(ptr_u *)&g_14927f8f0;
            v13 = *(uint32_u *)&g_14927f8ec;
            *(ptr_u *)&g_14927f930 = v12;
            *(uint32_u *)&g_14927f8ec = v13 + 1;
            if (v14 != NULL) {
                *(ptr_u *)(((char *)(v14)) + ((uint64_t)v13 << 3)) = v12;
            }
            v15 = *(uint32_u *)(((char *)(v12)) + 112);
            local_44 = v15;
            sub_1406d9230(((struct s_14016dd30_0 *)(&g_14927f8f8)), ((struct s_1400155c0_1 *)(local_40)), &local_44);
            if (*(uint8_t *)&local_40[16] != 1) {
                return;
            }
            v16 = *(uint32_u *)&local_40[12];
            *(uint32_u *)((uint64_t)(v16 >> 4) * 80 + *(uint64_u *)local_40 + ((uint64_t)(v16 & 0xf) << 2) + 16) = v15;
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}

void sub_1402ad760(void)
{
    int32_t v1, v2, v4;
    uint32_t v3, v8, v9, v10, v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v31, v32, v33, v36, v37,
        v41, v43, v44, v46, v47, v48, v49, v50;
    void *v5, *v13, *v18, *v29, *v40, *v51;
    struct s_1402ad760_32 *v6;
    struct s_1402ad760_33 *v7;
    uint64_t v11, v12, v27, v28, v34, v35, v38, v39;
    uint128_t v15, v19, v30, v42;
    uint8_t v45;

    *(uint32_u *)&g_14927f914 = 0;
    sub_14517dd80();
    v1 = *(uint32_u *)&g_14927f8ec;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_144f86280() < 4 ? v1 : 1;
    if (v2 < 1) {
        return;
    }
    v3 = v2;
    do {
        v4 = (int32_t)(*(uint32_u *)&g_14927f908 + 1) % v1;
        v5 = *(ptr_u *)&g_14927f8f0;
        *(uint32_u *)&g_14927f908 = v4;
        v6 = ((struct s_1402ad760_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3))));
        v7 = ((struct s_140007de0_32 *)(*(ptr_u *)&g_14927f928));
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            v8 = v6->f0x70_32;
        } else {
            v9 = v6->f0x70_32;
            if (v7->f0x60_32 == v9) goto continue_b5;
            v8 = v9;
        }
        if ((uint8_t)sub_1402ada30(v8) != 0) goto continue_b5;
        if ((uint8_t)sub_1402adfe0(((struct s_1402adfe0_0 *)(v6))) == 0) goto continue_b5;
        v10 = *(uint32_u *)&g_14927f8f8;
        if (v10 == 0) {
            v11 = __clobbered_r8;
            v12 = v10;
        } else {
            v13 = *(ptr_u *)&g_14927f900;
            v14 = v10 - 1;
            v15 = (uint8_t)v8 & 0x7f;
            v16 = v8 >> 7;
            for (;;) {
                v17 = v16 & v14;
                v18 = ((char *)(v13)) + (uint64_t)v17 * 80;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v20 != 0), 0)) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 2) + 16) != v8) goto continue_1402ada0e;
                        v23 = (v17 << 4) | v22;
                        if (v23 == -1) {
                            v11 = v14;
                            v12 = v10;
                            goto break_b29;
                        }
                        v24 = v23 >> 4;
                        v25 = v24;
                        v26 = v22 & 0xf;
                        v12 = v10;
                        v11 = v14;
                        for (;;) {
                            v27 = v24;
                            v28 = v27 * 80;
                            v29 = ((char *)(v13)) + v28;
                            v30 = *(uint128_t *)v29;
                            v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                            v32 = v31 == 0 ? 16 : ctz32(v31);
                            if (__builtin_expect(!!(v24 != v25), 0)) {
                                if (v32 == 0) break;
                                v33 = v12 + 0x1ffffff;
                                v34 = 0;
                                for (;;) {
                                    v35 = (uint64_t)v29 + (v34 << 2) + 16;
                                    v36 = (*(uint32_u *)v35 >> 7) & v33;
                                    v37 = (v25 < v36 ? (uint32_t)v12 : 0) + (v25 - v36);
                                    if (v37 <= (v24 < v36 ? (uint32_t)v12 : 0) + (v24 - v36)) break;
                                    v34 = v34 + 1;
                                    if (v32 == v34) {
                                        v38 = v32;
                                        v11 = v37;
                                        goto L_b25;
                                    }
                                }
                                v39 = v26;
                                v40 = ((char *)(v13)) + (uint64_t)v25 * 80;
                                *(uint8_t *)(((char *)(v40)) + v39) = *(uint8_t *)(((char *)(v29)) + v34);
                                v41 = *(uint32_u *)v35;
                                *(uint32_u *)(((char *)(v40)) + (v39 << 2) + 16) = v41;
                                v13 = *(ptr_u *)&g_14927f900;
                                v29 = ((char *)(v13)) + v28;
                                v42 = *(uint128_t *)v29;
                                v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
                                v38 = v43 == 0 ? 16 : ctz32(v43);
                                v11 = v41;
                            } else {
                                v38 = v32;
                                v34 = v26;
                            }
                            v44 = v38 - 1;
                            if (v44 != (uint32_t)v34) {
                                v12 = (uint32_t)v34;
                                v45 = *(uint8_t *)(((char *)(v29)) + v44);
                                *(uint8_t *)(((char *)(v29)) + v12) = v45;
                                *(uint32_u *)(((char *)(v29)) + (v12 << 2) + 16) = *(uint32_u *)(((char *)(v29)) + ((uint64_t)v44 << 2) + 16);
                                v13 = *(ptr_u *)&g_14927f900;
                                v25 = v27;
                                v26 = v44;
                                v11 = (v11 & 0xffffffffffffff00) | v45;
                            } else {
                                v25 = v27;
                                v26 = v34;
                            }
                        L_b25:
                            if ((uint32_t)v38 != 16) break;
                            v46 = *(uint32_u *)&g_14927f8f8;
                            v24 = (v24 + 1) & (v46 - 1);
                            v12 = v46;
                        }
                        *(uint8_t *)(((char *)(v13)) + (uint64_t)v25 * 80 + v26) = 128;
                        *(uint32_u *)&g_14927f8fc = *(uint32_u *)&g_14927f8fc - 1;
                        goto break_b29;
                    continue_1402ada0e:
                        v47 = (v21 - 1) & v21;
                        v21 = v47;
                    } while (v21 != 0);
                }
                if (__builtin_expect(!!(movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0), 0)) {
                    v11 = v14;
                    v12 = v10;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b29:
        VCALL(v6, 0)(v6, 1, v11, v12);
        v48 = *(uint32_u *)&g_14927f908;
        v49 = *(uint32_u *)&g_14927f8ec - 1;
        if (v49 == v48) {
            v50 = v48;
        } else {
            v51 = *(ptr_u *)&g_14927f8f0;
            *(uint64_u *)(((char *)(v51)) + ((uint64_t)v48 << 3)) = *(uint64_u *)(((char *)(v51)) + ((uint64_t)v49 << 3));
            v50 = *(uint32_u *)&g_14927f8ec - 1;
        }
        *(uint32_u *)&g_14927f8ec = v50;
        return;
    continue_b5:
        sub_1402ada70(((struct s_1402ada70_0 *)(v6)));
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}

int8_t sub_1402ada30(uint32_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v2 = *(uint32_u *)&g_14a9ec5a4;
    v1 = *(ptr_u *)&g_14a9ec5a8;
    v3 = (uint64_t)v2 << 3;
    v4 = ((char *)(v1)) + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v1 + 24) + 112) == a1) {
            return v1 != v4;
        }
        v1 = ((char *)(v1)) + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void sub_1402ada70(struct s_1402ada70_0 *a1)
{
    uint32_t v1, v5, v6, v10;
    void *v2, *v3, *v8, *v12;
    struct s_1402ada70_32 *v4;
    uint64_t v7, v9, v11;

    v1 = a1->f0x104_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x108_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3) - 8;
    for (;;) {
        v4 = ((struct s_1402ada70_32 *)(*(ptr_u *)v3));
        if ((uint8_t)sub_1455c4c60(v4->f0x8_32, v4->f0x4c_32) == 0) goto continue_b10;
        v5 = v4->f0x40_32;
        v6 = v5 == 0x7fffffff ? v5 : v4->f0x44_16 | (v5 << 16);
        v7 = a1->f0x104_32 - 1;
        v8 = ((char *)(v2)) + (v7 << 3);
        if (v3 != v8) {
            *(uint64_u *)v3 = *(uint64_u *)v8;
            v7 = a1->f0x104_32 - 1;
        }
        a1->f0x104_32 = v7;
        v9 = sub_14573c0e0(a1->f0x110_32, ((void *)(a1->f0x118_64)), v6);
        if ((uint32_t)v9 != -1) {
            sub_1410ee440(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 272)), (uint32_t)v9);
        }
        v10 = a1->f0x124_32;
        if (v10 != a1->f0x120_32) {
            v11 = v10;
        } else {
            sub_145da27c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), (v10 < 2 ? 1 : v10 >> 1) + v10);
            v11 = a1->f0x124_32;
        }
        v12 = (void *)a1->f0x128_64;
        a1->f0x124_32 = v11 + 1;
        *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v11 << 3)) = v4;
        v2 = (void *)a1->f0x108_64;
    continue_b10:
        if (v3 != v2) {
            v3 = ((char *)(v3)) - 8;
        } else {
            break;
        }
    }
    return;
}

void sub_1402adb90(struct s_1402adb90_0 *a1)
{
    uint32_t v1, v3, v4, v5, v8, v11, v12, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28,
        v33, v37, v40;
    void *v2, *v13, *v21, *v29, *v30, *v35, *v39, *v45, *v46, *v47, *v48, *v49, *v50, *v51, *v52, *v53,
        *v54, *v55, *v56, *v57, *v58, *v59, *v60;
    uint64_t v6, v7, v9, v10, v31, v34, v36, v38, v42, v43, v44;
    uint128_t v18, v22;
    struct s_1402adb90_32 *v32;
    bool v41;

    v1 = a1->f0x1b0_32;
    v2 = (void *)a1->f0x1b8_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 80 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 5;
    v7 = (uint64_t)(v4 >> 4) * 80 + ((uint64_t)(v4 & 0xf) << 2);
    if (v7 == v6) {
        v8 = v1;
    } else {
        v9 = v6 + 16;
        v10 = v7 + 16;
        do {
            v11 = *(uint32_u *)(((char *)(v2)) + v10);
            v12 = a1->f0x138_32;
            if (v12 != 0) {
                v13 = (void *)a1->f0x140_64;
                v14 = v12 - 1;
                v15 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                v17 = (v16 >> 16) ^ v16;
                v18 = (uint8_t)v17 & 0x7f;
                v19 = v17 >> 7;
                for (;;) {
                    v20 = v19 & v14;
                    v21 = ((char *)(v13)) + (uint64_t)v20 * 80;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 2) + 16) != v11) goto continue_1402adcbf;
                            v26 = v25 | (v20 << 4);
                            if (v26 == -1) goto break_b18;
                            sub_14152d220(((struct s_14016dd30_0 *)(((char *)((void *)a1)) + 312)), v26);
                            a1->f0x189_8 = 1;
                            goto L_b31;
                        continue_1402adcbf:
                            v27 = (v24 - 1) & v24;
                            v24 = v27;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
                    v19 = v20 + 1;
                }
            }
        break_b18:
            v28 = a1->f0x104_32;
            if (v28 != 0) {
                v29 = (void *)a1->f0x108_64;
                v30 = v29;
                v31 = (uint64_t)v28 << 3;
                for (;;) {
                    v32 = ((struct s_1402adb90_32 *)(*(ptr_u *)v30));
                    v33 = v32->f0x40_32;
                    if ((v33 == 0x7fffffff ? v33 : v32->f0x44_16 | (v33 << 16)) == v11) break;
                    if (v31 == 8) goto L_b31;
                    v30 = ((char *)(v30)) + 8;
                    v31 = v31 - 8;
                }
                v34 = v28 - 1;
                v35 = ((char *)(v29)) + (v34 << 3);
                if (v35 != v30) {
                    *(uint64_u *)v30 = *(uint64_u *)v35;
                    v34 = a1->f0x104_32 - 1;
                }
                a1->f0x104_32 = v34;
                v36 = sub_14573c0e0(a1->f0x110_32, ((void *)(a1->f0x118_64)), v11);
                if ((uint32_t)v36 != -1) {
                    sub_1410ee440(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 272)), (uint32_t)v36);
                }
                sub_14207bff0(((struct s_1401892f0_0 *)(v32)));
                v37 = a1->f0x124_32;
                if (v37 != a1->f0x120_32) {
                    v38 = v37;
                } else {
                    sub_145da27c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 288)), (v37 < 2 ? 1 : v37 >> 1) + v37);
                    v38 = a1->f0x124_32;
                }
                v39 = (void *)a1->f0x128_64;
                a1->f0x124_32 = v38 + 1;
                *(ptr_u *)(((char *)(v39)) + ((uint64_t)(uint32_t)v38 << 3)) = v32;
                a1->f0x189_8 = 1;
            }
        L_b31:
            if (v4 == v3) {
                v40 = v3;
                goto continue_b39;
            }
            v40 = v4 + 1;
            for (;;) {
                v41 = v40 == v3;
                if (v40 >= v3) {
                    if (v41) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v40 >> 4) * 80 + (v40 & 0xf)))) goto continue_b39;
                v40 = v40 + 1;
            }
            v40 = v3;
        continue_b39:
            v10 = (uint64_t)(v40 >> 4) * 80 + ((uint64_t)(v40 & 0xf) << 2) + 16;
            v4 = v40;
        } while (v10 != v9);
        v2 = (void *)a1->f0x1b8_64;
        v8 = a1->f0x1b0_32;
    }
    if (v8 == 0) {
        a1->f0x1b4_32 = 0;
        return;
    }
    v42 = v8;
    v43 = (v42 << 4) + (v42 << 6);
    v44 = 0;
    do {
        v45 = ((char *)(v2)) + v44;
        if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
            *(uint8_t *)v45 = 128;
        }
        v46 = ((char *)(v45)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
            *(uint8_t *)v46 = 128;
        }
        v47 = ((char *)(v45)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
        }
        v48 = ((char *)(v45)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
            *(uint8_t *)v48 = 128;
        }
        v49 = ((char *)(v45)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
            *(uint8_t *)v49 = 128;
        }
        v50 = ((char *)(v45)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
            *(uint8_t *)v50 = 128;
        }
        v51 = ((char *)(v45)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
            *(uint8_t *)v51 = 128;
        }
        v52 = ((char *)(v45)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
            *(uint8_t *)v52 = 128;
        }
        v53 = ((char *)(v45)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
            *(uint8_t *)v53 = 128;
        }
        v54 = ((char *)(v45)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
            *(uint8_t *)v54 = 128;
        }
        v55 = ((char *)(v45)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
            *(uint8_t *)v55 = 128;
        }
        v56 = ((char *)(v45)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
            *(uint8_t *)v56 = 128;
        }
        v57 = ((char *)(v45)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
            *(uint8_t *)v57 = 128;
        }
        v58 = ((char *)(v45)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
            *(uint8_t *)v58 = 128;
        }
        v59 = ((char *)(v45)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
            *(uint8_t *)v59 = 128;
        }
        v60 = ((char *)(v45)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
            *(uint8_t *)v60 = 128;
        }
        v44 = v44 + 80;
    } while (v43 != v44);
    a1->f0x1b4_32 = 0;
    return;
}

void sub_1402adf50(struct s_1402adf50_0 *a1, struct s_1402adf50_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v5;
    struct s_1402adf50_33 *v4;
    struct s_1402adf50_34 *v6;
    struct s_140488300_0 *v7;

    v1 = a2->f0x44_32;
    if (v1 == 0) {
        sub_1452f5570(((struct s_140071ee0_32 *)(a1)), a2); return;
    }
    v2 = (void *)a2->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = ((struct s_1402adf50_33 *)(*(ptr_u *)(*(uint64_u *)a1->f0x8_64 + 24)));
    v5 = 0;
    do {
        v6 = ((struct s_1401b6170_1 *)(*(ptr_u *)(((char *)(v2)) + v5)));
        v7 = (struct s_140488300_0 *)sub_14517d7a0(v4->f0x110_32, ((void *)(v4->f0x118_64)), v6->f0x10_32, (uint16_t)v6->f0x14_32);
        if (v7 != NULL) {
            sub_140488300(v7, ((struct s_140488300_1 *)(v6)));
        }
        v5 = v5 + 8;
    } while (v3 != v5);
    sub_1452f5570(((struct s_140071ee0_32 *)(a1)), a2); return;
}

int8_t sub_1402adfe0(struct s_1402adfe0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;
    struct s_1402adfe0_32 *v5;

    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 128))) & 7) == 0 || a1->f0x170_8 != 1 || a1->f0x171_8 != 0 || a1->f0x172_8 != 0), 0)) {
        return 0;
    }
    v1 = a1->f0x104_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = v1;
        return a1->f0x164_32 == 0;
    }
    v3 = (void *)a1->f0x108_64;
    v2 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_1402adfe0_32 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v5->f0x4c_32 != 0 || (int32_t)v5->f0xd4_32 > 0) {
            return 0;
        }
        v4 = v4 + 8;
        if (v2 == v4) break;
    }
    return a1->f0x164_32 == 0;
}

void sub_1402ae060(void *a1, void *a2, int64_t a3)
{
    uint64_t v1, v3, v13, v14, v15, v18, v19, v27, v49, v72, v85, v96, v110, v111, v113, v114, v115, v116,
        v130, v149;
    void *v2, *v5, *v7, *v8, *v9, *v11, *v12, *v20, *v40, *v62, *v86, *v109, *v112, *v117, *v118, *v119,
        *v124, *v141, *v160;
    int64_t v4, v6, v10;
    struct s_1402ae060_34 *v16, *v21, *v88;
    float v17, v22, v42, v44, v65, v66, v89, v90, v122, v123, v143;
    bool v23, v45;
    struct s_1402ae060_35 *v24, *v25, *v91;
    uint128_t v26, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v48, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v71, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v129, v131,
        v132, v133, v134, v135, v136, v137, v138, v139, v140, v148, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159;
    struct s_1402ae060_36 *v41, *v64, *v87;
    struct s_1402ae060_32 *v43, *v63, *v120, *v121, *v142;
    struct s_1402ae060_37 *v46, *v67, *v92;
    struct s_1402ae060_33 *v47, *v68, *v125, *v126, *v144, *v145;
    uint8_t v69, v70, v93, v94, v127, v128, v146, v147;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[24];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        v2 = a2;
        do {
            local_a8 = (uint64_t)a2;
            local_b0 = (uint64_t)a1;
            if (a3 < 1) {
                v3 = v1 >> 3;
                v4 = (v1 >> 4) - 1;
                for (;;) {
                    *(uint64_u *)local_a0 = *(uint64_u *)(((char *)(a1)) + (v4 << 3));
                    sub_143b74d80(a1, v4, v3, local_a0);
                    a1 = (void *)local_b0;
                    if ((uint64_t)(v4 + 1) > 1) {
                        v4 = v4 - 1;
                    } else {
                        break;
                    }
                }
                v5 = (void *)local_a8;
                v6 = (uint64_t)v5 - (uint64_t)a1;
                if (v6 < 9) {
                    return;
                }
                v7 = ((char *)(v5)) - 8;
                for (;;) {
                    v6 = v6 - 8;
                    *(uint64_u *)v7 = *(uint64_u *)a1;
                    *(uint64_u *)local_a0 = *(uint64_u *)v7;
                    sub_143b74d80(a1, 0, v6 >> 3, local_a0);
                    if (v6 <= 8) {
                        return;
                    }
                    v7 = ((char *)(v7)) - 8;
                    a1 = (void *)local_b0;
                }
            }
            *(uint64_u *)&local_a0[16] = a3;
            *(ptr_u *)&local_a0[8] = v2;
            v8 = ((char *)(a1)) + (v1 >> 4 << 3);
            v9 = ((char *)(a2)) - 8;
            v10 = (int64_t)((uint64_t)v9 - (uint64_t)a1) >> 3;
            if (v10 < 41) {
                v11 = a1;
                v12 = v9;
            } else {
                v13 = v10 + 1;
                v14 = v13 & 0xfffffffffffffff8;
                v11 = ((char *)(a1)) + v14;
                v15 = v13 >> 3 << 4;
                sub_143b75030(a1, v11, ((char *)(a1)) + v15);
                sub_143b75030(((char *)(v8)) - v14, v8, ((char *)(v8)) + v14);
                v12 = ((char *)(v9)) - v14;
                sub_143b75030(((char *)(v9)) - v15, v12, v9);
            }
            sub_143b75030(v11, v8, v12);
            v16 = ((struct s_1402ae060_34 *)(*(ptr_u *)v8));
            v2 = v8;
            v17 = v16->f0x34_f32;
            v18 = local_a8;
            v19 = local_b0;
            for (;;) {
                v20 = ((char *)(v2)) - 8;
                v21 = ((struct s_1402ae060_34 *)(*(ptr_u *)v20));
                v22 = v21->f0x34_f32;
                v23 = !f32_lessgreater(v22, v17);
                if (v22 != v17) {
                    if (!v23) break;
                } else {
                    v24 = (struct s_1402ae060_35 *)v16->f0x20_64;
                    v25 = (struct s_1402ae060_35 *)v21->f0x20_64;
                    if (v24->f0x173_8 != v25->f0x173_8) break;
                    v26 = *(uint128_t *)sub_14501bc70(v25);
                    v27 = ((uint64_t)(sub_14501bc70(v24)));
                    v28 = v_shl32x4((uint128_t)v16->f0x40_64, 5);
                    v29 = v_fadd32x4(v_sitof32x4(v_add32x4(v28, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v28));
                    v30 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v29, v29, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v27));
                    v31 = v_shl32x4((uint128_t)v21->f0x40_64, 5);
                    v32 = v_fadd32x4(v_sitof32x4(v_add32x4(v31, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v31));
                    v33 = v_fmul32x4(v30, v30);
                    v34 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v32, v32, 0, 1, 4, 4), v_fneg32x4(v26));
                    v35 = v_fmul32x4(v34, v34);
                    v36 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                    v38 = (uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                    if ((v_fcmp_uge32x4(v39, v37) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v18 = local_a8;
                        v19 = local_b0;
                        break;
                    }
                    v18 = local_a8;
                    v19 = local_b0;
                    if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v37, v39)) == 0) break;
                }
                if ((uint64_t)v20 <= v19) {
                    v2 = v20;
                    break;
                }
                v2 = v20;
                v17 = v22;
                v16 = v21;
            }
            v40 = ((char *)(v8)) + 8;
            if ((uint64_t)v40 < v18) {
                v41 = ((struct s_1402ae060_36 *)(*(ptr_u *)v2));
                v42 = v41->f0x34_f32;
                do {
                    v43 = ((struct s_1402ae060_32 *)(*(ptr_u *)v40));
                    v44 = v43->f0x34_f32;
                    v45 = !f32_lessgreater(v44, v42);
                    if (v44 != v42) {
                        if (!v45) break;
                    } else {
                        v46 = (struct s_1402ae060_37 *)v41->f0x20_64;
                        v47 = (struct s_1402ae060_33 *)v43->f0x20_64;
                        if (v46->f0x173_8 != v47->f0x173_8) break;
                        v48 = *(uint128_t *)sub_14501bc70(v47);
                        v49 = ((uint64_t)(sub_14501bc70(v46)));
                        v50 = v_shl32x4((uint128_t)v41->f0x40_64, 5);
                        v51 = v_fadd32x4(v_sitof32x4(v_add32x4(v50, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v50));
                        v52 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v51, v51, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v49));
                        v53 = v_shl32x4((uint128_t)v43->f0x40_64, 5);
                        v54 = v_fadd32x4(v_sitof32x4(v_add32x4(v53, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v53));
                        v55 = v_fmul32x4(v52, v52);
                        v56 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v54, v54, 0, 1, 4, 4), v_fneg32x4(v48));
                        v57 = v_fmul32x4(v56, v56);
                        v58 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v59 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                        v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v61, v59) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v18 = local_a8;
                            v19 = local_b0;
                            break;
                        }
                        v18 = local_a8;
                        v19 = local_b0;
                        if ((uint8_t)movemask32x4(v_fcmp_uge32x4(v59, v61)) == 0) break;
                    }
                    v40 = ((char *)(v40)) + 8;
                } while ((uint64_t)v40 < v18);
            }
            a1 = v40;
            v62 = v2;
            for (;;) {
                if ((uint64_t)v40 < v18) {
                    v63 = ((struct s_1402ae060_32 *)(*(ptr_u *)v40));
                    v64 = ((struct s_1402ae060_36 *)(*(ptr_u *)v2));
                    v65 = v64->f0x34_f32;
                    v66 = v63->f0x34_f32;
                    if (v65 != v66) {
                        if (__builtin_expect(!!(v65 > v66), 0)) {
                            v40 = ((char *)(v40)) + 8;
                            continue;
                        }
                        if (v66 > v65) goto L_b66;
                    } else {
                        v67 = (struct s_1402ae060_37 *)v64->f0x20_64;
                        v68 = (struct s_1402ae060_33 *)v63->f0x20_64;
                        v69 = v67->f0x173_8;
                        v70 = v68->f0x173_8;
                        if (v69 == 1 && v70 == 0) {
                            v40 = ((char *)(v40)) + 8;
                            continue;
                        }
                        if (v69 == 0 && v70 != 0) goto L_b66;
                        v71 = *(uint128_t *)sub_14501bc70(v67);
                        v72 = ((uint64_t)(sub_14501bc70(v68)));
                        v73 = v_shl32x4((uint128_t)v63->f0x40_64, 5);
                        v74 = v_fadd32x4(v_sitof32x4(v_add32x4(v73, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v73));
                        v75 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v74, v74, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v72));
                        v76 = v_shl32x4((uint128_t)v64->f0x40_64, 5);
                        v77 = v_fadd32x4(v_sitof32x4(v_add32x4(v76, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v76));
                        v78 = v_fmul32x4(v75, v75);
                        v79 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v77, v77, 0, 1, 4, 4), v_fneg32x4(v71));
                        v80 = v_fmul32x4(v79, v79);
                        v81 = (uint32_t)v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                        v83 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v84 = v_shuffle32x4(v83, v83, 0, 0, 0, 0);
                        if ((v_fcmp_uge32x4(v84, v82) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v18 = local_a8;
                            v19 = local_b0;
                            v40 = ((char *)(v40)) + 8;
                            continue;
                        }
                        v18 = local_a8;
                        v19 = local_b0;
                        if ((v_fcmp_uge32x4(v82, v84) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto L_b66;
                    }
                    if (v40 == a1) {
                        a1 = ((char *)(a1)) + 8;
                        v40 = ((char *)(v40)) + 8;
                        continue;
                    }
                    v85 = *(uint64_u *)a1;
                    *(ptr_u *)a1 = v63;
                    *(uint64_u *)v40 = v85;
                    a1 = ((char *)(a1)) + 8;
                    v40 = ((char *)(v40)) + 8;
                    continue;
                }
            L_b66:
                if ((uint64_t)v62 <= v19) {
                    v86 = v62;
                } else {
                    do {
                        v87 = ((struct s_1402ae060_36 *)(*(ptr_u *)v2));
                        v86 = ((char *)(v62)) - 8;
                        v88 = ((struct s_1402ae060_34 *)(*(ptr_u *)v86));
                        v90 = v88->f0x34_f32;
                        v89 = v87->f0x34_f32;
                        if (v90 != v89) {
                            if (v90 > v89) goto continue_b82;
                            if (v89 > v90) {
                                v86 = v62;
                                goto L_b87;
                            }
                        } else {
                            v91 = (struct s_1402ae060_35 *)v88->f0x20_64;
                            v92 = (struct s_1402ae060_37 *)v87->f0x20_64;
                            v93 = v91->f0x173_8;
                            v94 = v92->f0x173_8;
                            if (v93 == 1 && v94 == 0) goto continue_b82;
                            if (v93 == 0 && v94 != 0) {
                                v86 = v62;
                                goto L_b87;
                            }
                            v95 = *(uint128_t *)sub_14501bc70(v91);
                            v96 = ((uint64_t)(sub_14501bc70(v92)));
                            v97 = v_shl32x4((uint128_t)v87->f0x40_64, 5);
                            v98 = v_fadd32x4(v_sitof32x4(v_add32x4(v97, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v97));
                            v99 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v98, v98, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v96));
                            v100 = v_shl32x4((uint128_t)v88->f0x40_64, 5);
                            v101 = v_fadd32x4(v_sitof32x4(v_add32x4(v100, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v100));
                            v102 = v_fmul32x4(v99, v99);
                            v103 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v101, v101, 0, 1, 4, 4), v_fneg32x4(v95));
                            v104 = v_fmul32x4(v103, v103);
                            v105 = (uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                            v107 = (uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                            v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                            if ((v_fcmp_uge32x4(v108, v106) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v19 = local_b0;
                                v18 = local_a8;
                                goto continue_b82;
                            }
                            v18 = local_a8;
                            v19 = local_b0;
                            if ((v_fcmp_uge32x4(v106, v108) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                v86 = v62;
                                goto L_b87;
                            }
                        }
                        v109 = ((char *)(v2)) - 8;
                        if (v62 == v2) {
                            v2 = v109;
                        } else {
                            v110 = *(uint64_u *)v109;
                            *(ptr_u *)v109 = v88;
                            *(uint64_u *)v86 = v110;
                            v2 = v109;
                        }
                    continue_b82:
                        v62 = v86;
                    } while ((uint64_t)v62 > v19);
                }
            L_b87:
                if ((uint64_t)v40 == v18 && (uint64_t)v86 == v19) break;
                if ((uint64_t)v86 == v19) {
                    v111 = *(uint64_u *)v2;
                    if (a1 != v40) {
                        *(uint64_u *)v2 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v111;
                        v111 = *(uint64_u *)v2;
                    }
                    *(uint64_u *)v2 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v111;
                    v40 = ((char *)(v40)) + 8;
                    v2 = ((char *)(v2)) + 8;
                    a1 = ((char *)(a1)) + 8;
                    v62 = v86;
                } else {
                    v62 = ((char *)(v86)) - 8;
                    if ((uint64_t)v40 == v18) {
                        v112 = ((char *)(v2)) - 8;
                        v113 = *(uint64_u *)v112;
                        if (v86 != v2) {
                            v114 = *(uint64_u *)v62;
                            *(uint64_u *)v62 = v113;
                            *(uint64_u *)v112 = v114;
                            v113 = v114;
                        }
                        a1 = ((char *)(a1)) - 8;
                        *(uint64_u *)v112 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v113;
                        v2 = v112;
                    } else {
                        v115 = *(uint64_u *)v40;
                        *(uint64_u *)v40 = *(uint64_u *)v62;
                        *(uint64_u *)v62 = v115;
                        v40 = ((char *)(v40)) + 8;
                    }
                }
            }
            v116 = *(uint64_u *)&local_a0[16];
            a3 = (v116 >> 2) + (v116 >> 1);
            if ((int64_t)((uint64_t)v2 - v19) >= (int64_t)(*(uint64_u *)&local_a0[8] - (uint64_t)a1)) {
                sub_1402ae060(a1, ((void *)(v18)), a3);
                a1 = (void *)local_b0;
                a2 = v2;
                v117 = a1;
            } else {
                sub_1402ae060(((void *)(v19)), v2, a3);
                v2 = (void *)local_a8;
                a2 = v2;
                v117 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v117;
    }
    if (a1 == a2) {
        return;
    }
    v118 = ((char *)(a1)) + 8;
    if (v118 == a2) {
        return;
    }
    v119 = a1;
    do {
        v120 = ((struct s_1402ae060_32 *)(*(ptr_u *)a1));
        v121 = ((struct s_1402ae060_32 *)(*(ptr_u *)(((char *)(v119)) + 8)));
        v122 = v121->f0x34_f32;
        v123 = v120->f0x34_f32;
        if (v122 != v123) {
            if (!(v122 > v123)) {
                v124 = v118;
                goto L_b15;
            }
        } else {
            v125 = (struct s_1402ae060_33 *)v121->f0x20_64;
            v126 = (struct s_1402ae060_33 *)v120->f0x20_64;
            v127 = v125->f0x173_8;
            v128 = v126->f0x173_8;
            if (v127 != 1 || v128 != 0) {
                if (v127 == 0 && v128 != 0) {
                    v124 = v118;
                    goto L_b15;
                }
                v129 = *(uint128_t *)sub_14501bc70(v125);
                v130 = ((uint64_t)(sub_14501bc70(v126)));
                v131 = v_shl32x4((uint128_t)v120->f0x40_64, 5);
                v132 = v_fadd32x4(v_sitof32x4(v_add32x4(v131, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v131));
                v133 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v132, v132, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v130));
                v134 = v_shl32x4((uint128_t)v121->f0x40_64, 5);
                v135 = v_fadd32x4(v_sitof32x4(v_add32x4(v134, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v134));
                v136 = v_fmul32x4(v133, v133);
                v137 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v135, v135, 0, 1, 4, 4), v_fneg32x4(v129));
                v138 = v_fmul32x4(v137, v137);
                v139 = (uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v140 = (uint32_t)v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v_shuffle32x4(v139, v139, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v124 = v118;
                    goto L_b15;
                }
            }
        }
        sub_14503ae80(a1, v118, ((char *)(v119)) + 16);
        v124 = a1;
        goto continue_b10;
        for (;;) {
        L_b15:
            v141 = ((char *)(v124)) - 8;
            v142 = ((struct s_1402ae060_32 *)(*(ptr_u *)v141));
            v143 = v142->f0x34_f32;
            if (v122 != v143) {
                if (!(v122 > v143)) break;
                *(ptr_u *)v124 = v142;
                v124 = v141;
            } else {
                v144 = (struct s_1402ae060_33 *)v121->f0x20_64;
                v145 = (struct s_1402ae060_33 *)v142->f0x20_64;
                v146 = v144->f0x173_8;
                v147 = v145->f0x173_8;
                if (v146 != 1 || v147 != 0) {
                    if (v146 == 0 && v147 != 0) break;
                    v148 = *(uint128_t *)sub_14501bc70(v144);
                    v149 = ((uint64_t)(sub_14501bc70(v145)));
                    v150 = v_shl32x4((uint128_t)v142->f0x40_64, 5);
                    v151 = v_fadd32x4(v_sitof32x4(v_add32x4(v150, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v150));
                    v152 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v151, v151, 0, 1, 4, 4), v_fneg32x4(*(uint128_u *)v149));
                    v153 = v_shl32x4((uint128_t)v121->f0x40_64, 5);
                    v154 = v_fadd32x4(v_sitof32x4(v_add32x4(v153, u128(0x2000000020, 0x2000000020))), v_sitof32x4(v153));
                    v155 = v_fmul32x4(v152, v152);
                    v156 = v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v154, v154, 0, 1, 4, 4), v_fneg32x4(v148));
                    v157 = v_fmul32x4(v156, v156);
                    v158 = (uint32_t)v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
                    v159 = (uint32_t)v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_shuffle32x4(v158, v158, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    *(ptr_u *)v124 = v142;
                    v124 = v141;
                } else {
                    *(ptr_u *)v124 = v142;
                    v124 = v141;
                }
            }
        }
    continue_b10:
        v160 = ((char *)(v118)) + 8;
        *(ptr_u *)v124 = v121;
        v119 = v118;
        v118 = v160;
    } while (v118 != a2);
    return;
}

struct class_14652c9b8 *class_14652c9b8::vf0(uint32_t a2)
{
    struct s_1402ae9b0_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    this->ctor();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492defc8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_14652c9b8::ctor()
{
    uint64_t v1, v2, v3, v4, v7, v8, v25;
    void *v5, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24;
    uint32_t v6;

    this->vt = ((struct class_14652c9b8_vtbl *)((void *)&g_14652c9b8));
    this->sub_1410ee160();
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 432)));
    v1 = this->f0x1b8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1b8_64 = 0;
    this->f0x164_32 = 0;
    v2 = this->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x160_32 = 0;
    this->f0x168_64 = 0;
    sub_140c99be0(((struct s_14016dd30_0 *)(((char *)((void *)this)) + 312)));
    v3 = this->f0x140_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x140_64 = 0;
    this->f0x124_32 = 0;
    v4 = this->f0x128_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x120_32 = 0;
    this->f0x128_64 = 0;
    v5 = (void *)this->f0x118_64;
    v6 = this->f0x110_32;
    if (v6 != 0) {
        v7 = (uint64_t)v6 * 272;
        v8 = 0;
        do {
            v9 = ((char *)(v5)) + v8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v9)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v9)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v9)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v9)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v9)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v9)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v9)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v9)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v9)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v9)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v9)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v9)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v9)) + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v22)), 0)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v9)) + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v23)), 0)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v9)) + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v24)), 0)) {
                *(uint8_t *)v24 = 128;
            }
            v8 = v8 + 272;
        } while (v7 != v8);
        v5 = (void *)this->f0x118_64;
    }
    this->f0x114_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x104_32 = 0;
    v25 = this->f0x108_64;
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    this->f0x100_32 = 0;
    this->f0x108_64 = 0;
    return;
}

void sub_1402aed50(uint64_t a1, struct s_145302dc0_1 *a2)
{
    struct s_1402aed50_32 *v1;
    uint32_t v2;
    void *v3, *v7, *v9;
    uint64_t v4, v5, v6;
    struct s_1402aed50_33 *v8;
    struct s_1402aed50_34 *v10;

    if (*(uint64_u *)&g_149283b60 == a1 && *(uint64_u *)&g_149283b68 == (uint64_t)a2) {
        return;
    }
    sub_1402aee90();
    *(uint64_u *)&g_149283b60 = a1;
    sub_145302dc0(&g_149283b68, a2);
    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149283b60));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v5 = 0;
    } else {
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v3)) + v6;
            v8 = (struct s_1402aed50_33 *)sub_14031a8f0(*(uint32_u *)v7);
            if (v8 != NULL) {
                sub_1402aee20(((struct class_14652c9b8 *)(v8)), ((struct s_140007de0_32 *)(*(uint64_u *)(((char *)(v7)) + 16))));
                v8->f0x188_8 = *(uint8_t *)(((char *)(v7)) + 8);
            }
            v6 = v6 + 24;
            if (v4 == v6) {
                return;
            }
        }
    }
    for (;;) {
        v9 = ((char *)(v3)) + v5;
        v10 = (struct s_1402aed50_34 *)sub_14031a8f0(*(uint32_u *)v9);
        if (v10 != NULL) {
            sub_1402aee20(((struct class_14652c9b8 *)(v10)), ((struct s_140007de0_32 *)(*(uint64_u *)(((char *)(v9)) + 16))));
            v10->f0x188_8 = 0;
        }
        v5 = v5 + 24;
        if (v4 == v5) break;
    }
    return;
}

void sub_1402aee20(struct s_1402aee20_0 *a1, struct s_1402aee20_1 *a2)
{
    struct s_1402aee20_32 *v1;
    v256_t v2, v3, v4, v5;

    if (a1->f0x178_64 == (uint64_t)a2) {
        return;
    }
    a1->f0x178_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = (struct s_1402aee20_32 *)a1->f0x180_64;
        v2 = *(v256_u *)(((char *)((void *)v1)) + 32);
        v3 = *(v256_u *)(((char *)((void *)v1)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 16) = *(v256_u *)v1;
        *(v256_u *)(((char *)((void *)a1)) + 48) = v2;
        *(v256_u *)(((char *)((void *)a1)) + 80) = v3;
    } else {
        a1->f0x70_32 = a2->f0x60_32;
        v4 = *(v256_u *)a2;
        v5 = *(v256_u *)(((char *)((void *)a2)) + 32);
        *(v256_u *)(((char *)((void *)a1)) + 80) = *(v256_u *)(((char *)((void *)a2)) + 64);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v4;
        v1 = (struct s_1402aee20_32 *)a1->f0x180_64;
    }
    a1->f0x70_32 = v1->f0x60_32;
    return;
}

void sub_1402aee90(void)
{
    struct s_1402aee90_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_1402aee90_33 *v6;
    struct s_1452dfd90_0 *v8;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_149283b60));
    if (v1 != NULL) {
        v2 = v1->f0x4_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
            v5 = 0;
            do {
                v6 = (struct s_1402aee90_33 *)sub_14031a8f0(*(uint32_u *)(((char *)(v3)) + v5));
                if (v6 != NULL) {
                    sub_1402aee20(((struct class_14652c9b8 *)(v6)), 0);
                    v6->f0x188_8 = 0;
                }
                v5 = v5 + 24;
            } while (v4 != v5);
        }
    }
    v7 = *(uint64_u *)&g_149283b68;
    *(uint32_u *)&g_149283b58 = 0;
    *(uint64_u *)&g_149283b60 = 0;
    if (__builtin_expect(!!(v7 == 0), 1)) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_149283b68));
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        sub_1452dfd90(v8, &g_149283b68);
    }
    *(uint64_u *)&g_149283b68 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

struct class_14652c9b8 *class_14652c9b8::ctor_2(struct s_140007de0_32 *a2)
{
    v256_t v1, v2;

    this->vt = ((struct class_14652c9b8_vtbl *)((void *)&g_14652c9b8));
    v1 = *(v256_u *)(((char *)((void *)a2)) + 32);
    v2 = *(v256_u *)(((char *)((void *)a2)) + 64);
    *(v256_u *)(((char *)((void *)this)) + 16) = *(v256_u *)a2;
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    *(v256_u *)(((char *)((void *)this)) + 80) = v2;
    this->f0x70_32 = a2->f0x60_32;
    sub_144ebabe0(((char *)((void *)this)) + 128);
    this->f0xa0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 144) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    this->f0xc0_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 208) = v256(0, 0, 0, 0);
    this->f0xf0_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 276) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)this)) + 312) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_32 = 0xffffffff;
    this->f0x158_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 352) = 0;
    this->f0x16f_32 = 0;
    this->f0x173_16 = 1;
    this->f0x178_64 = 0;
    this->f0x180_64 = (uint64_t)a2;
    this->f0x188_16 = 0;
    this->f0x198_64 = 127;
    this->f0x190_64 = 0xffffffff00000000;
    this->f0x1a0_32 = 0;
    this->f0x1ac_32 = 1000;
    *(uint128_t *)(((char *)((void *)this)) + 432) = 0;
    sub_143b70b50(((struct s_1400f4bb0_0 *)(this)));
    this->sub_14207c0c0();
    return this;
}
