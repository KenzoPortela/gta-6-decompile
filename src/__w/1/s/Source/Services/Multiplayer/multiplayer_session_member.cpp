#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_session_member.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/stats/stats_14034c750.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_140b171b0.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141966c90.h"
#include "americas/src/sub_story/game/network/network_141966cd0.h"
#include "americas/src/sub_story/game/network/network_141966d70.h"
#include "americas/src/sub_story/game/network/network_141a15830.h"
#include "americas/src/sub_story/game/network/network_141a15b40.h"
#include "americas/src/sub_story/game/network/network_141a15bc0.h"
#include "americas/src/sub_story/game/network/network_141a15bd0.h"
#include "americas/src/sub_story/game/network/network_141a76020.h"
#include "americas/src/sub_story/game/network/network_141b0bd70.h"
#include "americas/src/sub_story/game/network/network_142097ba0.h"
#include "americas/src/sub_story/game/network/network_142098650.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/physics/physics_1422e1bd0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/text/text_14375adf0.h"
#include "americas/src/sub_story/game/stats/stats_143d9ad70.h"
#include "americas/src/sub_story/game/network/network_143dba5f0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144e4ba80.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_144f1fb40.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_14502b2e0.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a00.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1453be990.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1457e4b60.h"
#include "americas/src/sub_story/game/network/network_1458e7840.h"
#include "americas/src/sub_story/game/network/network_145912920.h"
#include "americas/src/sub_story/game/network/network_145993580.h"
#include "americas/src/sub_story/game/network/network_145b1d480.h"
#include "americas/src/sub_story/game/network/network_145b209f0.h"
#include "americas/src/sub_story/game/network/network_145c63320.h"
#include "americas/src/sub_story/game/network/network_145db2390.h"
#include "americas/src/sub_story/game/network/SslServices.h"
#include "americas/src/sub_story/game/network/network_145db24e0.h"
#include "americas/src/sub_story/game/network/network_145db2520.h"
#include "americas/src/sub_story/game/network/network_145df2f10.h"
#include "americas/src/sub_story/game/network/network_145efdd40.h"
#include "americas/src/sub_story/game/network/network_145efdd50.h"
#include "americas/src/sub_story/game/network/network_145efdd60.h"
#include "americas/src/sub_story/game/network/network_145f053a0.h"

int32_t class_14654dc10::vf16(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct class_14654dc10 *self = this;
    struct s_143dc5a30_32 *v1;
    uint32_t v2, v4, v6, v12, v14, v16;
    uint64_t v3, v5, v7, v8, v9, v10, v11, v13, v19, v20;
    bool v15;
    struct s_1457d1ec0_0 *v17;
    int64_t v18;
    uint8_t local_e8[8];
    uint32_t local_e0;
    uint32_t local_d8;
    uint32_t local_d0;
    uint64_t local_c0;
    uint8_t local_b8[136];

    if (__builtin_expect(!!(a4 != 0), 1)) {
        if ((uint8_t)sub_143dba5f0() != 0) {
            v1 = (struct s_143dc5a30_32 *)sub_141898770(0, 0x2808);
            if (__builtin_expect(!!(v1 == NULL), 1)) {
                sub_141897a40(0);
                sub_141897a40(0);
                sub_1402675a0(((uint64_t)(&g_146c31c50)), 4, __noarg, 134, 0x47fe5cbc, 0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c50)), 1, 134, 0x4d775511);
                v1 = NULL;
                v2 = 0;
                sub_141897a40(((struct s_140201750_32 *)(v1)));
                return v2;
            }
            ((struct class_14654bfa0 *)((struct class_14654bfa0 *)v1))->ctor(__noarg);
            sub_141897a90(((struct class_1465b5bc0 *)(v1)));
            sub_141897a80(((struct s_140201750_32 *)(v1)));
            sub_141897a40(0);
            sub_141897a40(0);
            v3 = self->vt->vf17__purecall(self, local_b8);
            if (__builtin_expect(!!(self->f0x120_32 == 1), 0)) {
                v4 = v1->f0x110_32;
                v5 = VCALL(v1, 7)(v1);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v5, v4);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            } else {
                if ((uint8_t)sub_143dc5ee0(((struct s_143dc5ee0_0 *)(v1)), v3, a2, a4, a5) == 0) {
                    v6 = v1->f0x110_32;
                    v7 = VCALL(v1, 7)(v1);
                    VCALL(v1, 8)(v1,   &v8);
                    local_d0 = v6;
                    local_d8 = v7;
                    local_e0 = 51;
                    *(uint32_u *)local_e8 = 0xc61dc9c3;
                    v9 = 4;
                    v10 = 1656;
                } else {
                    if ((uint8_t)sub_141898960(v1, ((struct s_14007c4d0_32 *)(((char *)((void *)self)) + 288))) != 0) {
                        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf18__purecall)(self, a2, a3, v1)   == 0), 0)) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31c50)), 1, 147, 0xe95366e0);
                            goto L_b21;
                        }
                        sub_141897a40(0);
                        local_c0 = (uint64_t)v1;
                        sub_141897a80(((struct s_140201750_32 *)(v1)));
                        v11 = sub_141897aa0(&local_c0, 0);
                        sub_141897a40(((struct s_140201750_32 *)(v1)));
                        if ((uint8_t)v11 != 0) {
                            v2 = ((uint64_t)&local_c0 & 0xffffffffffffff00) | 1;
                            sub_141897a40(((struct s_140201750_32 *)(v1)));
                            return v2;
                        }
                        goto L_b21;
                    }
                    v12 = v1->f0x110_32;
                    v13 = VCALL(v1, 7)(v1);
                    VCALL(v1, 8)(v1,   &v8);
                    local_d0 = v12;
                    local_d8 = v13;
                    local_e0 = 51;
                    *(uint32_u *)local_e8 = 0xcef5b52f;
                    v9 = 4;
                    v10 = 1657;
                }
                sub_1402675a0(v8, v9, __noarg, v10, *(uint64_u *)local_e8, local_e0);
            }
            if (self->f0x120_32 != 2) {
                self->f0x120_32 = 1;
                self->f0x124_32 = 0xffffffff;
                v14 = atomic_cas32((uint64_t)&self->f0x120_32, 1, 2);
                v15 = v14 == 1;
                v16 = v15 ? 1 : (uint64_t)v14;
                if (__builtin_expect(!!(v14 != 1), 0)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
                }
            }
            sub_1402675a0(((uint64_t)(&g_146c31c50)), 4, __noarg, 145, 0x60b92e38, 0);
        L_b21:
            if ((uint8_t)sub_1453be990(v1->f0x11e_8) == 0) {
                v2 = 0;
                sub_141897a40(((struct s_140201750_32 *)(v1)));
                return v2;
            }
            sub_141921790(v1, 0, 0xffffffff);
            v2 = 0;
            sub_141897a40(((struct s_140201750_32 *)(v1)));
            return v2;
        }
        v17 = (struct s_1457d1ec0_0 *)&g_146c31c50;
        v18 = 1;
        v19 = 132;
        v20 = 0xede22f60;
    } else {
        v17 = (struct s_1457d1ec0_0 *)&g_146c31c50;
        v18 = 1;
        v19 = 129;
        v20 = 0x4cce2dbb;
    }
    sub_1457d1ec0(v17, v18, v19, v20);
    v1 = NULL;
    v2 = 0;
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    return v2;
}

