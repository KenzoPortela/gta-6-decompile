#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_140340450.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/physics/physics_140340880.h"
#include "americas/src/sub_story/game/audio/audio_1403408b0.h"
#include "americas/src/sub_story/game/physics/physics_140340b00.h"
#include "americas/src/sub_story/game/physics/physics_140340b60.h"
#include "americas/src/sub_story/game/physics/physics_140340ee0.h"
#include "americas/src/sub_story/game/stats/stats_14034fcb0.h"
#include "americas/src/sub_story/game/physics/physics_140653e50.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/network/network_144bb1110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1451f6e60(struct s_140340b60_0 *a1)
{
    struct s_140340450_0 *v1;
    struct s_1451f6e60_33 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_14a95dee0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2->f0x13a4_16 = v2->f0x13a4_16 + 1;
    v2->f0x1370_16 = v2->f0x1370_16 + 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 + 1;
    v2->f0x1389_8 = 1;
    sub_140340450(v1);
    sub_1451f6f30(a1);
    sub_1451f7330(a1);
    sub_1451f71d0(a1);
    sub_140340b60(a1);
    v3 = sub_1451f6ef0(a1);
    v2->f0x1370_16 = v2->f0x1370_16 - 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 - 1;
    v2->f0x13a4_16 = v2->f0x13a4_16 - 1;
    v2->f0x1389_8 = 0;
    return v3;
}

int32_t sub_1451f6ef0(struct s_1451f6ef0_0 *a1)
{
    struct s_1451f6ef0_32 *v1;
    struct s_1451f6ef0_33 *v2;
    uint32_t v3, v5;
    uint64_t v4, v6;

    v1 = (struct s_1451f6ef0_32 *)a1->f0x8_64;
    v2 = (struct s_1451f6ef0_33 *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 == 0) {
        return (uint64_t)v3;
    }
    v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
    do {
        v5 = v2->f0x20_32;
        if (v5 != 0) {
            v6 = sub_140340880(v2);
        } else {
            v6 = v5;
        }
        v2 = (void *)v2 + 48;
        v4 = v4 - 48;
    } while (v4 != 0);
    return v6;
}

void sub_1451f6f30(struct s_1451f6f30_0 *a1)
{
    struct s_1451f6f30_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v9, v11;
    void *v4;
    uint8_t v7;
    int32_t v10;
    uint64_t v12;
    uint8_t local_4058[16384];
    uint8_t local_58[40];

    __chkstk();
    *(uint64_u *)&local_58[32] = 0;
    *(uint8_t *)&local_58[24] = 0;
    *(ptr_u *)&local_58[8] = local_4058;
    *(ptr_u *)&local_58[16] = local_58;
    *(ptr_u *)local_58 = local_4058;
    v1 = (struct s_1451f6f30_32 *)a1->f0xc0d0_64;
    if (v1 == NULL) {
        v2 = atomic_add32((uint64_t)&a1->f0xc0d8_32, 1);
    } else {
        v3 = v1->f0x4_32;
        v4 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 0x14188);
        v5 = atomic_add32((uint64_t)&a1->f0xc0d8_32, 1);
        if (v5 < v3) {
            v6 = v5;
            v7 = 0;
            do {
                sub_140340570(v4 + ((uint32_t)((uint64_t)*(uint16_u *)(v1->f0x8_64 + ((uint64_t)v6 << 1)) * 9) << 4), local_4058);
                if ((v7 & 1) == 0 && a1->f0x60_8 != 0) {
                    sub_1451f7060(a1);
                    v7 = 1;
                }
                v8 = atomic_add32((uint64_t)&a1->f0xc0d8_32, 1);
                v6 = v8;
            } while (v6 < v3);
            if ((v7 & 1) != 0) goto L_b11;
        }
    }
    v9 = atomic_add32((uint64_t)&a1->f0x50_32, 1);
    v10 = v9 + 1;
    if (!((v9 == -1) | ((v10 < 0) ^ add_overflow_s32(v9, 1)))) {
        sub_1402a1be0(a1->f0x58_64, 1);
        v11 = atomic_add32((uint64_t)&a1->f0x54_32, 0xffffffff);
    }
    sub_1451f7060(a1);
