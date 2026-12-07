#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/NotSignedInUser.h"
#include "__w/1/s/Source/Services/Privacy/permission_check_result.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_14025c930.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1402695d0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/network/network_14026a1b0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/stats/stats_1404ed450.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/network/network_140cad320.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"
#include "americas/src/sub_story/game/network/network_1411d05a0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141952790.h"
#include "americas/src/sub_story/game/network/network_1419e60a0.h"
#include "americas/src/sub_story/game/network/network_141a45490.h"
#include "americas/src/sub_story/game/network/network_141a75f00.h"
#include "americas/src/sub_story/game/network/network_141a76020.h"
#include "americas/src/sub_story/game/network/network_141a937c0.h"
#include "americas/src/sub_story/game/network/network_141b64940.h"
#include "americas/src/sub_story/game/network/network_141b64970.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_141c8caa0.h"
#include "americas/src/sub_story/game/network/network_141ca3ce0.h"
#include "americas/src/sub_story/game/network/network_141d4b6a0.h"
#include "americas/src/sub_story/game/network/network_141de8eb0.h"
#include "americas/src/sub_story/game/network/network_141fb27c0.h"
#include "americas/src/sub_story/game/network/network_142097c50.h"
#include "americas/src/sub_story/game/network/network_142098510.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_1428d4d50.h"
#include "americas/src/sub_story/game/network/network_143ebadb0.h"
#include "americas/src/sub_story/game/network/network_143ebcf80.h"
#include "americas/src/sub_story/game/network/network_143ebcf90.h"
#include "americas/src/sub_story/game/network/network_1441d4460.h"
#include "americas/src/sub_story/game/network/network_1441d5050.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_1441e5580.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/network/network_144f8dcf0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145118230.h"
#include "americas/src/sub_story/game/network/network_1451c4210.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/network/network_1451c4240.h"
#include "americas/src/sub_story/game/network/network_1452d5b10.h"
#include "americas/src/sub_story/game/network/network_1452d5b70.h"
#include "americas/src/sub_story/game/network/network_145347830.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/network/network_1455373d0.h"
#include "americas/src/sub_story/game/network/network_1456c4150.h"
#include "americas/src/sub_story/game/network/network_1457c7230.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145801390.h"
#include "americas/src/sub_story/game/network/network_145820420.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/network/network_145884790.h"
#include "americas/src/sub_story/game/network/network_14589e9b0.h"
#include "americas/src/sub_story/game/network/network_1458a83b0.h"
#include "americas/src/sub_story/game/network/network_1458ddc10.h"
#include "americas/src/sub_story/game/network/network_145902a20.h"
#include "americas/src/sub_story/game/network/network_14591d970.h"
#include "americas/src/sub_story/game/network/network_14593a400.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/network/network_14597ce70.h"
#include "americas/src/sub_story/game/network/network_14597cee0.h"
#include "americas/src/sub_story/game/network/network_1459a0e30.h"
#include "americas/src/sub_story/game/network/network_145bee9b0.h"
#include "americas/src/sub_story/game/network/network_145c0d6d0.h"
#include "americas/src/sub_story/game/network/network_145c38400.h"
#include "americas/src/sub_story/game/network/network_145c8fbb0.h"
#include "americas/src/sub_story/game/network/network_145eff710.h"
#include "americas/src/sub_story/game/network/network_145eff720.h"
#include "americas/src/sub_story/game/network/network_145eff770.h"
#include "americas/src/sub_story/game/network/network_145eff790.h"

int32_t sub_143ebd2a0(struct s_143ebd470_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    uint32_t v1, v3, v5, v7, v10, v11;
    uint64_t v2, v4, v8;
    struct class_14655d620 *v6;
    v256_t v9;
    uint32_t local_1a4;
    uint8_t local_1a0[40];
    uint8_t local_178[40];
    uint8_t local_148[264];

    local_1a4 = a3;
    v1 = a7;
    v2 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    if ((v1 >> 22) & 1) {
        sub_144e4cc20(local_148, ((void *)("secure/%s/%s")), sub_144f507b0(), v2);
        v3 = 1;
    } else {
        sub_144dac8f0(local_148, &a5, 256);
        v3 = 0;
    }
    v4 = sub_143ebed70(a4, local_148, v1);
    v5 = (uint32_t)sub_1459a0e30(a1, v4);
    if (__builtin_expect(!!(v5 == -1), 0)) {
        sub_1428d50a0(((struct s_1412aeda0_0 *)(local_1a0)), ((uint64_t)(sub_145955790)), a1);
        sub_145c38400(local_148, v1);
        v6 = (struct class_14655d620 *)sub_145884790(880);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v7 = a6;
            v8 = sub_145eff710(v1);
            v9 = *(v256_u *)local_1a0;
            v10 = local_1a4;
            *(v256_u *)local_178 = v9;
            *(uint64_u *)&local_178[32] = *(uint64_u *)&local_1a0[32];
            ((struct class_14655d620 *)(v6))->ctor(a2, v10, a4, (uint16_t)v8, v7, ((uint64_t)(local_178)));
            v11 = (uint32_t)sub_143ebd470(a1, 0, ((struct class_14655d540 *)(v6)), v4, v1, v3, a8, a9);
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a28, 4, __noarg, 1850, 0x7db3da5c, 133, v4, v2);
            v11 = 0xffffffff;
        }
    } else {
        v11 = v5;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
    return v11;
}