int8_t xbox__services__multiplayer__MultiplayerSessionMember__Deserialize(uint64_t a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142097ba0_0 *v1;
    struct class_14654d200 *v2;
    uint64_t v3, v6, v7, v8;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;

    v1 = (struct s_142097ba0_0 *)sub_1451181c0(a2, __noarg, ((uint64_t)(a3)));
    v2 = (struct class_14654d200 *)sub_14502b2e0();
    v3 = v2->vt->vf10(v2, a2);
    sub_145b209f0(a4, v3);
    sub_142097ba0(v1);
    if ((uint8_t)sub_1458e7840() == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31c50;
        v5 = 1;
        v6 = 200;
        v7 = 0xe9a60d9f;
    } else if ((uint8_t)sub_1458e7840() == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31c50;
        v5 = 1;
        v6 = 201;
        v7 = 0x94a5f220;
    } else if ((uint8_t)sub_145993580(a4, *(uint64_u *)a3) == 0) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31c50;
        v5 = 1;
        v6 = 202;
        v7 = 0x90ad37c0;
    } else {
        v8 = sub_1458e7840();
        if ((uint8_t)v8 != 0) {
            return 1;
        }
        v4 = (struct s_1457d1ec0_0 *)&g_146c31c50;
        v5 = 1;
        v6 = 203;
        v7 = 0x40203400;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return 0;
}

int8_t sub_143dc5ee0(struct s_143dc5ee0_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v4, v7, v8;
    uint32_t v3;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    uint64_t local_28;

    local_28 = a2;
    if (__builtin_expect(!!(a2 != 0), 0)) {
        if (a4 != 0) {
            v1 = a5;
            sub_144dac8f0(((char *)((void *)a1)) + 0x2778, &local_28, 128);
            a1->f0x27f8_64 = a4;
            a1->f0x2800_64 = v1;
            v2 = sub_145912920(a1, a3, 0x1f010001);
            if ((uint8_t)v2 != 0) {
                return 1;
            }
            v3 = a1->f0x110_32;
            v4 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 55, 0x8a2df3e7, 51, (uint32_t)v4, v3);
            v5 = (struct s_1457d1ec0_0 *)&g_146c31cf8;
            v6 = 1;
            v7 = 55;
            v8 = 0xa5b9033b;
        } else {
            v5 = (struct s_1457d1ec0_0 *)&g_146c31cf8;
            v6 = 1;
            v7 = 47;
            v8 = 0x4cce2dbb;
        }
    } else {
        v5 = (struct s_1457d1ec0_0 *)&g_146c31cf8;
        v6 = 1;
        v7 = 46;
        v8 = 0x381c4f07;
    }
    sub_1457d1ec0(v5, v6, v7, v8);
    return 0;
}

uint64_t class_14654bfa0__vf7(void)
{
    return 0x5e47035a;
}

uint64_t class_14654bfa0__vf9(void)
{
    return (uint64_t)&g_1498c12ac;
}

int32_t class_14654bfa0::vf20(void *a2, void *a3)
{
    struct s_1411d0540_0 *v1;
    uint32_t v2;

    v1 = (struct s_1411d0540_0 *)this->f0x2800_64;
    if (__builtin_expect(!!(((a2 == NULL) | (v1 == NULL)) == 0), 0)) {
        v2 = (uint32_t)(strlen(a2) + 1);
        if ((uint8_t)sub_1411d0540(v1, a2, v2) == 0) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31cf8)), 1, 147, 0xd62845c6);
        }
    }
    return ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->vf20(a2, a3);
}

int8_t class_14654bfa0::vf27(uint64_t a2, struct s_14044f900_0 *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v9, v11;
    uint32_t v5, v8, v10;
    uint8_t local_5158[456];

    __chkstk();
    if (a3 == NULL) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31cf8;
        v2 = 1;
        v3 = 161;
        v4 = 0x20574c26;
    } else {
        sub_145c63320(((struct s_145c63320_0 *)(local_5158)));
        if ((uint8_t)sub_143dc6270(a3, ((struct s_145c63320_0 *)(local_5158))) == 0) {
            v5 = this->f0x110_32;
            v6 = this->vt->vf7(this);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 166, 0x515932bf, 51, (uint32_t)v6, v5);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31cf8;
            v2 = 1;
            v3 = 166;
            v4 = 0xc070f87d;
        } else {
            v7 = this->f0x2030_32 - this->f0x203c_32;
            v8 = v7 + sub_144e4ba80() + 500;
            if (v8 >= 1000) {
                *(uint64_u *)&local_5158[448] = *(uint64_u *)&local_5158[448] + v8 / 1000;
            }
            v9 = sub_143dc6640(((struct s_143dc6640_0 *)(local_5158)), this->f0x27f8_64);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
            v10 = this->f0x110_32;
            v11 = this->vt->vf7(this);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 191, 0xc2652473, 51, (uint32_t)v11, v10);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31cf8;
            v2 = 1;
            v3 = 191;
            v4 = 0x89036c4;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t class_14654bfa0::vf28(struct s_143da5aa0_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1;

    sub_145f053a0(1);
    sub_143da69c0(__noarg, __noarg, __noarg, a4);
    v1 = sub_143da5f80(a2, ((void *)("NotAllowed")), ((void *)("Privilege")));
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a4 = 22;
    }
    return v1;
}

