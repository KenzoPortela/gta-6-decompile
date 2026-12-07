#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14589a7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/animation/animation_140155e40.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/text/text_1418a55f0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/audio/audio_141bab0e0.h"
#include "americas/src/sub_story/game/peds/peds_141bab540.h"
#include "americas/src/sub_story/game/task/ai_14346c010.h"
#include "americas/src/sub_story/game/physics/physics_144668e10.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/task/ai_14589acf0.h"
#include "americas/src/sub_story/game/stats/stats_14589adb0.h"

void sub_14589a7c0(struct class_14653a4b0 *a1)
{
    uint32_t v1;
    struct s_14589a7c0_33 *v2;
    uint64_t v3, v4;
    struct s_14589a7c0_37 *v5;

    if ((uint8_t)sub_14589a8d0(a1) == 0) {
        v1 = *(uint32_u *)(((char *)(sub_144f200a0(a1->f0x148_32))) + 156);
        v2 = (struct s_14589a7c0_33 *)sub_144e58980(v1);
        if (v2 == NULL) {
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if (!(a1->f0x178_f32 > *(float_u *)&g_14a950a10)) {
            return;
        }
        a1->f0x178_32 = 0;
        if (v2->f0x30_8 == 2) {
            if ((uint8_t)sub_144f1bda0(v2->f0x68_32) != 0) {
                v3 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            if ((uint8_t)sub_144f1bdb0(v2->f0x48_32) != 0) {
                v3 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
        }
        if ((*(uint8_t *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1408) + 196) & 0x20) != 0) {
            return;
        }
        v4 = sub_141bab540(a1, v2, 1, 1);
        v5 = (struct s_14589a7c0_37 *)sub_144eb3780(v2->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        if ((uint8_t)sub_14092e5c0(v5->f0x8_64, (uint32_t)v4) == 0) {
            return;
        }
        v3 = 1;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0);
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

int32_t sub_14589a8d0(struct class_14653a4b0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v3;
    struct s_14589a8d0_32 *v2;
    struct s_14589a8d0_34 *v4;
    struct s_14589a8d0_35 *v5;
    struct s_14589a8d0_36 *v6;
    struct s_14589a8d0_37 *v7;
    struct s_14589a8d0_38 *v8;
    uint64_t v9;
    uint128_t v10, v11, v13;
    float v12;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x68_32 == 0) {
    L_b5:
        return v1;
    }
    v2 = (struct s_14589a8d0_32 *)a1->f0x20_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = v2->f0xd0_32 << 21;
    if (v3 != 0x21000000) {
        v4 = (struct s_14589a8d0_34 *)sub_1450e1520(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 == NULL) {
            v1 = 0;
        } else {
            v5 = (struct s_14589a8d0_35 *)v4->f0x88_64;
            if (v5 == NULL) {
                if (v3 == 0x11200000) {
                    return 0;
                }
                return v1;
            }
            v6 = (struct s_14589a8d0_36 *)v5->f0x20_64;
            if (v6 == NULL) {
                if (v3 == 0x11200000) {
                    return 0;
                }
                return v1;
            }
            v7 = (struct s_14589a8d0_37 *)v6->f0x28_64;
            if (v7 == NULL) {
                if (v3 == 0x11200000) {
                    return 0;
                }
                return v1;
            }
            if (v7->f0x118_16 != 0) {
                v8 = ((struct s_14589a8d0_38 *)(*(ptr_u *)v7->f0x110_64));
                if (v8 != NULL && (*(uint32_u *)(v8->f0x10_64 + 28) & 0xfffffffe) == 2) {
                    if (v3 == 0x11200000) {
                        return 0;
                    }
                    return v1;
                }
            }
            if (v3 == 0x2ae00000) {
                v1 = 0;
                goto L_b5;
            }
            if ((*(uint32_u *)(v7->f0x10_64 + 840) & 0x10) != 0) goto L_b5;
            v1 = 0;
        }
    } else {
        v9 = ((uint64_t)(sub_144f200a0(a1->f0x148_32)));
        local_48 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_58, &local_38);
        v10 = v_fsub32x4(local_28, local_38);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = *(float_u *)&g_1492dc5a8;
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        if (!(v12 * v12 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))))) {
            v1 = 0;
        }
    }
    return v1;
}