int32_t sub_143ebd470(struct s_143ebd470_0 *a1, uint8_t a2, struct class_14655d540 *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v8, v11, v13;
    uint32_t v2, v3, v4, v6, v10;
    struct s_143ebd470_32 *v5;
    uint16_t v7;
    void *v9, *v12;

    v1 = a8;
    v2 = a6;
    v3 = a7;
    v4 = a5;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498f8968)));
    if (__builtin_expect(!!((uint8_t)sub_145902a20(a1, a2, (uint16_t)v4) != 0), 0)) {
        v5 = (struct s_143ebd470_32 *)sub_145884790(160);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_145eff720(((struct s_145eff720_0 *)(v5)));
            v5->f0x18_64 = (uint64_t)a3;
            v5->f0x8_64 = a4;
            v5->f0x20_32 = v4;
            v5->f0x24_32 = v2;
            v5->f0x10_64 = 0;
            v5->f0x98_8 = a2;
            v5->f0x78_64 = v1;
            if (__builtin_expect(!!(v3 == -1), 0)) {
                v6 = (uint32_t)sub_145eff770(((struct s_1444037a0_36 *)(a1)));
            } else {
                v6 = v3;
            }
            v5->f0x0_32 = v6;
            v7 = a1->f0x1260_16;
            if (__builtin_expect(!!(v7 == a1->f0x1262_16), 0)) {
                sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)a1)) + 4696)), (uint64_t)v7 + 16, v7);
                v8 = a1->f0x1260_16;
            } else {
                v8 = v7;
            }
            v9 = (void *)a1->f0x1258_64;
            a1->f0x1260_16 = v8 + 1;
            *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint16_t)v8 << 3)) = v5;
            ((void (*)(FD_ANYARGS))sub_143ebccc0)(a1, v5, __noarg);
            v10 = v5->f0x0_32;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
            return v10;
        }
        v11 = a3->f0x298_64;
        v12 = (void *)((int8_t)a3->f0x2a7_8 < 0 ? (uint64_t)&a3->f0x298_64 : (v11 != 0 ? v11 : (uint64_t)&g_14678d1bb));
        v13 = a3->vt->vf3(a3);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69a28, 4, __noarg, 1637, 0xefee39fd, 2136, v13, a4, v12);
    }
    a3->vt->vf0(a3, 0);
    sub_141b64970(a3);
    v10 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498f8968)));
    return v10;
}

uint64_t class_14655d770::vf1(uint64_t a2, uint32_t a3)
{
    struct class_14655d770 *self = this;
    uint64_t v1;
    uint8_t local_a0[32];
    uint8_t local_80[40];
    uint8_t local_58[40];

    sub_140cad320(((struct s_1408a0000_0 *)(local_58)));
    sub_145347830(((struct s_1408a0000_0 *)(local_80)), ((void *)(a2)), a3);
    sub_14068df40(local_a0);
    v1 = self->f0x298_64;
    sub_143ebde80(((struct s_1408a0000_0 *)(local_58)), 3, 0xffffffff, self->f0x2d4_32, ((uint64_t)(local_a0)), (int8_t)self->f0x2a7_8 < 0 ? (uint64_t)&self->f0x298_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb), ((uint64_t)(local_80)));
    sub_1451c4210(((struct s_1408a0000_0 *)(local_80)));
    sub_1451c4210(((struct s_1408a0000_0 *)(local_58)));
    return a2;
}

uint64_t class_14655d770__vf3(void)
{
    return (uint64_t)"GetTitle";
}

int32_t class_14655d5b0::vf4()
{
    return sub_143ebed00(((uint64_t)(((char *)((void *)this)) + 680)));
}

int32_t class_14655d5b0::vf5()
{
    return sub_143ebeca0(((uint64_t)(((char *)((void *)this)) + 680)));
}

int32_t class_14655d5b0::vf6()
{
    return sub_143ebec40(((uint64_t)(((char *)((void *)this)) + 680)));
}

int32_t class_14655d5b0::vf9()
{
    uint64_t rbx;
    int32_t v1, v2, v3, v5, v6;
    void *v4;
    uint64_t v7;

    v1 = this->f0x318_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        if (this->f0x2dc_8 == 1) {
            v2 = this->f0x30_32;
            v3 = v2 > v1 ? v2 : (uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)v1 * 0.2f) + v1;
            this->f0x318_32 = v3;
            ((void (*)(FD_ANYARGS))sub_1451c4240)(((char *)((void *)this)) + 800, (uint8_t)v3);
            this->f0x2dc_8 = 0;
        }
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf13)(this)   != 0), 0)) {
            sub_1457c72d0(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 800)));
            return (rbx & 0xffffffffffffff00) | 1;
        }
    }
    v4 = ((char *)((void *)this)) + 800;
    sub_140cad360(((struct s_1408a0000_0 *)(v4)), this->f0x10_64, 4, this->f0x20_32);
    v5 = this->f0x318_32;
    v6 = (rbx & 0xffffffffffffff00) | 1;
    if (v5 == 0) {
        return v6;
    }
    if (__builtin_expect(!!((uint8_t)sub_144f8dcf0(((struct s_1408a0000_0 *)(v4)), v5) != 0), 0)) {
        return v6;
    }
    v7 = this->f0x18_64;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        return 0;
    }
    sub_140cad360(((struct s_1408a0000_0 *)(v4)), v7, 4, this->f0x20_32);
    return sub_144f8dcf0(((struct s_1408a0000_0 *)(v4)), this->f0x318_32);
}