int32_t sub_143dc6270(struct s_143dc6270_0 *a1, struct s_145c637f0_0 *a2)
{
    struct s_143dc6270_0 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12;
    uint32_t v9;
    void *v13;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    for (;;) {
        v1 = (struct s_143dc6270_0 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("Result")));
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    sub_145c637f0(a2);
    v2 = ((uint64_t)(sub_141966cd0(a1, ((void *)("Ticket")), 0)));
    local_20 = v2;
    if (v2 == 0) {
        local_50 = 0;
        local_58 = 0xccd7b8a3;
        v3 = (uint64_t)&g_146c31d10;
        v4 = 4;
        v5 = 50;
    } else {
        sub_144dac8f0(((char *)((void *)a2)) + 0x4f3d, &local_20, 512);
        if ((uint8_t)sub_141966c90(((char *)((void *)a2)) + 1656, a1, ((void *)("SecsUntilExpiration")), 0) == 0) {
            local_50 = 0;
            local_58 = 0xe9775364;
            v3 = (uint64_t)&g_146c31d10;
            v4 = 4;
            v5 = 55;
        } else {
            sub_141966c90(((char *)((void *)a2)) + 1244, a1, ((void *)("Region")), 0);
            if (__builtin_expect(!!((uint8_t)sub_141966c90(a2, a1, ((void *)("PlayerAccountId")), 0) != 0), 0)) {
                v6 = ((uint64_t)(sub_141966cd0(a1, 0, ((uint64_t)("Privileges")))));
                local_48 = v6;
                if (v6 != 0) {
                    sub_144dac8f0(((char *)((void *)a2)) + 456, &local_48, 153);
                } else {
                    v7 = ((uint64_t)(sub_141966cd0(a1, ((void *)("Privileges")), 0)));
                    local_48 = v7;
                    if (v7 != 0) {
                        sub_144dac8f0(((char *)((void *)a2)) + 456, &local_48, 153);
                    }
                }
                sub_143dc7330(a1, ((char *)((void *)a2)) + 616);
                sub_143dc7610(a1, ((char *)((void *)a2)) + 1224);
                sub_143dc7750(a1, ((char *)((void *)a2)) + 1664, ((char *)((void *)a2)) + 1660);
                sub_145db2440(a1, ((char *)((void *)a2)) + 0x2e84, ((char *)((void *)a2)) + 0x2e80);
                sub_141966c90(((char *)((void *)a2)) + 436, a1, ((void *)("DisabledSecurityFlags")), 0);
                if ((uint8_t)sub_143dc7a00(a1, ((struct s_141a15bd0_0 *)(((char *)((void *)a2)) + 1248))) == 0) {
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), 1, 85, 0x92cdd363);
                    return 0;
                }
                sub_145db24e0(((char *)((void *)a2)) + 0x4e88, a1, ((void *)("SessionId")), 0);
                v8 = ((uint64_t)(sub_141966cd0(a1, ((void *)("SessionKey")), 0)));
                local_28 = v8;
                v9 = ((uint64_t)"Result" & 0xffffffffffffff00) | (uint8_t)(v8 != 0);
                if (v8 == 0) {
                    sub_1402675a0(((uint64_t)(&g_146c31d10)), 4, __noarg, 90, 0x797b5e0e, 0);
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), 1, 90, 0x4c6d64a1);
                    return v9;
                }
                sub_144dac8f0(((char *)((void *)a2)) + 0x4e90, &local_28, 45);
                v10 = ((uint64_t)(sub_141966cd0(a1, ((void *)("SessionTicket")), 0)));
                local_30 = v10;
                if (v10 != 0) {
                    sub_144dac8f0(((char *)((void *)a2)) + 0x4ebd, &local_30, 128);
                }
                v11 = ((uint64_t)(sub_141966cd0(a1, ((void *)("CloudKey")), 0)));
                local_38 = v11;
                if (v11 != 0) {
                    sub_144dac8f0(((char *)((void *)a2)) + 4, &local_38, 429);
                }
                v12 = ((uint64_t)(sub_141966cd0(a1, ((void *)("PublicIp")), 0)));
                local_40 = v12;
                if (v12 != 0) {
                    sub_144dac8f0(((char *)((void *)a2)) + 1228, &local_40, 16);
                }
                v13 = (void *)sub_141966cd0(a1, ((void *)("PosixTime")), 0);
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    if ((uint32_t)sub_1412da520(v13, ((void *)("%I64u")), ((char *)((void *)a2)) + 448)   != 1) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), 1, 114, 0x95ebfd66);
                    }
                }
                sub_1457e4b60(((char *)((void *)a2)) + 440, a1, ((void *)("IsSubAccount")), 0);
                return v9;
            }
            local_50 = 0;
            local_58 = 0x51f6d6dc;
            v3 = (uint64_t)&g_146c31d10;
            v4 = 4;
            v5 = 61;
        }
    }
    sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
    return 0;
}