L_b11:
    if (*(uint8_t *)&local_58[24] == 1) {
        v12 = *(uint64_u *)&local_58[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_1451f7060(struct s_1451f7060_0 *a1)
{
    uint64_t v1, v3, v7;
    uint128_t v2;
    uint32_t v4, v5, v6, v8, v9, v10;
    uint32_t local_406c;
    uint8_t local_4068[16456];

    __chkstk();
    sub_1403408b0(a1);
    v1 = sub_1451f7160(a1);
    local_406c = 0;
    v2 = *(uint128_u *)((void *)a1 + 128);
    v3 = a1->f0xc0f8_64;
    *(uint128_t *)local_4068 = v2;
    *(uint64_u *)&local_4068[16] = v1;
    *(ptr_u *)&local_4068[24] = &local_406c;
    *(uint64_u *)&local_4068[32] = (uint64_t)(v2 >> 64);
    *(uint64_u *)&local_4068[40] = v3;
    *(uint32_u *)&local_4068[16432] = 0;
    *(uint64_u *)&local_4068[16440] = v1;
    *(ptr_u *)&local_4068[16448] = &local_406c;
    v4 = *(uint32_u *)(a1->f0x90_64 + 4);
    v5 = atomic_add32((uint64_t)&a1->f0x98_32, 1);
    if (v5 >= v4) {
        return;
    }
    v6 = v5;
    for (;;) {
        v7 = *(uint64_u *)(a1->f0x90_64 + 8) + ((uint64_t)v6 << 4);
        sub_140340b00(local_4068, *(uint64_u *)v7, *(uint64_u *)(v7 + 8));
        v8 = atomic_add32((uint64_t)&a1->f0x9c_32, 0xffffffff);
        v9 = atomic_add32((uint64_t)&a1->f0xc0e8_32, 0xffffffff);
        if (v9 == 0x80000001) {
            SetEvent(a1->f0xc0f0_64);
        }
        v10 = atomic_add32((uint64_t)&a1->f0x98_32, 1);
        if (v10 >= v4) break;
        v6 = v10;
    }
    return;
}

void *sub_1451f7160(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4832);
    if (v1 != NULL) {
        return v1;
    }
    if (a1 == NULL) {
        return NULL;
    }
    v2 = (uint32_t)sub_1451f71b0();
    if (v2 != 0) {
        if (v2 != 1) {
            return NULL;
        }
        v3 = 24;
    } else {
        v3 = 16;
    }
    return *(ptr_u *)(a1 + v3);
}

int32_t sub_1451f71b0(void)
{
    return *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 1332);
}

void sub_1451f71d0(struct s_1451f71d0_0 *a1)
{
    struct s_1451f71d0_32 *v1, *v14;
    uint32_t v2, v4, v8, v10, v12, v15, v17, v20, v24;
    void *v3, *v5, *v7, *v21, *v23;
    uint16_t v6, v9, v18;
    struct s_1451f71d0_33 *v11;
    bool v13;
    struct s_1451f71d0_35 *v16;
    uint64_t v19, v22;

    v1 = (struct s_1451f71d0_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = a1->f0x2c_32;
        v3 = *(ptr_u *)&g_14abbf348;
        v4 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
        if (v4 >= v2) {
            return;
        }
        v5 = v3 + 112;
        v6 = v4;
        v7 = (void *)a1 + 56;
        v8 = v2;
    } else {
        v9 = v1->f0x14_32;
        v10 = a1->f0x2c_32;
        v11 = *(ptr_u *)&g_14abbf348;
        v12 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
        if (v12 >= v10) {
            return;
        }
        v13 = v9 == 0;
        v14 = v13 ? NULL : v1;
        if (v13) {
            v5 = (void *)v11 + 112;
            v6 = v12;
            v7 = (void *)a1 + 56;
            v8 = v10;
        } else {
            v15 = v12;
            for (;;) {
                v16 = *(ptr_u *)(*(uint64_u *)(v11->f0x70_64 + ((uint64_t)(v15 & 0xffff) << 3)) + 32);
                v17 = *(uint32_u *)(v16->f0x8_64 + 16);
                v18 = *(uint16_u *)(v14->f0x8_64 + ((uint64_t)(v17 & 0xffff) << 1));
                if (v18 < (uint16_t)v14->f0x14_32) {
                    if (*(uint32_u *)(v14->f0x18_64 + ((uint64_t)v18 << 2)) == v17 && (v16->f0x26e_8 & 2) != 0) {
                        v19 = sub_140340810((void *)v16 + 768);
                        v16->f0x560_8 = (v16->f0x560_8 & 0xf7) | ((uint8_t)v19 << 3);
                    }
                }
                v20 = atomic_add32((uint64_t)&a1->f0x38_32, 1);
                if (v20 >= v10) {
                    return;
                }
                v15 = v20;
            }
        }
    }
    for (;;) {
        v21 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v5 + ((uint64_t)v6 << 3)) + 32);
        if ((*(uint8_t *)(v21 + 622) & 2) != 0) {
            v22 = sub_140340810(v21 + 768);
            v23 = v21 + 1376;
            *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xf7) | ((uint8_t)v22 << 3);
        }
        v24 = atomic_add32((uint64_t)v7, 1);
        if (v24 >= v8) {
            return;
        }
        v6 = v24;
    }
}