int32_t class_14655d770::vf10()
{
    struct class_14655d770 *self = this;
    uint64_t v1, v2, v5;
    void *v3, *v4;
    uint8_t local_40[24];

    if ((uint8_t)((struct class_14655d5b0 *)((struct class_14655d5b0 *)self))->vf10() == 0) {
        v1 = 0;
    } else {
        v2 = self->f0x8_64;
        v3 = ((char *)((void *)self)) + 680;
        v4 = ((char *)((void *)self)) + 40;
        sub_1455373d0(((struct s_1401ca7b0_38 *)(local_40)), ((char *)((void *)self)) + 800);
        v5 = self->f0x298_64;
        v1 = sub_143ebd8e0(self->f0x2b8_32, ((void *)((int8_t)self->f0x2a7_8 < 0 ? (uint64_t)&self->f0x298_64 : (v5 != 0 ? v5 : (uint64_t)&g_14678d1bb))), self->f0x2d4_32, self->f0x2da_8, self->f0x2b0_64, self->f0x2d8_16, ((uint64_t)(local_40)), ((uint64_t)(v4)), v2, ((uint64_t)(v3)));
    }
    return v1;
}

int32_t sub_143ebd8e0(uint32_t a1, void *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint16_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint16_t v1;
    uint32_t v2, v12, v19, v21, v23, v25, v26;
    struct s_143ebd8e0_32 *v3;
    uint64_t v4, v9, v10, v11, v13, v14, v15, v16, v17, v20, v22;
    struct s_143ebd8e0_33 *v5, *v18;
    struct s_143ebd8e0_34 *v6;
    bool v7, v24;
    struct s_143ebd8e0_35 *v8;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_90;
    uint8_t local_58[24];

    if (__builtin_expect(!!((uint8_t)sub_143ebcf80() != 0), 1)) {
        v1 = a6;
        if (!((v1 >> 8) & 1)) {
            sub_142098510(local_58);
            v2 = *(uint32_u *)local_58;
            if (v2 > 3) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 330, 0x316e370b);
            } else {
                v3 = (struct s_143ebd8e0_32 *)sub_1451181c0(v2, __noarg, a3);
                if ((uint8_t)sub_1450903f0(v3->f0x280_32) == 0) {
                    v4 = sub_143da3e30(5);
                } else {
                    v4 = sub_145118230(v3, 5);
                }
                if ((uint8_t)v4 != 0) goto L_b10;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c699c8, 4, __noarg, 1832, 0x2cab768a, 130, *(uint32_u *)local_58, a2);
            return 0;
        }
    L_b10:
        v5 = (struct s_143ebd8e0_33 *)sub_141898770(0, 0x2840);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = (struct s_143ebd8e0_34 *)a10;
            ((struct class_14655dbb0 *)((struct class_14655dbb0 *)v5))->ctor();
            sub_141897a90(((struct class_1465b5bc0 *)(v5)));
            sub_141897a80(((struct s_140201750_32 *)(v5)));
            sub_141897a40(0);
            sub_141897a40(0);
            v7 = v6 == NULL;
            if (v7 || v6->f0x0_32 != 1) {
                v8 = (struct s_143ebd8e0_35 *)a7;
                v9 = a9;
                v10 = a8;
                v11 = a5;
                *(uint64_u *)&local_58[16] = v8->f0x10_64;
                *(uint128_t *)local_58 = *(uint128_u *)v8;
                if ((uint8_t)sub_145c0d6d0(((struct s_145c0d6d0_0 *)(v5)), 0xffffffff, a1, 3, 0xffffffff, (uint32_t)a3, ((uint64_t)(&g_1498f8538)), ((uint64_t)(a2)), a4, v11, v1, ((uint64_t)(local_58)), v10, v9) == 0) {
                    v12 = v5->f0x110_32;
                    v13 = VCALL(v5, 7)(v5);
                    VCALL(v5, 8)(v5,   &v14);
                    local_90 = v12;
                    local_98 = v13;
                    local_a0 = 51;
                    local_a8 = 0xc61dc9c3;
                    v15 = 4;
                    v16 = 1656;
                } else {
                    if ((uint8_t)sub_141898960(v5, v6) != 0) {
                        *(uint64_u *)local_58 = 0;
                        sub_141897a40(0);
                        *(ptr_u *)local_58 = v5;
                        sub_141897a80(((struct s_140201750_32 *)(v5)));
                        v17 = sub_141897aa0(local_58, 0);
                        sub_141897a40(((struct s_140201750_32 *)(v5)));
                        if ((uint8_t)v17 == 0) {
                            sub_141898a30(v5, ((struct s_14007c4d0_32 *)(v5->f0xf0_64)), __noarg);
                            v18 = NULL;
                            goto L_b29;
                        }
                        v18 = v5;
                        v5 = NULL;
                        goto L_b29;
                    }
                    v19 = v5->f0x110_32;
                    v20 = VCALL(v5, 7)(v5);
                    VCALL(v5, 8)(v5,   &v14);
                    local_90 = v19;
                    local_98 = v20;
                    local_a0 = 51;
                    local_a8 = 0xcef5b52f;
                    v15 = 4;
                    v16 = 1657;
                }
                sub_1402675a0(v14, v15, __noarg, v16, local_a8, local_a0);
                if (v7) goto L_b27;
            } else {
                v21 = v5->f0x110_32;
                v22 = VCALL(v5, 7)(v5);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v5, 8)(v5), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v22, v21);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            }
            if (__builtin_expect(!!(v6->f0x0_32 != 2), 0)) {
                v6->f0x0_32 = 1;
                v6->f0x4_32 = 0xffffffff;
                v23 = atomic_cas32((uint64_t)v6, 1, 2);
                v24 = v23 == 1;
                v25 = v24 ? 1 : (uint64_t)v23;
                if (v23 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v25);
                }
            }
        L_b27:
            sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v5, 8)(v5))), 1, 1347, 0x95d970ee);
            sub_141898a30(v5, ((struct s_14007c4d0_32 *)(v5->f0xf0_64)), __noarg);
            v18 = NULL;
        } else {
            sub_141897a40(0);
            sub_141897a40(0);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
            v18 = NULL;
            v5 = NULL;
        }
    L_b29:
        sub_141897a40(((struct s_140201750_32 *)(v5)));
        v26 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v18 != NULL);
        sub_141897a40(((struct s_140201750_32 *)(v18)));
        return v26;
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699c8)), 1, 1821, 0x6680ec83);
    return 0;
}

