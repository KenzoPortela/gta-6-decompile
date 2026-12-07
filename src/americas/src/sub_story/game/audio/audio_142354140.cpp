#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142354140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_14045e430.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/script/script_14080bcf0.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/stats/stats_140b44980.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/system/system_140bd1520.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/audio/audio_1411cf120.h"
#include "americas/src/sub_story/game/streaming/streaming_1416f6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/audio/audio_141b96570.h"
#include "americas/src/sub_story/game/audio/audio_141b96760.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/control/control_14224cc60.h"
#include "americas/src/sub_story/game/network/network_142263350.h"
#include "americas/src/sub_story/game/network/network_1422b04c0.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_142307a10.h"
#include "americas/src/sub_story/game/streaming/streaming_142309db0.h"
#include "americas/src/sub_story/game/frontend/frontend_142350850.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/scene/scene_14238d060.h"
#include "americas/src/sub_story/game/scene/scene_14238d2d0.h"
#include "americas/src/sub_story/game/scene/scene_14238f800.h"
#include "americas/src/sub_story/game/scene/scene_14238f840.h"
#include "americas/src/sub_story/game/scene/scene_14238f860.h"
#include "americas/src/sub_story/game/scene/scene_14238f880.h"
#include "americas/src/sub_story/game/scene/scene_14238f8b0.h"
#include "americas/src/sub_story/game/scene/scene_14238f8e0.h"
#include "americas/src/sub_story/game/scene/scene_14238f930.h"
#include "americas/src/sub_story/game/scene/scene_14238f980.h"
#include "americas/src/sub_story/game/scene/scene_14238f9c0.h"
#include "americas/src/sub_story/game/scene/scene_14238fa10.h"
#include "americas/src/sub_story/game/scene/scene_1423906c0.h"
#include "americas/src/sub_story/game/control/control_1423c18b0.h"
#include "americas/src/sub_story/game/control/control_1423c1f60.h"
#include "americas/src/sub_story/game/control/control_1423c2060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/audio/audio_1451d9a50.h"
#include "americas/src/sub_story/game/network/network_145229600.h"
#include "americas/src/sub_story/game/renderer/renderer_1455aabc0.h"
#include "americas/src/sub_story/game/network/network_1455dec88.h"
#include "americas/src/sub_story/game/control/control_14588d9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458a6500.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb4de0.h"

int8_t class_1461b2d20__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423557f0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b2d20__vf2(uint64_t a1, void *a2)
{
    sub_1423557f0(a2);
    return a2;
}

int8_t class_1461b2d20::vf5(struct s_140003730_35 *a2)
{
    uint32_t v1, v2;
    uint8_t v3, v4;

    v1 = a2->f0x18_32;
    v2 = this->f0x488_32;
    v3 = v1 != 0;
    if (__builtin_expect(!!((v3 & (v1 == v2)) != 0), 1)) {
        v4 = 1;
    } else {
        v4 = (v2 == 0) & v3;
    }
    return v4;
}

int8_t class_1461b2d20::vf7(struct s_140003730_35 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x18_32;
    v2 = this->f0x488_32;
    if (v1 != v2) {
        if (((v1 == 0) | (v2 != 0)) != 0) {
            return 0;
        }
        this->sub_1423557c0(v1);
    } else {
        if (this->f0x100_32 != 1) {
            ((void (*)(FD_ANYARGS))sub_1455dec88)(((char *)((void *)this)) + 1192);
            return 1;
        }
        sub_142263590(((struct s_142263350_0 *)(((char *)((void *)this)) + 152)));
    }
    ((void (*)(FD_ANYARGS))sub_1455dec88)(((char *)((void *)this)) + 1192);
    return 1;
}

void class_1461b2d20::vf12()
{
    struct class_1461b2d20 *self = this;
    ((struct class_1461a9480 *)((struct class_1461a9480 *)self))->vf12();
    if (self->f0x4a8_64 != 0) {
        sub_1455decf8();
        self->f0x4a8_64 = 0;
    }
    self->f0x450_32 = 0;
    VCALL(&self->f0x1f0_64, 18)(((char *)((void *)self)) + 496);
    VCALL(&self->f0x320_64, 18)(((char *)((void *)self)) + 800);
    self->f0x48c_64 = 0xffffffffffffffff;
    self->f0x4a4_16 = 256;
    self->f0x4a6_8 = 0;
    self->f0x450_64 = 0;
    self->f0x458_32 = 0;
    if (self->f0x4a7_8 == 1) {
        sub_142354a70(self);
        self->f0x4a7_8 = 0;
    }
    return;
}