void sub_1451f7330(struct s_1451f7330_0 *a1)
{
    struct s_1451f7330_32 *v1, *v2;
    uint32_t v3, v4, v6, v7, v20, v41;
    uint128_t v5;
    struct s_1451f7330_33 *v8;
    struct class_14668a940 *v9;
    int32_t v10, v13;
    int64_t v11;
    struct s_1451f7330_35 *v12;
    uint16_t v14, v37, v38;
    struct s_1451f7330_36 *v15;
    uint64_t v16, v17, v23, v29, v33, v39;
    struct s_1451f7330_37 *v18;
    struct s_1451f7330_38 *v19;
    struct s_1451f7330_39 *v21;
    void *v22, *v24, *v30, *v31, *v34, *v36;
    struct s_1451f7330_40 *v25;
    struct s_1451f7330_41 *v26;
    struct s_1451f7330_43 *v27;
    struct s_144e43940_1 *v28;
    struct s_1451f76c0_0 *v32;
    struct s_1451f76c0_0 *v35;
    bool v40;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    local_50 = *(uint64_u *)&g_14a95dee0;
    v1 = (struct s_1451f7330_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (uint16_t)v1->f0x14_32 != 0 ? v1 : NULL;
    }
    v3 = a1->f0x28_32;
    v4 = atomic_add32((uint64_t)&a1->f0x34_32, 1);
    local_6c = v3;
    if (v4 >= v3) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v5);
    v6 = (uint32_t)(uint16_t)v5 | 0x10000;
    v7 = v4;
    for (;;) {
        v8 = (struct s_1451f7330_33 *)local_50;
        v9 = *(ptr_u *)(v8->f0x20bb0_64 + ((uint32_t)*(uint16_u *)(v8->f0x20bc0_64 + ((uint64_t)v7 << 1)) << 4));
        if ((v9->f0x14_8 & 0x1f) == 17) {
            if ((uint8_t)sub_140653e50(v9, v2) != 0) {
                v9->vt->vf1__purecall(v9, v6, v6);
                if ((v9->f0x15_8 & 1) != 0) {
                    v10 = v9->f0x24_32;
                    if (v10 >= 1) {
                        v11 = 0;
                        v12 = *(ptr_u *)&g_14abbf348;
                        v13 = v10;
                        do {
                            v14 = *(uint16_u *)(v9->f0x28_64 + (v11 << 1));
                            v15 = (struct s_1451f7330_36 *)sub_145033d30();
                            v16 = *(uint64_u *)(v15->f0x8_64 + v14 * v15->f0x14_32 + 56);
                            v17 = v12->f0x28_64 + ((uint32_t)(uint16_t)v16 << 4);
                            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) goto continue_b30;
                            local_78 = (uint64_t)v12;
                            local_7c = v13;
                            v18 = *(ptr_u *)v17;
                            if (v18 != NULL) {
                                v19 = (struct s_1451f7330_38 *)v9->f0x18_64;
                                local_60 = v16;
                                local_68 = (uint64_t)v19;
                                v20 = v19->f0x44_32;
                                if (v20 != 0) {
                                    v21 = (struct s_1451f7330_39 *)local_68;
                                    local_58 = ((uint64_t)v20 << 5) + ((uint64_t)v20 << 8);
                                    v22 = (void *)v21->f0x48_64;
                                    v23 = 0;
                                    do {
                                        v24 = v22 + v23;
                                        v25 = (struct s_1451f7330_40 *)sub_14507deb0(*(uint64_u *)(v24 + 48));
                                        if ((void *)v18 == v25) {
                                            if (*(uint8_t *)(v24 + 276) != 0) goto L_b44;
                                        } else {
                                            if (v25 == NULL) goto continue_1451f7567;
                                            if (v25->f0x48_64 != v18->f0x48_64) goto continue_1451f7567;
                                            v26 = (struct s_1451f7330_41 *)v25->f0x38_64;
                                            if (v26 == NULL) goto L_b44;
                                            v27 = (struct s_1451f7330_43 *)v18->f0x38_64;
                                            if (v27 == NULL || v26->f0xa8_64 != v27->f0xa8_64) goto L_b44;
                                        }
                                    continue_1451f7567:
                                        v23 = v23 + 288;
                                    } while (local_58 != v23);
                                }
                                v28 = *(ptr_u *)(local_68 + 176);
                                sub_144e43930(v28, &local_48);
                                sub_1451f76c0(v18, local_60, v28, local_48, 3);
                                v13 = v9->f0x24_32;
                                v12 = *(ptr_u *)&g_14abbf348;
                                goto continue_b30;
                            }
                        L_b44:
                            v13 = local_7c;
                            v12 = (struct s_1451f7330_35 *)local_78;
                        continue_b30:
                            v11 = v11 + 1;
                        } while (v11 < v13);
                    }
                }
            }
        } else {
            v29 = v9->f0x18_64;
            v30 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v31 = v30 + ((uint32_t)(uint16_t)v29 << 4);
            if (*(uint16_u *)(v31 + 8) != (uint16_t)(v29 >> 16)) {
                v32 = NULL;
            } else {
                v32 = *(ptr_u *)v31;
            }
            v33 = v9->f0x20_64;
            v34 = v30 + ((uint32_t)(uint16_t)v33 << 4);
            if (*(uint16_u *)(v34 + 8) != (uint16_t)(v33 >> 16)) {
                v35 = NULL;
            } else {
                v35 = *(ptr_u *)v34;
            }
            if (v2 != NULL) {
                v36 = (void *)v2->f0x8_64;
                v37 = *(uint16_u *)(v36 + ((uint64_t)(uint16_t)v29 << 1));
                if (v37 < (uint16_t)v2->f0x14_32) {
                    if (*(uint32_u *)(v2->f0x18_64 + ((uint64_t)v37 << 2)) == (uint32_t)v29) goto L_b10;
                }
                v38 = *(uint16_u *)(v36 + ((uint64_t)(uint16_t)v33 << 1));
                if (v38 >= (uint16_t)v2->f0x14_32 || *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v38 << 2)) != (uint32_t)v33) goto L_b17;
            }
        L_b10:
            v39 = (uint64_t)v9->vt->vf1__purecall;
            v40 = v39 == (uint64_t)sub_140004380;
            if (!v40) {
                if (v39 == (uint64_t)class_14668a940__vf1) {
                    class_14668a940__vf1(v9, v6, v6);
                } else if (!v40) {
                    ((fn_t)v39)(v9, v6, v6);
                }
            }
            if ((v9->f0x15_8 & 1) != 0) {
                sub_1451f76c0(v32, v29, v35, v33, 2);
                sub_1451f76c0(v35, v33, v32, v29, 2);
            }
        }
    L_b17:
        v41 = atomic_add32((uint64_t)&a1->f0x34_32, 1);
        if (v41 >= local_6c) break;
        v7 = v41;
    }
    return;
}