int32_t sub_143ebdd00(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v9;
    uint32_t v6, v8;
    struct s_143ebdd00_32 *v7;
    uint8_t local_30[16];

    if (__builtin_expect(!!(a2 > 1), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c699c8;
        v2 = 1;
        v3 = 279;
        v4 = 0xb8257113;
    } else {
        if (a2 != 1) {
            sub_140091b50(local_30);
            v5 = sub_142097c50(a1, local_30, a3);
            v6 = v5;
            if (__builtin_expect(!!((uint8_t)v5 == 0), 0)) {
                sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 310, 0x2562ce76, 0);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699c8)), 1, 310, 0x53973165);
                return v6;
            }
            sub_143ebe6a0(a3, ((struct s_140004550_1 *)(local_30)));
            return v6;
        }
        v7 = (struct s_143ebdd00_32 *)sub_1451181c0(a1, __noarg, ((uint64_t)(a3)));
        v8 = v7->f0x280_32;
        if ((uint8_t)sub_1450903f0(v8) != 0) {
            v9 = sub_141d4b6a0(v8, v7->f0x418_64);
            if (v9 == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c699c8, 4, __noarg, 296, 0x2ce5087f, 2, a1);
                return 0;
            }
            sub_143ebe640(a3, v9);
            return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c699c8, 4, __noarg, 291, 0x7cda7c16, 2, a1);
        v1 = (struct s_1457d1ec0_0 *)&g_146c699c8;
        v2 = 1;
        v3 = 291;
        v4 = 0x48114cc5;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_143ebde80(struct s_143ebde80_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v5, *v14, *v15, *v16;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v12, v17, v18;
    struct s_1457d1ec0_0 *v9;
    int64_t v10;
    struct s_1411d0540_0 *v13;
    uint8_t local_308[64];
    uint8_t local_2c8[272];
    uint8_t local_1b8[272];
    uint8_t local_a8[128];

    sub_1451c4230(a1);
    if ((uint8_t)sub_1411d04f0(a1, ((void *)("/cloud/"))) == 0) {
        return 0;
    }
    sub_141fb27c0(local_2c8, ((void *)("%d/")), *(uint32_u *)(((char *)(sub_144f507b0())) + 20));
    if (__builtin_expect(!!((uint8_t)sub_1411d04f0(a1, local_2c8) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_1411d04f0(a1, ((void *)("cloudservices/"))) == 0) {
        return 0;
    }
    sub_141fb27c0(local_2c8, ((void *)("%s/")), sub_145eff790(a2));
    if ((uint8_t)sub_1411d04f0(a1, local_2c8) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 <= 4), 0)) {
        v1 = (void *)a5;
        switch ((uint64_t)a2) {
        case 0:
            if ((uint8_t)sub_140b85020(*(uint8_t *)v1) != 0) goto L_143ebdf76;
            v2 = 401;
            break;
        case 1:
            goto L_b37;
        case 2:
            if ((uint8_t)sub_140b85020(*(uint8_t *)v1) != 0) goto L_143ebdf76;
            v2 = 415;
            break;
        case 3:
            sub_141fb27c0(local_2c8, ((void *)("%s/")), ((void * (*)(FD_ANYARGS))sub_144f507b0)(172));
            v3 = sub_1411d04f0(a1, local_2c8);
            if ((a4 >> 24) & 1) goto L_b17;
            if ((uint8_t)v3 == 0) goto L_b37;
            v4 = (uint64_t)"xboxsx";
            goto L_b16;
        case 4:
            v3 = 1;
            goto L_b17;
        default:
            __unreachable();
        }
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699c8)), 1, v2, 0xc185d359);
        goto L_b37;
    L_143ebdf76:
        sub_141fb27c0(local_2c8, ((void *)("%s/")), sub_143ebe5f0(a3));
        if ((uint8_t)sub_1411d04f0(a1, local_2c8) == 0) goto L_b37;
        ((uint64_t (*)(FD_ANYARGS))sub_143ebe610)(v1,   &v4);
    L_b16:
        sub_141fb27c0(local_2c8, ((void *)("%s/")), v4);
        v3 = sub_1411d04f0(a1, local_2c8);
    L_b17:
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            v5 = (void *)a6;
            sub_1411d05a0(local_1b8, v5, 257);
            v6 = strlen(local_1b8);
            v7 = 0;
            while (v6 != v7) {
                v8 = (uint64_t)local_308 + v7 + 336;
                if (*(uint8_t *)v8 == 92) {
                    *(uint8_t *)v8 = 47;
                }
                v7 = v7 + 1;
            }
            sub_145c8fbb0(local_1b8, local_1b8);
            if ((uint8_t)sub_1411d04f0(a1, local_1b8) == 0) {
                sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 447, 0x85a8e807, 0);
                v9 = (struct s_1457d1ec0_0 *)&g_146c699c8;
                v10 = 1;
                v11 = 447;
                v12 = 0xc3a0ef4;
                sub_1457d1ec0(v9, v10, v11, v12);
                return 0;
            }
            v13 = (struct s_1411d0540_0 *)a7;
            v14 = (void *)sub_1452d5b70(a1->f0x0_64, a1->f0x1c_32);
            if (v13 != NULL) {
                sub_1451c4230(v13);
                v15 = (void *)strstr(v14, ((void *)("/cloudservices")));
                if (v15 == NULL) {
                    v9 = (struct s_1457d1ec0_0 *)&g_146c699c8;
                    v10 = 1;
                    v11 = 458;
                    v12 = 0x5e3b5d17;
                    sub_1457d1ec0(v9, v10, v11, v12);
                    return 0;
                }
                v16 = ((char *)(v15)) + 14;
                if ((uint8_t)sub_1411d04f0(v13, v16) == 0) {
                    sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 461, 0x6594587b, 0);
                    v9 = (struct s_1457d1ec0_0 *)&g_146c699c8;
                    v10 = 1;
                    v11 = 461;
                    v12 = 0xefe0080f;
                    sub_1457d1ec0(v9, v10, v11, v12);
                    return 0;
                }
            }
            v17 = sub_141a76020(v14, local_a8, 128);
            if (v17 == 0) {
                v17 = sub_141a75fa0(((struct s_1401d69d0_0 *)(sub_144f507b0())));
                if (v17 == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c699c8, 4, __noarg, 472, 0x44f3e64, 8, v5);
                    return 0;
                }
            }
            sub_141fb27c0(local_1b8, ((void *)("https://%s")), v17);
            v18 = sub_14589e9b0(a1, local_1b8);
            if ((uint8_t)v18 != 0) {
                return 1;
            }
            sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 477, 0xf92d121a, 0);
            v9 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v10 = 1;
            v11 = 477;
            v12 = 0xaf49dcc8;
            sub_1457d1ec0(v9, v10, v11, v12);
            return 0;
        }
    }
