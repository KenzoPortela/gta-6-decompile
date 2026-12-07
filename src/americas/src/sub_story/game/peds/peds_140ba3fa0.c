#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba3fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_140194da0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/script/script_1408abcf0.h"
#include "americas/src/sub_story/game/camera/camera_140b793c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c45120.h"
#include "americas/src/sub_story/game/peds/peds_14178fc50.h"
#include "americas/src/sub_story/game/task/ai_142838210.h"
#include "americas/src/sub_story/game/task/ai_143533430.h"
#include "americas/src/sub_story/game/camera/camera_14420d2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_14501bab0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

void sub_140ba3fa0(struct class_1465b6020 *a1, struct s_140ba4260_1 *a2, struct s_140ba3fa0_2 *a3)
{
    uint32_t v1, v7, v10, v14, v15;
    struct s_140ba3fa0_32 *v2;
    struct s_140ba3fa0_33 *v3;
    struct s_140ba3fa0_34 *v4;
    uint8_t v5, v8, v17;
    struct s_14014da20_0 *v6;
    uint64_t v9, v11, v16, v18;
    struct s_140ba3fa0_35 *v12;
    struct s_1450bc1b0_1 *v13;
    void *v19;
    uint128_t v20, v21;

    a1->f0xc21_8 = a1->f0xc20_8;
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) != 0) {
        v2 = (struct s_140ba3fa0_32 *)sub_144da6540(v1);
        if (v2 != NULL) {
            v3 = (struct s_140ba3fa0_33 *)v2->f0x10c8_64;
            if (v3 != NULL) {
                v4 = (struct s_140ba3fa0_34 *)sub_144da6540(v1);
                if (v4 == NULL) {
                    v5 = 0;
                } else {
                    v6 = (struct s_14014da20_0 *)v4->f0x10e8_64;
                    if (v6 == NULL) {
                        v5 = 0;
                    } else if ((uint8_t)sub_14501bab0(v6, 0, 0) != 0) {
                        v7 = v3->f0xfc0_32;
                        if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v7, v3->f0x1010_8) == 0), 0)) {
                            v8 = 1;
                        } else if ((uint8_t)sub_143533430(v7, (__clobbered_rdx & 0xffffffffffffff00) | v3->f0x106e_8) == 0) {
                            v8 = (v3->f0x106e_8 & 8) == 0;
                        } else {
                            v8 = 0;
                        }
                        v9 = sub_14501bbd0(v3->f0xfc0_32, v3->f0x1010_8);
                        v5 = (uint8_t)v9 & v8;
                    } else {
                        v5 = 0;
                    }
                }
                v10 = v3->f0xfc0_32;
                v11 = (uint64_t)v10 & 0x1ffff;
                if (v11 != 0x1ffff) {
                    v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
                    if (v12 == NULL) {
                        v13 = NULL;
                    } else {
                        v14 = v12->f0x30_32;
                        v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
                        v13 = (struct s_1450bc1b0_1 *)((((v10 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v12->f0x8_32 * (uint32_t)v11 + v12->f0x0_64 : 0);
                    }
                } else {
                    v13 = NULL;
                }
                sub_1450bc1b0((void *)a1 + 2632, v13);
                if (a2 != NULL) {
                    if ((uint8_t)sub_140ba4260(a1, a2, a3) == 0) {
                        v16 = sub_140ba41e0(a1);
                        v17 = (uint8_t)v16 ^ 1;
                    } else {
                        v17 = 0;
                    }
                } else {
                    v18 = sub_140ba41e0(a1);
                    v17 = (uint8_t)v18 ^ 1;
                }
                a1->f0xc23_8 = a1->f0xc22_8;
                a1->f0xc22_8 = v5;
                a1->f0xc20_8 = v5 & v17;
                v19 = (void *)a1->f0xa50_64;
                if (v19 != NULL) {
                    v20 = *(uint128_t *)(v19 + 112);
                    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    *(uint128_t *)((void *)a1 + 2576) = v_fmuladd32x4(v_shuffle64x2(v21, v21, 1, 3), 0x4200000042000000, v20);
                }
                return;
            }
        }
    }
    sub_1450bc1b0((void *)a1 + 2632, 0);
    *(uint64_u *)((void *)a1 + 2576) = 0x4880000048800000;
    *(uint64_u *)((void *)a1 + 2584) = 0x4880000046a8c000;
    a1->f0xc20_8 = 0;
    a1->f0xc22_16 = 0;
    return;
}

int8_t sub_140ba41e0(struct s_140ba41f0_0 *a1)
{
    return sub_140ba41f0(a1);
}

