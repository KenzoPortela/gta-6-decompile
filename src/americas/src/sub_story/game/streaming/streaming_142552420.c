#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142552420.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_1404de2e0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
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
#include "americas/src/sub_story/game/audio/audio_145caf5c0.h"

void *sub_142552420(struct s_1425526d0_1 *a1, struct s_142552420_1 *a2)
{
    uint32_t v1, v4, v8, v13, v14, v15, v21, v22;
    void *v2, *v5, *v7, *v9, *v11, *v19;
    uint64_t v3, v6, v10, v16, v17, v18, v23, v24;
    struct s_142552420_32 *v12;
    struct s_142552420_33 *v20;
    uint8_t local_2298[32];
    uint8_t local_2278[352];
    uint8_t local_2118[20];
    uint8_t local_20f8[416];
    uint8_t local_1ee8[7824];

    __chkstk();
    *(uint128_t *)local_2298 = *(uint128_u *)a2;
    *(uint64_u *)&local_2298[16] = a2->f0x10_64;
    *(uint64_u *)&local_2298[24] = 40;
    v1 = a2->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a2 + 32;
        v3 = (uint64_t)v1 << 3;
        if (v1 >= 41) {
            *(uint32_u *)&local_2298[24] = v1;
        }
        memcpy(local_2278, v2, v3);
        *(uint32_u *)&local_2298[28] = v1;
    }
    *(uint128_t *)&local_2278[320] = 0;
    v4 = a2->f0x164_32;
    if (v4 != 0) {
        v5 = (void *)a2->f0x168_64;
        v6 = (uint64_t)v4 << 3;
        v7 = (void *)sub_144d9c140(8, v6);
        *(ptr_u *)&local_2278[328] = v7;
        if (v7 == NULL) {
            __trap("bp");
        }
        *(uint32_u *)&local_2278[320] = v4;
        memcpy(v7, v5, v6);
        *(uint32_u *)&local_2278[324] = v4;
    }
    *(uint16_u *)&local_2278[344] = a2->f0x178_16;
    *(uint64_u *)&local_2278[336] = a2->f0x170_64;
    *(uint32_u *)&local_2278[348] = a2->f0x17c_32;
    *(uint128_t *)local_2118 = 0;
    v8 = a2->f0x184_32;
    if (v8 != 0) {
        v9 = (void *)a2->f0x188_64;
        v10 = (uint64_t)v8 << 5;
        sub_145caf5c0(local_2118, v8);
        memcpy(*(uint64_u *)&local_2118[8], v9, v10);
        *(uint32_u *)&local_2118[4] = v8;
    }
    *(uint32_u *)&local_2118[16] = a2->f0x190_32;
    sub_1425526d0(local_20f8, a1, local_2298);
    v11 = (void *)sub_14120d5e0(sub_1451f1760(), local_20f8, a1);
    v12 = *(ptr_u *)&local_1ee8[7816];
    if (v12 != NULL) {
        v13 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v13 == 1) {
            VCALL(v12, 1)(v12);
            v14 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v12, 2)(v12);
            }
        }
    }
    v15 = *(uint32_u *)&local_20f8[412];
    if (v15 != 0) {
        v16 = (uint64_t)local_1ee8;
        v17 = ((uint64_t)v15 << 8) + ((uint64_t)v15 << 3);
        do {
            *(uint32_u *)(v16 - 12) = 0;
            v18 = v16 - 8;
            v19 = *(ptr_u *)v18;
            if (v16 != (uint64_t)v19 && v19 != NULL) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)(v16 - 16) = 8;
            *(uint64_u *)v18 = 0;
            v20 = *(ptr_u *)(v16 - 32);
            if (v20 == NULL) goto continue_b18;
            v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
            if (v21 != 1) goto continue_b18;
            VCALL(v20, 1)(v20);
            v22 = atomic_add32((uint64_t)&v20->f0xc_32, 0xffffffff);
            if (v22 == 1) {
                VCALL(v20, 2)(v20);
            }
        continue_b18:
            v16 = v16 + 264;
            v17 = v17 - 264;
        } while (v17 != 0);
    }
    *(uint64_u *)&local_20f8[408] = 30;
    *(uint32_u *)&local_20f8[388] = 0;
    v23 = *(uint64_u *)&local_20f8[392];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_20f8[384] = 0;
    *(uint64_u *)&local_20f8[392] = 0;
    *(uint32_u *)&local_20f8[356] = 0;
    v24 = *(uint64_u *)&local_20f8[360];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    return v11;
}