L_b37:
    sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 434, 0xd4a2eb2d, 0);
    v9 = (struct s_1457d1ec0_0 *)&g_146c699c8;
    v10 = 1;
    v11 = 434;
    v12 = 0xcc5d4c30;
    sub_1457d1ec0(v9, v10, v11, v12);
    return 0;
}

int32_t sub_143ebe2c0(struct s_143ebe2c0_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v13, v14;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    struct s_1411d0540_0 *v10;
    void *v11, *v12;
    uint32_t v15;
    uint8_t local_308[48];
    uint8_t local_2d8[272];
    uint8_t local_1c8[272];
    uint8_t local_b8[136];

    sub_1451c4230(a1);
    v1 = sub_145eff790(a2);
    sub_141fb27c0(local_1c8, ((void *)("/%s/")), v1);
    if (__builtin_expect(!!((uint8_t)sub_1411d04f0(a1, local_1c8) == 0), 1)) {
        return 0;
    }
    if (a2 != 4) {
        if (a2 == 3) {
            sub_141fb27c0(local_1c8, ((void *)("%s/")), sub_144f507b0());
            v2 = sub_1411d04f0(a1, local_1c8);
            if (!((a3 >> 24) & 1)) {
                if ((uint8_t)v2 == 0) goto L_b20;
                sub_141fb27c0(local_1c8, ((void *)("%s/")), "xboxsx");
                v2 = sub_1411d04f0(a1, local_1c8);
            }
            if ((uint8_t)v2 != 0) goto L_143ebe3a1;
        }
    L_b20:
        sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 533, 0xd4a2eb2d, 0);
        v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
        v4 = 1;
        v5 = 533;
        v6 = 0xcc5d4c30;
        sub_1457d1ec0(v3, v4, v5, v6);
        return 0;
    }
L_143ebe3a1:
    sub_1411d05a0(local_2d8, a4, 257);
    v7 = strlen(local_2d8);
    v8 = 0;
    while (v7 != v8) {
        v9 = (uint64_t)local_308 + v8 + 48;
        if (*(uint8_t *)v9 == 92) {
            *(uint8_t *)v9 = 47;
        }
        v8 = v8 + 1;
    }
    sub_145c8fbb0(local_2d8, local_2d8);
    if ((uint8_t)sub_1411d04f0(a1, local_2d8) == 0) {
        sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 546, 0x85a8e807, 0);
        v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
        v4 = 1;
        v5 = 546;
        v6 = 0xc3a0ef4;
        sub_1457d1ec0(v3, v4, v5, v6);
        return 0;
    }
    v10 = (struct s_1411d0540_0 *)a5;
    v11 = (void *)sub_1452d5b70(a1->f0x0_64, a1->f0x1c_32);
    if (__builtin_expect(!!(v10 != NULL), 0)) {
        sub_1451c4230(v10);
        sub_141fb27c0(local_2d8, ((void *)("/%s")), v1);
        v12 = (void *)strstr(v11, local_2d8);
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v4 = 1;
            v5 = 558;
            v6 = 0x5e3b5d17;
            sub_1457d1ec0(v3, v4, v5, v6);
            return 0;
        }
        if ((uint8_t)sub_1411d04f0(v10, ((char *)(v12)) + strlen(local_2d8)) == 0) {
            sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 561, 0x6594587b, 0);
            v3 = (struct s_1457d1ec0_0 *)&g_146c699c8;
            v4 = 1;
            v5 = 561;
            v6 = 0xefe0080f;
            sub_1457d1ec0(v3, v4, v5, v6);
            return 0;
        }
    }
    v13 = sub_141a76020(v11, local_b8, 128);
    if (v13 == 0) {
        ((void (*)(FD_ANYARGS))sub_143dcd910)(sub_144f507b0(),   &v13);
    }
    sub_141fb27c0(local_2d8, ((void *)("https://%s")), v13);
    v14 = sub_14589e9b0(a1, local_2d8);
    v15 = v14;
    if (__builtin_expect(!!((uint8_t)v14 != 0), 0)) {
        return v15;
    }
    sub_1402675a0(((uint64_t)(&g_146c699c8)), 4, __noarg, 577, 0xf92d121a, 0);
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699c8)), 1, 577, 0xaf49dcc8);
    return v15;
}

