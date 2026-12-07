#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455516b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_14021e9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140349590.h"
#include "americas/src/sub_story/game/text/text_1403df120.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/task/ai_14069c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140823ba0.h"
#include "americas/src/sub_story/game/physics/physics_1409f80d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/physics/physics_1412880a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2420.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2470.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc24c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/vfx/vfx_1451771f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b020.h"

int8_t class_146676b80::vf3()
{
    struct s_1455516b0_32 *v1, *v4, *v5, *v28;
    struct s_1455516b0_33 *v2;
    uint32_t v3, v14, v26;
    struct s_144ff1d80_0 *v6;
    struct s_144ff1d80_16 *v7;
    int32_t v8, v15, v17, v21, v27;
    uint8_t v9, v24;
    uint64_t v10, v18, v19, v22, v23;
    void *v11, *v13, *v16;
    struct s_1455516b0_35 *v12;
    struct class_146678340 *v20;
    struct s_1455516b0_36 *v25;
    uint8_t local_a60[12];
    uint8_t local_a50[16];
    uint8_t local_a40[56];
    uint8_t local_a08[48];
    uint8_t local_9d8[40];
    uint8_t local_9b0[2064];
    uint8_t local_1a0[144];
    uint8_t local_110[16];
    uint8_t local_c0[24];
    uint8_t local_a8[32];
    uint8_t local_88[80];

    v1 = (struct s_1455516b0_32 *)this->f0xd8_64;
    if (this->f0xe4_8 == 1) {
        if (v1 == NULL) {
            this->f0xe5_8 = 0;
            return 1;
        }
    } else {
        if (v1 == NULL) {
            this->f0xe5_8 = 0;
            return 1;
        }
        v2 = (struct s_1455516b0_33 *)this->f0x38_64;
        if (this->f0xe5_8 != 1 || this->f0xd0_64 == 0) {
            v3 = *(uint32_u *)(v1->f0x6e8_64 + 52);
            if (v3 != 0) {
                sub_140b56a70(this->f0x44_32, this->f0x48_64, ((struct s_14001b020_1 *)(local_a40)));
                if (v3 == *(uint32_u *)&local_a40[8]) {
                    v4 = (struct s_1455516b0_32 *)this->f0xd0_64;
                    if (v4 != NULL) {
                        sub_140349590(((struct s_140349590_0 *)(v4)));
                        sub_144ea36f0(((struct s_14074e080_0 *)(this->f0xd0_64)));
                    }
                    v5 = (struct s_1455516b0_32 *)this->f0xd8_64;
                    this->f0xd0_64 = (uint64_t)v5;
                    sub_144ff22e0(((struct class_14633ce90 *)(v5)));
                    sub_1412880a0(((struct s_1412880a0_0 *)(this->f0xd0_64)), this);
                    v6 = ((struct s_1409f8970_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0xd0_64 + 1768) + 72)));
                    sub_140b56a70(this->f0x44_32, this->f0x48_64, ((struct s_14001b020_1 *)(local_a50)));
                    sub_14536b020(this->f0x74_32, this->f0x78_64, ((struct s_14001b020_1 *)(local_a60)));
                    sub_141dc2510(((struct s_141dc2510_0 *)(local_a40)), v2, this->f0xc8_64, ((struct s_140473000_2 *)(this->f0xd0_64)), *(uint64_u *)local_a60, *(uint32_u *)&local_a60[8], ((uint64_t)(local_a50)));
                    v7 = (struct s_144ff1d80_16 *)sub_144ff1d80(v6, ((struct s_144ff1d80_1 *)(local_a40)));
                    sub_144ff1ec0(((struct s_144ff1ec0_0 *)(local_a40)));
                    v8 = this->f0x18_32;
                    v9 = this->f0x15_8;
                    v10 = (uint32_t)v8 & 0x7fffffff;
                    if (v8 < 0) {
                        v11 = (void *)&g_149fe64f0;
                    } else {
                        v11 = (void *)&g_149fe5f78;
                    }
                    v12 = (struct s_1455516b0_35 *)(v10 + *(uint64_u *)v11);
                    if (v9 != 0) {
                        v13 = *(ptr_u *)&g_149fe5f78;
                        v14 = v9;
                        do {
                            v15 = v12->f0x1c_32;
                            if (v15 < 0) {
                                v16 = *(ptr_u *)&g_149fe64f0;
                            } else {
                                v16 = v13;
                            }
                            v12 = ((struct class_146676680 *)(((char *)(v16)) + ((uint32_t)v15 & 0x7fffffff)));
                            v14 = v14 - 1;
                        } while (v14 != 0);
                    }
                    sub_1451771f0(((struct class_1466768c0 *)(this)), v12, v7, 1);
                    v17 = *(uint32_u *)&local_110[4];
                    if (v17 >= 1) {
                        sub_14069c7e0(((struct class_146677a40 *)(this)), ((void *)(*(uint64_u *)&local_110[8])), (uint32_t)v17);
                    }
                    sub_141dc2420(((struct s_140003fc0_0 *)(local_88)));
                    sub_141dc2470(((struct s_140003fc0_0 *)(local_a8)));
                    sub_141dc2470(((struct s_140003fc0_0 *)(local_c0)));
                    sub_141dc2420(((struct s_140003fc0_0 *)(local_110)));
                    sub_141dc2420(((struct s_140003fc0_0 *)(local_1a0)));
                    sub_141dc24c0(((struct s_140003fc0_0 *)(local_9b0)));
                    *(uint32_u *)&local_a08[36] = 0;
                    v18 = *(uint64_u *)&local_a08[40];
                    if ((uint64_t)local_9d8 != v18 && v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)&local_a08[32] = 4;
                    *(uint64_u *)&local_a08[40] = 0;
                    *(uint32_u *)&local_a40[44] = 0;
                    v19 = *(uint64_u *)&local_a40[48];
                    if ((uint64_t)local_a08 != v19 && v19 != 0) {
                        sub_144d9c130(v19);
                    }
                    goto L_b7;
                }
            }
            v20 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v2->f0xa0_64)));
            if (v20 != NULL) {
                ((struct class_146678340 *)(v20))->ctor_2(v2);
            }
            sub_144ff2000(((struct class_146676580 *)(v20)), ((void *)(this->f0xc0_64)));
            v21 = this->f0x18_32;
            v22 = *(uint64_u *)&g_149fe5f78;
            v23 = *(uint64_u *)&g_149fe64f0;
            v24 = this->f0x15_8;
            v25 = (struct s_1455516b0_36 *)((v21 < 0 ? v23 : v22) + ((uint32_t)v21 & 0x7fffffff));
            if (v24 != 0) {
                v26 = v24;
                do {
                    v27 = v25->f0x1c_32;
                    v25 = (struct s_1455516b0_36 *)((v27 < 0 ? v23 : v22) + ((uint32_t)v27 & 0x7fffffff));
                    v26 = v26 - 1;
                } while (v26 != 0);
            }
            sub_1451771f0(((struct class_1466768c0 *)(this)), v25, ((struct class_146676680 *)(v20)), 1);
            v28 = (struct s_1455516b0_32 *)this->f0xd0_64;
            if (v28 != NULL) {
                sub_140349590(((struct s_140349590_0 *)(v28)));
                sub_144ea36f0(((struct s_14074e080_0 *)(this->f0xd0_64)));
                this->f0xd0_64 = 0;
            }
        }
    L_b7:
        v1 = (struct s_1455516b0_32 *)this->f0xd8_64;
    }
    sub_144ea36f0(((struct s_14074e080_0 *)(v1)));
    this->f0xd8_64 = 0;
    this->f0xe5_8 = 0;
    return 1;
}