int8_t sub_143dc6640(struct s_143dc6640_0 *a1, uint64_t a2)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v6, v7, v8, v9, v12, v15, v16, v17, v18, v19, v20, v21;
    void *v5;
    int32_t v10;
    uint32_t v11, v13, v14;
    uint8_t local_238[120];
    uint64_t local_1c0;
    uint32_t local_1b4;
    uint8_t local_1b0[8];
    uint8_t local_1a8[32];
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_44;

    if (a1->f0x4f3d_8 != 0) {
        if (__builtin_expect(!!((int32_t)a1->f0x678_32 < 1), 0)) {
            sub_1402675a0(((uint64_t)(&g_146c31c38)), 4, __noarg, 51, 0x4195ac74, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
            v2 = 1;
            v3 = 51;
            v4 = 0xb601dd59;
        } else if ((int32_t)a1->f0x0_32 < 1) {
            sub_1402675a0(((uint64_t)(&g_146c31c38)), 4, __noarg, 52, 0x2d306660, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
            v2 = 1;
            v3 = 52;
            v4 = 0xc3cae19;
        } else if (a1->f0x4e90_8 != 0) {
            if (__builtin_expect(!!(a1->f0x4ebd_8 != 0), 0)) {
                *(uint64_u *)&local_238[112] = a2;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    local_1c0 = 0;
                }
                v5 = ((char *)((void *)a1)) + 456;
                v6 = strlen(v5);
                if ((int32_t)v6 >= 1) {
                    v7 = (uint32_t)(v6 - 1);
                    v8 = (uint32_t)v6 & 0x7fffffff;
                    v9 = 0;
                    v10 = 0;
                    do {
                        if (*(uint8_t *)(((char *)(v5)) + v9) == 44 || v9 == v7) {
                            if ((uint32_t)sub_1412da520(((char *)(v5)) + v10, ((void *)("%d")), &local_184)   == 0) {
                                v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
                                v2 = 1;
                                v3 = 65;
                                v4 = 0xdcfd681c;
                                sub_1457d1ec0(v1, v2, v3, v4);
                                return 0;
                            }
                            v11 = local_184;
                            if ((int32_t)v11 <= 37) {
                                v12 = (uint64_t)local_238 + ((uint64_t)(v11 >> 5) << 2) + 120;
                                *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v11 & 0x1f));
                            }
                            v9 = v9 + 1;
                            v10 = v9;
                        } else {
                            v9 = v9 + 1;
                        }
                    } while (v9 != v8);
                }
                *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
                local_188 = 0;
                if ((uint8_t)sub_140b171b0(((char *)((void *)a1)) + 0x4e90, 32, local_1a8, &local_188) != 0) {
                    memset(&local_184, 0, 324);
                    if (a1->f0x4_8 != 0) {
                        if ((uint8_t)sub_140b171b0(((char *)((void *)a1)) + 4, 320, &local_184, &local_44) == 0) {
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31c38, 4, a1, 100, 0x53e94671, 8, ((char *)((void *)a1)) + 4);
                            v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
                            v2 = 1;
                            v3 = 100;
                            v4 = 0x360f7f38;
                            sub_1457d1ec0(v1, v2, v3, v4);
                            return 0;
                        }
                    }
                    v13 = a1->f0x678_32 * 1000;
                    sub_143dc6bb0(((char *)((void *)a1)) + 1664, a1->f0x67c_32);
                    sub_145efdd40(a1->f0x1b4_8);
                    sub_145efdd50(((struct s_140005030_32 *)(local_1b0)), a1->f0x0_32);
                    if ((uint8_t)sub_143dc6d60(((struct s_141a15830_0 *)(*(uint64_u *)&local_238[112])), ((char *)((void *)a1)) + 0x4f3d, v13, a1->f0x4dc_32, ((uint64_t)(local_1b0)), ((uint64_t)(((char *)((void *)a1)) + 1248)), a1->f0x4e88_64, ((uint64_t)(&local_1c0)), ((uint64_t)(((char *)((void *)a1)) + 1224)), ((uint64_t)(local_1a8)), ((uint64_t)(((char *)((void *)a1)) + 0x4ebd)), ((uint64_t)(&local_184)), ((uint64_t)(((char *)((void *)a1)) + 616))) == 0) {
                        sub_1402675a0(((uint64_t)(&g_146c31c38)), 4, __noarg, 144, 0xcdb12606, 0);
                        return 0;
                    }
                    v14 = local_44;
                    if (__builtin_expect(!!(v14 != 32), 0)) {
                        *(uint32_u *)&local_238[48] = v14;
                        *(uint32_u *)&local_238[40] = 3;
                        *(uint32_u *)&local_238[32] = 0xf1ede91c;
                        v15 = (uint64_t)&g_146c31c38;
                        v16 = 1;
                        v17 = 153;
                        sub_1402675a0(v15, v16, __noarg, v17, *(uint64_u *)&local_238[32], *(uint64_u *)&local_238[40]);
                    } else if ((uint8_t)sub_145b1d480(sub_145efdd60(((void *)(*(uint64_u *)&local_238[112])))) == 0) {
                        *(uint32_u *)&local_238[40] = 0;
                        *(uint32_u *)&local_238[32] = 0xbb3bd004;
                        v18 = (uint64_t)&g_146c31c38;
                        v19 = 4;
                        v20 = 158;
                        sub_1402675a0(v18, v19, __noarg, v20, *(uint64_u *)&local_238[32], *(uint64_u *)&local_238[40]);
                    }
                    if (__builtin_expect(!!(a1->f0x4cc_8 != 0), 0)) {
                        sub_144f1fb40(&local_1b4);
                        sub_141b0bd70(&local_1b4, ((char *)((void *)a1)) + 1228, 0);
                        sub_145df2f10(local_1b4);
                    }
                    v21 = a1->f0x1c0_64;
                    if (v21 != 0) {
                        ((void (*)(FD_ANYARGS))sub_143dc71b0)(v21,   &a1);
                    }
                    return 1;
                }
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31c38, 4, __noarg, 82, 0xa6c9dff7, 8, ((char *)((void *)a1)) + 0x4e90);
                v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
                v2 = 1;
                v3 = 82;
                v4 = 0x2302937b;
            } else {
                sub_1402675a0(((uint64_t)(&g_146c31c38)), 4, __noarg, 54, 0xf727e425, 0);
                v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
                v2 = 1;
                v3 = 54;
                v4 = 0xba9266b2;
            }
        } else {
            sub_1402675a0(((uint64_t)(&g_146c31c38)), 4, __noarg, 53, 0xff1b03e9, 0);
            v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
            v2 = 1;
            v3 = 53;
            v4 = 0xd978bfc1;
        }
    } else {
        sub_1402675a0(((uint64_t)(&g_146c31c38)), 4, __noarg, 50, 0x9ae6c4b1, 0);
        v1 = (struct s_1457d1ec0_0 *)&g_146c31c38;
        v2 = 1;
        v3 = 50;
        v4 = 0xe3ef2c6a;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

void sub_143dc6bb0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v8;
    void *v4, *v6, *v7;
    uint8_t local_50[16];

    v1 = a2 < 32 ? a2 : 32;
    if (a2 == 0) {
        *(uint32_u *)&g_149853bb0 = v1;
        return;
    }
    v2 = (uint64_t)v1 << 6;
    if (a1 == NULL) {
        v3 = v2 + ((uint64_t)v1 << 8);
        v4 = NULL;
        do {
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), v4, 0);
            if (__builtin_expect(!!((uint8_t)sub_1428d7b70(((struct s_140008d40_0 *)(local_50)), ((void *)("ros.rockstargames.com"))) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 658, 0x3e0ff120);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69b08, 4, __noarg, 660, 0xd2749ca3, 8, v4);
            } else {
                memcpy(((char *)((void *)&g_1498513b0)) + (uint64_t)v4, v4, 320);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
            v4 = ((char *)(v4)) + 320;
        } while (v3 != (uint64_t)v4);
    } else {
        v5 = v2 + ((uint64_t)v1 << 8);
        v6 = NULL;
        do {
            v7 = ((char *)(a1)) + (uint64_t)v6;
            v8 = strlen(v7);
            sub_1401bd1f0(((struct s_140008d40_0 *)(local_50)), v7, (uint32_t)v8);
            if (__builtin_expect(!!((uint8_t)sub_1428d7b70(((struct s_140008d40_0 *)(local_50)), ((void *)("ros.rockstargames.com"))) == 0), 0)) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 658, 0x3e0ff120);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69b08, 4, __noarg, 660, 0xd2749ca3, 8, v7);
            } else {
                memcpy(((char *)((void *)&g_1498513b0)) + (uint64_t)v6, v7, 320);
            }
            sub_1403c9020(((struct s_140008d40_0 *)(local_50)));
            v6 = ((char *)(v6)) + 320;
        } while (v5 != (uint64_t)v6);
    }
    *(uint32_u *)&g_149853bb0 = v1;
    return;
}