uint64_t sub_143ebe5f0(uint32_t a1)
{
    return a1 != 1 ? (a1 == 0 ? (uint64_t)"xbl" : 0) : (uint64_t)"sc";
}

uint64_t sub_143ebe610(void *a1)
{
    return (uint8_t)sub_140b85020(*(uint8_t *)a1) != 0 ? (uint64_t)a1 : (uint64_t)&g_14678d1bb;
}

void sub_143ebe640(void *a1, uint64_t a2)
{
    sub_1403db270(a1);
    if (a2 == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699c8)), 1, 214, 0x52d966fe); return;
    }
    sub_145373ee0(a1, ((void *)("%I64u")), a2);
    return;
}

uint64_t sub_143ebe6a0(void *a1, struct s_143ebe6a0_1 *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!((uint8_t)sub_14054b210(a2->f0x0_64, ((uint64_t)a2 & 0xffffffffffffff00) | a2->f0x8_8) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699c8)), 1, 223, 0x5727351a);
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1403db270)(a1)));
    }
    v1 = a2->f0x0_64;
    if (a2->f0x8_8 != 3) {
        v2 = (void *)"%I64u";
    } else {
        v2 = (void *)"%I64d";
    }
    sub_145373ee0(a1, v2, v1,   &v3);
    return   v3;
}

uint64_t class_14655dbb0__vf7(void)
{
    return 0xb3895448;
}

uint64_t sub_143ebe720(void)
{
    return (uint64_t)&g_146c699c8;
}

uint64_t class_14655dbb0__vf9(void)
{
    return (uint64_t)&g_1498fa1a0;
}

int32_t class_14655dbb0::vf11()
{
    uint32_t v1, v3, v4, v6;
    uint64_t v2, v5, v7;

    sub_143ebe8d0(((struct s_143ebe8d0_0 *)(((char *)((void *)this)) + 288)), ((struct class_14655d9a0 *)(this)));
    if (__builtin_expect(!!((uint8_t)sub_144da4370(this->f0x11c_16) == 0), 1)) {
        v1 = this->f0x120_32;
        if ((uint8_t)sub_1419e60a0(v1) == 0) {
            if ((uint8_t)sub_141b6f430(v1) == 0) goto L_143ebe7bb;
        }
        v2 = sub_141a45490(((char *)((void *)this)) + 288, ((struct s_1416e9aa0_0 *)(((char *)((void *)this)) + 0x2828)));
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        v2 = sub_141b6f430(this->f0x120_32);
        if ((uint8_t)v2 != 0) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            goto L_b11;
        }
        return v2;
    }
L_143ebe7bb:
    if ((uint32_t)sub_145820420(((char *)((void *)this)) + 288) != 404) {
        v4 = (uint32_t)sub_145820420(((char *)((void *)this)) + 288);
        v5 = sub_145bee9b0(((char *)((void *)this)) + 288);
        v6 = this->f0x110_32;
        v7 = this->vt->vf7(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 768, 0x7982dba4, 0x2833, (uint32_t)v7, v6, v5, v4);
    } else {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(this->vt->vf8(this))), 5, 762, 0x7982dba4);
    }
    v3 = 0;
L_b11:
    sub_141921790(((struct class_14654bc50 *)(this)), v3, (uint32_t)sub_145820420(((char *)((void *)this)) + 288));
    return sub_14593a400(((struct s_143ebe8d0_0 *)(((char *)((void *)this)) + 288)), __noarg);
}

uint64_t sub_143ebe880(void *a1, uint64_t a2)
{
    return sub_143ebe890(((char *)(a1)) + 288, a2);
}

uint64_t sub_143ebe890(void *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)a1;
    if ((uint8_t)sub_145801390(v1) == 0) {
        v2 = sub_140688e20(v1);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v2 = sub_1441d5050(((struct s_1404e0f50_0 *)(((char *)(a1)) + 8)), a2);
    *(uint32_u *)a1 = 5;
    return v2;
}

