#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142551aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bf860.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/streaming/streaming_141212550.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142551aa0(struct s_142551ab0_0 *a1, struct s_142551ab0_1 *a2, struct s_142551ab0_2 *a3)
{
    sub_142551ab0(a1, a2, a3); return;
}

void sub_142551ab0(struct s_142551ab0_0 *a1, struct s_142551ab0_1 *a2, struct s_142551ab0_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v15;
    uint16_t v4;
    uint64_t v7, v8, v13, v14, v17, v19, v20, v21, v25;
    struct s_140b1ed80_0 *v9;
    struct s_142551ab0_33 *v10;
    struct s_142551ab0_34 *v11;
    int32_t v12;
    struct s_142551ab0_35 *v16;
    struct s_142551ab0_36 *v18;
    struct s_142551ab0_40 *v22;
    struct s_142551ab0_41 *v23;
    struct s_142551ab0_42 *v24;
    uint32_t local_214;
    uint8_t local_210[32];
    uint8_t local_1f0[320];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    sub_14120dc00(a1);
    sub_140216c50(local_210, a3->f0x20_32);
    v1 = *(uint128_u *)local_210;
    a1->f0x10_64 = *(uint64_u *)&local_210[16];
    *(uint128_u *)a1 = v1;
    if ((void *)local_210 != a1) {
        v2 = *(uint32_u *)&local_210[28];
        v3 = *(uint32_u *)&local_210[24];
        if (((v3 > 40) | (v2 == 0)) == 0) {
            memcpy((void *)a1 + 32, local_1f0, (uint64_t)v2 << 3);
        }
        a1->f0x18_32 = v3;
        a1->f0x1c_32 = v2;
        *(uint64_u *)&local_210[24] = 40;
    }
    sub_140af4480((void *)a1 + 352, local_b0);
    v4 = *(uint16_u *)&local_b0[24];
    v5 = *(uint32_u *)&local_b0[28];
    a1->f0x170_64 = *(uint64_u *)&local_b0[16];
    a1->f0x178_16 = v4;
    a1->f0x17c_32 = v5;
    sub_1404bfe90((void *)a1 + 384, local_90);
    v6 = *(uint32_u *)&local_90[16];
    *(uint32_u *)&local_90[4] = 0;
    v7 = *(uint64_u *)&local_90[8];
    a1->f0x190_32 = v6;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0;
    *(uint32_u *)&local_b0[4] = 0;
    v8 = *(uint64_u *)&local_b0[8];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(ptr_u *)(*(uint64_u *)&g_149df78e0 + 3200);
    v10 = (struct s_142551ab0_33 *)sub_140b1ed80(v9, a3->f0x20_32);
    if (v10 != NULL) {
        v11 = (struct s_142551ab0_34 *)sub_143339950(v9, v10->f0x14_32);
        if (v11 != NULL) {
            v12 = v11->f0xc_32;
            if (v12 >= 1) {
                v13 = ((int64_t)v12 << 4) + ((int64_t)v12 << 5);
                v14 = 0;
                do {
                    sub_142551df0(v11->f0x10_64 + v14, a1);
                    v14 = v14 + 48;
                } while (v13 != v14);
            }
        }
    }
    sub_14120dc70((void *)a1 + 408, a1);
    v15 = a1->f0x19c_32;
    if (v15 == 0) {
        return;
    }
    v16 = (void *)a1 + 416;
    v17 = ((uint64_t)v15 << 8) + ((uint64_t)v15 << 3);
    for (;;) {
        if ((v16->f0xf0_8 & 1) == 0) break;
        if (v17 == 264) {
            return;
        }
        v16 = (void *)v16 + 264;
        v17 = v17 - 264;
    }
    if (a1->f0x0_64 != 0) {
        sub_14120df80(local_210, a1);
        v18 = (struct s_142551ab0_36 *)sub_14120dee0(local_210);
        *(uint32_u *)&local_90[28] = 0;
        v19 = *(uint64_u *)&local_90[32];
        if (v19 != 0) {
            sub_144d9c130(v19);
        }
        *(uint32_u *)&local_90[24] = 0;
        *(uint64_u *)&local_90[32] = 0;
        *(uint32_u *)&local_b0[28] = 0;
        v20 = *(uint64_u *)local_90;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        if (v18 != NULL) {
            a1->f0x20a0_32 = *(uint32_u *)(v18->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v16->f0x0_64 + 16) + 16), local_210);
    v21 = *(uint64_u *)local_210;
    sub_140e2a370(&local_214, v21);
    if ((~local_214 & 0x3fffff) != 0) {
        a2->f0x50_64 = v21;
    } else {
        sub_1400bf810(v21, (void *)a2 + 76, 0);
    }
    if ((a1->f0x20ae_8 & 2) == 0) {
        v22 = (struct s_142551ab0_40 *)a1->f0x0_64;
        if (((v22 != NULL) & (a2->f0x74_32 == 0)) == 1) {
            v23 = (struct s_142551ab0_41 *)v22->f0x28_64;
            v24 = (struct s_142551ab0_42 *)sub_1404de2e0(v23, a1->f0x170_32);
            if (v24 != NULL) {
                v25 = sub_140540ca0(v23->f0x110_64, v23->f0x118_16, v24->f0x20_32);
                if ((uint8_t)sub_14120dcf0(v22, (uint32_t)v25) != 0) {
                    a2->f0x74_32 = *(uint32_u *)(v24->f0x10_64 + 12);
                }
            }
        }
    }
    if (a1->f0x184_32 != 0) {
        a2->f0x91_8 = a2->f0x91_8 | 2;
    }
    return;
}

