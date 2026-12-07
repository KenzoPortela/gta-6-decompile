#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142329a00.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/control/INPUT.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/system/system_140f2c3e0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141874920.h"
#include "americas/src/sub_story/game/system/system_141944c50.h"
#include "americas/src/sub_story/game/network/network_1419e5ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/control/control_14230a7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bb90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bc50.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_1423293e0.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/network/network_1423c2710.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/streaming/streaming_14583e640.h"
#include "americas/src/sub_story/game/text/text_1458ca620.h"

int8_t class_1461ba540::vf3(void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_20;
    uint32_t local_1c;

    ((void (*)(FD_ANYARGS))sub_14232a000)(&local_1c,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_1c == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_20 = v2;
        v3 = class_1461bc040__vf3(((uint64_t)((struct class_1461bc040 *)__noarg)), &local_20);
    }
    return v3;
}

void *class_1461ba540__vf4(uint64_t a1, void *a2)
{
    sub_14232a000(a2);
    return a2;
}

void *sub_142329a60(uint64_t a1, void *a2)
{
    class_1461bc040__vf4(((uint64_t)((struct class_1461bc040 *)__noarg)), a2);
    return a2;
}

int32_t sub_142329a80(void)
{
    return 168;
}

void class_1461ba540::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_24[4];
    uint8_t local_20[4];
    uint8_t local_1c[4];

    sub_141860a70(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   == 0) {
        sub_141860a90(local_20);
        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_20)   == 0) {
            sub_141860a80(local_24);
            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_24)   == 0) {
                sub_140f2c1d0(((struct class_1461b9c20 *)(this)), a2);
            }
        } else {
            sub_142329d70(((struct class_1461ba050 *)(this)));
            this->f0xa1_8 = 0;
        }
    } else {
        if (this->f0xa0_8 == 0) {
            sub_142329db0(((struct class_1461ba050 *)(this)));
            sub_140f2c3e0(((struct class_1461b9c20 *)(this)), __noarg);
        }
        this->f0xa1_8 = 1;
    }
    return;
}

int32_t class_1461ba540::vf21(void *a2)
{
    struct s_142329b40_32 *v1;
    uint32_t v2, v3;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[6];
    uint8_t local_68[6];
    uint64_t local_60;
    uint8_t local_50[24];
    uint32_t local_38;

    local_78 = this->f0x98_32;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, &local_78)   == 0), 1)) {
        return 0;
    }
    if (this->f0xa1_8 != 1 || this->f0x3c_8 != 1) {
        return 1;
    }
    v1 = (struct s_142329b40_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (v1->f0x153_8 == 1) {
        VCALL(a2, 1)(a2, &local_7c);
        ((struct class_1461aa090 *)((struct class_1461aa090 *)&local_60))->ctor(this);
        local_60 = (uint64_t)&g_1461bbff0;
        *(uint128_u *)local_50 = 0;
        *(uint64_u *)&local_50[16] = 0;
        ((struct class_146209118 *)((struct class_146209118 *)local_50))->ctor_14();
        local_38 = 0;
        *(ptr_u *)local_50 = (void *)&g_1461bbf80;
        *(ptr_u *)&local_50[16] = (void *)&g_1461af0a8;
        v2 = local_7c;
        if (v2 != 0) {
            local_74 = v2;
            *(uint16_u *)&local_68[4] = 7681;
            *(uint32_u *)local_68 = 11;
            *(uint32_u *)local_70 = 11;
            *(uint16_u *)&local_70[4] = 7681;
            sub_140592930(((struct s_14127ac00_0 *)(&local_38)), 4, ((uint64_t)local_68 & 0xffffffffffffff00) | 11, ((struct s_140063cc0_0 *)(local_70)), ((uint64_t)(&local_74)), 4, 11, ((uint64_t)(local_68)));
        }
        sub_144ec8b40();
        sub_1423c2cc0(((struct s_1423c2cc0_0 *)(sub_14583e680())), &local_60);
        sub_1458ca660(&local_80, 8);
        sub_142329e60(((struct class_1461ba050 *)(this)), ((struct s_14050c330_0 *)(v1)), local_80);
        local_60 = (uint64_t)&g_1461bbff0;
        *(ptr_u *)local_50 = (void *)&g_146209118;
        sub_144faf870(((struct class_146209118 *)(local_50)));
        v3 = 2;
    } else {
        v3 = 1;
    }
    return v3;
}

