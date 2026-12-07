#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423315f0.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/system/system_140f2c3e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/system/system_141944c50.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/network/network_1419e5ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_142252320.h"
#include "americas/src/sub_story/game/control/control_142260c90.h"
#include "americas/src/sub_story/game/control/control_142260ee0.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/control/control_1422f90f0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/control/control_14230a7e0.h"
#include "americas/src/sub_story/game/control/control_142329a00.h"
#include "americas/src/sub_story/game/control/control_14232c610.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a81490.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

int8_t class_1461beb30__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142331650)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461beb30__vf4(uint64_t a1, void *a2)
{
    sub_142331650(a2);
    return a2;
}

void sub_142331650(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468682f8;
    return;
}

void sub_142331660(uint64_t a1, struct class_1461bea00 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461bc040 *)((struct class_1461bc040 *)a2))->ctor();
        a2->f0xa0_32 = 0;
        a2->vt = ((struct class_1461bea00_vtbl *)((void *)&g_1461bea00));
        a2->f0x8_64 = (uint64_t)&g_1461beae0;
        a2->f0x10_64 = (uint64_t)&g_1461beaf0;
        a2->f0x18_64 = (uint64_t)&g_1461beb00;
        a2->f0x20_64 = (uint64_t)&g_1461beb10;
        a2->f0x28_64 = (uint64_t)&g_1461beb20;
    }
    return;
}

int8_t class_1461bea00::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_142331c00)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461bc040__vf3(((uint64_t)((struct class_1461bc040 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461bea00__vf4(uint64_t a1, void *a2)
{
    sub_142331c00(a2);
    return a2;
}

int32_t class_1461bea00::vf21(void *a2)
{
    struct s_142331730_32 *v1;
    uint32_t v2, v6, v10, v13, v14;
    struct s_142331730_33 *v3;
    struct s_142a26980_0 *v4;
    struct s_140591110_0 *v5;
    uint64_t v7, v8, v9;
    struct s_142a26980_0 *v11;
    struct s_140591110_0 *v12;
    void *v15;
    uint8_t local_a0[12];
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint64_t local_70;
    uint8_t local_60[24];
    uint32_t local_48;
    uint8_t local_40[6];

    local_78 = this->f0x98_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_78)   == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(this->f0x3c_8 != 1), 1)) {
        return 1;
    }
    v1 = (struct s_142331730_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v1->f0x153_8 != 1) {
        return 1;
    }
    VCALL(a2, 1)(a2, &local_7c);
    ((struct class_1461aa090 *)((struct class_1461aa090 *)&local_70))->ctor(this);
    local_70 = (uint64_t)&g_1461bbff0;
    *(uint128_u *)local_60 = 0;
    *(uint64_u *)&local_60[16] = 0;
    ((struct class_146209118 *)((struct class_146209118 *)local_60))->ctor_14();
    local_48 = 0;
    *(ptr_u *)local_60 = (void *)&g_1461bbf80;
    *(ptr_u *)&local_60[16] = (void *)&g_1461af0a8;
    v2 = local_7c;
    if (v2 != 0) {
        local_74 = v2;
        *(uint16_u *)&local_a0[4] = 7681;
        *(uint32_u *)local_a0 = 11;
        *(uint32_u *)local_40 = 11;
        *(uint16_u *)&local_40[4] = 7681;
        sub_140592930(((struct s_14127ac00_0 *)(&local_48)), 4, ((uint64_t)local_a0 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_40)), ((uint64_t)(&local_74)), 4, 11, ((uint64_t)(local_a0)));
    }
    sub_144ec8b40();
    sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_70);
    v3 = (struct s_142331730_33 *)sub_142253530(a2);
    if (v3 == NULL || v3->f0xc_8 != 1) {
        if (this->f0xa0_32 != 0) {
            v4 = (struct s_142a26980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
            sub_141998570(local_a0);
            v5 = (struct s_140591110_0 *)sub_142a26980(v4, local_a0);
            if (v5 != NULL) {
                v6 = this->f0xa0_32;
                if (v6 != 0x62996ffd) {
                    *(ptr_u *)local_a0 = (void *)&g_146316ec0;
                    *(uint32_u *)&local_a0[8] = v6;
                } else {
                    *(ptr_u *)local_a0 = (void *)&g_146316f10;
                    *(uint8_t *)&local_a0[8] = 1;
                }
                sub_140591110(v5, ((uint64_t)(local_a0)));
            }
        }
        v7 = (uint64_t)local_8c;
        v8 = 8;
        v9 = v7;
    } else {
        v10 = v3->f0x8_32;
        if (v10 == 2) {
            if (this->f0xa0_32 != 0) {
                v11 = (struct s_142a26980_0 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
                sub_141998570(local_a0);
                v12 = (struct s_140591110_0 *)sub_142a26980(v11, local_a0);
                if (v12 != NULL) {
                    v13 = this->f0xa0_32;
                    if (v13 != 0x62996ffd) {
                        *(ptr_u *)local_a0 = (void *)&g_146316ec0;
                        *(uint32_u *)&local_a0[8] = v13;
                    } else {
                        *(ptr_u *)local_a0 = (void *)&g_146316f10;
                        *(uint8_t *)&local_a0[8] = 1;
                    }
                    sub_140591110(v12, ((uint64_t)(local_a0)));
                }
            }
            v7 = (uint64_t)local_88;
            v8 = 8;
            v9 = v7;
        } else {
            if (v10 == 1) {
                v7 = (uint64_t)local_84;
                v8 = 512;
            } else {
                if (v10 != 0) {
                    v14 = 1;
                    goto L_b11;
                }
                v7 = (uint64_t)local_80;
                v8 = 256;
            }
            v9 = v7;
        }
    }
    sub_1458ca660(((void *)(v7)), v8);
    if ((uint32_t)sub_142329e60(((struct class_1461ba050 *)(this)), ((struct s_14050c330_0 *)(v1)), *(uint32_u *)v9) == 0) {
        v14 = 2;
    } else {
        v15 = (void *)this->f0x60_64;
        if (v15 == NULL) {
            sub_142a81490(((struct s_142a81490_0 *)(*(uint64_u *)&g_14999aba0)), 1);
            v14 = 2;
        } else {
            sub_1422f9190(local_a0);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 0))(v15, local_a0)   != 0) {
                v14 = 2;
            } else {
                sub_142a81490(((struct s_142a81490_0 *)(*(uint64_u *)&g_14999aba0)), 1);
                v14 = 2;
            }
        }
    }
