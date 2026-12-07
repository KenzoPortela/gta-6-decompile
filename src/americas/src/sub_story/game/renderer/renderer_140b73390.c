#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/control/control_1406f6b60.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/physics/physics_1407bf010.h"
#include "americas/src/sub_story/game/system/system_14081c020.h"
#include "americas/src/sub_story/game/peds/peds_1408dbc10.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/streaming/streaming_140f43870.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a220.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/vfx/vfx_141f868d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f869d0.h"
#include "americas/src/sub_story/game/task/ai_142026340.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/streaming/streaming_14254a410.h"
#include "americas/src/sub_story/game/streaming/streaming_14254a450.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/network/network_1452d9960.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/physics/physics_1455ba040.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140b73390(struct s_140b73390_0 *a1)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1 + 6016;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_140b733e0(a1->f0x17b8_32, v2);
    if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
        sub_140b73b00(v1, v2);
    } else {
        sub_140b73590(v1, v2);
    }
    return v3;
}

int8_t sub_140b733e0(uint32_t a1, struct s_140b73410_0 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(a1) != 0), 0)) {
        return 1;
    }
    return sub_140b73410(a2);
}

int8_t sub_140b73410(struct s_140b73410_0 *a1)
{
    uint32_t v1, v3, v7;
    struct s_140b73410_32 *v2;
    struct s_140b73520_0 *v4;
    uint64_t v5, v8;
    struct s_140b73520_0 *v6;
    uint8_t local_38[8];

    v1 = a1->f0x9c_32;
    v2 = (struct s_140b73410_32 *)sub_144f3a1d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    sub_1407bf010(local_38, a1->f0x20_64, v1, 0);
    v3 = *(uint32_u *)&local_38[4];
    v4 = (struct s_140b73520_0 *)sub_1452f7180(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = sub_140b734e0(*(uint32_u *)local_38, v3);
        v6 = (struct s_140b73520_0 *)sub_140b73520(v4, (uint32_t)v5);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v6 != 0), 0)) {
            return 1;
        }
    }
    sub_1407bf010(local_38, a1->f0x20_64, a1->f0x9c_32, 1);
    v7 = *(uint32_u *)&local_38[4];
    v6 = (struct s_140b73520_0 *)sub_1452f7180(v7);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v8 = sub_140b734e0(*(uint32_u *)local_38, v7);
        v6 = (struct s_140b73520_0 *)sub_140b73520(v6, (uint32_t)v8);
        if ((uint8_t)(uint64_t)v6 != 0) {
            return 1;
        }
    }
    if (v2->f0x14c0_32 != -1) {
        return 1;
    }
    return 0;
}

int32_t sub_140b734e0(uint32_t a1, uint32_t a2)
{
    struct s_140b734e0_32 *v1;

    v1 = (struct s_140b734e0_32 *)sub_1452f7180(a2);
    if (v1 != NULL) {
        if (a1 != 0) {
            return sub_140540ca0(v1->f0x110_64, v1->f0x118_16, a1);
        }
    }
    return 0;
}