uint64_t sub_143ebe8d0(struct s_143ebe8d0_0 *a1, struct class_14655d9a0 *a2)
{
    uint64_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v22, v23, v24,
        v25, v26, v27, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    void *v2;
    uint32_t v3, v4, v28;
    bool v14, v21, v30;
    uint8_t v42, v43;
    uint32_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[256];

    v1 = sub_1419e60a0(a1->f0x0_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = ((char *)((void *)a1)) + 8;
    sub_1441db790(((struct s_1404e0f50_0 *)(v2)));
    v3 = a1->f0x0_32;
    if (v3 > 3) {
        return v3;
    }
    v1 = *(int32_u *)(g_14675b9c0 + ((uint64_t)v3 << 2)) + (uint64_t)g_14675b9c0;
    switch ((uint64_t)v3) {
    case 0:
        v4 = a1->f0x1fc8_32;
        if (__builtin_expect(!!(v4 == 1), 0)) {
            return v4;
        }
        if (__builtin_expect(!!(v4 != 3), 1)) {
            local_128 = ((uint64_t)(sub_141de8eb0(((struct s_1404e0f50_0 *)(v2)))));
            local_130 = 8;
            local_138 = 0xfb0c2a32;
            v5 = (uint64_t)&g_146c699e0;
            v6 = 4;
            v7 = 3067;
            v1 = sub_1402675a0(v5, v6, __noarg, v7, local_138, local_130);
            a1->f0x0_32 = 5;
            return v1;
        }
        if ((uint8_t)sub_1458ddc10(((struct s_1404e0f50_0 *)(v2))) != 0) goto L_b27;
        if (__builtin_expect(!!((uint32_t)sub_141a937c0(((struct s_1404e0f50_0 *)(v2))) == 404), 0)) {
            v1 = sub_1456c4150(((struct s_1456c4150_0 *)(a1)), a2->f0x11f_8);
            a1->f0x0_32 = 5;
            return v1;
        }
        v8 = sub_141a937c0(((struct s_1404e0f50_0 *)(v2)));
        v9 = ((uint64_t)(sub_141de8eb0(((struct s_1404e0f50_0 *)(v2)))));
        *(uint32_u *)local_120 = v8;
        local_128 = v9;
        local_130 = 40;
        local_138 = 0x787dd215;
        v10 = (uint64_t)&g_146c699e0;
        v11 = 4;
        v12 = 3059;
        v1 = sub_1402675a0(v10, v11, __noarg, v12, local_138, local_130);
        a1->f0x0_32 = 5;
        break;
    case 1:
        if (__builtin_expect(!!(a1->f0x1fc8_32 != 1), 1)) {
            v13 = ((uint64_t)(sub_141de8eb0(((struct s_1404e0f50_0 *)(v2)))));
            v14 = a1->f0x1fc8_32 == 4;
            *(uint64_u *)local_120 = v13;
            local_130 = 136;
            local_138 = 0xd471ff93;
            v15 = (uint64_t)"FAILED";
            v16 = (uint64_t)"CANCELED";
            v17 = 3076;
            local_128 = v14 ? v16 : v15;
            v18 = (uint64_t)&g_146c699e0;
            v19 = 4;
            v1 = sub_1402675a0(v18, v19, __noarg, v17, local_138, local_130);
            a1->f0x0_32 = 5;
        }
        break;
    case 2:
        if (a1->f0x1fc8_32 != 1) {
            v20 = ((uint64_t)(sub_141de8eb0(((struct s_1404e0f50_0 *)(v2)))));
            v21 = a1->f0x1fc8_32 == 4;
            *(uint64_u *)local_120 = v20;
            local_130 = 136;
            local_138 = 0xd471ff93;
            v22 = (uint64_t)"FAILED";
            v23 = (uint64_t)"CANCELED";
            v24 = 3085;
            local_128 = v21 ? v23 : v22;
            v25 = (uint64_t)&g_146c699e0;
            v26 = 4;
            v1 = sub_1402675a0(v25, v26, __noarg, v24, local_138, local_130);
            a1->f0x0_32 = 5;
            return v1;
        }
        sub_144e4cc20(local_118, ((void *)("\r\n--%s--\r\n")), ((char *)((void *)a1)) + 8104);
        v27 = strlen(local_118);
        v1 = sub_141952790(((struct s_1404e0f50_0 *)(v2)), local_118, (uint32_t)v27);
        if ((uint8_t)v1 != 0) {
            v1 = sub_141ca3ce0(((struct s_1404e0f50_0 *)(v2)));
            if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
                v1 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699e0)), 1, 3093, 0xf3340afc);
            } else {
                a1->f0x0_32 = 3;
            }
        }
        break;
    case 3:
        v28 = a1->f0x1fc8_32;
        if (__builtin_expect(!!(v28 == 1), 1)) {
            return v28;
        }
        if (v28 != 3) {
            v29 = ((uint64_t)(sub_141de8eb0(((struct s_1404e0f50_0 *)(v2)))));
            v30 = a1->f0x1fc8_32 == 4;
            *(uint64_u *)local_120 = v29;
            local_130 = 136;
            local_138 = 0xd471ff93;
            v31 = (uint64_t)"FAILED";
            v32 = (uint64_t)"CANCELED";
            v33 = 3134;
            local_128 = v30 ? v32 : v31;
            v34 = (uint64_t)&g_146c699e0;
            v35 = 4;
            v1 = sub_1402675a0(v34, v35, __noarg, v33, local_138, local_130);
            a1->f0x0_32 = 5;
            return v1;
        }
        v36 = sub_1458ddc10(((struct s_1404e0f50_0 *)(v2)));
        if ((uint8_t)v36 == 0) {
            v37 = sub_141a937c0(((struct s_1404e0f50_0 *)(v2)));
            v38 = ((uint64_t)(sub_141de8eb0(((struct s_1404e0f50_0 *)(v2)))));
            *(uint32_u *)local_120 = v37;
            local_128 = v38;
            local_130 = 40;
            local_138 = 0x17634a5e;
            v39 = (uint64_t)&g_146c699e0;
            v40 = 4;
            v41 = 3126;
            v1 = sub_1402675a0(v39, v40, __noarg, v41, local_138, local_130);
            a1->f0x0_32 = 5;
            return v1;
        }
        v42 = a1->f0x2701_8;
        if ((v42 & 1) == 0) goto L_b27;
        v43 = v42 & 0xfe;
        a1->f0x2701_8 = v43;
        a1->f0x0_32 = 6;
        v1 = (v36 & 0xffffffffffffff00) | v43;
        break;
    default:
        __unreachable();
    }
    return v1;
