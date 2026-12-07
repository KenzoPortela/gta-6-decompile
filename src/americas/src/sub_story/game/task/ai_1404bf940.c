#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404bf940.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/physics/physics_1403e1570.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/streaming/streaming_1404bfe90.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_140af4350.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/streaming/streaming_14120d460.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc00.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dc70.h"
#include "americas/src/sub_story/game/streaming/streaming_14120dcf0.h"
#include "americas/src/sub_story/game/network/network_14120dee0.h"
#include "americas/src/sub_story/game/network/network_14120df80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1451f1760.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_1404bf940(struct s_1404bfaf0_1 *a1, struct s_1404bf940_1 *a2)
{
    void *v1, *v9;
    struct s_1404bf940_32 *v2;
    uint32_t v3, v4, v5, v11, v12;
    uint64_t v6, v7, v8, v13, v14;
    struct s_1404bf940_33 *v10;
    uint32_t local_20f0;
    uint8_t local_20e8[24];
    uint8_t local_20d0[416];
    uint8_t local_1ec0[7824];

    __chkstk();
    local_20f0 = a2->f0x0_32;
    *(uint128_u *)local_20e8 = 0;
    sub_1403e1ac0(local_20e8, (void *)a2 + 8);
    *(uint64_u *)&local_20e8[16] = a2->f0x18_64;
    sub_1404bfaf0(local_20d0, a1, &local_20f0);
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
            if (v10 == NULL) goto continue_b6;
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 != 1) goto continue_b6;
            VCALL(v10, 1)(v10);
            v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
            if (v12 == 1) {
                VCALL(v10, 2)(v10);
            }
        continue_b6:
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

void sub_1404bfaf0(struct s_1404bfaf0_0 *a1, struct s_1404bfaf0_1 *a2, struct s_1404bfaf0_2 *a3)
{
    uint128_t v1;
    uint32_t v2, v3, v5, v6, v9;
    uint16_t v4;
    uint64_t v7, v8, v11, v13, v14, v15, v19, v20;
    struct s_1404bfaf0_32 *v10;
    struct s_1404bfaf0_33 *v12;
    struct s_1404bfaf0_37 *v16;
    struct s_1404bfaf0_38 *v17;
    struct s_1404bfaf0_39 *v18;
    uint32_t local_214;
    uint8_t local_210[32];
    uint8_t local_1f0[320];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    sub_14120dc00(a1);
    sub_1404bfe40(local_210, a3);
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
    sub_14120dc70((void *)a1 + 408, a1);
    v9 = a1->f0x19c_32;
    if (v9 != 0) {
        v10 = (void *)a1 + 416;
        v11 = ((uint64_t)v9 << 8) + ((uint64_t)v9 << 3);
        for (;;) {
            if ((v10->f0xf0_8 & 1) == 0) break;
            if (v11 == 264) goto L_b21;
            v10 = (void *)v10 + 264;
            v11 = v11 - 264;
        }
        if (a1->f0x0_64 != 0) {
            sub_14120df80(local_210, a1);
            v12 = (struct s_1404bfaf0_33 *)sub_14120dee0(local_210);
            *(uint32_u *)&local_90[28] = 0;
            v13 = *(uint64_u *)&local_90[32];
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)&local_90[24] = 0;
            *(uint64_u *)&local_90[32] = 0;
            *(uint32_u *)&local_b0[28] = 0;
            v14 = *(uint64_u *)local_90;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            if (v12 != NULL) {
                a1->f0x20a0_32 = *(uint32_u *)(v12->f0x10_64 + 16);
            }
        }
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v10->f0x0_64 + 16) + 16), local_210);
        v15 = *(uint64_u *)local_210;
        sub_140e2a370(&local_214, v15);
        if ((~local_214 & 0x3fffff) != 0) {
            a2->f0x50_64 = v15;
        } else {
            sub_1400bf810(v15, (void *)a2 + 76, 0);
        }
        if ((a1->f0x20ae_8 & 2) == 0) {
            if (a2->f0x74_32 == 0) {
                v16 = (struct s_1404bfaf0_37 *)a1->f0x0_64;
                if (v16 != NULL) {
                    v17 = (struct s_1404bfaf0_38 *)v16->f0x28_64;
                    v18 = (struct s_1404bfaf0_39 *)sub_1404de2e0(v17, a1->f0x170_32);
                    if (v18 != NULL) {
                        v19 = sub_140540ca0(v17->f0x110_64, v17->f0x118_16, v18->f0x20_32);
                        if ((uint8_t)sub_14120dcf0(v16, (uint32_t)v19) != 0) {
                            a2->f0x74_32 = *(uint32_u *)(v18->f0x10_64 + 12);
                        }
                    }
                }
            }
        }
        if (a1->f0x184_32 != 0) {
            a2->f0x91_8 = a2->f0x91_8 | 2;
        }
    }
L_b21:
    sub_140c99be0((void *)a3 + 8);
    v20 = a3->f0x10_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a3->f0x10_64 = 0;
    return;
}
