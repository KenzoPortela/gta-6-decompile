#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/streaming/streaming_1442b2430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_1452ec100.h"
#include "americas/src/sub_story/game/animation/animation_145f06840.h"

void class_1465d02c0::vf1(struct s_1407133b0_0 *a2)
{
    struct s_1442b2460_32 *v1;
    struct s_1442b2460_33 *v2;
    struct s_1442b2460_34 *v3;
    struct s_1442b2460_35 *v4;
    struct s_1442b2460_36 *v5;
    void *v6, *v11, *v13, *v17;
    struct s_1442b2460_37 *v7;
    uint32_t v8, v12, v19;
    struct s_1442b2460_38 *v9, *v16;
    uint64_t v10, v14, v15, v21;
    struct s_1442b2460_39 *v18;
    uint8_t v20;
    uint8_t local_208[16];
    uint8_t local_1f8[212];
    uint8_t local_e8[173];

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0) == 0) {
        return;
    }
    v1 = (struct s_1442b2460_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442b2460_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x299c2d7b)   == 0) {
        return;
    }
    v3 = (struct s_1442b2460_34 *)sub_145f06840(v2->f0x2c_32, ((void *)(v2->f0x30_64)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1442b2460_35 *)v3->f0x90_64;
    if (v4 != NULL && v4->f0x100_32 == 1) {
        return;
    }
    v5 = (struct s_1442b2460_36 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
    v6 = (void *)a2->f0x98_64;
    if (v6 != NULL) {
        v7 = ((struct s_140004ce0_1 *)(*(ptr_u *)v6));
        if (v7 != NULL) {
            v8 = this->f0x14_32;
            v9 = (struct s_1442b2460_38 *)sub_140504440(((void *)(v7->f0x0_64)), v7->f0x8_32, v8);
            if (v9 != NULL) {
                v10 = VCALL(v9, 35)(v9, __noarg, v8);
                v11 = (void *)v9->f0x0_64;
                if ((uint8_t)v10 == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v11, 40))(v9)   != 0) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 1))(v9, 0x62a60362)   != 0) {
                            v12 = v9->f0x1c_32;
                            if (v12 != 0) {
                                v13 = (void *)v9->f0x20_64;
                                v14 = (uint64_t)v12 << 3;
                                v15 = 0;
                                do {
                                    v16 = ((struct s_1404fa480_33 *)(*(ptr_u *)(((char *)(v13)) + v15)));
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 35))(v16)   == 0) goto continue_1442b2598;
                                    v17 = (void *)v16->f0x0_64;
                                    v5 = (struct s_1442b2460_36 *)((fn_t)*(uint64_u *)(((char *)(v17)) + 80))(v16, v17);
                                    break;
                                continue_1442b2598:
                                    v15 = v15 + 8;
                                } while (v14 != v15);
                            }
                        }
                    }
                } else {
                    v5 = (struct s_1442b2460_36 *)((fn_t)*(uint64_u *)(((char *)(v11)) + 80))(v9, v11);
                }
            }
        }
    }
    if (v5 == NULL) {
        return;
    }
    if ((this->f0x1c_8 & 8) == 0) {
        v18 = (struct s_1442b2460_39 *)sub_145009180(v5->f0x9c_32);
        if (v18 != NULL) {
            if ((uint8_t)sub_1452ec100(v18, 1) != 0) {
                v19 = v18->f0x94_32;
                if (v19 != 0xe66a5622 && v19 != 0xaba711d3) {
                    return;
                }
            }
        }
    }
    sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
    *(uint8_t *)&local_e8[172] = 1;
    *(uint32_u *)&local_e8[16] = this->f0x18_32;
    v20 = this->f0x1c_32;
    if ((v20 & 1) != 0) {
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1f8)));
    }
    *(uint8_t *)&local_1f8[2] = (v20 >> 1) & 1;
    *(uint8_t *)local_1f8 = (v20 >> 2) & 1;
    *(uint8_t *)&local_1f8[17] = (v20 >> 4) & 1;
    *(uint8_t *)&local_1f8[18] = (v20 >> 5) & 1;
    *(uint8_t *)&local_1f8[9] = (v20 >> 6) & 1;
    sub_140fbd330(v5, ((struct s_140fbd330_1 *)(local_208)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    if (*(uint16_u *)&local_1f8[210] != 0) {
        v21 = *(uint64_u *)&local_1f8[200];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return;
}