uint64_t class_1461b2d20::vf13()
{
    uint64_t rdx;
    uint64_t v1, v8;
    struct s_1423542f0_32 *v2, *v5, *v7, *v9;
    uint32_t v3, v4;
    uint128_t v6;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[28];

    v1 = (rdx & 0xffffffffffffff00) | 1;
    *(uint32_u *)&local_48[24] = 0;
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0;
    this->f0x4a5_8 = 1;
    if (this->f0x100_32 == 4) {
        v2 = (struct s_1423542f0_32 *)(*(uint64_u *)((char *)(this) + 0x80));
        v3 = v2->f0xc_32;
        if (v3 != 0) {
            this->f0x48c_32 = 0;
            sub_14238f800(v3, ((void *)(v2->f0x10_64)), &local_4c, 0);
            sub_14238d2d0(&local_50);
            v4 = local_4c;
            if (v4 != local_50) {
                sub_14238d1a0(&local_54);
                if (v4 == local_54) {
                    sub_142309db0(((struct s_14014ede0_33 *)(local_48)), 0xe9cd2be2);
                    v5 = (struct s_1423542f0_32 *)(*(uint64_u *)((char *)(this) + 0x80));
                    ((uint64_t (*)(FD_ANYARGS))sub_14238fa10)(v5->f0xc_32, v5->f0x10_64, this->f0x48c_32,   &v6);
                    sub_140388fa0(((char *)((void *)this)) + 1180, v6, 2);
                }
            } else {
                v7 = (struct s_1423542f0_32 *)(*(uint64_u *)((char *)(this) + 0x80));
                v8 = sub_14238f8e0(v7->f0xc_32, ((void *)(v7->f0x10_64)), this->f0x48c_32);
                sub_142309db0(((struct s_14014ede0_33 *)(local_48)), (uint32_t)v8);
            }
            v9 = (struct s_1423542f0_32 *)(*(uint64_u *)((char *)(this) + 0x80));
            v1 = (uint32_t)sub_14238f840(v9->f0xc_32, ((void *)(v9->f0x10_64)), this->f0x48c_32);
        }
    }
    sub_140b84c30(((char *)((void *)this)) + 1188, v1, 2);
    return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(((struct s_140173500_0 *)(local_48)), (__clobbered_r8 & 0xffffffffffffff00) | 1);
}

