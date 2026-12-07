#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee4920.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/peds/peds_140daaba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/network/network_1411fc930.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/audio/audio_141614630.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1418199c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/text/text_141bed210.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145d192e0.h"

int8_t sub_142ee4920(struct s_142ee4920_0 *a1, struct s_142ee4920_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v11, v14, v19, v26, v27, v28, v31, v32, v35;
    struct s_142ee4920_37 *v2;
    struct s_142ee4920_45 *v5;
    struct s_142ee4920_47 *v6;
    struct s_142ee4920_48 *v7;
    struct s_142ee4920_36 *v8;
    struct s_142ee4920_38 *v9;
    struct s_142ee4920_39 *v10;
    struct s_142ee4920_35 *v12;
    struct s_142ee4920_33 *v13;
    void *v15, *v16, *v22, *v23, *v30;
    uint64_t v17, v18, v24, v25, v34;
    struct s_142ee4920_34 *v20;
    uint32_t v21;
    struct s_142ee4920_40 *v29;
    bool v33;
    struct s_142ee4920_43 *v36;
    struct s_142ee4920_44 *v37;
    uint32_t local_4c;
    uint8_t local_48[16];
    uint32_t local_38;
    uint32_t local_34;

    if (VCALL(a1, 20)(a1)   == 0) {
        return 0;
    }
    sub_1450e1440(local_48, 0);
    *(uint64_u *)a3 = 0;
    v1 = a2->f0x60_32;
    if (v1 == 0) {
        if (a2->f0x0_8 != 1) {
            v2 = (struct s_142ee4920_37 *)a2->f0x50_64;
            if (__builtin_expect(!!(v2 == NULL), 0)) {
                v3 = a2->f0x64_32;
                if (__builtin_expect(!!(v3 == 0), 1)) {
                    if (a2->f0x30_64 == 0 || a2->f0x38_64 == 0) {
                        return 0;
                    }
                    v4 = a2->f0x6c_32;
                    if (v4 == 0) {
                        return 0;
                    }
                    v5 = (struct s_142ee4920_45 *)sub_140b44d50(*(uint64_u *)&g_14a922bd8, v4);
                    if (v5 == NULL) {
                        return 0;
                    }
                    v6 = *(ptr_u *)(v5->f0x198_64 + 16);
                    v7 = (struct s_142ee4920_48 *)sub_140dfa990(v6->f0x60_32, v6->f0x68_64, (void *)a2 + 48);
                    if (v7 == NULL) {
                        return 0;
                    }
                    v8 = (struct s_142ee4920_36 *)v7->f0x78_64;
                } else {
                    v8 = (struct s_142ee4920_36 *)sub_140081790(v3);
                }
            } else {
                v9 = (struct s_142ee4920_38 *)sub_144eaa5c0(v2->f0x9c_32);
                if (v9 == NULL) {
                    return 0;
                }
                v10 = (struct s_142ee4920_39 *)v9->f0x1f08_64;
                if (v10 == NULL) {
                    return 0;
                }
                v8 = (struct s_142ee4920_36 *)v10->f0x28_64;
                *(uint128_t *)local_48 = *(uint128_u *)((void *)v9 + 8208);
                v11 = v9->f0x2020_32;
                if (v11 != 0) {
                    a2->f0x6c_32 = v11;
                }
            }
        } else {
            v12 = (struct s_142ee4920_35 *)a2->f0x20_64;
            if (v12 == NULL) {
                return 0;
            }
            v8 = (struct s_142ee4920_36 *)v12->f0x28_64;
        }
    } else {
        v13 = *(ptr_u *)&g_14aae38b8;
        if (v13 == NULL) {
            return 0;
        }
        if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
            v14 = v13->f0x14_32;
            if (v14 == 0) {
                return 0;
            }
            v15 = (void *)v13->f0x18_64;
            v16 = *(ptr_u *)&g_14ab83ec0;
            v17 = (uint64_t)v14 << 2;
            v18 = 0;
            for (;;) {
                v19 = *(uint32_u *)(v15 + v18);
                v20 = v16 + v19;
                if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v1) break;
                v18 = v18 + 4;
                if (v17 == v18) {
                    return 0;
                }
            }
        } else {
            v21 = v13->f0x14_32 - 1;
            if (v21 < 0) {
                return 0;
            }
            v22 = (void *)v13->f0x18_64;
            v23 = *(ptr_u *)&g_14ab83ec0;
            v24 = 0;
            v25 = (uint32_t)v21;
            for (;;) {
                v26 = (uint32_t)(v24 + v25) >> 1;
                v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 2));
                v20 = v23 + v27;
                v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
                if (v28 == v1) break;
                if (v28 > v1) {
                    v25 = v26 - 1;
                } else {
                    v24 = v26 + 1;
                }
                if ((int32_t)v24 > (int32_t)v25) {
                    return 0;
                }
            }
        }
        if (v20 == NULL || v20->f0x19_8 != 1) {
            return 0;
        }
        v8 = (struct s_142ee4920_36 *)v20->f0x28_64;
    }
    if (v8 == NULL) {
        return 0;
    }
    v29 = (struct s_142ee4920_40 *)v8->f0x28_64;
    if (v29 != NULL && (*(uint8_t *)(v29->f0x10_64 + 868) & 2) != 0) {
        a2->f0x6c_32 = 0;
    }
    a2->f0x64_32 = v8->f0x20_32;
    v30 = (void *)a1->f0x8_64;
    v31 = a2->f0x6c_32;
    v32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30);
    if (a2->f0x81_8 == 0) {
        if (__builtin_expect(!!((uint8_t)sub_141614b50(a1, v8, local_48, (__clobbered_r9 & 0xffffffffffffff00) | a2->f0x82_8) == 0), 0)) {
            if ((uint8_t)sub_145d192e0(a1, a2->f0x7c_32, a2->f0x50_64, v8) == 0) {
                return 0;
            }
        }
    }
    v33 = v31 == v32;
    v34 = sub_142ec72c0(a1, v8, v33);
    if ((uint8_t)v34 != 0) {
        return 1;
    }
    v35 = (uint32_t)v33 + 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v36 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        local_4c = v35;
        if (v36->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_4c = v35;
    }
    local_34 = 0xffffffff;
    local_38 = v8->f0x20_32;
    v37 = (struct s_142ee4920_44 *)sub_141aeeb20(a1, &local_38, &local_34, &local_4c);
    *(ptr_u *)a3 = v37;
    if (v37 == NULL) {
        return 0;
    }
    if (v37->f0x28_64 != *(uint64_u *)&local_48[8] || v37->f0x20_64 != *(uint64_u *)local_48) {
        return 0;
    }
    v34 = 0;
    return 1;
}