L_b27:
    v1 = sub_1456c4150(((struct s_1456c4150_0 *)(a1)), a2->f0x11f_8);
    a1->f0x0_32 = 4;
    return v1;
}

int32_t sub_143ebebf0(void *a1)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!((uint8_t)sub_145801390(v1) == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c699e0)), 1, 2899, 0x71287e97);
        v2 = 0xffffffff;
    } else if (v1 != 1) {
        v2 = 0;
    } else {
        *(uint32_u *)a1 = 2;
        v2 = 0;
    }
    return v2;
}

int32_t sub_143ebec40(uint64_t a1)
{
    struct s_143ebec40_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_1441d4460(&local_18, a1);
    v1 = (struct s_143ebec40_32 *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else if (VCALL(v1, 9)(v1)   != (uint64_t)&g_1498fa1a0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1441e5580(((struct s_1441e5580_0 *)(((char *)((void *)v1)) + 296)));
    }
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    return v2;
}

int32_t sub_143ebeca0(uint64_t a1)
{
    struct s_143ebeca0_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_1441d4460(&local_18, a1);
    v1 = (struct s_143ebeca0_32 *)local_18;
    if (v1 == NULL) {
        v2 = 0;
    } else if (VCALL(v1, 9)(v1)   != (uint64_t)&g_1498fa1a0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1404e0f50(((struct s_1404e0f50_0 *)(((char *)((void *)v1)) + 296)));
    }
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    return v2;
}

int32_t sub_143ebed00(uint64_t a1)
{
    struct s_143ebed00_32 *v1;
    uint32_t v2;
    uint64_t local_18;

    sub_1441d4460(&local_18, a1);
    v1 = (struct s_143ebed00_32 *)local_18;
    if (v1 != NULL) {
        if (VCALL(v1, 9)(v1)   == (uint64_t)&g_1498fa1a0) {
            v2 = (uint32_t)sub_1452d5b10(v1->f0x180_64, v1->f0x19c_32);
            sub_141897a40(((struct s_140201750_32 *)(v1)));
            return v2;
        }
    }
    v2 = 0;
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    return v2;
}

uint64_t class_14655d540__vf3(void)
{
    return (uint64_t)"Base";
}

uint64_t sub_143ebed70(void *a1, void *a2, uint32_t a3)
{
    uint8_t local_48[16];
    uint8_t local_38[32];

    *(v256_u *)local_38 = *(v256_u *)a1;
    if ((uint8_t)sub_140b85020(*(uint8_t *)local_38) == 0) {
        *(uint128_t *)local_48 = *(uint128_u *)((struct class_14640af60 *)((struct class_14640af60 *)&g_1498489c8))->vf6();
        if ((uint8_t)sub_14054b210(*(uint64_u *)local_48, ((uint64_t)a2 & 0xffffffffffffff00) | *(uint8_t *)&local_48[8]) == 0) {
            if (((uint8_t)a3 & 8) != 0) {
                return sub_143ebcf90(a2, ((uint64_t)("Member")), ((uint64_t)("NotSignedInUser")), a3);
            }
        } else {
            sub_143ebe6a0(local_38, ((struct s_140004550_1 *)(local_48)));
        }
    }
    return sub_143ebcf90(a2, ((uint64_t)("Member")), sub_143ebe610(local_38), a3);
}

struct class_14655d620 *class_14655d620::ctor(uint32_t a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6, uint64_t a7)
{
    uint16_t v1;
    uint32_t v2;
    struct s_143ebee20_32 *v3;
    uint8_t local_68[40];

    v1 = a5;
    v2 = a6;
    v3 = (struct s_143ebee20_32 *)a7;
    ((struct class_14655d540 *)((struct class_14655d540 *)this))->ctor();
    this->vt = ((struct class_14655d620_vtbl *)((void *)&g_14655d5b0));
    this->f0x318_32 = 0;
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 800)));
    this->vt = ((struct class_14655d620_vtbl *)((void *)&g_14655d620));
    sub_14068df40(((char *)((void *)this)) + 844);
    *(v256_u *)local_68 = *(v256_u *)v3;
    *(uint64_u *)&local_68[32] = v3->f0x20_64;
    sub_143ebeee0(this, a2, a3, a4, v1, v2, ((uint64_t)(local_68)));
    return this;
}

void sub_143ebeee0(struct class_14655d620 *a1, uint32_t a2, uint32_t a3, void *a4, uint16_t a5, uint32_t a6, uint64_t a7)
{
    struct s_143ebeee0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint8_t local_28[40];

    a1->f0x348_32 = a2;
    v1 = (struct s_143ebeee0_32 *)a7;
    v2 = a5;
    v3 = a6;
    *(v256_u *)(((char *)((void *)a1)) + 844) = *(v256_u *)a4;
    a1->f0x36c_32 = 0;
    *(uint64_u *)&local_28[32] = v1->f0x20_64;
    *(v256_u *)local_28 = *(v256_u *)v1;
    sub_14597ce70(((struct class_14655d5b0 *)(a1)), a3, 0, v2, v3, ((uint64_t)(local_28)));
    return;
}