uint64_t class_1461b2d20::vf19()
{
    struct class_1461b2d20 *self = this;
    int32_t v1, v4, v7, v8, v15, v22;
    uint64_t v2;
    struct s_141b96760_0 *v3;
    struct s_142354430_33 *v5;
    struct s_142354430_32 *v6, *v9, *v11, *v13, *v16, *v23;
    uint128_t v10, v21, v29;
    int32_t v12, v14, v20, v28;
    struct s_142354430_34 *v17;
    float v18, v19, v26, v27;
    struct s_1455aabc0_0 *v24;
    struct s_142354430_35 *v25;
    void *v30;
    struct s_141b96760_0 *v31;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    class_1461a9480__vf19((struct class_1461a9480 *)self);
    v1 = self->f0x100_32;
    if (__builtin_expect(!!((v1 & 0xfffffffb) == 0), 0)) {
        v2 = sub_145229600(self->f0x22_8);
        if ((uint8_t)v2 == 0) {
            return v2;
        }
        if (v1 == 0) {
            v3 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
            sub_141b96570(((struct s_141b96570_0 *)(&local_38)), 0x7f8af371);
            sub_1411cf120(((struct s_140014c20_0 *)(&local_38)), self->f0x488_32);
            sub_141b96760(v3, 0xa053bda2, ((uint64_t)(&local_38)));
            sub_140b84c30(((char *)((void *)self)) + 1188, 0, 2);
            self->f0x488_32 = 0;
            sub_1422fd260(((struct class_1461a9480 *)(self)), 0);
        } else {
            if (v1 != 4 || self->f0x4a6_8 != 0) {
                v2 = sub_1405392e0();
                return v2;
            }
            v4 = self->f0x48c_32;
            if (v4 == -1) {
                v5 = (struct s_142354430_33 *)self->f0x50_64;
                if (v5 != NULL) {
                    if ((uint8_t)sub_14045e630(v5->f0xfc_32, ((void *)(v5->f0x100_64))) == 0) {
                        sub_142354af0(self);
                    }
                }
            } else {
                if (self->f0x4a5_8 == 1) {
                    v6 = (struct s_142354430_32 *)(*(uint64_u *)((char *)(self) + 0x80));
                    sub_14238f800(v6->f0xc_32, ((void *)(v6->f0x10_64)), &local_38, v4);
                    v7 = *(uint32_u *)&g_14a943768;
                    self->f0x450_32 = v7 + (v7 == 0);
                    sub_14238d2d0(&local_3c);
                    v8 = local_38;
                    if (v8 != local_3c) {
                        sub_14238d1a0(&local_40);
                        if (v8 == local_40) {
                            VCALL(&self->f0x1f0_64, 18)(((char *)((void *)self)) + 496);
                            VCALL(&self->f0x320_64, 18)(((char *)((void *)self)) + 800);
                            self->f0x490_32 = 0xffffffff;
                            sub_142355040(self);
                        }
                    } else {
                        self->sub_142354c70();
                    }
                    v9 = (struct s_142354430_32 *)(*(uint64_u *)((char *)(self) + 0x80));
                    sub_14238f880(v9->f0xc_32, ((void *)(v9->f0x10_64)), &local_48, self->f0x48c_32);
                    if (local_48 == 0) {
                        v10 = 0x42c80000;
                    } else {
                        v10 = 0;
                    }
                    sub_140388fa0(((char *)((void *)self)) + 1184, v10, 2);
                    self->f0x4a5_8 = 0;
                }
                if (self->f0x450_32 != 0) {
                    v11 = (struct s_142354430_32 *)(*(uint64_u *)((char *)(self) + 0x80));
                    sub_14238f800(v11->f0xc_32, ((void *)(v11->f0x10_64)), &local_38, self->f0x48c_32);
                    sub_14238d2d0(&local_44);
                    if (local_38 != local_44) {
                        v12 = 0x493e0;
                    } else {
                        v13 = (struct s_142354430_32 *)(*(uint64_u *)((char *)(self) + 0x80));
                        v14 = (uint32_t)sub_14238f930(v13->f0xc_32, ((void *)(v13->f0x10_64)), self->f0x48c_32);
                        v12 = v14 > -1 ? v14 : 300000;
                    }
                    if (self->f0x454_32 == 0) {
                        v15 = *(uint32_u *)&g_14a943768;
                    } else {
                        v16 = (struct s_142354430_32 *)(*(uint64_u *)((char *)(self) + 0x80));
                        sub_14238f880(v16->f0xc_32, ((void *)(v16->f0x10_64)), &local_48, self->f0x48c_32);
                        v17 = (struct s_142354430_34 *)sub_141a326f0(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), local_48);
                        v18 = v17->f0x0_f32;
                        v19 = v18 * 1000.0f;
                        v20 = f32_to_i32_trunc(v19);
                        ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v17, v18 * (float)(int32_t)(*(uint32_u *)&g_14a943768 - self->f0x454_32) / f32_round_trunc(v19),   &v21);
                        sub_140388fa0(((char *)((void *)self)) + 1184, as_f32((uint32_t)v21) * 100.0f, 2);
                        v22 = *(uint32_u *)&g_14a943768;
                        if ((int32_t)(v22 - self->f0x454_32) < v20) {
                            v15 = v22;
                        } else {
                            self->f0x454_32 = 0;
                            v15 = v22;
                        }
                    }
                    if ((int32_t)(v15 - self->f0x450_32) >= v12) {
                        self->f0x450_32 = 0;
                        sub_142355470(self);
                    }
                }
                if (self->f0x458_32 != 0) {
                    v23 = (struct s_142354430_32 *)(*(uint64_u *)((char *)(self) + 0x80));
                    v24 = ((struct s_1455aabc0_0 *)(*(ptr_u *)&g_14999abf0));
                    sub_14238f8b0(v23->f0xc_32, ((void *)(v23->f0x10_64)), &local_38, self->f0x48c_32);
                    v25 = (struct s_142354430_35 *)sub_141a326f0(v24, local_38);
                    v26 = v25->f0x0_f32;
                    v27 = v26 * 1000.0f;
                    v28 = f32_to_i32_trunc(v27);
                    ((__regs_t (*)(FD_ANYARGS))sub_140592410)(v25, v26 * (float)(int32_t)(*(uint32_u *)&g_14a943768 - self->f0x458_32) / f32_round_trunc(v27),   &v29);
                    sub_140388fa0(((char *)((void *)self)) + 1184, f32_fma(-as_f32((uint32_t)v29), 100.0f, 100.0f), 2);
                    if ((int32_t)(*(uint32_u *)&g_14a943768 - self->f0x458_32) >= v28) {
                        self->f0x458_32 = 0;
                        sub_1423554b0(self, self->f0x45c_32);
                    }
                }
            }
        }
        v2 = sub_1405392e0();
    } else {
        v30 = ((char *)((void *)self)) + 152;
        v2 = sub_142263910(((struct s_142263350_0 *)(v30)));
        if ((uint32_t)v2 == 0) {
            self->f0x488_32 = 0;
        } else if ((uint32_t)v2 == 4) {
            (*(uint64_u *)((char *)(self) + 0x80)) = sub_142263760(self->f0xc0_32, self->f0x100_32);
            sub_1422637b0(((struct s_142263350_0 *)(v30)), ((struct s_140003fc0_0 *)(((char *)((void *)self)) + 136)));
            v31 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
            sub_141b96570(((struct s_141b96570_0 *)(&local_38)), 0x17959092);
            sub_1411cf120(((struct s_140014c20_0 *)(&local_38)), self->f0x488_32);
            v2 = sub_141b96760(v31, 0xa053bda2, ((uint64_t)(&local_38)));
        }
    }
    return v2;
}

