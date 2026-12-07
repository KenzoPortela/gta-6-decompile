#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ebf080.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141b64940.h"
#include "americas/src/sub_story/game/network/network_143ebcf80.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/network/network_1455373d0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1458a83b0.h"
#include "americas/src/sub_story/game/network/network_14591d970.h"
#include "americas/src/sub_story/game/network/network_145c0d6d0.h"

int32_t class_14655d620::vf10()
{
    struct class_14655d620 *self = this;
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint8_t local_48[24];

    if ((uint8_t)((struct class_14655d5b0 *)((struct class_14655d5b0 *)self))->vf10() == 0) {
        v1 = 0;
    } else {
        v2 = self->f0x8_64;
        v3 = ((char *)((void *)self)) + 680;
        v4 = ((char *)((void *)self)) + 40;
        sub_1455373d0(((struct s_1401ca7b0_38 *)(local_48)), ((char *)((void *)self)) + 800);
        v5 = self->f0x298_64;
        v1 = sub_143ebf160(self->f0x348_32, self->f0x2b8_32, ((char *)((void *)self)) + 844, self->f0x36c_32, (int8_t)self->f0x2a7_8 < 0 ? (uint64_t)&self->f0x298_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb), self->f0x2da_8, self->f0x2b0_64, self->f0x2d8_16, ((uint64_t)(local_48)), ((uint64_t)(v4)), v2, ((uint64_t)(v3)));
    }
    return v1;
}

int32_t sub_143ebf160(uint32_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint16_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v12, v13, v14, v16, v18, v19, v20, v21, v22, v25, v27;
    struct s_143ebf160_32 *v5;
    struct s_143ebf160_33 *v7, *v23;
    struct s_143ebf160_34 *v8;
    bool v9, v29;
    struct s_143ebf160_35 *v10;
    uint16_t v11;
    uint8_t v15;
    uint32_t v17, v24, v26, v28, v30, v31;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_90;
    uint8_t local_58[24];

    if ((uint8_t)sub_143ebcf80() == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c699c8;
        v2 = 1;
        v3 = 1541;
        v4 = 0x6680ec83;
    } else {
        if (a1 > 3) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 330, 0x316e370b);
        } else {
            v5 = (struct s_143ebf160_32 *)sub_1451181c0(a1, __noarg, ((uint64_t)(a3)));
            if ((uint8_t)sub_1450903f0(v5->f0x280_32) == 0) {
                v6 = sub_143da3e30(5);
            } else {
                v6 = sub_145118230(v5, 5);
            }
            if ((uint8_t)v6 != 0) {
                v7 = (struct s_143ebf160_33 *)sub_141898770(0, 0x2840);
                if (v7 != NULL) {
                    v8 = (struct s_143ebf160_34 *)a12;
                    ((struct class_14655dbb0 *)((struct class_14655dbb0 *)v7))->ctor();
                    sub_141897a90(((struct class_1465b5bc0 *)(v7)));
                    sub_141897a80(((struct s_140201750_32 *)(v7)));
                    sub_141897a40(0);
                    sub_141897a40(0);
                    v9 = v8 == NULL;
                    if (v9 || v8->f0x0_32 != 1) {
                        v10 = (struct s_143ebf160_35 *)a9;
                        v11 = a8;
                        v12 = a10;
                        v13 = a7;
                        v14 = a11;
                        v15 = a6;
                        v16 = a5;
                        *(uint64_u *)&local_58[16] = v10->f0x10_64;
                        *(uint128_t *)local_58 = *(uint128_u *)v10;
                        if ((uint8_t)sub_145c0d6d0(((struct s_145c0d6d0_0 *)(v7)), a1, a2, 0, a4, 0, ((uint64_t)(a3)), v16, v15, v13, v11, ((uint64_t)(local_58)), v12, v14) == 0) {
                            v17 = v7->f0x110_32;
                            v18 = VCALL(v7, 7)(v7);
                            VCALL(v7, 8)(v7,   &v19);
                            local_90 = v17;
                            local_98 = v18;
                            local_a0 = 51;
                            local_a8 = 0xc61dc9c3;
                            v20 = 4;
                            v21 = 1656;
                        } else {
                            if ((uint8_t)sub_141898960(v7, v8) != 0) {
                                *(uint64_u *)local_58 = 0;
                                sub_141897a40(0);
                                *(ptr_u *)local_58 = v7;
                                sub_141897a80(((struct s_140201750_32 *)(v7)));
                                v22 = sub_141897aa0(local_58, 0);
                                sub_141897a40(((struct s_140201750_32 *)(v7)));
                                if ((uint8_t)v22 == 0) {
                                    sub_141898a30(v7, ((struct s_14007c4d0_32 *)(v7->f0xf0_64)), __noarg);
                                    v23 = NULL;
                                    goto L_b28;
                                }
                                v23 = v7;
                                v7 = NULL;
                                goto L_b28;
                            }
                            v24 = v7->f0x110_32;
                            v25 = VCALL(v7, 7)(v7);
                            VCALL(v7, 8)(v7,   &v19);
                            local_90 = v24;
                            local_98 = v25;
                            local_a0 = 51;
                            local_a8 = 0xcef5b52f;
                            v20 = 4;
                            v21 = 1657;
                        }
                        sub_1402675a0(v19, v20, __noarg, v21, local_a8, local_a0);
                        if (v9) goto L_b26;
                    } else {
                        v26 = v7->f0x110_32;
                        v27 = VCALL(v7, 7)(v7);
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v7, 8)(v7), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v27, v26);
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
                    }
                    if (v8->f0x0_32 != 2) {
                        v8->f0x0_32 = 1;
                        v8->f0x4_32 = 0xffffffff;
                        v28 = atomic_cas32((uint64_t)v8, 1, 2);
                        v29 = v28 == 1;
                        v30 = v29 ? 1 : (uint64_t)v28;
                        if (v28 != 1) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v30);
                        }
                    }
                L_b26:
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v7, 8)(v7))), 1, 1347, 0x95d970ee);
                    sub_141898a30(v7, ((struct s_14007c4d0_32 *)(v7->f0xf0_64)), __noarg);
                    v23 = NULL;
                } else {
                    sub_141897a40(0);
                    sub_141897a40(0);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
                    v23 = NULL;
                    v7 = NULL;
                }
            L_b28:
                sub_141897a40(((struct s_140201750_32 *)(v7)));
                v31 = ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)(v23 != NULL);
                sub_141897a40(((struct s_140201750_32 *)(v23)));
                return v31;
            }
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c699c8, 4, __noarg, 1546, 0x5e1a93e1, 2, a1);
        v1 = (struct s_1457d1ec0_0 *)&g_146c699c8;
        v2 = 1;
        v3 = 1546;
        v4 = 0x7e60d00d;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}