int32_t sub_140b73520(struct s_140b73520_0 *a1, uint32_t a2)
{
    uint64_t rax;
    struct s_140b73520_32 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_140b73520_33 *v4;

    v1 = (struct s_140b73520_32 *)a1->f0x10_64;
    v2 = (rax & 0xffffffffffffff00) | 1;
    v3 = v1->f0x348_32;
    if (__builtin_expect(!!(((uint8_t)v3 & 0x10) != 0), 1)) {
        return v2;
    }
    if (((uint32_t)v1->f0x34c_16 & 0x220) != 0) {
        return v2;
    }
    if (a2 != -1 && a1->f0x118_16 > a2) {
        v4 = *(ptr_u *)(a1->f0x110_64 + ((uint64_t)a2 << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x10_64 + 224);
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = v5;
                if (__builtin_expect(!!(v6 == 3), 1)) {
                    return (v3 >> 23) & 1;
                }
                return 0;
            }
        }
    }
    v6 = v1->f0x28_32;
    if (__builtin_expect(!!(v6 == 3), 0)) {
        v2 = (v3 >> 23) & 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140b73590(struct s_140b73590_0 *a1, struct s_140b73590_1 *a2)
{
    uint8_t v1, v3, v4, v6, v7, v8, v20, v21, v30, v31, v32, v33, v36, v49, v55, v56;
    uint64_t v2, v11, v15, v17, v18, v26, v28, v29, v39, v40, v41, v48, v52, v54;
    struct s_140b73590_35 *v5, *v12, *v50;
    struct s_140b73590_36 *v9;
    int32_t v10, v25, v51;
    struct s_140b73590_37 *v13, *v23, *v24, *v42, *v44, *v45;
    uint32_t v14, v16, v27, v35, v37, v38, v43, v46, v47, v53;
    struct s_140b73590_39 *v19;
    struct s_14254a410_0 *v22;
    struct s_140b73590_40 *v34;
    uint32_t local_34;

    a1->f0x69_8 = a1->f0x69_8 | 0x80;
    sub_141f868d0(a1, a2);
    v1 = a1->f0x69_8;
    a1->f0x69_8 = v1 & 0xdf;
    local_34 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_34 = 0;
    }
    v2 = sub_1452d9960(a2->f0x9c_32, 7, &local_34);
    v3 = a1->f0x69_8;
    if ((uint8_t)v2 == 0) {
        v4 = v3 & 0xef;
        a1->f0x69_8 = v4;
    } else if ((v3 & 0x10) == 0) {
        if (__builtin_expect(!!((v1 & 0x20) == 0), 1)) {
            a1->f0x68_8 = a1->f0x68_8 | 1;
            v5 = (struct s_140b73590_35 *)a1->f0x28_64;
            if (v5 == NULL) {
                return;
            }
            v5->f0x10_8 = 0;
            return;
        }
        v6 = v3 | 0x10;
        a1->f0x69_8 = v6;
    }
    sub_1404c2bb0(a1, a2);
    v7 = a1->f0x68_8;
    if ((v7 & 4) != 0) {
        v8 = v7 & 0xfb;
        a1->f0x68_8 = v8;
        v9 = (struct s_140b73590_36 *)sub_144da10f0(a2->f0x9c_32);
        if (v9 == NULL) {
            a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
        } else if ((v9->f0x3c2_8 & 4) == 0) {
            a1->f0x68_8 = v8 | 2;
            a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
        } else {
            v10 = v9->f0x3b8_32;
            if (v10 < 1) {
                a1->f0x68_8 = v8 | 2;
                a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
            } else {
                v11 = 0;
                do {
                    if ((uint32_t)*(uint16_u *)((void *)v9 + (v11 << 2) + 850) << 16 == 0x1920000) {
                        a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
                        goto L_b20;
                    }
                    v11 = v11 + 1;
                } while ((uint64_t)v10 != v11);
                a1->f0x68_8 = v8 | 2;
                a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
L_b20:
    v12 = (struct s_140b73590_35 *)a1->f0x28_64;
    if (v12 != NULL) {
        v13 = (struct s_140b73590_37 *)a1->f0x10_64;
        if (v13 != NULL && (v13->f0xc_8 & 0x20) != 0) {
            v14 = a2->f0x9c_32;
            if (sub_144edb7b0(v14) != 0) {
                v15 = sub_14526f780(v14);
                if (v15 != 0) {
                    v16 = *(uint32_u *)(sub_145451dc0(v15) + 920);
                    if (v16 != -1) {
                        v12->f0x12_8 = v16 == 1;
                    }
                }
            }
        }
    }
    v17 = sub_142026340(a2);
    a1->f0x69_8 = (((uint32_t)v17 != 0) << 2) | (a1->f0x69_8 & 0xfb);
    sub_14254a2c0(a1, a2);
    v18 = sub_141f869d0(a2);
    v19 = (struct s_140b73590_39 *)sub_144edcc30(a2, 0);
    if (v19 != NULL) {
        v20 = a1->f0x68_8;
        v21 = v20 & 1;
        if (v21 == 0) {
            if (a1->f0x8_32 == v19->f0x20_32 && a1->f0xc_32 == (uint32_t)v18) goto L_b40;
        }
        a1->f0x68_8 = ((uint8_t)sub_144e52860(a2->f0x9c_32) << 3) | (v20 & 0xf3) | 4;
        a1->f0x8_32 = v19->f0x20_32;
        a1->f0xc_32 = v18;
        v22 = (struct s_14254a410_0 *)a1->f0x18_64;
        if (v22 == NULL) {
            return;
        }
        v23 = (struct s_140b73590_37 *)sub_14254a410(v22, (uint32_t)v18);
        if (v23 == NULL) {
            return;
        }
        if (v21 != 0 || a1->f0x10_64 != (uint64_t)v23) {
            a1->f0x10_64 = (uint64_t)v23;
            VCALL(v23, 10)(v23, (void *)a1 + 40);
            if ((uint8_t)sub_1450903f0(a1->f0x38_32) != 0) {
                a1->f0x34_32 = 0;
            }
            a1->f0x4c_32 = 0;
            v24 = (struct s_140b73590_37 *)a1->f0x10_64;
            v25 = v24->f0x1c_32;
            if (v25 < 1) {
                a1->f0x68_8 = a1->f0x68_8 & 0xfe;
            } else {
                v26 = *(uint64_u *)&g_146df5b88;
                v27 = v24->f0x18_32;
                v28 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                *(uint64_u *)&g_146df5b88 = v28;
                a1->f0x4c_32 = f32_to_i32_trunc((float)(int32_t)(v25 - v27 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v28 & 0x7fff)) + v27;
                a1->f0x68_8 = a1->f0x68_8 & 0xfe;
            }
        }
    }
L_b40:
    v29 = sub_140f43870(a1, a2);
    v30 = a1->f0x68_8;
    v31 = (uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v30) << 1) & 0x40;
    v32 = (v30 & 0xbf) | v31;
    a1->f0x68_8 = v32;
    v33 = a2->f0x30_8;
    v34 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v33 << 3));
    v35 = (uint32_t)(((uint64_t)a2 - v34->f0x0_64) / v34->f0x8_32) << 2;
    v36 = (*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v33 << 4)) + ((uint64_t)(v35 >> 5) << 2)) >> (v35 & 0x1f)) & 1;
    a1->f0x68_8 = (v32 & 0xdf) | (v36 << 5);
    if (((v31 == 0) & v36) == 1) {
        v37 = *(uint32_u *)&g_14abbef40;
        v38 = a1->f0x44_32;
        if (v38 != v37) {
            if ((uint8_t)sub_144f98300(v38, v37) != 0) {
                if (as_f32((uint32_t)sub_1452da5b0(v38, v37)) > 1.0f) {
                    v39 = *(uint64_u *)&g_146df5b88;
                    v40 = (uint64_t)(uint32_t)v39 * 0x5cdcfaa7 + (v39 >> 32);
                    *(uint64_u *)&g_146df5b88 = v40;
                    a1->f0x44_32 = v37 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v40 & 0x7fff), 0.015259255f, 500.0f));
                }
            }
        }
    }
    if ((uint8_t)v29 == 0) {
        v41 = sub_140f43ae0(a1, a2);
        v42 = (struct s_140b73590_37 *)a1->f0x10_64;
        if (v42 != NULL) {
            if ((uint8_t)sub_1450903f0(a1->f0x38_32) != 0) {
                a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
                *(ptr_u *)(a1->f0x28_64 + 8) = a2;
                if (__builtin_expect(!!((uint8_t)sub_1404e9070(a1) == 0), 1)) {
                    v43 = 0;
                } else {
                    v44 = (struct s_140b73590_37 *)a1->f0x10_64;
                    v43 = ((uint8_t (*)(FD_ANYARGS))VCALL(v44, 25))(v44, a1->f0x28_64)   ^ 1;
                }
                v45 = (struct s_140b73590_37 *)a1->f0x10_64;
                if (((uint8_t)v41 | v43) != 0) {
                    VCALL(v45, 11)(v45, (void *)a1 + 40);
                    v46 = a1->f0x50_32;
                    v47 = *(uint32_u *)&g_14abbef40;
                    if (v46 != v47) {
                        v48 = sub_144f98300(v46, v47);
                        v49 = (uint8_t)v48 ^ 1;
                    } else {
                        v49 = 0;
                    }
                    v50 = (struct s_140b73590_35 *)a1->f0x28_64;
                    if (((v50 == NULL) | v49) == 0 && a1->f0x54_32 < *(uint32_u *)&g_147c260ac) {
                        VCALL(v50, 5)(v50, 1);
                    }
                    v45 = (struct s_140b73590_37 *)a1->f0x10_64;
                    if ((int32_t)a1->f0x4c_32 <= 0) {
                        v51 = v45->f0x1c_32;
                        if (v51 >= 1) {
                            v52 = *(uint64_u *)&g_146df5b88;
                            v53 = v45->f0x18_32;
                            v54 = (uint64_t)(uint32_t)v52 * 0x5cdcfaa7 + (v52 >> 32);
                            *(uint64_u *)&g_146df5b88 = v54;
                            a1->f0x4c_32 = f32_to_i32_trunc((float)(int32_t)(v51 - v53 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v54 & 0x7fff)) + v53;
                        }
                    }
                }
                VCALL(v45, 26)(v45, a1->f0x28_64);
                if (*(uint8_t *)(a1->f0x28_64 + 18) == 1) {
                    a1->f0x34_32 = *(uint32_u *)&g_147c2608c + a1->f0x30_32;
                }
                v42 = (struct s_140b73590_37 *)a1->f0x10_64;
                if (v42 == NULL) goto L_b68;
            }
            if ((uint8_t)sub_144db7770(a1->f0x44_32) != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v42, 24))(v42, a1->f0x28_64)   != 0) {
                    sub_1412f6e30(a1, a2);
                }
            }
        }
    } else if (a1->f0x10_64 != 0) {
        sub_1412f6e30(a1, a2);
    }
