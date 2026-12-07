#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c02730.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/physics/physics_140661260.h"
#include "americas/src/sub_story/game/physics/physics_140661310.h"
#include "americas/src/sub_story/game/scene/scene_1406b9ef0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2320.h"
#include "americas/src/sub_story/game/network/network_140d5aec0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e10.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e40.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/peds/peds_1456f7320.h"
#include "americas/src/sub_story/game/renderer/renderer_145a315d0.h"

void sub_140c02730(struct s_140c02760_0 *a1)
{
    sub_140c02760(a1);
    sub_140c02f00(a1);
    sub_140c02af0(a1, __noarg, __noarg, __noarg); return;
}

void sub_140c02760(struct s_140c02760_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    struct s_140c02760_32 *v3;
    struct s_140c02760_33 *v4;

    v1 = a1->f0x9a0_64;
    if ((uint8_t)sub_140c02870() == 0) {
        if ((uint8_t)sub_140c02880() == 0) {
            if ((uint8_t)sub_140661310() == 0 && a1->f0x9a9_8 != 1) {
                v2 = v1;
                goto L_b4;
            }
        }
    }
    v3 = *(ptr_u *)&g_14aa4ba80;
    if (v3 == NULL) {
        v2 = v1;
    } else {
        v4 = *(ptr_u *)&g_14aa4ba88;
        if (v4 == NULL) {
            v2 = v1;
        } else {
            v5 = sub_1456f7320(v4->f0x3c_32);
            a1->f0x9a0_64 = v5;
            if (v5 != 0) goto L_b5;
            v2 = sub_1456f7320(v3->f0x3c_32);
            a1->f0x9a0_64 = v2;
        }
    }
L_b4:
    if (v2 == 0) {
        sub_140c02890(a1); return;
    }
L_b5:
    v6 = sub_140c028f0();
    if (v6 != 0) {
        a1->f0x9a0_64 = v6;
        a1->f0x9a8_8 = 1;
    } else {
        a1->f0x9a9_8 = a1->f0x9a8_8;
        a1->f0x9a8_8 = 0;
        v6 = a1->f0x9a0_64;
    }
    if (v1 != v6) {
        sub_145a32290(a1);
    }
    if (a1->f0xb00_64 == 0) {
        sub_14132ad80((void *)a1 + 2816, *(uint8_t *)&g_149e70040 == 0 ? (uint32_t)0 : 0x8d8976f4);
    }
    sub_140c02890(a1); return;
}

int8_t sub_140c02870(void)
{
    return *(uint32_u *)&g_14aa4bbc4 != *(uint32_u *)&g_14ab46190;
}

int8_t sub_140c02880(void)
{
    return *(uint32_u *)&g_14aa4bbc8 != *(uint32_u *)&g_14ab46194;
}

void sub_140c02890(struct s_140c02890_0 *a1)
{
    struct s_140c02890_32 *v1;
    uint32_t v2;
    struct s_140cb2320_0 *v3;

    v1 = (struct s_140c02890_32 *)a1->f0x9a0_64;
    if (v1 != NULL) {
        v2 = a1->f0xb18_32;
        if (v2 < 0xfffffffe) {
            v3 = *(ptr_u *)&g_149e70008;
            if ((uint8_t)sub_140cb2320(v3, *(uint16_u *)&g_149e70010, v2) != 0) {
                sub_1453c08a0((void *)a1 + 2816, v1->f0x8_64);
                a1->f0xb18_32 = 0xffffffff;
            }
        }
    }
    return;
}