void sub_142551df0(struct s_142551df0_0 *a1, struct s_141019110_0 *a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint8_t local_50[8];
    uint8_t local_48[32];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    sub_1404bf860(local_50, a1->f0x0_32);
    if ((uint8_t)sub_141019110(a2, local_50, local_48) == 0) {
        return;
    }
    v1 = a1->f0x24_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a1->f0x28_64 + (v2 << 3));
        if (v3 != 0) {
            sub_142551df0(v3, a2);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}

void *sub_142551e70(uint64_t a1, struct s_142551fd0_2 *a2)
{
    void *v1, *v9;
    struct s_142551e70_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_142551e70_33 *v10;
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    sub_142551fd0(local_20d0, a1, a2);
    v1 = (void *)sub_14120d5e0(sub_1451f1760(), local_20d0, a1);
    v2 = *(ptr_u *)&local_1ec0[7816];
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint32_u *)&local_20d0[412];
    if (v5 != 0) {
        v6 = (uint64_t)local_1ec0;
        v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
        do {
            *(uint32_u *)(v6 - 12) = 0;
            v8 = v6 - 8;
            v9 = *(ptr_u *)v8;
            if (v6 != (uint64_t)v9 && v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v6 - 16) = 8;
            *(uint64_u *)v8 = 0;
            v10 = *(ptr_u *)(v6 - 32);
            if (v10 == NULL) goto continue_b9;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 != 1) goto continue_b9;
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b9:
            v6 = v6 + 264;
            v7 = v7 - 264;
        } while (v7 != 0);
    }
    *(uint64_u *)&local_20d0[408] = 30;
    *(uint32_u *)&local_20d0[388] = 0;
    v13 = *(uint64_u *)&local_20d0[392];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_20d0[384] = 0;
    *(uint64_u *)&local_20d0[392] = 0;
    *(uint32_u *)&local_20d0[356] = 0;
    v14 = *(uint64_u *)&local_20d0[360];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v1;
}