L_b11:
    local_70 = (uint64_t)&g_1461bbff0;
    *(ptr_u *)local_60 = (void *)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(local_60)));
    return v14;
}

int32_t class_1461bea00::vf22(void *a2)
{
    uint32_t v1, v2;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[6];
    uint8_t local_58[6];
    uint64_t local_50;
    uint8_t local_40[24];
    uint32_t local_28;

    local_68 = this->f0x98_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_68)   == 0 || this->f0x8c_8 != 1), 1)) {
        v1 = 0;
    } else {
        VCALL(a2, 1)(a2, &local_6c);
        ((struct class_1461aa090 *)((struct class_1461aa090 *)&local_50))->ctor(this);
        local_50 = (uint64_t)&g_1461bbf30;
        *(uint128_u *)local_40 = 0;
        *(uint64_u *)&local_40[16] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_40))->ctor_14();
        local_28 = 0;
        *(ptr_u *)local_40 = (void *)&g_1461bbf80;
        *(ptr_u *)&local_40[16] = (void *)&g_1461af0a8;
        v2 = local_6c;
        if (v2 != 0) {
            local_64 = v2;
            *(uint16_u *)&local_58[4] = 7681;
            *(uint32_u *)local_58 = 11;
            *(uint32_u *)local_60 = 11;
            *(uint16_u *)&local_60[4] = 7681;
            sub_140592930(((struct s_14127ac00_0 *)(&local_28)), 4, ((uint64_t)local_58 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_60)), ((uint64_t)(&local_64)), 4, 11, ((uint64_t)(local_58)));
        }
        sub_144ec8b40();
        sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_50);
        local_50 = (uint64_t)&g_1461bbf30;
        *(ptr_u *)local_40 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_40)));
        v1 = 1;
    }
    return v1;
}

void class_1461bea00::vf23()
{
    sub_1422da100(((void *)(this->f0x48_64)), ((struct class_1461b8dd0 *)(this)));
    sub_142329db0(((struct class_1461ba050 *)(this)));
    sub_140f2c3e0(((struct class_1461b9c20 *)(this)), __noarg); return;
}

void class_1461bea00::vf24()
{
    sub_142329db0(((struct class_1461ba050 *)(this)));
    sub_140f2c3e0(((struct class_1461b9c20 *)(this)), __noarg); return;
}

void sub_142331c00(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468682d8;
    return;
}