int32_t class_1461b2d20::vf20()
{
    struct class_1461b2d20 *self = this;
    void *v1;

    if (self->f0x468_64 != 0) {
        v1 = ((char *)((void *)self)) + 1120;
        sub_142209460(((struct s_142209460_0 *)(*(uint64_u *)&g_147f00518)), 21, ((struct s_142209460_2 *)(v1)));
        *(uint128_u *)v1 = 0;
    }
    VCALL(&self->f0x1f0_64, 18)(((char *)((void *)self)) + 496);
    VCALL(&self->f0x320_64, 18)(((char *)((void *)self)) + 800);
    sub_142354a70(self);
    return sub_142263910(((struct s_142263350_0 *)(((char *)((void *)self)) + 152)));
}

void *class_1461b2d20__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x40081612;
    return a2;
}

uint64_t sub_142354940(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6f8 : 0;
}

uint64_t sub_142354960(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6f4 : 0;
}

uint64_t sub_142354980(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6f0 : 0;
}

uint64_t sub_1423549a0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6ec : 0;
}

uint64_t sub_1423549c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6e8 : 0;
}

uint64_t sub_1423549e0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6e4 : 0;
}

uint64_t sub_142354a00(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a6e0 : 0;
}

int8_t sub_142354a20(uint64_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_147528478 == a2) | (*(uint32_u *)&g_14999ac0c == a2);
}

uint64_t sub_142354a40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c != a2 ? (*(uint32_u *)&g_147528478 == a2 ? (uint64_t)&g_1474fc270 : 0) : (uint64_t)&g_14686a6dc;
}

void sub_142354a70(struct s_142354a70_0 *a1)
{
    uint64_t v1;
    uint64_t local_18;

    (*(uint64_u *)((char *)(a1) + 0x80)) = 0;
    a1->f0x8c_32 = 0;
    v1 = a1->f0x90_64;
    sub_144fc9930(&local_18, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_18);
    a1->f0x90_64 = 0;
    a1->f0x88_32 = 0;
    sub_1422635d0(((struct s_142263350_0 *)(((char *)((void *)a1)) + 152)));
    return;
}