void sub_142ee4c60(struct s_142ee4c60_0 *a1, void *a2, struct s_142ee4c60_2 *a3, struct s_142ee4c60_3 *a4)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v12, v20, v21, v23, v24, v25, v29;
    struct s_142ee4c60_33 *v3;
    void *v4, *v13, *v22;
    struct s_142ee4c60_34 *v5, *v11, *v16;
    uint32_t v6, v7, v10, v17, v18, v19, v26, v28;
    struct s_142ee4c60_36 *v14;
    struct s_141794d60_2 *v15;
    struct s_142ee4c60_37 *v27;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_c8;
    uint32_t local_c4;
    uint8_t local_c0[17];
    uint8_t local_a8[15];
    uint8_t local_99[89];

    local_d0 = 0;
    if ((uint8_t)sub_142ee4920(a1, a3, &local_d0) == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
    } else {
        v1 = a3->f0x81_8;
        v2 = (uint32_t)sub_142ebdab0(v1 ^ 1);
        if (a3->f0x28_8 != 0) {
            v2 = a3->f0x2c_32;
        }
        v3 = (struct s_142ee4c60_33 *)local_d0;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            if ((uint8_t)sub_1450e1330(v3->f0x78_64, 225) != 0) {
                v4 = (void *)v3->f0x38_64;
                sub_142ee4ff0(a1, a2, *(uint32_u *)(v4 != NULL ? (uint64_t)v4 + 8 : (uint64_t)&g_14671a1d0), (int64_t)(int32_t)a3->f0x74_32, a3->f0x70_32);
                goto L_b19;
            }
            v5 = (struct s_142ee4c60_34 *)a1->f0x8_64;
            v6 = a3->f0x6c_32;
            if (v6 == ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 225)) {
                v7 = a3->f0x70_32;
                if (v1 == 0) {
                    sub_141794cb0(a1, a2, v3, (v2 << 32) + 1, v7);
                    goto L_b19;
                }
                sub_142ec0d10(a1, a2, v3, v7);
                goto L_b19;
            }
        }
        local_dc = 0;
        local_e0 = 0;
        v8 = sub_142ec2410(a1->f0x8_64, a3->f0x70_32, a3->f0x80_8, a3->f0x68_32);
        local_d8 = v8;
        v9 = a4->f0x58_64;
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_99 & 0xfffffffffffffff0, ((uint64_t)a4 + 15) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_99[65] = a4->f0x50_64;
        *(uint64_u *)&local_99[73] = v9;
        *(uint64_u *)&local_99[81] = a4->f0x60_64;
        if ((uint8_t)sub_141819a70(a1, a3, v8, &local_dc, &local_e0, local_a8) == 0) {
            sub_142ee50d0(&local_d8);
            *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        } else {
            sub_140daaba0(a1->f0x8_64, a2, &local_d8);
            v10 = a3->f0x6c_32;
            if (v10 != 0) {
                v11 = (struct s_142ee4c60_34 *)a1->f0x8_64;
                if (v10 != ((uint32_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11)) {
                    v12 = sub_140b44d50(*(uint64_u *)&g_14a922bd8, a3->f0x6c_32);
                    if (v12 != 0) {
                        v13 = (void *)(v12 + 400);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            local_e4 = 2;
                            if (__builtin_expect(!!(v14->f0x8_8 == 0), 0)) {
                                sub_1455db994();
                            }
                        } else {
                            local_e4 = 2;
                        }
                        local_c4 = 0xffffffff;
                        *(uint32_u *)local_c0 = a3->f0x64_32;
                        v15 = (struct s_141794d60_2 *)sub_141aeeb20(v13, local_c0, &local_c4, &local_e4);
                        if (v15 != NULL) {
                            v16 = (struct s_142ee4c60_34 *)a1->f0x8_64;
                            v17 = a3->f0x70_32;
                            sub_142ee5110(v13, local_c0, v15, ((uint32_t (*)(FD_ANYARGS))VCALL(v16, 1))(v16), v17);
                        }
                    }
                }
            }
            v18 = *(uint32_u *)a2;
            local_c8 = v18;
            sub_141bed270((void *)a1 + 32, local_c0, &local_c8);
            v19 = *(uint32_u *)&local_c0[12];
            if (*(uint8_t *)&local_c0[16] == 0) {
                v20 = v19 >> 4;
                v21 = v19 & 0xf;
                v22 = *(ptr_u *)local_c0;
            } else {
                v22 = *(ptr_u *)local_c0;
                v21 = v19 & 0xf;
                v20 = v19 >> 4;
                v23 = v20 * 336 + (uint64_t)v22 + v21 * 20;
                *(uint32_u *)(v23 + 16) = v18;
                *(uint64_u *)(v23 + 20) = 0x200000000;
                *(uint32_u *)(v23 + 28) = 0x1ffff;
                *(uint8_t *)(v23 + 32) = 0;
            }
            v25 = a3->f0x50_64;
            v24 = v20 * 336 + (uint64_t)v22 + v21 * 20;
            if (v25 == 0) {
                v26 = 0x1ffff;
            } else {
                v27 = *(ptr_u *)&g_14abbe2e8;
                v28 = (uint32_t)((v25 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            }
            *(uint32_u *)(v24 + 24) = v2;
            *(uint32_u *)(v24 + 28) = v26;
            *(uint8_t *)(v24 + 32) = a3->f0x82_8;
        }
    }
L_b19:
    v29 = a4->f0x60_64;
    if (v29 != 0) {
        ((fn_t)v29)(((uint64_t)a4 + 15) & 0xfffffffffffffff0);
    }
    return;
}

void sub_142ee4ff0(struct s_142ee4ff0_0 *a1, void *a2, uint32_t a3, int64_t a4, uint32_t a5)
{
    struct s_142ee4ff0_33 *v1;
    struct s_142ee4ff0_34 *v2;
    uint32_t v3;
    uint8_t local_21;

    v1 = (struct s_142ee4ff0_33 *)sub_1411ffe60(a3);
    if (v1 == NULL || v1->f0x118_16 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    v2 = *(ptr_u *)v1->f0x110_64;
    if (v2 == NULL) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    if (v2->f0x28_64 == 0) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14ab3cd80;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_21 = 0;
    }
    sub_1411fc930(a1->f0x8_64, a2, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v1->f0x110_64 + 40) + 32), a4, v3, &local_21);
    return;
}

void sub_142ee50d0(void *a1)
{
    void *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 9)(v1);
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) {
            VCALL(v2, 3)(v2, 1);
        }
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_142ee5110(struct s_141794d60_0 *a1, void *a2, struct s_141794d60_2 *a3, uint64_t a4, uint64_t a5)
{
    sub_141794d60(a1, a2, a3, a4, a5); return;
}