int8_t sub_143dc6d60(struct s_143dc6d60_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12, uint64_t a13)
{
    void *v1, *v3, *v4, *v5, *v6, *v11, *v12;
    struct s_143dc6d60_32 *v2;
    struct s_1457d1ec0_0 *v7;
    int64_t v8;
    uint64_t v9, v10, v13;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (void *)a11;
    local_60 = (uint64_t)a2;
    sub_141a15b40(a1);
    if (__builtin_expect(!!(a2 != NULL && *(uint8_t *)a2 != 0), 1)) {
        if (strlen(a2) <= 511) {
            v2 = (struct s_143dc6d60_32 *)a10;
            v3 = (void *)a9;
            v4 = (void *)a6;
            v5 = (void *)a5;
            sub_144dac8f0(a1, &local_60, 512);
            a1->f0x284_32 = a4;
            a1->f0x280_32 = a3;
            local_58 = *(uint64_u *)v5;
            sub_141a15bc0(((char *)((void *)a1)) + 648, &local_58);
            memcpy(((char *)((void *)a1)) + 664, v4, 408);
            v6 = (void *)a12;
            a1->f0x438_32 = *(uint32_u *)v3;
            a1->f0x290_64 = a7;
            a1->f0x6c0_32 = v2->f0x20_32;
            *(v256_u *)(((char *)((void *)a1)) + 1696) = *(v256_u *)v2;
            memcpy(((char *)((void *)a1)) + 1732, v6, 324);
            if (__builtin_expect(!!(strlen(v1) > 127), 0)) {
                sub_1402675a0(((uint64_t)(&g_146c69b08)), 4, __noarg, 1144, 0xa8fdd705, 0);
                v7 = (struct s_1457d1ec0_0 *)&g_146c69b08;
                v8 = 1;
                v9 = 1144;
                v10 = 0xf2ccc938;
                goto L_b7;
            }
            v11 = (void *)a13;
            v12 = (void *)a8;
            sub_144dac8f0(((char *)((void *)a1)) + 512, &a11, 128);
            v13 = *(uint64_u *)v12;
            a1->f0x430_64 = v13;
            *(uint128_u *)(((char *)((void *)a1)) + 1088) = *(uint128_u *)v11;
            *(uint128_u *)(((char *)((void *)a1)) + 1104) = *(uint128_u *)(((char *)(v11)) + 16);
            *(uint128_u *)(((char *)((void *)a1)) + 1120) = *(uint128_u *)(((char *)(v11)) + 32);
            *(uint128_u *)(((char *)((void *)a1)) + 1136) = *(uint128_u *)(((char *)(v11)) + 48);
            *(uint128_u *)(((char *)((void *)a1)) + 1152) = *(uint128_u *)(((char *)(v11)) + 64);
            *(uint128_u *)(((char *)((void *)a1)) + 1168) = *(uint128_u *)(((char *)(v11)) + 80);
            *(uint128_u *)(((char *)((void *)a1)) + 1184) = *(uint128_u *)(((char *)(v11)) + 96);
            *(uint128_u *)(((char *)((void *)a1)) + 1200) = *(uint128_u *)(((char *)(v11)) + 112);
            *(uint128_u *)(((char *)((void *)a1)) + 1216) = *(uint128_u *)(((char *)(v11)) + 128);
            *(uint128_u *)(((char *)((void *)a1)) + 1232) = *(uint128_u *)(((char *)(v11)) + 144);
            *(uint128_u *)(((char *)((void *)a1)) + 1248) = *(uint128_u *)(((char *)(v11)) + 160);
            *(uint128_u *)(((char *)((void *)a1)) + 1264) = *(uint128_u *)(((char *)(v11)) + 176);
            *(uint128_u *)(((char *)((void *)a1)) + 1280) = *(uint128_u *)(((char *)(v11)) + 192);
            *(uint128_u *)(((char *)((void *)a1)) + 1296) = *(uint128_u *)(((char *)(v11)) + 208);
            *(uint128_u *)(((char *)((void *)a1)) + 1312) = *(uint128_u *)(((char *)(v11)) + 224);
            *(uint128_u *)(((char *)((void *)a1)) + 1328) = *(uint128_u *)(((char *)(v11)) + 240);
            *(uint128_u *)(((char *)((void *)a1)) + 1344) = *(uint128_u *)(((char *)(v11)) + 256);
            *(uint128_u *)(((char *)((void *)a1)) + 1360) = *(uint128_u *)(((char *)(v11)) + 272);
            *(uint128_u *)(((char *)((void *)a1)) + 1376) = *(uint128_u *)(((char *)(v11)) + 288);
            *(uint128_u *)(((char *)((void *)a1)) + 1392) = *(uint128_u *)(((char *)(v11)) + 304);
            *(uint128_u *)(((char *)((void *)a1)) + 1408) = *(uint128_u *)(((char *)(v11)) + 320);
            *(uint128_u *)(((char *)((void *)a1)) + 1424) = *(uint128_u *)(((char *)(v11)) + 336);
            *(uint128_u *)(((char *)((void *)a1)) + 1440) = *(uint128_u *)(((char *)(v11)) + 352);
            *(uint128_u *)(((char *)((void *)a1)) + 1456) = *(uint128_u *)(((char *)(v11)) + 368);
            *(uint128_u *)(((char *)((void *)a1)) + 1472) = *(uint128_u *)(((char *)(v11)) + 384);
            *(uint128_u *)(((char *)((void *)a1)) + 1488) = *(uint128_u *)(((char *)(v11)) + 400);
            *(uint128_u *)(((char *)((void *)a1)) + 1504) = *(uint128_u *)(((char *)(v11)) + 416);
            *(uint128_u *)(((char *)((void *)a1)) + 1520) = *(uint128_u *)(((char *)(v11)) + 432);
            *(uint128_u *)(((char *)((void *)a1)) + 1536) = *(uint128_u *)(((char *)(v11)) + 448);
            *(uint128_u *)(((char *)((void *)a1)) + 1552) = *(uint128_u *)(((char *)(v11)) + 464);
            *(uint128_u *)(((char *)((void *)a1)) + 1568) = *(uint128_u *)(((char *)(v11)) + 480);
            *(uint128_u *)(((char *)((void *)a1)) + 1584) = *(uint128_u *)(((char *)(v11)) + 496);
            *(uint128_u *)(((char *)((void *)a1)) + 1600) = *(uint128_u *)(((char *)(v11)) + 512);
            *(uint128_u *)(((char *)((void *)a1)) + 1616) = *(uint128_u *)(((char *)(v11)) + 528);
            *(uint128_u *)(((char *)((void *)a1)) + 1632) = *(uint128_u *)(((char *)(v11)) + 544);
            *(uint128_u *)(((char *)((void *)a1)) + 1648) = *(uint128_u *)(((char *)(v11)) + 560);
            *(uint128_u *)(((char *)((void *)a1)) + 1664) = *(uint128_u *)(((char *)(v11)) + 576);
            *(uint128_u *)(((char *)((void *)a1)) + 1680) = *(uint128_u *)(((char *)(v11)) + 592);
            return 1;
        }
    }
    sub_1402675a0(((uint64_t)(&g_146c69b08)), 4, __noarg, 1129, 0xb1b88477, 0);
    v7 = (struct s_1457d1ec0_0 *)&g_146c69b08;
    v8 = 1;
    v9 = 1129;
    v10 = 0x90cba5a2;
L_b7:
    sub_1457d1ec0(v7, v8, v9, v10);
    sub_141a15b40(a1);
    return 0;
}