uint64_t sub_142354af0(struct s_142354af0_0 *a1)
{
    struct s_142354af0_32 *v1, *v7, *v9, *v10;
    uint32_t v2, v3, v5;
    struct s_141b96760_0 *v4;
    uint64_t v6, v11;
    uint128_t v8;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;

    v1 = (struct s_142354af0_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
    v2 = v1->f0xc_32;
    if (v2 == 0 || a1->f0x100_32 != 4) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x48c_32 + 1;
    if (v3 >= v2) {
        v4 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
        sub_141b96570(((struct s_141b96570_0 *)(&local_38)), 0x7f8af371);
        sub_1411cf120(((struct s_140014c20_0 *)(&local_38)), a1->f0x488_32);
        sub_141b96760(v4, 0xa053bda2, ((uint64_t)(&local_38)));
        sub_140b84c30(((char *)((void *)a1)) + 1188, 0, 2);
        v1 = (struct s_142354af0_32 *)sub_1423555d0(0xa053bda2, 0);
    } else {
        a1->f0x48c_32 = v3;
        sub_14238f800(v2, ((void *)(v1->f0x10_64)), &local_38, v3);
        sub_14238d2d0(&local_3c);
        v5 = local_38;
        if (v5 != local_3c) {
            sub_14238d1a0(&local_40);
            if (v5 != local_40) {
                v6 = 0;
            } else {
                v7 = (struct s_142354af0_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
                ((uint64_t (*)(FD_ANYARGS))sub_14238fa10)(v7->f0xc_32, v7->f0x10_64, a1->f0x48c_32,   &v8);
                sub_140388fa0(((char *)((void *)a1)) + 1180, v8, 2);
                v6 = 0xe9cd2be2;
            }
        } else {
            v9 = (struct s_142354af0_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
            v6 = (uint32_t)sub_14238f8e0(v9->f0xc_32, ((void *)(v9->f0x10_64)), a1->f0x48c_32);
        }
        sub_142308140(((struct s_142308140_0 *)(a1)), v6);
        v10 = (struct s_142354af0_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
        v11 = sub_14238f840(v10->f0xc_32, ((void *)(v10->f0x10_64)), a1->f0x48c_32);
        v1 = (struct s_142354af0_32 *)sub_140b84c30(((char *)((void *)a1)) + 1188, (uint8_t)v11, 2);
    }
    return (uint64_t)v1;
}

void class_1461b2d20::sub_142354c70()
{
    void *v1, *v2, *v18;
    uint32_t v3, v5, v10, v16, v19;
    struct s_142354c70_32 *v4, *v27;
    uint64_t v6, v9, v11, v12, v14, v17, v23, v26;
    uint32_t v7, v8, v15, v21, v22;
    uint8_t v13;
    struct class_146209118 *v20;
    struct s_141b19dd0_0 *v24, *v25;
    uint128_t v28, v29;
    uint8_t local_258[64];
    uint8_t local_218[212];
    uint8_t local_140[32];
    uint8_t local_120[196];

    v1 = (void *)this->f0x1f0_64;
    *(ptr_u *)&local_258[48] = ((char *)((void *)this)) + 496;
    VTCALL(v1, 18)(((char *)((void *)this)) + 496);
    v2 = (void *)this->f0x320_64;
    *(ptr_u *)&local_258[40] = ((char *)((void *)this)) + 800;
    VTCALL(v2, 18)(((char *)((void *)this)) + 800);
    v3 = this->f0x48c_32;
    if ((int32_t)v3 < 0) {
        return;
    }
    v4 = (struct s_142354c70_32 *)(*(uint64_u *)((char *)(this) + 0x80));
    v5 = v4->f0xc_32;
    if (v3 >= v5 || v3 >= this->f0x8c_32) {
        return;
    }
    *(v256_u *)&local_218[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    if ((uint64_t)this + 280 == (uint64_t)local_218) {
        v6 = 0;
    } else {
        v7 = this->f0x1e8_32;
        *(uint32_u *)&local_218[208] = v7;
        if (v7 == 0) {
            v6 = 0;
        } else {
            memcpy(&local_218[16], ((char *)((void *)this)) + 296, (int64_t)v7 << 2);
            v6 = *(uint32_u *)&local_218[208];
        }
    }
    *(uint32_u *)&local_218[208] = v6 + 1;
    *(uint32_u *)(local_258 + ((int64_t)(int32_t)v6 << 2) + 80) = v3;
    v8 = *(uint32_u *)&local_218[208];
    *(uint32_u *)&local_218[208] = v8 + 1;
    *(uint32_u *)(local_258 + ((int64_t)v8 << 2) + 80) = 0xf9b206b;
    v9 = *(int32_u *)&local_218[208];
    *(ptr_u *)local_218 = &local_218[16];
    *(uint64_u *)&local_218[8] = v9;
    v10 = (uint32_t)sub_14238f980(v5, ((void *)(v4->f0x10_64)), v3);
    v11 = this->f0x48c_32;
    v12 = this->f0x90_64 + (v11 << 3);
    if (*(uint32_u *)(*(uint64_u *)v12 + 4) != 0) {
        *(uint64_u *)&local_258[56] = v10;
        v13 = 0;
        v14 = 0;
        do {
            if (v10 != 0 && (v13 & 1) == 0) {
                v13 = v14 >= *(uint64_u *)&local_258[56];
            }
            v15 = *(uint32_u *)&local_218[208];
            v16 = v15 + 1;
            *(uint32_u *)&local_218[208] = v16;
            *(uint32_u *)(local_258 + ((int64_t)v15 << 2) + 80) = v14;
            v17 = *(int32_u *)&local_218[208];
            *(ptr_u *)local_218 = &local_218[16];
            *(uint64_u *)&local_218[8] = v17;
            v18 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)v12 + 8) + (v14 << 3));
            if (v18 != NULL) {
                v19 = *(uint32_u *)(VCALL(v18, 1)(v18, v16, v11)   + 104);
                v20 = (struct class_146209118 *)sub_144f97130(48);
                if (v20 == NULL) {
                    sub_141b19dd0(((struct class_1463158c0 *)((v13 & 1) != 0 ? *(uint64_u *)&local_258[40] : *(uint64_u *)&local_258[48])), 0);
                } else {
                    v21 = *(uint32_u *)&local_218[208];
                    *(uint32_u *)&local_140[8] = 1;
                    *(ptr_u *)local_140 = (void *)&g_146318d70;
                    *(v256_u *)&local_120[160] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_120[128] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_120[96] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_120[64] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_120[32] = v256(0, 0, 0, 0);
                    *(v256_u *)local_120 = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_120[192] = v21;
                    if (v21 == 0) {
                        v22 = 0;
                    } else {
                        memcpy(local_120, &local_218[16], (int64_t)v21 << 2);
                        v22 = *(uint32_u *)&local_120[192];
                    }
                    *(ptr_u *)&local_140[16] = local_120;
                    *(uint128_u *)v20 = 0;
                    *(uint64_u *)&local_140[24] = v22;
                    v20->f0x10_64 = 0;
                    ((struct class_146209118 *)(v20))->ctor_14();
                    v20->vt = ((struct class_146209118_vtbl *)((void *)&g_1466259a0));
                    v20->f0x10_64 = (uint64_t)&g_1466259f8;
                    v20->f0x18_64 = 0;
                    v20->f0x20_32 = v19;
                    v23 = VCALL(local_140, 1)(local_140);
                    v24 = ((struct class_1463158c0 *)(*(ptr_u *)&local_258[48]));
                    v20->f0x18_64 = v23;
                    v25 = (struct s_141b19dd0_0 *)((v13 & 1) != 0 ? *(uint64_u *)&local_258[40] : (uint64_t)v24);
                    v20->vt = ((struct class_146209118_vtbl *)((void *)&g_146625940));
                    v20->f0x10_64 = (uint64_t)&g_1461af828;
                    v20->f0x28_8 = 0;
                    sub_141b19dd0(v25, v20);
                }
            }
            if (*(uint64_u *)&local_218[8] != 0) {
                v26 = (int64_t)*(int32_u *)&local_218[208] - 1;
                *(uint32_u *)&local_218[208] = v26;
                *(ptr_u *)local_218 = &local_218[16];
                *(uint64_u *)&local_218[8] = v26;
            }
            v11 = this->f0x48c_32;
            v14 = v14 + 1;
            v12 = this->f0x90_64 + (v11 << 3);
        } while (v14 < *(uint32_u *)(*(uint64_u *)v12 + 4));
    }
    v27 = (struct s_142354c70_32 *)(*(uint64_u *)((char *)(this) + 0x80));
    ((uint64_t (*)(FD_ANYARGS))sub_14238f9c0)(v27->f0xc_32, v27->f0x10_64, v11,   &v28);
    v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_140388fa0(((char *)((void *)this)) + 1176, v_select32x4(insert128(v29, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v28)) < 1e-6f), 0, 32), (uint128_t)this->f0x494_32, v28), 2);
    return;
}