uint64_t sub_140c028f0(void)
{
    uint32_t v1, v2, v4, v5, v16, v18, v20;
    bool v3, v17, v22, v26;
    void *v6;
    uint64_t v7, v8, v15;
    struct s_140c028f0_32 *v9, *v11;
    float v10;
    struct s_140c028f0_33 *v12, *v14;
    uint128_t v13;
    int64_t v19, v21, v23, v24, v25;
    uint8_t local_58[8];
    uint32_t local_4c;

    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a9f3f1c;
            if (v4 == 0) {
                v5 = 0xffffffff;
            } else {
                v6 = *(ptr_u *)&g_14a9f3f20;
                v7 = (uint64_t)v4 << 3;
                v8 = 0;
                v9 = NULL;
                v10 = 0.0f;
                do {
                    v11 = *(ptr_u *)(v6 + v8);
                    if (v11 == NULL) goto continue_b22;
                    v12 = (struct s_140c028f0_33 *)v11->f0x20_64;
                    if (v12 == NULL) goto continue_b22;
                    sub_144dd3330(v12->f0x6c_32, local_58);
                    if (*(uint32_u *)local_58 + 2 <= 2) goto continue_b22;
                    v13 = sub_1450c6c60(v11->f0x64_32, v11->f0x68_64);
                    if (v9 == NULL || v10 > as_f32((uint32_t)v13)) {
                        v9 = v11;
                        v10 = as_f32((uint32_t)v13);
                    }
                continue_b22:
                    v8 = v8 + 8;
                } while (v7 != v8);
                if (v9 == NULL) {
                    v5 = 0xffffffff;
                } else {
                    v14 = (struct s_140c028f0_33 *)v9->f0x20_64;
                    if (v14 == NULL) {
                        v5 = 0xffffffff;
                    } else {
                        sub_144dd3330(v14->f0x6c_32, &local_4c);
                        v5 = local_4c;
                    }
                }
            }
            sub_14241e170(&g_149e71400, 0);
            sub_14241e170(&g_149e713e8, 0);
            sub_14241e170(&g_149e713d0, 0);
            sub_14241e170(&g_149e713b8, 1);
            return sub_144dd3550(sub_144ddb100(0), v5, 190);
        }
        v15 = v1;
        v16 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
        v17 = v1 == v16;
        if (v1 != v16) {
            v1 = v17 ? v15 : (uint64_t)v16;
            continue;
        }
        v18 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
        if (v18 != 0) {
            v19 = *(uint64_u *)&g_149e713c0;
            v20 = v18;
            for (;;) {
                if (v19 < 4294967296) {
                    pause();
                    v19 = *(uint64_u *)&g_149e713c0;
                } else {
                    v21 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                    v22 = v19 == v21;
                    v23 = v22 ? v19 : v21;
                    if (v19 == v23) goto L_b17;
                    v19 = v23;
                }
                if (v20 == 1) break;
                v20 = v20 - 1;
            }
        }
        v24 = *(uint64_u *)&g_149e713c0;
        do {
            *(uint64_u *)local_58 = v24;
            for (; v24 <= 4294967295; v24 = *(uint64_u *)local_58) {
                if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_58) != 0) goto L_b17;
            }
            v25 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v24, (uint64_t)(v24 + -4294967296));
            v26 = v24 == v25;
            v24 = v26 ? v24 : v25;
        } while (*(uint64_u *)local_58 != (uint64_t)v24);
    L_b17:
        v1 = v15;
    }
}

