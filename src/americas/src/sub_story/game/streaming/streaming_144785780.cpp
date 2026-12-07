#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144785780.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/text/text_1403df120.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/task/ai_14069c7e0.h"
#include "americas/src/sub_story/game/task/ai_14069c9f0.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/peds/peds_140823ba0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/physics/physics_1412880a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3e40.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b020.h"

void sub_144785780(struct s_144785780_0 *a1, uint64_t a2, struct s_144ff22e0_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint32_t a11, uint8_t a12)
{
    void *v1, *v23, *v27, *v28, *v29, *v30, *v31, *v32;
    uint32_t v2, v3, v7, v8, v9, v12, v13, v16, v18, v19;
    struct s_144785780_32 *v4, *v11;
    struct s_144785780_33 *v5, *v6;
    struct s_144785780_34 *v10;
    struct s_144785780_35 *v14;
    struct s_144785780_36 *v15;
    uint8_t v17;
    struct s_144ff1d80_0 *v20;
    struct class_146678340 *v21;
    int32_t v22, v26;
    uint64_t v24, v25, v33, v34;
    uint8_t local_a88[12];
    uint8_t local_a78[16];
    uint8_t local_a68[12];
    uint8_t local_a58[12];
    uint8_t local_a48[56];
    uint8_t local_a10[48];
    uint8_t local_9e0[56];
    uint8_t local_9a8[2064];
    uint8_t local_198[144];
    uint8_t local_108[80];
    uint8_t local_b8[24];
    uint8_t local_a0[32];
    uint8_t local_80[64];

    v1 = (void *)a6;
    v2 = a7;
    v3 = a9;
    v4 = (struct s_144785780_32 *)a10;
    *(uint64_u *)local_a58 = a8;
    *(uint32_u *)&local_a58[8] = v3;
    sub_14069c9f0(a1, v1, v2, ((struct s_140004ce0_1 *)(local_a58)));
    a1->f0xc0_64 = (uint64_t)a3;
    sub_144ff22e0(a3);
    a1->f0xc8_64 = a2;
    a1->f0xe0_32 = a4;
    a1->f0xe4_16 = 256;
    *(uint128_u *)&a1->f0xd0_64 = 0;
    v5 = (struct s_144785780_33 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, 0x5d833d43, 0xe4df46d5, a3);
    v6 = (struct s_144785780_33 *)a1->f0xf0_64;
    if (v6 != v5) {
        if (v5 != NULL) {
            v7 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v6 = (struct s_144785780_33 *)a1->f0xf0_64;
        }
        if (v6 != NULL) {
            v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 0)(v6, 1);
            }
        }
        a1->f0xf0_64 = (uint64_t)v5;
    }
    v9 = a11;
    v10 = (struct s_144785780_34 *)a5;
    v11 = (struct s_144785780_32 *)a1->f0xe8_64;
    if (v11 != v4) {
        if (v4 != NULL) {
            v12 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = (struct s_144785780_32 *)a1->f0xe8_64;
        }
        if (v11 != NULL) {
            v13 = atomic_add32((uint64_t)&v11->f0x10_32, 0xffffffff);
            if (v13 == 1) {
                VCALL(v11, 0)(v11, 1);
            }
        }
        a1->f0xe8_64 = (uint64_t)v4;
    }
    a1->f0xf8_32 = v9;
    v14 = (struct s_144785780_35 *)a1->f0x38_64;
    if (v10 != NULL) {
        v15 = (struct s_144785780_36 *)v10->f0x6e8_64;
        v16 = v15->f0x34_32;
        if (v16 != 0) {
            v17 = a12;
            sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_a48)));
            v18 = *(uint32_u *)&local_a48[8];
            if (((v17 ^ 1) | (v16 == v18)) != 0) {
                if (v16 != v18) goto L_b34;
            } else {
                v19 = v15->f0x34_32;
                sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_a68)));
                if (v19 > *(uint32_u *)&local_a68[8]) goto L_b34;
            }
            v20 = (struct s_144ff1d80_0 *)v15->f0x48_64;
            a1->f0xd0_64 = (uint64_t)v10;
            sub_144ff22e0(((struct class_14633ce90 *)(v10)));
            sub_1412880a0(((struct s_1412880a0_0 *)(a1->f0xd0_64)), a1);
            sub_140b56a70(a1->f0x44_32, a1->f0x48_64, ((struct s_14001b020_1 *)(local_a78)));
            sub_14536b020(a1->f0x74_32, a1->f0x78_64, ((struct s_14001b020_1 *)(local_a88)));
            sub_141dc2510(((struct s_141dc2510_0 *)(local_a48)), v14, a1->f0xc8_64, ((struct s_140473000_2 *)(a1->f0xd0_64)), *(uint64_u *)local_a88, *(uint32_u *)&local_a88[8], ((uint64_t)(local_a78)));
            v21 = (struct class_146678340 *)sub_144ff1d80(v20, ((struct s_144ff1d80_1 *)(local_a48)));
            sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a48)));
            v22 = *(uint32_u *)&local_a0[20];
            if (v22 != 0) {
                v23 = *(ptr_u *)&local_a0[24];
                v24 = (int64_t)v22 << 3;
                v25 = 0;
                do {
                    sub_144ff3e40(((struct s_144770ea0_34 *)(a1->f0xd0_64)), ((struct class_146677980 *)(*(uint64_u *)(((char *)(v23)) + v25))));
                    v25 = v25 + 8;
                } while (v24 != v25);
            }
            v26 = *(uint32_u *)&local_198[132];
            if (v26 >= 1) {
                sub_14069c7e0(((struct class_146677a40 *)(a1)), ((void *)(*(uint64_u *)&local_198[136])), (uint32_t)v26);
            }
            *(uint32_u *)&local_a0[20] = 0;
            v27 = *(ptr_u *)&local_a0[24];
            if ((void *)local_80 != v27) {
                sub_140018ce0(v27);
            }
            *(uint32_u *)&local_a0[16] = 8;
            *(uint64_u *)&local_a0[24] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_a0[24] = 0;
            *(uint32_u *)&local_b8[12] = 0;
            v28 = *(ptr_u *)&local_b8[16];
            if ((void *)local_a0 != v28) {
                sub_140018ce0(v28);
            }
            *(uint32_u *)&local_b8[8] = 2;
            *(uint64_u *)&local_b8[16] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_b8[16] = 0;
            *(uint32_u *)&local_108[68] = 0;
            v29 = *(ptr_u *)&local_108[72];
            if ((void *)local_b8 != v29) {
                sub_140018ce0(v29);
            }
            *(uint32_u *)&local_108[64] = 2;
            *(uint64_u *)&local_108[72] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_108[72] = 0;
            *(uint32_u *)&local_198[132] = 0;
            v30 = *(ptr_u *)&local_198[136];
            if ((void *)local_108 != v30) {
                sub_140018ce0(v30);
            }
            *(uint32_u *)&local_198[128] = 8;
            *(uint64_u *)&local_198[136] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_198[136] = 0;
            *(uint32_u *)&local_9a8[2052] = 0;
            v31 = *(ptr_u *)&local_9a8[2056];
            if ((void *)local_198 != v31) {
                sub_140018ce0(v31);
            }
            *(uint32_u *)&local_9a8[2048] = 8;
            *(uint64_u *)&local_9a8[2056] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_9a8[2056] = 0;
            *(uint32_u *)&local_9e0[44] = 0;
            v32 = *(ptr_u *)&local_9e0[48];
            if ((void *)local_9a8 != v32) {
                sub_140018ce0(v32);
            }
            *(uint32_u *)&local_9e0[40] = 128;
            *(uint64_u *)&local_9e0[48] = 0;
            sub_140018ce0(0);
            *(uint64_u *)&local_9e0[48] = 0;
            *(uint32_u *)&local_a10[36] = 0;
            v33 = *(uint64_u *)&local_a10[40];
            if ((uint64_t)local_9e0 != v33 && v33 != 0) {
                sub_144d9c130(v33);
            }
            *(uint32_u *)&local_a10[32] = 4;
            *(uint64_u *)&local_a10[40] = 0;
            *(uint32_u *)&local_a48[44] = 0;
            v34 = *(uint64_u *)&local_a48[48];
            if ((uint64_t)local_a10 != v34 && v34 != 0) {
                sub_144d9c130(v34);
            }
            if (v21 != NULL) {
                sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v21)), 1);
                return;
            }
        }
    }
L_b34:
    v21 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v14->f0xa0_64)));
    if (v21 != NULL) {
        ((struct class_146678340 *)(v21))->ctor_2(v14);
    }
    sub_144ff2000(((struct class_146676580 *)(v21)), ((void *)(a1->f0xc0_64)));
    sub_144ff2930(((struct class_146676680 *)(a1)), ((struct class_146676680 *)(v21)), 1);
    return;
}