void sub_142355040(struct s_142355040_0 *a1)
{
    uint32_t v1, v2, v6, v8, v11, v13, v14, v18, v21, v26, v33;
    int32_t v3, v4, v7, v9, v20, v22, v23, v29;
    void *v5, *v12, *v25, *v31;
    struct s_142355040_32 *v10, *v16;
    struct s_141b96760_0 *v15;
    uint128_t v17;
    uint64_t v19, v24, v30, v32;
    struct s_142355040_37 *v27;
    struct s_141b19dd0_0 *v28;
    uint8_t local_258[52];
    uint8_t local_224[28];
    uint8_t local_208[212];
    uint8_t local_128[32];
    uint8_t local_108[196];

    v1 = a1->f0x48c_32;
    if ((int32_t)v1 < 0) {
        return;
    }
    v2 = *(uint32_u *)((*(uint64_u *)((char *)(a1) + 0x80)) + 12);
    *(uint32_u *)&local_258[48] = v2;
    if (v1 >= v2 || v1 >= a1->f0x8c_32) {
        return;
    }
    v3 = a1->f0x490_32;
    v4 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((int64_t)(int32_t)v1 << 3)) + 4);
    if (v3 >= v4) {
        return;
    }
    v5 = ((char *)((void *)a1)) + 280;
    *(ptr_u *)&local_224[12] = ((char *)((void *)a1)) + 1180;
    *(ptr_u *)&local_224[20] = ((char *)((void *)a1)) + 296;
    *(ptr_u *)&local_224[4] = ((char *)((void *)a1)) + 496;
    *(ptr_u *)&local_258[40] = v5;
    v6 = v3;
    v7 = v4;
    v8 = v1;
    do {
        v9 = v6 + 1;
        a1->f0x490_32 = v9;
        if (v9 < v7) {
            v6 = v9;
        } else {
            v10 = (struct s_142355040_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
            v11 = v10->f0xc_32;
            v12 = (void *)v10->f0x10_64;
            if ((uint32_t)sub_14238f860(v11, v12, v8) != 2) {
                v6 = v9;
                v5 = *(ptr_u *)&local_258[40];
            } else {
                v13 = v8 + 1;
                if (v13 >= *(uint32_u *)&local_258[48]) {
                    v6 = v9;
                } else {
                    sub_14238f800(v11, v12, local_208, v13);
                    sub_14238d1a0(local_224);
                    if (*(uint32_u *)local_208 == *(uint32_u *)local_224) {
                        v14 = a1->f0x48c_32 + 1;
                        a1->f0x48c_32 = v14;
                        a1->f0x490_32 = 0;
                        v15 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
                        v7 = *(uint32_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v14 << 3)) + 4);
                        sub_141b96570(((struct s_141b96570_0 *)(local_128)), 0xfefd5b7);
                        sub_1411cf120(((struct s_140014c20_0 *)(local_128)), a1->f0x488_32);
                        sub_141b96760(v15, 0xa053bda2, ((uint64_t)(local_128)));
                        v16 = (struct s_142355040_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
                        ((uint64_t (*)(FD_ANYARGS))sub_14238fa10)(v16->f0xc_32, v16->f0x10_64, a1->f0x48c_32,   &v17);
                        sub_140388fa0(((void *)(*(uint64_u *)&local_224[12])), v17, 2);
                        v18 = *(uint32_u *)&g_14a943768;
                        a1->f0x450_32 = v18 + (v18 == 0);
                    }
                    v6 = a1->f0x490_32;
                }
                v5 = *(ptr_u *)&local_258[40];
            }
        }
        if ((int32_t)v6 < 0 || (int32_t)v6 >= v7) {
            return;
        }
        *(v256_u *)&local_208[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_208 = v256(0, 0, 0, 0);
        if ((void *)v5 == local_208) {
            v19 = 0;
            goto continue_b18;
        }
        v20 = a1->f0x1e8_32;
        *(uint32_u *)&local_208[208] = v20;
        if (v20 == 0) {
            v19 = 0;
        } else {
            memcpy(&local_208[16], ((void *)(*(uint64_u *)&local_224[20])), (int64_t)v20 << 2);
            v19 = *(uint32_u *)&local_208[208];
        }
    continue_b18:
        v21 = a1->f0x48c_32;
        *(uint32_u *)&local_208[208] = v19 + 1;
        *(uint32_u *)(local_258 + ((int64_t)(int32_t)v19 << 2) + 96) = v21;
        v22 = *(uint32_u *)&local_208[208];
        *(uint32_u *)&local_208[208] = v22 + 1;
        *(uint32_u *)(local_258 + ((int64_t)v22 << 2) + 96) = 0xf9b206b;
        v23 = *(uint32_u *)&local_208[208];
        *(uint32_u *)&local_208[208] = v23 + 1;
        *(uint32_u *)(local_258 + ((int64_t)v23 << 2) + 96) = v6;
        v24 = *(int32_u *)&local_208[208];
        *(ptr_u *)local_208 = &local_208[16];
        *(uint64_u *)&local_208[8] = v24;
        v25 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x90_64 + ((uint64_t)v21 << 3)) + 8) + ((uint64_t)v6 << 3));
        v8 = v21;
    } while (v25 == NULL);
    v26 = *(uint32_u *)(VCALL(v25, 1)(v25)   + 104);
    v27 = (struct s_142355040_37 *)sub_144f97130(48);
    if (v27 == NULL) {
        v28 = ((struct class_1463158c0 *)(*(ptr_u *)&local_224[4]));
        v27 = NULL;
    } else {
        v29 = *(uint32_u *)&local_208[208];
        *(uint32_u *)&local_128[8] = 1;
        *(ptr_u *)local_128 = (void *)&g_146318d70;
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_108[160] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_108[192] = v29;
        if (v29 == 0) {
            v30 = 0;
        } else {
            memcpy(local_108, &local_208[16], (int64_t)v29 << 2);
            v30 = *(int32_u *)&local_108[192];
        }
        *(ptr_u *)&local_128[16] = local_108;
        *(uint64_u *)&local_128[24] = v30;
        v27->f0x10_64 = 0;
        *(uint128_u *)v27 = 0;
        ((struct class_146209118 *)((struct class_146209118 *)v27))->ctor_14();
        v27->f0x0_64 = (uint64_t)&g_1466259a0;
        v27->f0x10_64 = (uint64_t)&g_1466259f8;
        v27->f0x18_64 = 0;
        v31 = *(ptr_u *)local_128;
        v27->f0x20_32 = v26;
        v32 = VTCALL(v31, 1)(local_128);
        v28 = ((struct class_1463158c0 *)(*(ptr_u *)&local_224[4]));
        v27->f0x18_64 = v32;
        v27->f0x0_64 = (uint64_t)&g_146625940;
        v27->f0x10_64 = (uint64_t)&g_1461af828;
        v27->f0x28_8 = 0;
    }
    sub_141b19dd0(v28, v27);
    v33 = *(uint32_u *)&g_14a943768;
    a1->f0x450_32 = v33 + (v33 == 0);
    return;
}