void sub_143dc71b0(uint64_t a1)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v6, v8, v10;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_38;

    if (*(uint64_u *)&g_149845628 != 0) {
        if (*(uint8_t *)&g_149845648 == 0) {
            v1 = *(uint64_u *)&g_1498448d8;
            if (v1 == 0) {
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))()   == 0) {
                return;
            }
        }
    }
    *(uint8_t *)&g_149845648 = 0;
    v2 = *(uint32_u *)&g_149844970;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = atomic_cas32((uint64_t)&g_149844970, v2, v2 | 0x1000000);
            v4 = v2 == v3;
            if (v2 == v3) {
                *(uint64_u *)&g_149845620 = a1;
                *(uint64_u *)&g_149845628 = sub_144e4ba80();
                *(uint64_u *)&g_149845638 = 0;
                sub_140465670(((struct s_14002cd70_36 *)(&g_149844970)));
                sub_145206a00(&local_38, 0);
                return;
            }
            v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
        } else {
            v5 = v2;
            v6 = atomic_cas32((uint64_t)&g_149844970, v2, v2 + 0x10000);
            v7 = v2 == v6;
            if (v2 != v6) {
                v2 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_149844980 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_149844980;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_149844980;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_149844980, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b21;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_149844980;
            do {
                local_38 = v14;
                for (; v14 <= 4294967295; v14 = local_38) {
                    if ((uint8_t)sub_140006180(&g_149844980, 1, &local_38) != 0) goto L_b21;
                }
                v15 = atomic_cas64((uint64_t)&g_149844980, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_38 != (uint64_t)v14);
        L_b21:
            v2 = v5;
        }
    }
}

void sub_143dc7330(struct s_143dc7330_0 *a1, void *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17,
        *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36, *v37, *v50, *v51;
    struct s_143dc7330_32 *v38;
    struct s_143dc7330_33 *v39;
    int64_t v40, v44, v47;
    uint64_t v41, v42, v45, v46, v48, v49, v52, v53;
    uint32_t v43;
    uint8_t v54;
    uint8_t local_45;
    uint32_t local_44;

    *(uint8_t *)a2 = *(uint8_t *)a2 & 0xfe;
    v1 = ((char *)(a2)) + 16;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xfe;
    v2 = ((char *)(a2)) + 32;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
    v3 = ((char *)(a2)) + 48;
    *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
    v4 = ((char *)(a2)) + 64;
    *(uint8_t *)v4 = *(uint8_t *)v4 & 0xfe;
    v5 = ((char *)(a2)) + 80;
    *(uint8_t *)v5 = *(uint8_t *)v5 & 0xfe;
    v6 = ((char *)(a2)) + 96;
    *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfe;
    v7 = ((char *)(a2)) + 112;
    *(uint8_t *)v7 = *(uint8_t *)v7 & 0xfe;
    v8 = ((char *)(a2)) + 128;
    *(uint8_t *)v8 = *(uint8_t *)v8 & 0xfe;
    v9 = ((char *)(a2)) + 144;
    *(uint8_t *)v9 = *(uint8_t *)v9 & 0xfe;
    v10 = ((char *)(a2)) + 160;
    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfe;
    v11 = ((char *)(a2)) + 176;
    *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfe;
    v12 = ((char *)(a2)) + 192;
    *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfe;
    v13 = ((char *)(a2)) + 208;
    *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfe;
    v14 = ((char *)(a2)) + 224;
    *(uint8_t *)v14 = *(uint8_t *)v14 & 0xfe;
    v15 = ((char *)(a2)) + 240;
    *(uint8_t *)v15 = *(uint8_t *)v15 & 0xfe;
    v16 = ((char *)(a2)) + 256;
    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfe;
    v17 = ((char *)(a2)) + 272;
    *(uint8_t *)v17 = *(uint8_t *)v17 & 0xfe;
    v18 = ((char *)(a2)) + 288;
    *(uint8_t *)v18 = *(uint8_t *)v18 & 0xfe;
    v19 = ((char *)(a2)) + 304;
    *(uint8_t *)v19 = *(uint8_t *)v19 & 0xfe;
    v20 = ((char *)(a2)) + 320;
    *(uint8_t *)v20 = *(uint8_t *)v20 & 0xfe;
    v21 = ((char *)(a2)) + 336;
    *(uint8_t *)v21 = *(uint8_t *)v21 & 0xfe;
    v22 = ((char *)(a2)) + 352;
    *(uint8_t *)v22 = *(uint8_t *)v22 & 0xfe;
    v23 = ((char *)(a2)) + 368;
    *(uint8_t *)v23 = *(uint8_t *)v23 & 0xfe;
    v24 = ((char *)(a2)) + 384;
    *(uint8_t *)v24 = *(uint8_t *)v24 & 0xfe;
    v25 = ((char *)(a2)) + 400;
    *(uint8_t *)v25 = *(uint8_t *)v25 & 0xfe;
    v26 = ((char *)(a2)) + 416;
    *(uint8_t *)v26 = *(uint8_t *)v26 & 0xfe;
    v27 = ((char *)(a2)) + 432;
    *(uint8_t *)v27 = *(uint8_t *)v27 & 0xfe;
    v28 = ((char *)(a2)) + 448;
    *(uint8_t *)v28 = *(uint8_t *)v28 & 0xfe;
    v29 = ((char *)(a2)) + 464;
    *(uint8_t *)v29 = *(uint8_t *)v29 & 0xfe;
    v30 = ((char *)(a2)) + 480;
    *(uint8_t *)v30 = *(uint8_t *)v30 & 0xfe;
    v31 = ((char *)(a2)) + 496;
    *(uint8_t *)v31 = *(uint8_t *)v31 & 0xfe;
    v32 = ((char *)(a2)) + 512;
    *(uint8_t *)v32 = *(uint8_t *)v32 & 0xfe;
    v33 = ((char *)(a2)) + 528;
    *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfe;
    v34 = ((char *)(a2)) + 544;
    *(uint8_t *)v34 = *(uint8_t *)v34 & 0xfe;
    v35 = ((char *)(a2)) + 560;
    *(uint8_t *)v35 = *(uint8_t *)v35 & 0xfe;
    v36 = ((char *)(a2)) + 576;
    *(uint8_t *)v36 = *(uint8_t *)v36 & 0xfe;
    v37 = ((char *)(a2)) + 592;
    *(uint8_t *)v37 = *(uint8_t *)v37 & 0xfe;
    v38 = (struct s_143dc7330_32 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("Privs")));
    if (v38 == NULL) {
        return;
    }
    v39 = (struct s_143dc7330_33 *)v38->f0x48_64;
    if (v39 == NULL) {
        return;
    }
    do {
        local_44 = 0;
        if ((uint8_t)sub_141966c90(&local_44, ((struct s_14044f900_0 *)(v39)), 0, ((uint64_t)("id"))) == 0) {
            if ((uint8_t)sub_141966c90(&local_44, ((struct s_14044f900_0 *)(v39)), ((void *)("id")), 0) == 0) {
                v40 = 1;
                v41 = 159;
                v42 = 0x802ed3b7;
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), v40, v41, v42);
                goto continue_b14;
            }
        }
        v43 = local_44;
        if (v43 > 37) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31d10, 4, __noarg, 162, 0xc295ce57, 34, v43, 38);
            v44 = 1;
            v45 = 162;
            v46 = 0x713b7e07;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), v44, v45, v46);
        } else {
            local_45 = 0;
            if ((uint8_t)sub_1457e4b60(&local_45, ((struct s_14044f900_0 *)(v39)), 0, ((uint64_t)(&g_14678145a))) == 0) {
                if ((uint8_t)sub_1457e4b60(&local_45, ((struct s_14044f900_0 *)(v39)), ((void *)(&g_14678145a)), 0) == 0) {
                    v47 = 1;
                    v48 = 167;
                    v49 = 0x7815e0ad;
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), v47, v48, v49);
                    goto continue_b14;
                }
            }
            v50 = ((char *)(a2)) + ((int64_t)(int32_t)local_44 << 4);
            v51 = ((char *)(v50)) + 8;
            *(uint8_t *)v50 = ((*(uint8_t *)v50 & 0xfc) | (local_45 << 1)) + 1;
            v52 = sub_145db2520(v51, ((struct s_14044f900_0 *)(v39)), 0, ((uint64_t)("ed")));
            if (__builtin_expect(!!((uint8_t)v52 == 0), 0)) {
                v53 = sub_145db2520(v51, ((struct s_14044f900_0 *)(v39)), ((void *)("ed")), 0);
                v54 = (uint8_t)v53 << 2;
            } else {
                v54 = 4;
            }
            *(uint8_t *)v50 = (*(uint8_t *)v50 & 0xfb) | v54;
        }
    continue_b14:
        v39 = (struct s_143dc7330_33 *)v39->f0x30_64;
    } while (v39 != NULL);
    return;
}

