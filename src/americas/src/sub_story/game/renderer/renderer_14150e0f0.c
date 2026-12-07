#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd020.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"

int8_t sub_14150e0f0(struct s_14150e0f0_0 *a1)
{
    struct s_14150e0f0_32 *v1;
    struct s_14150e0f0_33 *v2;
    uint8_t v3, v6, v14, v16;
    void *v4;
    uint64_t v5, v7, v29, v30;
    struct s_14150e0f0_34 *v8;
    uint32_t v9, v10, v17, v19;
    int64_t v11, v12, v18, v20, v22, v23, v24, v28;
    bool v13, v21, v25;
    struct s_14150e0f0_35 *v15;
    struct s_14150e0f0_36 *v26;
    struct s_14150e0f0_37 *v27;
    uint8_t local_71;
    uint8_t local_70[24];

    v1 = (struct s_14150e0f0_32 *)a1->f0x18_64;
    v2 = (struct s_14150e0f0_33 *)v1->f0x38_64;
    v3 = v2->f0xbc_8;
    *(ptr_u *)&local_70[16] = v2;
    if (v3 == 1) {
        QueryPerformanceCounter(local_70);
        *(uint64_u *)&local_70[8] = *(uint64_u *)local_70;
        v2 = (struct s_14150e0f0_33 *)v1->f0x38_64;
    }
    v4 = (void *)v2->f0x98_64;
    v5 = *(uint8_t *)&g_14a952378;
    local_71 = v3;
    v6 = *(uint8_t *)(v4 + v5 + 192);
    if (v6 == 255) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(v4 + ((uint64_t)v6 << 3) + 16);
    }
    v8 = (struct s_14150e0f0_34 *)v1->f0x50_64;
    v9 = a1->f0x20_32;
    v10 = a1->f0x28_32;
    v11 = v8->f0x8_64;
    *(uint64_u *)local_70 = v11;
    for (;;) {
        if (v11 < 0) {
            if ((uint8_t)sub_1400062d0((void *)v8 + 8, 1, local_70) != 0) break;
            v11 = *(uint64_u *)local_70;
        } else {
            v12 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + 4294967296));
            v13 = v11 == v12;
            v11 = v13 ? v11 : v12;
            if (*(uint64_u *)local_70 == (uint64_t)v11) break;
            *(uint64_u *)local_70 = v11;
        }
    }
    v14 = v1->f0x60_8;
    v15 = (struct s_14150e0f0_35 *)sub_144e28f80(v7);
    if ((v14 & 0x20) != 0) {
        if ((uint8_t)sub_1450e49f0(v15->f0x0_64, v8, v7, v9, 1, v10)   == 0) {
            v16 = local_71;
            v17 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
            v18 = v8->f0x8_64;
            v19 = v17;
            while (v19 != 0) {
                if (v18 < 4294967296) {
                    pause();
                    v18 = v8->f0x8_64;
                } else {
                    v20 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                    v21 = v18 == v20;
                    v22 = v21 ? v18 : v20;
                    if (v18 == v22) goto L_b10;
                    v18 = v22;
                }
                v19 = v19 - 1;
            }
            v23 = v8->f0x8_64;
            *(uint64_u *)local_70 = v23;
            for (;;) {
                if (v23 > 4294967295) {
                    v24 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                    v25 = v23 == v24;
                    v23 = v25 ? v23 : v24;
                    if (*(uint64_u *)local_70 == (uint64_t)v23) goto L_b10;
                    *(uint64_u *)local_70 = v23;
                } else {
                    if ((uint8_t)sub_140006180((void *)v8 + 8, 1, local_70) != 0) goto L_b10;
                    v23 = *(uint64_u *)local_70;
                }
            }
        }
    }
    v26 = (struct s_14150e0f0_36 *)v15->f0x8_64;
    v26->f0x60_64 = (uint64_t)sub_1448b5240;
    v26->f0x68_32 = 0;
    v26->f0x6c_16 = 1280;
    v26->f0x78_64 = (uint64_t)v1;
    v26->f0x80_32 = v9;
    v26->f0x88_32 = v10;
    v26->f0x6c_8 = a1->f0xc_8;
    v27 = (struct s_14150e0f0_37 *)a1->f0x10_64;
    v26->f0x6a_8 = 1;
    v26->f0x70_64 = (uint64_t)v27;
    v27->f0x8_16 = v27->f0x8_16 + 1;
    sub_14150e380(v15->f0x0_64, v9, v7, v8, (void *)v26 + 96, v10);
    v16 = local_71;
L_b10:
    if (v16 != 0) {
        QueryPerformanceCounter(local_70);
        v28 = *(uint64_u *)local_70 - *(uint64_u *)&local_70[8];
        v29 = *(uint64_u *)&local_70[16] + 176;
        v30 = atomic_add64(v29, (uint64_t)v28);
    }
    return 1;
}

void sub_14150e380(struct s_14150e380_0 *a1, uint128_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v2, v5;
    struct s_14150e380_32 *v3;
    void *v4, *v7;
    uint64_t v6, v8;
    uint8_t local_478[40];
    uint8_t local_450[1028];

    *(uint32_u *)&local_450[1024] = 0;
    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = a6;
        v3 = (struct s_14150e380_32 *)a5;
        v1 = 0;
        do {
            v4 = (void *)a1 + 80;
            sub_140004b40(v4);
            if ((~a1->f0x76_8 & 3) == 0) goto continue_b4;
            if ((uint8_t)sub_1450e4e00(a1, a4) == 0) goto continue_b4;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1, 0, a3)   == 0) goto continue_b4;
            if ((((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   & v2) != 0) {
                a1->f0x76_8 = (a1->f0x76_8 & 0xfc) + 1;
                v5 = atomic_add32((uint64_t)&a1->f0x10_32, 1);
                v6 = sub_140cdd020(a1, 0, a2);
                *(uint8_t *)(v6 + 13) = 16;
                *(uint8_t *)(v6 + 12) = v3->f0xc_8;
                v7 = (void *)(v6 + 10);
                v8 = *(uint8_t *)v7;
                *(uint8_t *)v7 = v8 + 1;
                *(ptr_u *)(v6 + (v8 << 3) + 16) = v3;
                v3->f0x8_16 = v3->f0x8_16 + 1;
                *(uint64_u *)(local_478 + ((int64_t)(int32_t)v1 << 3) + 40) = v6;
                v1 = v1 + 1;
            }
        continue_b4:
            sub_144d9dab0(v4);
            a1 = (struct s_14150e380_0 *)a1->f0x20_64;
        } while (a1 != NULL);
        *(uint32_u *)&local_450[1024] = v1;
    }
    sub_144da40e0(local_450, v1);
    return;
}