void sub_142355470(struct s_142355470_0 *a1)
{
    struct s_142355470_32 *v1;
    uint64_t v2;

    v1 = (struct s_142355470_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
    v2 = sub_14238f860(v1->f0xc_32, ((void *)(v1->f0x10_64)), a1->f0x48c_32);
    sub_142355560(a1, (uint32_t)v2); return;
}

uint64_t sub_1423554b0(struct s_1423554b0_0 *a1, uint32_t a2)
{
    struct s_141b96760_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_38[24];

    a1->f0x450_32 = 0;
    v1 = ((struct s_141b96760_0 *)(*(ptr_u *)&g_1474fc240));
    sub_141b96570(((struct s_141b96570_0 *)(local_38)), 0xfefd5b7);
    sub_1411cf120(((struct s_140014c20_0 *)(local_38)), a1->f0x488_32);
    sub_141b96760(v1, 0xa053bda2, ((uint64_t)(local_38)));
    v2 = a1->f0x48c_32 + 1;
    if (v2 == *(uint32_u *)((*(uint64_u *)((char *)(a1) + 0x80)) + 12)) {
        v3 = sub_142354af0(a1);
        return v3;
    }
    if (a2 == 2) {
        v3 = sub_142354af0(a1);
        return v3;
    }
    if (a2 == 1) {
        sub_142308140(((struct s_142308140_0 *)(a1)), 0xbbd57bed);
        v3 = sub_140b84c30(((char *)((void *)a1)) + 1188, 0, 2);
        a1->f0x4a6_8 = 1;
        return v3;
    }
    if (a2 != 0) {
        return v2;
    }
    v3 = sub_142354af0(a1);
    return v3;
}

uint64_t sub_142355560(struct s_142355560_0 *a1, uint32_t a2)
{
    struct s_142355560_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_142355560_32 *)(*(uint64_u *)((char *)(a1) + 0x80));
    sub_14238f8b0(v1->f0xc_32, ((void *)(v1->f0x10_64)), &local_1c, a1->f0x48c_32);
    if (__builtin_expect(!!(local_1c == 0), 0)) {
        return sub_1423554b0(a1, a2);
    }
    a1->f0x454_32 = 0;
    v2 = *(uint32_u *)&g_14a943768;
    v3 = v2 + (v2 == 0);
    a1->f0x458_32 = v3;
    a1->f0x45c_32 = a2;
    return v3;
}