void sub_143dc7610(struct s_143dc7610_0 *a1, void *a2)
{
    struct s_143dc7610_32 *v1;
    struct s_143dc7610_33 *v2;
    void *v3;
    uint64_t v4, v6, v7, v8, v10, v11;
    int64_t v5, v9;
    uint8_t local_41;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_143dc7610_32 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("Permissions")));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143dc7610_33 *)v1->f0x48_64;
    if (v2 == NULL) {
        return;
    }
    do {
        v3 = (void *)sub_141966cd0(((struct s_14044f900_0 *)(v2)), 0, ((uint64_t)("name")));
        if (v3 == NULL) {
            v3 = (void *)sub_141966cd0(((struct s_14044f900_0 *)(v2)), ((void *)("name")), 0);
        }
        if ((uint8_t)sub_144f136c0(v3) == 0) {
            v4 = sub_144fc21d0(v3, 0);
            local_41 = 0;
            if (__builtin_expect(!!((uint8_t)sub_1457e4b60(&local_41, ((struct s_14044f900_0 *)(v2)), 0, ((uint64_t)("value"))) == 0), 0)) {
                if ((uint8_t)sub_1457e4b60(&local_41, ((struct s_14044f900_0 *)(v2)), ((void *)("value")), 0) == 0) {
                    v5 = 1;
                    v6 = 245;
                    v7 = 0x7268f5f9;
                    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), v5, v6, v7);
                    goto continue_b12;
                }
            }
            if (local_41 != 1) goto continue_b12;
            v8 = sub_143dc7bb0((uint32_t)v4);
            if ((uint32_t)v8 != 0) {
                *(uint32_u *)a2 = *(uint32_u *)a2 | ((uint32_t)1 << ((uint8_t)v8 & 0x1f));
            }
        } else {
            v9 = 1;
            v10 = 240;
            v11 = 0xfa077708;
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31d10)), v9, v10, v11);
        }
    continue_b12:
        v2 = (struct s_143dc7610_33 *)v2->f0x30_64;
    } while (v2 != NULL);
    return;
}