int8_t sub_140ba41f0(struct s_140ba41f0_0 *a1)
{
    void *v1, *v2;
    uint8_t v3;

    v1 = (void *)a1->f0x910_64;
    if (v1 != NULL) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x1f13c983)   == 0), 0)) {
            v2 = (void *)a1->f0x910_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa2e92989)   == 0) {
                return sub_144f92d40(a1, 0, 0);
            }
        }
        v3 = (*(uint8_t *)(sub_144eb0860() + 340) & 4) >> 2;
        return v3;
    }
    return sub_144f92d40(a1, 0, 0);
}

int32_t sub_140ba4260(struct class_1465b6020 *a1, struct s_140ba4260_1 *a2, struct s_140ba4260_2 *a3)
{
    uint32_t v1, v2, v10, v17;
    struct s_140ba4260_34 *v3;
    uint8_t v4;
    struct s_140ba4260_44 *v5;
    struct s_140ba4260_45 *v6;
    struct s_14089e730_0 *v7;
    uint64_t v8, v13, v16, v21;
    struct s_140ba4260_35 *v9;
    struct s_140ba4260_36 *v11;
    struct s_140ba4260_37 *v12;
    struct s_140ba4260_38 *v14;
    struct s_140ba4260_39 *v15;
    struct s_140ba4260_42 *v18;
    struct s_140ba4260_43 *v19;
    struct s_14089e730_0 *v20;

    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    if ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(v1) + 4224) + 256) & 4) != 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v3 = (struct s_140ba4260_34 *)sub_144dd7540(v1);
    if (v3 == NULL || a1->f0x288_32 != 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    if ((v3->f0x10_8 & 0x20) == 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v4 = a2->f0xfa_8;
    if (__builtin_expect(!!((uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v4) - 5) < 2), 0)) {
        v5 = (struct s_140ba4260_44 *)sub_145299740(a2->f0x9c_32);
        if (v5 != NULL) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if ((v5->f0x10_8 & 4) != 0) {
                return (uint64_t)v2;
            }
        }
    } else if (v4 == 1) {
        v6 = (struct s_140ba4260_45 *)sub_144da6540(v1);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = (struct s_14089e730_0 *)v6->f0x10a8_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_14089e730(v7, 0, ((uint64_t)a3 & 0xffffffffffffff00) | 1, 0, 0, 1) != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_142838210(a3) != 0), 0)) {
                        v2 = 1;
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
    v8 = sub_14501bf10(v3);
    v9 = (struct s_140ba4260_35 *)a2->f0x20_64;
    if ((uint8_t)v8 != 0 && v9 != NULL && (v9->f0x407_8 & 0x10) != 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
    v10 = a3->f0x9c_32;
    v11 = (struct s_140ba4260_36 *)sub_144da6540(v10);
    if (v11 == NULL) {
        v2 = 0;
    } else {
        v12 = (struct s_140ba4260_37 *)v11->f0x10c8_64;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v2 = 0;
        } else if ((uint8_t)sub_14501bbd0(v12->f0x14f0_32, v12->f0x1540_8) != 0) {
            v13 = sub_14420e400(a1->f0x928_64, a1->f0xa50_64, v9);
            v2 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v13 != 0) {
                return (uint64_t)v2;
            }
        } else {
            v2 = 0;
        }
    }
    v14 = (struct s_140ba4260_38 *)sub_144f3a1d0(v10);
    if (__builtin_expect(!!(v14 != NULL), 1)) {
        if ((uint8_t)sub_140c455c0(v14->f0x8_64) != 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
        v15 = (struct s_140ba4260_39 *)sub_1450975b0((void *)v14 + 5136, 0);
        if (v15 != NULL) {
            v16 = sub_145050850(v15->f0x754_32, v15->f0x758_64, 0x2fd10230);
            if (v16 != 0) {
                if ((uint8_t)sub_140194da0(*(uint8_t *)(v16 + 48)) != 0) {
                    if (((uint8_t)v2 | *(uint8_t *)(v16 + 50)) != 0) {
                        v2 = 0;
                        return (uint64_t)v2;
                    }
                    goto L_b22;
                }
            }
        }
    }
    if ((uint8_t)v2 != 0) {
        v2 = 0;
        return (uint64_t)v2;
    }
L_b22:
    if (*(uint8_t *)(a1->f0x270_64 + 416) == 1 && a1->f0xbeb_8 == 1) {
        sub_140b79480(0);
    }
    v17 = a3->f0x9c_32;
    v18 = (struct s_140ba4260_42 *)sub_144f3ea40(*(uint64_u *)(sub_144da10f0(v17) + 1616), 190);
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        return sub_14178fff0(v18->f0x13c_32, v18->f0x1d0_32, a3);
    }
    v19 = (struct s_140ba4260_43 *)sub_144da6540(v17);
    if (v19 != NULL) {
        v20 = (struct s_14089e730_0 *)v19->f0x10a8_64;
        if (v20 != NULL) {
            v21 = sub_14089e730(v20, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 1);
            return v21;
        }
    }
    v2 = 0;
    return (uint64_t)v2;
}