void sub_1425526d0(struct s_1425526d0_0 *a1, struct s_1425526d0_1 *a2, struct s_1425526d0_2 *a3)
{
    uint32_t v1, v4, v9, v12;
    void *v2, *v5, *v10;
    uint64_t v3, v6, v7, v8, v11, v14, v16, v17, v18, v22, v23, v24;
    struct s_1425526d0_32 *v13;
    struct s_1425526d0_33 *v15;
    struct s_1425526d0_37 *v19;
    struct s_1425526d0_38 *v20;
    struct s_1425526d0_39 *v21;
    uint32_t local_20c;
    uint8_t local_208[424];

    sub_14120dc00(a1);
    *(uint128_u *)a1 = *(uint128_u *)a3;
    a1->f0x10_64 = a3->f0x10_64;
    if ((void *)a3 == a1) {
        a1->f0x178_16 = a3->f0x178_16;
        a1->f0x170_64 = a3->f0x170_64;
        a1->f0x17c_32 = a3->f0x17c_32;
    } else {
        a1->f0x1c_32 = 0;
        v1 = a3->f0x1c_32;
        if (v1 != 0) {
            v2 = (void *)a3 + 32;
            v3 = (uint64_t)v1 << 3;
            if (a1->f0x18_32 < v1) {
                a1->f0x18_32 = v1;
            }
            memcpy((void *)a1 + 32, v2, v3);
            a1->f0x1c_32 = v1;
        }
        a1->f0x164_32 = 0;
        v4 = a3->f0x164_32;
        if (v4 != 0) {
            v5 = (void *)a3->f0x168_64;
            v6 = (uint64_t)v4 << 3;
            if (a1->f0x160_32 < v4) {
                v7 = a1->f0x168_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x168_64 = 0;
                a1->f0x160_32 = 0;
                v8 = sub_144d9c140(8, v6);
                a1->f0x168_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                a1->f0x160_32 = v4;
            }
            memcpy(a1->f0x168_64, v5, v6);
            a1->f0x164_32 = v4;
        }
        a1->f0x178_16 = a3->f0x178_16;
        a1->f0x170_64 = a3->f0x170_64;
        a1->f0x17c_32 = a3->f0x17c_32;
        a1->f0x184_32 = 0;
        v9 = a3->f0x184_32;
        if (v9 != 0) {
            v10 = (void *)a3->f0x188_64;
            v11 = (uint64_t)v9 << 5;
            sub_145caf5c0((void *)a1 + 384, v9);
            memcpy(a1->f0x188_64, v10, v11);
            a1->f0x184_32 = v9;
        }
    }
    a1->f0x190_32 = a3->f0x190_32;
    sub_14120dc70((void *)a1 + 408, a1);
    v12 = a1->f0x19c_32;
    if (v12 != 0) {
        v13 = (void *)a1 + 416;
        v14 = ((uint64_t)v12 << 8) + ((uint64_t)v12 << 3);
        for (;;) {
            if ((v13->f0xf0_8 & 1) == 0) break;
            if (v14 == 264) goto L_b37;
            v13 = (void *)v13 + 264;
            v14 = v14 - 264;
        }
        if (a1->f0x0_64 != 0) {
            sub_14120df80(local_208, a1);
            v15 = (struct s_1425526d0_33 *)sub_14120dee0(local_208);
            *(uint32_u *)&local_208[412] = 0;
            v16 = *(uint64_u *)&local_208[416];
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)&local_208[408] = 0;
            *(uint64_u *)&local_208[416] = 0;
            *(uint32_u *)&local_208[380] = 0;
            v17 = *(uint64_u *)&local_208[384];
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            if (v15 != NULL) {
                a1->f0x20a0_32 = *(uint32_u *)(v15->f0x10_64 + 16);
            }
        }
        sub_140198500(*(uint64_u *)(*(uint64_u *)(v13->f0x0_64 + 16) + 16), local_208);
        v18 = *(uint64_u *)local_208;
        sub_140e2a370(&local_20c, v18);
        if ((~local_20c & 0x3fffff) != 0) {
            a2->f0x50_64 = v18;
        } else {
            sub_1400bf810(v18, (void *)a2 + 76, 0);
        }
        if ((a1->f0x20ae_8 & 2) == 0) {
            v19 = (struct s_1425526d0_37 *)a1->f0x0_64;
            if (((v19 != NULL) & (a2->f0x74_32 == 0)) == 1) {
                v20 = (struct s_1425526d0_38 *)v19->f0x28_64;
                v21 = (struct s_1425526d0_39 *)sub_1404de2e0(v20, a1->f0x170_32);
                if (v21 != NULL) {
                    v22 = sub_140540ca0(v20->f0x110_64, v20->f0x118_16, v21->f0x20_32);
                    if ((uint8_t)sub_14120dcf0(v19, (uint32_t)v22) != 0) {
                        a2->f0x74_32 = *(uint32_u *)(v21->f0x10_64 + 12);
                    }
                }
            }
        }
        if (a1->f0x184_32 != 0) {
            a2->f0x91_8 = a2->f0x91_8 | 2;
        }
    }
L_b37:
    a3->f0x184_32 = 0;
    v23 = a3->f0x188_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a3->f0x180_32 = 0;
    a3->f0x188_64 = 0;
    a3->f0x164_32 = 0;
    v24 = a3->f0x168_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    a3->f0x160_32 = 0;
    a3->f0x168_64 = 0;
    a3->f0x18_64 = 40;
    return;
}