void sub_143dc7750(struct s_143dc7750_0 *a1, void *a2, void *a3)
{
    struct s_143dc7750_32 *v1;
    struct s_141966d80_0 *v2;
    struct s_143dc7750_33 *v3;
    struct s_143dc7750_34 *v4;
    int64_t v5, v10;
    uint64_t v6, v7, v8, v11, v12, v13, v14;
    struct s_1457d1ec0_0 *v9;
    uint32_t local_54;
    uint64_t local_50;
    uint64_t local_48;

    *(uint32_u *)a3 = 0;
    v1 = (struct s_143dc7750_32 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("Services")));
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_141966c90(&local_54, v1, 0, ((uint64_t)("Count"))) == 0) {
        if ((uint8_t)sub_141966c90(&local_54, v1, ((void *)("Count")), 0) == 0) {
            sub_1402675a0(((uint64_t)(&g_146c31d10)), 4, __noarg, 295, 0x6da2b7b, 0);
            return;
        }
    }
    v2 = (struct s_141966d80_0 *)v1->f0x48_64;
    v3 = (struct s_143dc7750_33 *)sub_141966d80(v2, ((void *)(&g_146786da8)));
    if (v3 == NULL) {
        v4 = (struct s_143dc7750_34 *)sub_141966d80(v2, ((void *)("Hosts")));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_143dc7750_33 *)sub_141966d80(((struct s_14044f900_0 *)(v4->f0x48_64)), ((void *)(&g_146786da8)));
        }
    }
    if ((int32_t)local_54 < 1) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            if (v3 != NULL) {
                v7 = ((uint64_t)(sub_141966cd0(((struct s_14044f900_0 *)(v3)), 0, ((uint64_t)("ep")))));
                local_48 = v7;
                if (v7 == 0) {
                    v8 = ((uint64_t)(sub_141966cd0(((struct s_14044f900_0 *)(v3)), ((void *)("ep")), 0)));
                    local_48 = v8;
                    if (v8 == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31d10, 4, __noarg, 321, 0x3cc75661, 2, (uint32_t)v6);
                        v9 = (struct s_1457d1ec0_0 *)&g_146c31d10;
                        v10 = 1;
                        v11 = 321;
                        v12 = 0x970fbc2a;
                        sub_1457d1ec0(v9, v10, v11, v12);
                        return;
                    }
                }
                v13 = ((uint64_t)(sub_141966cd0(((struct s_14044f900_0 *)(v3)), 0, ((uint64_t)(&g_146780d2f)))));
                local_50 = v13;
                if (v13 == 0) {
                    v14 = ((uint64_t)(sub_141966cd0(((struct s_14044f900_0 *)(v3)), ((void *)(&g_146780d2f)), 0)));
                    local_50 = v14;
                    if (v14 == 0) {
                        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31d10, 4, __noarg, 328, 0x8e9e1bc2, 2, (uint32_t)v6);
                        v9 = (struct s_1457d1ec0_0 *)&g_146c31d10;
                        v10 = 1;
                        v11 = 328;
                        v12 = 0x7003dfea;
                        sub_1457d1ec0(v9, v10, v11, v12);
                        return;
                    }
                }
                sub_144dac8f0(((char *)(a2)) + 64, &local_48, 256);
                sub_144dac8f0(a2, &local_50, 64);
                v5 = v6 + 1;
                if (v6 <= 30) goto continue_143dc78f2;
                *(uint32_u *)a3 = v5;
                return;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31d10, 4, __noarg, 314, 0x5a224de9, 2, (uint32_t)v6);
            v9 = (struct s_1457d1ec0_0 *)&g_146c31d10;
            v10 = 1;
            v11 = 314;
            v12 = 0x23a6eb26;
            sub_1457d1ec0(v9, v10, v11, v12);
            return;
        continue_143dc78f2:
            v3 = (struct s_143dc7750_33 *)v3->f0x30_64;
            v6 = v5;
            a2 = ((char *)(a2)) + 320;
        } while ((int64_t)v6 < (int32_t)local_54);
    }
    *(uint32_u *)a3 = v5;
    return;
}

int32_t sub_143dc7a00(struct s_143dc7a00_0 *a1, struct s_141a15bd0_0 *a2)
{
    struct s_141966cd0_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6, v7;
    uint64_t local_20;

    sub_141a15bd0(a2);
    v1 = (struct s_141966cd0_0 *)sub_141966d80(((struct s_14044f900_0 *)(a1->f0x48_64)), ((void *)("RockstarAccount")));
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    if (!((uint8_t)sub_145db24e0(((char *)((void *)a2)) + 384, v1, ((void *)("RockstarId")), 0) == 0)) {
        sub_141966c90(a2, v1, ((void *)("Age")), 0);
        v3 = ((uint64_t)(sub_141966cd0(v1, ((void *)("CountryCode")), 0)));
        local_20 = v3;
        if (v3 != 0) {
            sub_144dac8f0(((char *)((void *)a2)) + 164, &local_20, 3);
        }
        v4 = ((uint64_t)(sub_141966cd0(v1, ((void *)("Email")), 0)));
        local_20 = v4;
        if (v4 != 0) {
            sub_144dac8f0(((char *)((void *)a2)) + 199, &local_20, 101);
        }
        v5 = ((uint64_t)(sub_141966cd0(v1, ((void *)("LanguageCode")), 0)));
        local_20 = v5;
        if (v5 != 0) {
            sub_144dac8f0(((char *)((void *)a2)) + 301, &local_20, 10);
        }
        v6 = ((uint64_t)(sub_141966cd0(v1, ((void *)("Nickname")), 0)));
        local_20 = v6;
        if (v6 != 0) {
            sub_144dac8f0(((char *)((void *)a2)) + 311, &local_20, 51);
        }
        v7 = ((uint64_t)(sub_141966cd0(v1, ((void *)("ZipCode")), 0)));
        local_20 = v7;
        if (v7 != 0) {
            sub_144dac8f0(((char *)((void *)a2)) + 392, &local_20, 10);
        }
    } else {
        sub_1402675a0(((uint64_t)(&g_146c31d10)), 4, __noarg, 393, 0xea951258, 0);
        v2 = 0;
    }
    return v2;
}

int32_t sub_143dc7bb0(uint32_t a1)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_143dc7c10(&local_1c, 0);
    if (local_1c == a1) {
        v1 = 0;
    } else {
        sub_143dc7c10(&local_1c, 1);
        if (local_1c == a1) {
            v1 = 1;
        } else {
            sub_143dc7c10(&local_1c, 2);
            v1 = (uint32_t)(local_1c == a1) << 1;
        }
    }
    return v1;
}

void sub_143dc7c10(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = a2 != 2 ? (a2 != 1 ? (uint32_t)0 : 0xe3ad681d) : 0xd95fa729;
    return;
}

uint64_t class_14654dc10__vf7(void)
{
    return 0x4bf9ddee;
}

uint64_t class_14654dc10__vf9(void)
{
    return (uint64_t)&g_1498c1200;
}

uint64_t sub_143dc7c50(struct s_143dc7c70_0 *a1)
{
    sub_143dc7c70(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143dc7cb0)(a1)));
}

void sub_143dc7c70(struct s_143dc7c70_0 *a1)
{
    uint64_t v1;

    if (a1->f0xc_32 != 37 || a1->f0x8_32 != 0) {
        return;
    }
    sub_143dc7cf0();
    v1 = sub_145268620();
    sub_143d9fb80((uint32_t)v1);
    sub_140744750(0, 1);
    sub_140743ff0(0, 1); return;
}

void sub_143dc7cb0(struct s_143dc7cb0_0 *a1)
{
    if (*(uint8_t *)&g_149890ee0 != 1 || a1->f0xc_32 != 37 || a1->f0x8_32 != 0) {
        return;
    }
    *(uint8_t *)&g_149863668 = *(uint8_t *)&g_149863668 & 0xfb;
    *(uint8_t *)&g_149872938 = *(uint8_t *)&g_149872938 & 0xfb;
    *(uint8_t *)&g_149881c08 = *(uint8_t *)&g_149881c08 & 0xfb;
    *(uint8_t *)&g_149890ed8 = *(uint8_t *)&g_149890ed8 & 0xfb;
    return;
}

void sub_143dc7cf0(void)
{
    *(uint8_t *)&g_149845648 = 1;
    return;
}