void sub_140c02af0(struct s_140c02af0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v3, v15, v22, v25, v26, v27, v30, v34, v35;
    void *v2, *v6, *v11, *v13, *v19, *v31, *v36, *v37, *v38, *v39;
    struct s_1450c4da0_0 *v4;
    uint64_t v5, v12, v23, v24, v28, v29, v33;
    uint128_t v7, v18;
    struct s_140c02af0_32 *v8;
    struct s_144d9ff70_0 *v9, *v10, *v16;
    int64_t v14;
    struct s_1409519a0_0 *v17;
    struct s_1409519a0_0 *v20;
    struct s_1451fcd90_0 *v21;
    struct s_14485bc10_16 *v32;
    uint8_t local_450[40];
    uint32_t local_428;
    uint32_t local_420;
    uint128_t local_418;
    uint8_t local_408[752];
    uint8_t local_8e[38];

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = *(ptr_u *)&g_14ab73aa0;
    v3 = *(uint32_u *)&g_14ab73a8c;
    v4 = (void *)a1 + 1732;
    v5 = 12;
    do {
        v6 = (void *)v4 - 36;
        if (sub_144da31b0(v6) == 0) goto continue_b4;
        if (v1 > *(uint32_u *)((void *)v4 - 28) + *(uint32_u *)((void *)v4 - 4)) {
            ((int8_t (*)(FD_ANYARGS))sub_1450c4da0)(v4, -100.0f,   &v7);
            v8 = (struct s_140c02af0_32 *)sub_144da31b0(v6);
            sub_1451e3e10(v8->f0xd4_16 * v3 + *(uint64_u *)(v2 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0), 1);
            sub_1451e3e40(v8->f0xd4_16 * v3 + *(uint64_u *)(v2 + (uint64_t)v8->f0x7e_8 * 0x8ad0 + 0x8ac0), v7, 1);
            a4 = __clobbered_xmm3;
        }
    continue_b4:
        v4 = (void *)v4 + 64;
        v5 = v5 - 1;
    } while (v5 != 0);
    v9 = (void *)a1 + 2536;
    v10 = (void *)a1 + 2480;
    v11 = (void *)a1 + 1024;
    *(ptr_u *)&local_450[16] = a1;
    *(ptr_u *)&local_450[32] = v9;
    *(ptr_u *)&local_450[24] = v10;
    v12 = 0;
    do {
        v13 = v11 + v12 * 48;
        if (*(uint8_t *)(v13 + 40) != 1) goto continue_b38;
        v14 = *(uint32_u *)&g_149f13f40 - *(uint32_u *)(v13 + 36);
        v15 = *(uint32_u *)v13;
        if (v15 == 0) {
            v16 = v10;
        } else {
            if (v15 != 1) {
                *(uint32_u *)v13 = 0xffffffff;
                v17 = (struct s_1409519a0_0 *)sub_144da31b0(v13 + 4);
                if (v17 != NULL) {
                    sub_1409519a0(v17, 1, 0x7585d45d);
                    a4 = __clobbered_xmm3;
                }
                *(uint128_u *)(v13 + 25) = 0;
                *(uint128_t *)(v13 + 16) = 0;
                goto continue_b38;
            }
            v16 = v9;
        }
        v18 = sub_144d9ff70(v16, insert128(a4, as_u32((float)v14), 0, 32));
        v19 = v13 + 4;
        *(uint32_u *)(v13 + 32) = v18;
        if (sub_144da31b0(v19) != 0) {
            if (*(float_u *)(g_149e70048 + ((uint64_t)*(uint8_t *)&g_149e70054 << 2)) >= as_f32((uint32_t)v18)) {
                if (v15 == 1) {
                    *(uint32_u *)&g_149e70078 = *(uint32_u *)&g_149e70078 - 1;
                }
                *(uint32_u *)v13 = 0xffffffff;
                v20 = (struct s_1409519a0_0 *)sub_144da31b0(v19);
                if (v20 != NULL) {
                    sub_1409519a0(v20, 1, 0x7585d45d);
                }
                *(uint128_u *)(v13 + 25) = 0;
                *(uint128_t *)(v13 + 16) = 0;
                v18 = 0;
            }
        }
        if (sub_144da31b0(v19) == 0 && as_f32((uint32_t)v18) > *(float_u *)(g_149e70048 + ((uint64_t)*(uint8_t *)&g_149e70054 << 2))) {
            v21 = (struct s_1451fcd90_0 *)a1->f0xb00_64;
            *(uint32_u *)&local_450[12] = *(uint32_u *)v13 == 0 ? (uint32_t)0x34d7c0e3 : 0xcb2448c6;
            v22 = (uint32_t)sub_1451fcdb0(v21);
            if (v22 != 0 && v21 != NULL) {
                v23 = 0;
                v24 = v22 - 1;
                do {
                    v25 = (uint32_t)(v23 + v24) >> 1;
                    v26 = (uint32_t)sub_1451fcd90(v21, v25);
                    v27 = *(uint32_u *)&local_450[12];
                    if (v26 < v27) {
                        v23 = v25 + 1;
                    } else {
                        if (v26 <= v27) {
                            sub_145213f90(local_450, v21, *(uint32_u *)(*(uint64_u *)&local_450[16] + 2828), v25);
                            v28 = (uint64_t)local_450;
                            goto L_b29;
                        }
                        v24 = v25 - 1;
                    }
                } while ((int32_t)v23 <= (int32_t)v24);
            }
            *(uint64_u *)local_450 = 0xffffffffffffffff;
            v28 = (uint64_t)local_450;
        L_b29:
            v29 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(v28, local_408);
            if (*(uint32_u *)local_408 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_408 = v29 | 0xffffffff00000000;
                sub_145213ee0(local_408, &local_420);
                v30 = local_420;
                sub_145213ee0(v28, &local_428);
                if (v30 != local_428) {
                    sub_1452b3070(local_408);
                    v31 = v13 + 16;
                    *(uint128_t *)local_408 = *(uint128_t *)v31;
                    local_418 = *(uint128_t *)v31;
                    v32 = (struct s_14485bc10_16 *)sub_14485bc10(&local_418);
                    v33 = *(uint64_u *)local_450;
                    *(ptr_u *)&local_408[744] = v32;
                    sub_1404a75b0(&g_14aa46bb0, v33, v19, local_408);
                    sub_144de1380(local_8e);
                }
            }
            a1 = *(ptr_u *)&local_450[16];
            sub_14485bc80(a1);
            v10 = *(ptr_u *)&local_450[24];
            v9 = *(ptr_u *)&local_450[32];
        }
        if (sub_144da31b0(v19) == 0) {
            a4 = __clobbered_xmm3;
            goto continue_b38;
        }
        v34 = *(uint32_u *)v13;
        if (v34 != 1) {
            v35 = v34;
        } else {
            v36 = (void *)sub_144da31b0(v19);
            v37 = *(ptr_u *)v36;
            VTCALL(v37, 3)(v36, 0xe91c5292, v37);
            v35 = *(uint32_u *)v13;
        }
        if (v35 != 0) {
            a4 = __clobbered_xmm3;
        } else {
            v38 = (void *)sub_144da31b0(v19);
            v39 = *(ptr_u *)v38;
            VTCALL(v39, 3)(v38, 0x46437472, v39);
            a4 = __clobbered_xmm3;
        }
    continue_b38:
        v12 = v12 + 1;
    } while (v12 != 14);
    return;
}