uint64_t sub_1423555d0(uint32_t a1, uint8_t a2)
{
    uint32_t local_24;
    uint8_t local_20[24];

    local_24 = a1;
    ((struct class_1461ca180 *)((struct class_1461ca180 *)local_20))->ctor(&local_24, a2);
    return sub_14224cd60(((struct s_14224cd60_0 *)(sub_1458a6500())), ((struct s_140004ce0_1 *)(local_20)));
}

void sub_142355610(struct s_142355610_0 *a1, struct s_142355610_1 *a2)
{
    struct s_142355610_32 *v1;
    uint32_t v2, v4;
    struct s_142355610_33 *v3;
    uint32_t local_20;
    uint8_t local_1c[4];

    sub_142390ca0(&local_20);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_20)   == 0) {
        sub_1423c1fe0(&local_20);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_20)   == 0) {
            sub_1423c2060(&local_20);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_20)   != 0) {
                sub_142355720(((struct s_142355720_0 *)(a1)));
            }
        } else {
            sub_142355040(a1);
        }
    } else {
        v1 = (struct s_142355610_32 *)a2->f0x18_64;
        if (v1 == NULL) {
            return;
        }
        sub_14237a0b0(local_1c);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, local_1c)   == 0) {
            return;
        }
        v2 = v1->f0x8_32;
        if (v2 == 0x25e8a5e1) {
            v3 = (struct s_142355610_33 *)(*(uint64_u *)((char *)(a1) + 0x80));
            sub_14238f880(v3->f0xc_32, ((void *)(v3->f0x10_64)), &local_20, a1->f0x48c_32);
            if (local_20 != 0) {
                v4 = *(uint32_u *)&g_14a943768;
                a1->f0x454_32 = v4 + (v4 == 0);
            }
        } else if (v2 == 0x6d2c81e7) {
            a1->f0x4a5_8 = 1;
        }
    }
    return;
}

void sub_142355720(struct s_142355720_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = VCALL(&a1->f0x1f0_64, 15)(((char *)((void *)a1)) + 496);
    if ((uint32_t)v1 == 0) {
        return;
    }
    v2 = a1->f0x20c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x210_64;
        v4 = *(ptr_u *)v3;
        memmove(v3, ((char *)(v3)) + 8, ((uint64_t)v2 << 3) - 8);
        a1->f0x20c_32 = a1->f0x20c_32 - 1;
        sub_14588dba0(((struct s_1400065c0_32 *)(((char *)((void *)a1)) + 496)), 0);
        v1 = (uint32_t)v1;
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    if ((uint32_t)v1 == 1) {
        sub_142355470(((struct class_1461b2d20 *)(a1))); return;
    }
    return;
}

int8_t class_1461b2d20::sub_1423557c0(uint32_t a2)
{
    uint64_t v1;

    v1 = sub_1422634d0(((struct s_142263350_0 *)(((char *)((void *)this)) + 152)), a2, this->f0x110_64);
    if ((uint8_t)v1 != 0) {
        this->f0x488_32 = a2;
    }
    return v1;
}

void sub_1423557f0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146861128;
    return;
}