void sub_14589aa20(struct class_14653a4b0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_14589aa20_32 *v2;
    void *v3;
    uint128_t v4, v5, v7;
    float v6;
    struct s_14589aa20_33 *v8;
    struct s_14589aa20_34 *v9;
    struct s_14589aa20_35 *v10;
    struct s_14589aa20_36 *v11;
    struct s_14589aa20_37 *v12;
    struct s_14589aa20_39 *v13;
    struct class_146414ec0 *v14;
    struct s_1450cb0e0_0 *v15;
    uint16_t v16;
    struct s_1450cb0e0_0 *v17;
    struct s_1450cb0e0_0 *v18;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint8_t local_518[16];
    uint128_t local_508;
    uint8_t local_4f8[760];
    uint64_t local_148;
    uint8_t local_140[20];
    uint64_t local_30;

    v1 = (struct s_1450caf90_0 *)sub_144f200a0(a1->f0x148_32);
    v2 = (struct s_14589aa20_32 *)a1->f0x10_64;
    local_528 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    sub_144dc3790(&local_528, local_4f8);
    v3 = ((char *)((void *)v1)) + 112;
    local_538 = *(uint128_t *)v3;
    sub_144dc3790(&local_538, &local_508);
    v4 = v_fsub32x4(*(uint128_t *)local_4f8, local_508);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = *(float_u *)&g_1492dc5a8;
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v6 * v6)) {
        v8 = (struct s_14589aa20_33 *)sub_1450e1520(v2->f0x9c_32);
        if (v8 == NULL) {
            return;
        }
        v9 = (struct s_14589aa20_34 *)v8->f0x88_64;
        if (v9 != NULL) {
            v10 = (struct s_14589aa20_35 *)v9->f0x20_64;
            if (v10 != NULL) {
                v11 = (struct s_14589aa20_36 *)v10->f0x28_64;
                if (v11 != NULL) {
                    if (v11->f0x118_16 != 0) {
                        v12 = ((struct s_14589aa20_37 *)(*(ptr_u *)v11->f0x110_64));
                        if (v12 != NULL) {
                            if ((*(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b16;
                        }
                    }
                    if ((*(uint8_t *)(v11->f0x10_64 + 840) & 0x10) == 0) {
                        return;
                    }
                    v13 = (struct s_14589aa20_39 *)sub_14130ca10();
                    if (v13 == NULL) {
                        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v13, 0); return;
                    }
                    local_548 = *(uint128_t *)v3;
                    sub_144dc3790(&local_548, local_518);
                    ((struct class_14665a9a0 *)((struct class_14665a9a0 *)v13))->ctor_2(3, v1, local_518);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v13, 0); return;
                }
            }
        }
    L_b16:
        v13 = (struct s_14589aa20_39 *)sub_14130ca10();
        ((struct class_146660100 *)((struct class_146660100 *)v13))->ctor_2(v1);
        v13->f0x130_8 = v13->f0x130_8 | 2;
        sub_1418a7be0(v2, 0, 1);
        v13->f0x8d8_32 = 0x17aa88a0;
        v13->f0x134_8 = v13->f0x134_8 | 0x20;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v13, 0); return;
    }
    ((struct class_1466dfb70 *)((struct class_1466dfb70 *)local_4f8))->ctor(((struct s_140007b80_0 *)(&g_14a954e50)), v1);
    *(uint32_u *)&local_4f8[756] = *(uint32_u *)&g_1492dc5ac;
    v14 = (struct class_146414ec0 *)sub_14130ca10();
    if (v14 != NULL) {
        ((struct class_146414ec0 *)(v14))->ctor_22(((struct s_14589af30_1 *)(local_4f8)));
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v14)), 0);
    *(ptr_u *)local_4f8 = (void *)&g_1466dfb70;
    v15 = (struct s_1450cb0e0_0 *)local_30;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_30);
    }
    local_30 = 0;
    *(ptr_u *)local_4f8 = (void *)&g_1466e1680;
    v16 = *(uint16_u *)&local_140[18];
    if (v16 != 0) {
        sub_140155e40(((void *)(*(uint64_u *)&local_140[8])), v16);
    }
    v17 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_140));
    if (v17 != NULL) {
        sub_1450cb0e0(v17, local_140);
    }
    *(uint64_u *)local_140 = 0;
    v18 = (struct s_1450cb0e0_0 *)local_148;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, &local_148);
    }
    return;
}