void class_1461ba540::vf23()
{
    sub_1422da100(((void *)(this->f0x48_64)), ((struct class_1461b8dd0 *)(this)));
    if (this->f0xa0_8 != 0 || this->f0xa1_8 != 1) {
        return;
    }
    sub_142329db0(((struct class_1461ba050 *)(this)));
    sub_140f2c3e0(((struct class_1461b9c20 *)(this)), __noarg); return;
}

void class_1461ba540::vf24()
{
    if (this->f0xa0_8 != 0 || this->f0xa1_8 != 1) {
        return;
    }
    sub_142329db0(((struct class_1461ba050 *)(this)));
    sub_140f2c3e0(((struct class_1461b9c20 *)(this)), __noarg); return;
}

void sub_142329d60(struct s_142329d70_0 *a1)
{
    sub_142329d70(a1); return;
}

void sub_142329d70(struct s_142329d70_0 *a1)
{
    struct s_142329d70_32 *v1;

    if (a1->f0x94_8 == 1) {
        v1 = (struct s_142329d70_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 144);
            a1->f0x94_8 = 0;
        }
    }
    return;
}

void sub_142329db0(struct s_142329db0_0 *a1)
{
    sub_142329e10(((struct class_1461bebd0 *)(a1)), a1->f0x98_32); return;
}

uint64_t sub_142329dc0(struct s_142329dc0_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64))))) + 339);
    return sub_142329df0(a1->f0x3c_8, (a2 & 0xffffffffffffff00) | a1->f0x50_8, v1);
}

uint64_t sub_142329df0(uint8_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    if ((a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | ((((uint8_t)a2 & 2) >> 1) | a3);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_142329e10(struct s_142329e10_0 *a1, uint32_t a2)
{
    struct s_142329e10_32 *v1;
    uint32_t local_14;

    if (a1->f0x94_8 == 0) {
        v1 = (struct s_142329e10_32 *)a1->f0x48_64;
        if (v1 != NULL) {
            sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_14, a2);
            a1->f0x90_32 = local_14;
            a1->f0x94_8 = 1;
        }
    }
    return;
}

int32_t sub_142329e60(struct s_142329e60_0 *a1, struct s_14059a980_0 *a2, uint32_t a3)
{
    void *v1, *v6, *v8, *v10;
    uint32_t v2, v3, v7, v9, v11, v12;
    struct class_1461ba660 *v4;
    uint8_t v5;
    uint32_t local_48;

    v1 = (void *)a1->f0x40_64;
    if (a1->f0x78_32 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_14230bb90(((char *)((void *)a1)) + 120, v1, (uint8_t)a3);
        if (v3 == 2) {
            return 2;
        }
        v2 = v3;
    }
    v4 = (struct class_1461ba660 *)a1->f0x68_64;
    if (v4 == NULL) {
        v5 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf6)(v4)   == 0) {
        v5 = 0;
    } else {
        v5 = (uint8_t)((struct class_1461ba660 *)((struct class_1461ba660 *)a1->f0x68_64))->vf10(__noarg, a2, a3);
    }
    v6 = (void *)a1->f0x70_64;
    if (v6 == NULL) {
        v7 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a1->f0x70_64;
        local_48 = 0x7fffffff;
        v9 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_140bb7060)(v8, &g_1474f8e98);
        if (v9 == 2) {
            return 2;
        }
        v7 = v9;
    }
    v10 = (void *)a1->f0x60_64;
    if (v10 == NULL) {
        v11 = 0;
    } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   == 0) {
        v11 = 0;
    } else {
        v12 = (uint32_t)sub_14230bc50(((void *)(a1->f0x60_64)), a2, v1, a3);
        if (v12 == 2) {
            return 2;
        }
        v11 = v12;
    }
    return (uint32_t)((v11 == 1) | (v7 == 1) | ((v2 == 1) | v5));
}

struct class_1461bbff0 *class_1461bbff0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bbff0_vtbl *)((void *)&g_1461bbff0));
    this->f0x10_64 = (uint64_t)&g_146209118;
    sub_144faf870(((struct class_146209118 *)(((char *)((void *)this)) + 16)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void *class_1461bc040__vf4(uint64_t a1, void *a2)
{
    sub_142329ff0(a2);
    return a2;
}

void sub_142329ff0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146868718;
    return;
}

void sub_14232a000(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146869000;
    return;
}

int8_t class_1461bc040__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142329ff0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461becb0__vf3(((uint64_t)((struct class_1461becb0 *)__noarg)), &local_18);
    }
    return v3;
}

int8_t class_1461becb0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14232a090)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1423229a0(__noarg, &local_18);
    }
    return v3;
}

void sub_14232a090(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468686d0;
    return;
}