int8_t sub_1451f76c0(struct s_1451f76c0_0 *a1, uint64_t a2, struct s_1451f76c0_2 *a3, uint64_t a4, uint8_t a5)
{
    uint128_t v1, v3, v4, v5, v6;
    uint64_t v2, v11;
    uint8_t v7, v8;
    bool v9, v10;
    uint8_t local_98[18];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return 0;
    }
    if (a3 != NULL && a3->f0x156_8 == 2) {
        if ((a3->f0x18_8 & 1) != 0) {
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v1);
            v2 = (uint32_t)(uint16_t)v1 | 0x10000;
            sub_140851520(local_98, a1, a2, v2);
            sub_14026fee0(&local_68, a1, a2, v2);
            sub_140851520(&local_58, a3, a4, v2);
            sub_14026fee0(&local_78, a3, a4, v2);
            v3 = *(uint128_t *)local_98;
            v4 = local_58;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb3d6bf95b3d6bf95, 0xb3d6bf95b3d6bf95)), v4) & v_fcmp_ole32x4(v4, v_fadd32x4(v3, u128(0x33d6bf9533d6bf95, 0x33d6bf9533d6bf95)))) & 7) == 0) {
                v5 = local_68;
                v6 = local_78;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xb3d6bf95b3d6bf95, 0xb3d6bf95b3d6bf95)), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v5, u128(0x33d6bf9533d6bf95, 0x33d6bf9533d6bf95)))) & 7) == 0) {
                    return 0;
                }
            }
        }
    }
    v7 = a5;
    *(ptr_u *)local_98 = a3;
    *(uint64_u *)&local_98[8] = a2;
    *(uint8_t *)&local_98[16] = v7;
    *(uint8_t *)&local_98[17] = 0;
    v8 = a1->f0x156_8;
    v9 = (int8_t)a1->f0x1a_8 < 0;
    v10 = v8 == 2;
    if (v8 == 3 || (v9 | v10) == 0 || (a1->f0x18_8 & 0x20) != 0) {
        return 0;
    }
    if (v8 != 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 97))(a1, local_98, v10)   == 0) {
            return 0;
        }
    }
    if ((a1->f0x1d_8 & 2) != 0) {
        v11 = sub_140340ee0(a1, local_98);
        if (!v9) {
            if (v11 == 0) {
                return 0;
            }
        }
    }
    sub_1402b4400(a1, local_98);
    return 1;
}