L_b68:
    v55 = (uint8_t)sub_1406f6b60(a1->f0x44_32, a2);
    a1->f0x5c_8 = v55;
    if (v55 != 0) {
        a1->f0x44_32 = a1->f0x48_32 + *(uint32_u *)&g_14abbef40;
    }
    v56 = a1->f0x69_8;
    if ((v56 & 1) == 0) {
        return;
    }
    a1->f0x69_8 = v56 & 0xfe;
    return;
}

void sub_140b73b00(struct s_140b73b00_0 *a1, struct s_1452c44c0_0 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x38_32;
    if (__builtin_expect(!!((uint8_t)sub_1450903f0(v1) != 0), 0)) {
        v2 = v1 & 0x3fffff;
        if (__builtin_expect(!!(v2 <= 127), 0)) {
            v3 = (uint64_t)v2 * 24;
            if (*(uint32_u *)(g_147646438 + v3) == v1) {
                v4 = v3 + (uint64_t)g_147646430;
                sub_140004b40(&g_147647e80);
                *(uint128_u *)v4 = 0;
                sub_144d9dab0(&g_147647e80);
            }
        }
        a1->f0x34_64 = 0;
    }
    sub_140b73b90(a1, a2);
    sub_1412f71d0(a2, 0xe52258ad);
    a1->f0x69_8 = a1->f0x69_8 & 0x7f;
    return;
}

void sub_140b73b90(struct s_140b73b90_0 *a1, struct s_1452c44c0_0 *a2)
{
    uint8_t v1, v2;
    struct s_1455ba040_0 *v3;
    uint8_t local_22;
    uint8_t local_21;

    v1 = a1->f0x69_8;
    v2 = v1;
    if (__builtin_expect(!!((v1 & 8) != 0), 0)) {
        v3 = (struct s_1455ba040_0 *)sub_1452c44c0(a2);
        if (v3 != NULL) {
            local_21 = 255;
            sub_14128a220(v3, 0x8b2a365b, sub_14254a0d0, a2, &local_21);
            local_22 = 255;
            sub_140ac7480(v3, 0x382b20ba, sub_14254a450, a2, &local_22);
            v2 = a1->f0x69_8;
        }
        a1->f0x69_8 = v2 & 0xf7;
    }
    return;
}