void sub_140c02f00(struct s_140c02f00_0 *a1)
{
    uint64_t v1, v7, v11, v14, v22, v27;
    void *v2, *v3, *v6, *v8, *v13, *v15, *v16, *v29, *v30, *v31;
    float v4, v18;
    uint32_t v5, v10, v12, v17, v23, v24, v25, v26;
    struct s_140c02f00_32 *v9;
    uint128_t v19, v20, v21;
    struct s_1409519a0_0 *v28;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;

    local_a8 = (uint64_t)a1 + 1024;
    local_a0 = (uint64_t)a1;
    v1 = 0;
    do {
        v2 = (void *)a1 + (v1 << 5);
        v3 = v2 + 4;
        v4 = *(float_u *)v3;
        if (v4 == 0.0f) goto continue_b29;
        v5 = *(uint32_u *)&g_149f13f40;
        v6 = v2 + 8;
        if (*(uint32_u *)v6 > v5) goto continue_b29;
        v7 = *(uint8_t *)&g_149e70074;
        v8 = v2 + 16;
        v9 = (struct s_140c02f00_32 *)local_a8;
        v10 = 0xffffffff;
        v11 = 0;
        for (;;) {
            if (v9->f0x28_8 != 1) {
                a1 = (struct s_140c02f00_0 *)local_a0;
                if (*(uint32_u *)v2 == 1) {
                    v12 = *(uint32_u *)&g_149e70078;
                    if (v12 > 1) goto continue_b29;
                    *(uint32_u *)&g_149e70078 = v12 + 1;
                }
                v13 = (void *)local_a8;
                v14 = (uint32_t)v11;
                v15 = v13 + v14 * 48;
                *(uint128_t *)(v15 + 16) = *(uint128_t *)v8;
                *(uint32_u *)v15 = *(uint32_u *)v2;
                *(uint8_t *)(v15 + 40) = 1;
                v16 = v15 + 32;
                v17 = v5;
                break;
            }
            v18 = *(float_u *)(g_149e70068 + (v7 << 2));
            v19 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)((void *)v9 + 16));
            v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            if (v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) {
                if (*(uint32_u *)v2 == v9->f0x0_32) {
                    v9->f0x20_f32 = f32_min_x86(1.0f, v4 + v9->f0x20_f32);
                    v9->f0x24_32 = v5;
                    *(uint64_u *)v2 = 0xffffffff;
                    *(uint32_u *)v6 = 0;
                    *(uint128_t *)v8 = 0;
                    v4 = 0.0f;
                    goto L_b17;
                }
            }
            if (v10 == -1) {
                v10 = (uint8_t)sub_14485bd80(v9->f0x20_32) != 0 ? (uint32_t)v11 : 0xffffffff;
            }
            if (v11 == 13) goto L_b17;
            v9 = (void *)v9 + 48;
            v11 = v11 + 1;
        }
    L_b28:
        *(float_u *)v16 = f32_min_x86(1.0f, *(float_u *)v3);
        *(uint32_u *)(v13 + v14 * 48 + 36) = v17;
        *(uint64_u *)v2 = 0xffffffff;
        *(uint32_u *)v6 = 0;
        *(uint128_t *)v8 = 0;
        goto continue_b29;
    L_b17:
        a1 = (struct s_140c02f00_0 *)local_a0;
        if ((int32_t)v10 < 0) goto continue_b29;
        v14 = v10;
        v22 = v14 * 48;
        if (!(v4 > *(float_u *)(local_a8 + v22 + 32))) goto continue_b29;
        v23 = *(uint32_u *)v2;
        if (v23 != *(uint32_u *)((void *)a1 + (v14 << 5))) {
            if (v23 == 1) {
                v24 = *(uint32_u *)&g_149e70078;
                if (v24 > 1) goto continue_b29;
                v25 = v24 + 1;
                *(uint32_u *)&g_149e70078 = v25;
            } else if (v23 == 0) {
                v26 = *(uint32_u *)&g_149e70078 - 1;
                *(uint32_u *)&g_149e70078 = v26;
            }
        }
        v27 = local_a8 + v22;
        *(uint32_u *)v27 = 0xffffffff;
        v28 = (struct s_1409519a0_0 *)sub_144da31b0(v27 + 4);
        if (v28 != NULL) {
            sub_1409519a0(v28, 1, 0x7585d45d);
            v17 = *(uint32_u *)&g_149f13f40;
        } else {
            v17 = v5;
        }
        *(uint128_u *)(v27 + 25) = 0;
        v29 = (void *)(v27 + 16);
        *(uint128_t *)v29 = 0;
        v13 = (void *)local_a8;
        *(uint128_t *)v29 = *(uint128_t *)v8;
        *(uint32_u *)v27 = *(uint32_u *)v2;
        a1 = (struct s_140c02f00_0 *)local_a0;
        *(uint8_t *)(v27 + 40) = 1;
        v16 = v13 + v22 + 32;
        goto L_b28;
    continue_b29:
        v1 = v1 + 1;
    } while (v1 != 20);
    if (a1->f0x280_8 == 0) {
        if (a1->f0x2a0_8 == 0) {
            if (a1->f0x2c0_8 == 0) {
                if (a1->f0x2e0_8 == 0) {
                    if (a1->f0x300_8 == 0) {
                        if (a1->f0x320_8 == 0) {
                            if (a1->f0x340_8 == 0) {
                                if (a1->f0x360_8 == 0) {
                                    if (a1->f0x380_8 == 0) {
                                        if (a1->f0x3a0_8 == 0) {
                                            if (a1->f0x3c0_8 == 0) {
                                                if (a1->f0x3e0_8 != 1) {
                                                    return;
                                                }
                                                v30 = (void *)a1 + 992;
                                            } else {
                                                v30 = (void *)a1 + 960;
                                            }
                                        } else {
                                            v30 = (void *)a1 + 928;
                                        }
                                    } else {
                                        v30 = (void *)a1 + 896;
                                    }
                                } else {
                                    v30 = (void *)a1 + 864;
                                }
                            } else {
                                v30 = (void *)a1 + 832;
                            }
                        } else {
                            v30 = (void *)a1 + 800;
                        }
                    } else {
                        v30 = (void *)a1 + 768;
                    }
                } else {
                    v30 = (void *)a1 + 736;
                }
            } else {
                v30 = (void *)a1 + 704;
            }
        } else {
            v30 = (void *)a1 + 672;
        }
    } else {
        v30 = (void *)a1 + 640;
    }
    v31 = v30 + 16;
    local_98 = *(uint128_t *)v31;
    sub_14485bda0(a1, &local_98);
    *(uint8_t *)v30 = 0;
    *(uint128_t *)v31 = 0;
    sub_14485bc80(a1); return;
}