void sub_142551fd0(struct s_142551fd0_0 *a1, uint64_t a2, struct s_142551fd0_2 *a3)
{
    uint32_t v1, v9, v10, v12;
    void *v2, *v4;
    uint64_t v3, v5, v7, v14, v16, v17, v18, v23;
    struct s_141212550_1 *v6;
    struct s_142551fd0_35 *v8;
    struct s_142551fd0_36 *v11;
    struct s_142551fd0_37 *v13;
    struct s_142551fd0_38 *v15;
    struct s_142551fd0_42 *v19;
    struct s_142551fd0_43 *v20;
    struct s_142551fd0_44 *v21;
    struct s_142551fd0_45 *v22;
    uint8_t local_22c[20];
    uint8_t local_218[112];
    uint8_t local_1a8[312];

    *(uint64_u *)&local_22c[4] = a2;
    sub_14120dc00(a1);
    a1->f0x20ae_8 = a1->f0x20ae_8 | 2;
    *(ptr_u *)&local_22c[12] = a1;
    v1 = a3->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a3->f0x30_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)(*(uint64_u *)&local_22c[12] + 408);
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)local_22c = 0;
            sub_141212550(local_218, v6, 0x125b4637, local_22c);
            sub_14120ea30(v4, local_218);
            *(uint32_u *)&local_218[100] = 0;
            v7 = *(uint64_u *)&local_218[104];
            if ((uint64_t)local_1a8 != v7 && v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)&local_218[96] = 8;
            *(uint64_u *)&local_218[104] = 0;
            v8 = *(ptr_u *)&local_218[80];
            if (v8 == NULL) goto continue_b10;
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 != 1) goto continue_b10;
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        continue_b10:
            v5 = v5 + 8;
        } while (v3 != v5);
    }
    v11 = *(ptr_u *)&local_22c[12];
    v12 = v11->f0x19c_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v11 + 416;
    v14 = ((uint64_t)v12 << 8) + ((uint64_t)v12 << 3);
    for (;;) {
        if ((v13->f0xf0_8 & 1) == 0) break;
        if (v14 == 264) {
            return;
        }
        v13 = (void *)v13 + 264;
        v14 = v14 - 264;
    }
    if (v11->f0x0_64 != 0) {
        sub_14120df80(local_218, v11);
        v15 = (struct s_142551fd0_38 *)sub_14120dee0(local_218);
        *(uint32_u *)&local_1a8[300] = 0;
        v16 = *(uint64_u *)&local_1a8[304];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(uint32_u *)&local_1a8[296] = 0;
        *(uint64_u *)&local_1a8[304] = 0;
        *(uint32_u *)&local_1a8[268] = 0;
        v17 = *(uint64_u *)&local_1a8[272];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        if (v15 != NULL) {
            v11->f0x20a0_32 = *(uint32_u *)(v15->f0x10_64 + 16);
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)(v13->f0x0_64 + 16) + 16), local_218);
    v18 = *(uint64_u *)local_218;
    sub_140e2a370(local_22c, v18);
    if ((~*(uint32_u *)local_22c & 0x3fffff) != 0) {
        v19 = *(ptr_u *)&local_22c[4];
        v19->f0x50_64 = v18;
    } else {
        v19 = *(ptr_u *)&local_22c[4];
        sub_1400bf810(v18, (void *)v19 + 76, 0);
    }
    if ((v11->f0x20ae_8 & 2) == 0) {
        v20 = (struct s_142551fd0_43 *)v11->f0x0_64;
        if (((v20 != NULL) & (v19->f0x74_32 == 0)) == 1) {
            v21 = (struct s_142551fd0_44 *)v20->f0x28_64;
            v22 = (struct s_142551fd0_45 *)sub_1404de2e0(v21, v11->f0x170_32);
            if (v22 != NULL) {
                v23 = sub_140540ca0(v21->f0x110_64, v21->f0x118_16, v22->f0x20_32);
                if ((uint8_t)sub_14120dcf0(v20, (uint32_t)v23) != 0) {
                    v19->f0x74_32 = *(uint32_u *)(v22->f0x10_64 + 12);
                }
            }
        }
    }
    if (v11->f0x184_32 != 0) {
        v19->f0x91_8 = v19->f0x91_8 | 2;
    }
    return;
}

void *sub_1425522c0(struct s_142551ab0_1 *a1, struct s_142551ab0_2 *a2)
{
    void *v1, *v9;
    struct s_1425522c0_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_1425522c0_33 *v10;
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    sub_142551aa0(local_20d0, a1, a2);
    v1 = (void *)sub_14120d5e0(sub_1451f1760(), local_20d0, a1);
    v2 = *(ptr_u *)&local_1ec0[7816];
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    v5 = *(uint32_u *)&local_20d0[412];
    if (v5 != 0) {
        v6 = (uint64_t)local_1ec0;
        v7 = ((uint64_t)v5 << 8) + ((uint64_t)v5 << 3);
        do {
            *(uint32_u *)(v6 - 12) = 0;
            v8 = v6 - 8;
            v9 = *(ptr_u *)v8;
            if (v6 != (uint64_t)v9 && v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v6 - 16) = 8;
            *(uint64_u *)v8 = 0;
            v10 = *(ptr_u *)(v6 - 32);
            if (v10 == NULL) goto continue_b9;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 != 1) goto continue_b9;
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b9:
            v6 = v6 + 264;
            v7 = v7 - 264;
        } while (v7 != 0);
    }
    *(uint64_u *)&local_20d0[408] = 30;
    *(uint32_u *)&local_20d0[388] = 0;
    v13 = *(uint64_u *)&local_20d0[392];
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    *(uint32_u *)&local_20d0[384] = 0;
    *(uint64_u *)&local_20d0[392] = 0;
    *(uint32_u *)&local_20d0[356] = 0;
    v14 = *(uint64_u *)&local_20d0[360];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return v1;
}
