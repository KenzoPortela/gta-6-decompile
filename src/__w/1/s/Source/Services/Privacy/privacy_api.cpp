#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "__w/1/s/Source/Services/Presence/presence_api.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140091b20.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_140176120.h"
#include "americas/src/sub_story/game/network/network_140176190.h"
#include "americas/src/sub_story/game/network/network_1401761e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/network/network_140bc5c60.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_14189bf90.h"
#include "americas/src/sub_story/game/network/network_14190a010.h"
#include "americas/src/sub_story/game/network/network_14190a050.h"
#include "americas/src/sub_story/game/network/network_141921780.h"
#include "americas/src/sub_story/game/network/network_1419db790.h"
#include "americas/src/sub_story/game/network/network_141c12e50.h"
#include "americas/src/sub_story/game/network/network_141c39e10.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceaca0.h"
#include "americas/src/sub_story/game/network/network_141cf8bd0.h"
#include "americas/src/sub_story/game/audio/audio_141d0cf50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a290.h"
#include "americas/src/sub_story/game/network/network_141d5d1a0.h"
#include "americas/src/sub_story/game/network/network_141df4b00.h"
#include "americas/src/sub_story/game/network/network_1422193b0.h"
#include "americas/src/sub_story/game/network/network_14221f670.h"
#include "americas/src/sub_story/game/network/network_143dadd00.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_144f136c0.h"
#include "americas/src/sub_story/game/network/network_144f507b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1455e0fcc.h"
#include "americas/src/sub_story/game/network/network_1455e1050.h"
#include "americas/src/sub_story/game/network/network_1455e10b0.h"
#include "americas/src/sub_story/game/network/network_1455e1150.h"
#include "americas/src/sub_story/game/network/network_1455e11cc.h"
#include "americas/src/sub_story/game/network/network_1455e126c.h"
#include "americas/src/sub_story/game/network/network_1455e12f8.h"
#include "americas/src/sub_story/game/network/network_1455e1368.h"
#include "americas/src/sub_story/game/network/network_1455e13e8.h"
#include "americas/src/sub_story/game/network/network_1455e1468.h"
#include "americas/src/sub_story/game/network/network_1455e14cc.h"
#include "americas/src/sub_story/game/network/network_1455e155c.h"
#include "americas/src/sub_story/game/network/network_1455e15dc.h"
#include "americas/src/sub_story/game/network/network_1455e164c.h"
#include "americas/src/sub_story/game/network/network_1455e16b0.h"
#include "americas/src/sub_story/game/network/network_1455e1730.h"
#include "americas/src/sub_story/game/network/network_1455e17b0.h"
#include "americas/src/sub_story/game/network/network_1455e1840.h"
#include "americas/src/sub_story/game/network/network_1455e18c0.h"
#include "americas/src/sub_story/game/network/network_1455e197c.h"
#include "americas/src/sub_story/game/network/network_1455e1a20.h"
#include "americas/src/sub_story/game/network/network_1455e1aa0.h"
#include "americas/src/sub_story/game/network/network_1455e1b30.h"
#include "americas/src/sub_story/game/network/network_1455e1bd4.h"
#include "americas/src/sub_story/game/network/network_1455e1c54.h"
#include "americas/src/sub_story/game/network/network_1455e1ce4.h"
#include "americas/src/sub_story/game/network/network_1455e1d94.h"
#include "americas/src/sub_story/game/network/network_1455e1e24.h"
#include "americas/src/sub_story/game/network/network_1455e2338.h"
#include "americas/src/sub_story/game/network/network_1455e23c8.h"
#include "americas/src/sub_story/game/network/network_1455e2478.h"
#include "americas/src/sub_story/game/network/network_1455e2510.h"
#include "americas/src/sub_story/game/network/network_1455e25c0.h"
#include "americas/src/sub_story/game/network/network_1455e2658.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1455eb450.h"
#include "americas/src/sub_story/game/network/network_1455eb650.h"
#include "americas/src/sub_story/game/network/network_1455eb6f0.h"
#include "americas/src/sub_story/game/network/network_1455eb7d0.h"
#include "americas/src/sub_story/game/network/network_1455fa210.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_145613890.h"
#include "americas/src/sub_story/game/network/network_145613ed0.h"
#include "americas/src/sub_story/game/network/network_145614d00.h"
#include "americas/src/sub_story/game/network/network_145620820.h"
#include "americas/src/sub_story/game/network/network_145620850.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14571d5b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1457dc9e0.h"
#include "americas/src/sub_story/game/network/network_1458003a0.h"
#include "americas/src/sub_story/game/network/network_14583e800.h"
#include "americas/src/sub_story/game/network/network_14585e500.h"
#include "americas/src/sub_story/game/network/network_1458888f0.h"
#include "americas/src/sub_story/game/network/network_145895b30.h"
#include "americas/src/sub_story/game/network/network_1459cc760.h"
#include "americas/src/sub_story/game/network/network_1459ebca0.h"
#include "americas/src/sub_story/game/network/network_145b07950.h"
#include "americas/src/sub_story/game/network/network_145b07980.h"
#include "americas/src/sub_story/game/network/network_145b1c160.h"
#include "americas/src/sub_story/game/network/network_145b1c1e0.h"
#include "americas/src/sub_story/game/network/network_145b2ae80.h"
#include "americas/src/sub_story/game/network/network_145c8f930.h"
#include "americas/src/sub_story/game/network/network_145db1e60.h"
#include "americas/src/sub_story/game/network/network_145db1ea0.h"
#include "americas/src/sub_story/game/network/network_145ea6940.h"
#include "americas/src/sub_story/game/network/network_145efdb30.h"
uint64_t std__Xlength_error(FD_ANYARGS);

struct class_14654d200 *class_14654d200::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

uint64_t class_14654d200::vf2()
{
    void *v1;
    uint32_t v2;
    struct s_143db0d20_32 *v3, *v4, *v7, *v9, *v10;
    uint64_t v5;
    struct s_143db1a10_0 *v6;
    bool v8;

    v1 = ((char *)((void *)this)) + 48;
    sub_1422193b0(((struct s_1422193b0_0 *)(v1)));
    *(uint128_u *)v1 = 0;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v2 = this->f0x300_32;
    if (v2 == 0) {
        this->f0x300_32 = 0;
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)))));
    }
    v3 = ((struct s_143db0d20_32 *)(((char *)((void *)this)) + 712));
    v4 = ((struct s_143db0d20_32 *)(((char *)((void *)this)) + 696));
    v5 = 0;
    do {
        v6 = ((struct s_141d4a290_0 *)(*(ptr_u *)(((char *)((void *)this)) + (v5 << 3) + 736)));
        if (v6 == NULL) goto continue_b8;
        v7 = v3;
        do {
            v7 = (struct s_143db0d20_32 *)v7->f0x0_64;
            v8 = v3 == v7;
        } while (!v8 && (uint64_t)v7 + 16 != (uint64_t)v6);
        if (__builtin_expect(!!(v8), 0)) {
            sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
        } else {
            v9 = (struct s_143db0d20_32 *)v7->f0x0_64;
            v10 = (struct s_143db0d20_32 *)v7->f0x8_64;
            v9->f0x8_64 = (uint64_t)v10;
            v10->f0x0_64 = (uint64_t)v9;
            v7->f0x8_64 = (uint64_t)v7;
            v7->f0x0_64 = (uint64_t)v4;
            v7->f0x8_64 = this->f0x2c0_64;
            this->f0x2c0_64 = (uint64_t)v7;
            *(ptr_u *)v7->f0x8_64 = v7;
            sub_143db1a10(v6);
            this->f0x2d8_64 = this->f0x2d8_64 - 1;
        }
    continue_b8:
        v5 = v5 + 1;
    } while (v5 != v2);
    this->f0x300_32 = 0;
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)))));
}

struct s_140143bb0_42 *class_14654d200::vf9(struct s_140143bb0_42 *a2, uint32_t a3)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (void *)sub_1401761e0(this, a3);
    if (v1 == NULL) {
        a2->f0x2_8 = 0;
        v2 = 0;
    } else {
        v3 = (uint32_t)strlen(v1);
        v2 = v3 < 51 ? (int64_t)(int32_t)v3 : 51;
        memcpy(((char *)((void *)a2)) + 2, v1, v2);
        *(uint8_t *)(((char *)((void *)a2)) + v2 + 2) = 0;
    }
    a2->f0x0_16 = v2;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return a2;
}

int8_t class_14654d200::vf11(int32_t a2)
{
    bool v1;

    v1 = sub_1401761e0(this, (uint32_t)a2) != 0;
    return v1;
}

int32_t class_14654d200__vf15(uint64_t a1, uint32_t a2, uint64_t a3, struct s_143db1a60_0 *a4)
{
    return sub_143db1a60(a4, a2, a3);
}

int8_t class_14654d200__vf18(uint64_t a1, uint64_t a2, uint64_t a3, struct s_143db0ee0_3 *a4)
{
    uint32_t v1, v3;
    bool v2;

    if (a4 == NULL) {
        return 1;
    }
    if (a4->f0x0_32 != 1) {
        a4->f0x0_32 = 1;
    }
    a4->f0x4_32 = 0;
    v1 = atomic_cas32((uint64_t)a4, 1, 3);
    v2 = v1 == 1;
    v3 = v2 ? 1 : (uint64_t)v1;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v3);
    }
    return 1;
}

int8_t class_14654d200__vf19(uint64_t a1, uint64_t a2, struct s_143db0f50_2 *a3)
{
    uint32_t v1, v3;
    bool v2;

    if (a3 == NULL) {
        return 1;
    }
    if (a3->f0x0_32 != 1) {
        a3->f0x0_32 = 1;
    }
    a3->f0x4_32 = 0;
    v1 = atomic_cas32((uint64_t)a3, 1, 3);
    v2 = v1 == 1;
    v3 = v2 ? 1 : (uint64_t)v1;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v3);
    }
    return 1;
}

int8_t class_14654d200__vf20(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_143db0fc0_32 *v1;
    uint32_t v2, v4;
    bool v3;

    v1 = (struct s_143db0fc0_32 *)a6;
    if (v1 == NULL) {
        return 1;
    }
    if (v1->f0x0_32 != 1) {
        v1->f0x0_32 = 1;
    }
    v1->f0x4_32 = 0;
    v2 = atomic_cas32((uint64_t)v1, 1, 3);
    v3 = v2 == 1;
    v4 = v3 ? 1 : (uint64_t)v2;
    if (__builtin_expect(!!(v2 != 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 126, 0x2ac1ef23, 3, v4);
    }
    return 1;
}

int8_t sub_143db1030(void)
{
    return *(uint8_t *)&g_1498c0e98;
}

void class_14654d200::sub_143db1040(uint32_t a2)
{
    uint64_t v1;
    struct s_143db1a10_0 *v2;
    struct s_143db1040_32 *v3, *v4, *v6, *v7;
    bool v5;
    uint8_t local_30[13];

    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = (uint64_t)this + ((uint64_t)a2 << 3) + 736;
    v2 = ((struct s_141d4a290_0 *)(*(ptr_u *)v1));
    sub_143db1a00(v2);
    v3 = ((struct s_143db0d20_32 *)(((char *)((void *)this)) + 712));
    v4 = v3;
    do {
        v4 = (struct s_143db1040_32 *)v4->f0x0_64;
        v5 = v3 == v4;
    } while (!v5 && (uint64_t)v4 + 16 != (uint64_t)v2);
    if (__builtin_expect(!!(v5), 0)) {
        sub_1402675a0(((uint64_t)(&g_146dd5b58)), 1, __noarg, 341, 0xc210bf52, 0);
    } else {
        v6 = (struct s_143db1040_32 *)v4->f0x0_64;
        v7 = (struct s_143db1040_32 *)v4->f0x8_64;
        v6->f0x8_64 = (uint64_t)v7;
        v7->f0x0_64 = (uint64_t)v6;
        v4->f0x8_64 = (uint64_t)v4;
        v4->f0x0_64 = (uint64_t)this + 696;
        v4->f0x8_64 = this->f0x2c0_64;
        this->f0x2c0_64 = (uint64_t)v4;
        *(ptr_u *)v4->f0x8_64 = v4;
        sub_143db1a10(v2);
        this->f0x2d8_64 = this->f0x2d8_64 - 1;
    }
    *(uint64_u *)v1 = 0;
    *(ptr_u *)local_30 = (void *)&g_14654dad0;
    *(uint32_u *)&local_30[8] = a2;
    *(uint8_t *)&local_30[12] = 0;
    ((struct class_14654dad0 *)(local_30))->sub_143db1520();
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return;
}

void class_14654d200::sub_143db1140(int32_t a2, void *a3)
{
    int64_t v1, v3, v5, v6, v7, v9;
    struct s_143db1140_32 *v2;
    struct class_146187b80 *v4;
    bool v8;
    int32_t v10;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[21];
    uint64_t local_80;
    uint8_t local_78[13];
    uint8_t local_68[52];

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 3))(a3)   == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 515, 0x65e1b436); return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
    v1 = a2;
    *(uint8_t *)(((char *)((void *)this)) + (v1 << 6) + 776) = 0;
    v2 = (struct s_143db1140_32 *)sub_145efdb30(((struct s_145efdb30_0 *)(((char *)((void *)this)) + 88)));
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        sub_145b07950(v2);
        *(ptr_u *)(((char *)((void *)this)) + ((uint64_t)(uint32_t)a2 << 3) + 736) = v2;
        v3 = VCALL(a3, 1)(a3);
        sub_145c8f930(&local_80, (uint32_t)v3);
        v4 = (struct class_146187b80 *)local_80;
        *(uint128_t *)local_98 = 0;
        *(uint64_u *)&local_98[13] = 0;
        if (__builtin_expect(!!((uint8_t)sub_145ea6940(((struct class_146568df0 *)(v4))) == 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 538, 0xfd5db717);
        } else {
            sub_1455de420(v4->f0x10_64, 0, 21, local_98, 0);
        }
        *(v256_u *)&local_68[20] = v256(0, 0, 0, 0);
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        sub_141c12e50(local_68, local_98, 52);
        v5 = (uint64_t)this + (v1 << 3) + 8;
        v6 = *(uint64_u *)v5;
        local_a8 = v6;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            if ((uint8_t)sub_145ea6940(((struct class_146568df0 *)(v4))) == 0) {
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 555, 0xfd5db717);
            } else {
                sub_1455eb450(v4->f0x10_64, &local_a8);
            }
        }
        *(uint64_u *)v5 = 0;
        v7 = VCALL(a3, 2)(a3);
        local_a0 = (uint64_t)v4;
        v8 = v4 == NULL;
        if (!v8) {
            sub_1407d50f0(((struct class_146568df0 *)(v4)));
        }
        sub_143db13a0(v2, (uint32_t)a2, ((uint64_t)(local_98)), ((uint64_t)(local_68)), local_a8, ((uint64_t)(&local_a0)), v7);
        v9 = VCALL(a3, 3)(a3);
        v10 = v2->f0x78_32;
        *(ptr_u *)local_78 = (void *)&g_14654dad0;
        *(uint32_u *)&local_78[8] = v10;
        *(uint8_t *)&local_78[12] = v9;
        ((struct class_14654dad0 *)(local_78))->sub_143db1520((uint64_t)((uint8_t)v10));
        if (!v8) {
            sub_14190a010(((struct class_146568df0 *)(v4)));
        }
    } else {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 527, 0x420a591f);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
    return;
}

void sub_143db13a0(struct s_143db13a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_145614d00_0 *v1;
    struct s_14190a010_0 *v2;
    int64_t v3, v4, v7, v10;
    void *v5;
    struct s_143db13a0_32 *v6;
    uint8_t v8;
    int32_t v9, v11;
    struct s_1407d50f0_0 *v12;
    uint8_t local_39;
    uint8_t local_38[8];
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_145614d00_0 *)a5;
    local_30 = a3;
    local_28 = a4;
    a1->f0x78_32 = a2;
    sub_144dac8f0(a1, &local_30, 21);
    sub_144dac8f0(((char *)((void *)a1)) + 21, &local_28, 52);
    sub_143db18c0(local_38, v1);
    v2 = (struct s_14190a010_0 *)a1->f0x50_64;
    v3 = *(uint64_u *)local_38;
    a1->f0x50_64 = v3;
    if (v2 != NULL) {
        sub_14190a010(v2);
        v3 = a1->f0x50_64;
    }
    v4 = a7;
    v5 = (void *)a6;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 97, 0xdcce56c2);
        sub_1455eb650(v1);
    }
    sub_145db1e60(((char *)((void *)a1)) + 104, ((struct class_146568df0 *)(*(uint64_u *)v5)));
    a1->f0x70_64 = v4;
    a1->f0x80_8 = a1->f0x80_8 | 1;
    local_39 = 0;
    *(uint32_u *)local_38 = 0;
    v6 = (struct s_143db13a0_32 *)a1->f0x68_64;
    if (__builtin_expect(!!((uint8_t)sub_145ea6940(v6) == 0), 0)) {
        v7 = sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 111, 0xcdab2f6a);
        v8 = a1->f0x80_8 & 0xfd;
        v9 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1455de330)(v6->f0x10_64);
        v10 = ((int32_t (*)(FD_ANYARGS))sub_1455de4cc)(*(uint64_u *)(a1->f0x68_64 + 16));
        v11 = *(uint32_u *)local_38;
        v8 = (a1->f0x80_8 & 0xfd) | (local_39 << 1);
        v9 = v11 - 1 < 3 ? v11 : 0;
    }
    a1->f0x80_8 = v8;
    a1->f0x7c_32 = v9;
    v12 = ((struct class_146568df0 *)(*(ptr_u *)v5));
    if (v12 != NULL) {
        sub_14190a010(v12);
    }
    return;
}

uint64_t class_14654dad0::sub_143db1520(uint64_t x1)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5, v6, v7, v8, v12, v18, v19, v20, v23, v32;
    bool v9, v10;
    uint8_t v11, v13, v16, v29;
    void *v14, *v27;
    struct class_14654dad0 *v15;
    uint32_t v17, v21, v22, v24, v25, v26, v30, v31, v33, v34, v35;
    struct class_14654dad0 *v28;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    if (__builtin_expect(!!(*(uint8_t *)&g_1498c0ed8 == 2), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146dd5b58;
        v2 = 5;
        v3 = 362;
        v4 = 0xc95574d4;
    } else {
        v5 = sub_14512a480(0);
        v6 = sub_14512a480(1);
        v7 = *(uint64_u *)&g_1498c0ef0;
        v8 = *(uint64_u *)&g_1498c0f10;
        v9 = v7 == 0;
        v10 = v8 == 0;
        if (__builtin_expect(!!(((v7 != 0) & (uint8_t)v5) == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498c0eb0)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_1498c0ee0)), this);
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0)));
            v8 = *(uint64_u *)&g_1498c0f10;
        }
        v11 = (v8 != 0) & (uint8_t)v6;
        if (__builtin_expect(!!(v11 == 1), 0)) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_1498c0eb0)));
            sub_14571d5b0(((struct s_140268ef0_0 *)(&g_1498c0f00)), this);
            v12 = ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c0eb0)))));
        } else {
            v12 = (v8 & 0xffffffffffffff00) | v11;
        }
        if (__builtin_expect(!!(*(uint32_u *)&g_1498c0edc != -1), 1)) {
            v13 = (uint8_t)v6 | v10;
            if (((uint8_t)v5 | v9) == 0) {
                v14 = *(ptr_u *)&g_1498c0ed0;
                if (v14 != NULL) {
                    v15 = (struct class_14654dad0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v14, 16, 0);
                    if (v15 != NULL) {
                        v16 = 1;
                        goto L_b10;
                    }
                }
                v15 = (struct class_14654dad0 *)sub_144f97130(16);
                if (__builtin_expect(!!(v15 == NULL), 0)) {
                    v17 = *(uint32_u *)&g_1498c0f6c;
                    local_40 = 16;
                    local_50 = 83;
                    local_58 = 0xc52ca8ea;
                    v18 = (uint64_t)&g_146dd5b58;
                    v19 = 4;
                    v20 = 406;
                    goto L_b22;
                }
                v16 = 0;
            L_b10:
                v15->vt = ((struct class_14654dad0_vtbl *)((void *)&g_14654dad0));
                v15->f0x8_32 = this->f0x8_32;
                v15->f0xc_8 = this->f0xc_8;
                sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
                v21 = *(uint32_u *)&g_1498c0edc;
                v22 = *(uint32_u *)&g_149a43524;
                if (v22 == *(uint32_u *)&g_149a43520) {
                    sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43520)), (v22 > 1 ? v22 >> 1 : 1) + v22);
                }
                v23 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
                *(ptr_u *)v23 = v15;
                *(uint32_u *)(v23 + 8) = v21;
                *(uint8_t *)(v23 + 12) = v16;
                v25 = *(uint32_u *)&g_149a43520;
                v24 = *(uint32_u *)&g_149a4352c;
                v26 = v24 + 1;
                *(uint32_u *)&g_149a4352c = v24 + (uint64_t)-(v26 >= v25 ? v25 : 0) + 1;
                *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
                v12 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v26)));
            }
            if (v13 != 0) {
                return v12;
            }
            v27 = *(ptr_u *)&g_1498c0ed0;
            if (v27 != NULL) {
                v28 = (struct class_14654dad0 *)((uint64_t (*)(FD_ANYARGS))sub_140104070)(v27, 16, 0);
                if (v28 != NULL) {
                    v29 = 1;
                    goto L_b18;
                }
            }
            v28 = (struct class_14654dad0 *)sub_144f97130(16);
            if (v28 == NULL) {
                v17 = *(uint32_u *)&g_1498c0f6c;
                local_40 = 16;
                local_50 = 83;
                local_58 = 0xeb968b3f;
                v18 = (uint64_t)&g_146dd5b58;
                v19 = 4;
                v20 = 421;
                goto L_b22;
            }
            v29 = 0;
        L_b18:
            v28->vt = ((struct class_14654dad0_vtbl *)((void *)&g_14654dad0));
            v28->f0x8_32 = this->f0x8_32;
            v28->f0xc_8 = this->f0xc_8;
            sub_140004b40(((struct s_140004b40_0 *)(&g_149a434f0)));
            v30 = *(uint32_u *)&g_1498c0edc;
            v31 = *(uint32_u *)&g_149a4353c;
            if (v31 == *(uint32_u *)&g_149a43538) {
                sub_145895b30(((struct s_1400c1000_0 *)(&g_149a43538)), (v31 > 1 ? v31 >> 1 : 1) + v31);
            }
            v32 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
            *(ptr_u *)v32 = v28;
            *(uint32_u *)(v32 + 8) = v30;
            *(uint8_t *)(v32 + 12) = v29;
            v34 = *(uint32_u *)&g_149a43538;
            v33 = *(uint32_u *)&g_149a43544;
            v35 = v33 + 1;
            *(uint32_u *)&g_149a43544 = v33 + (uint64_t)-(v35 >= v34 ? v34 : 0) + 1;
            *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
            return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149a434f0, (uint8_t)v35)));
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146cb4828;
        v2 = 1;
        v3 = 400;
        v4 = 0xeb46f5a0;
    }
    return sub_1457d1ec0(v1, v2, v3, v4);
L_b22:
    v12 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v18, v19, __noarg, v20, local_58, local_50, v17);
    return v12;
}

void sub_143db18c0(void *a1, void *a2)
{
    struct s_1407d50f0_0 *v1;
    uint64_t local_20;

    local_20 = (uint64_t)a2;
    v1 = (struct s_1407d50f0_0 *)sub_145b1c160(&local_20);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        sub_1402675a0(((uint64_t)(&g_146c31f90)), 4, __noarg, 44, 0xb1e7bcaa, 0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31f90)), 1, 44, 0xd0166d6e);
    } else {
        sub_1407d50f0(v1);
    }
    *(ptr_u *)a1 = v1;
    return;
}

struct class_14654cf98 *class_14654cf98::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14654cf98::vf1()
{
    struct s_145614d00_0 *v1;

    v1 = (struct s_145614d00_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1455eb650(v1);
        this->f0x10_64 = 0;
    }
    sub_143db19a0(((struct class_146187b70 *)(this))); return;
}

void sub_143db19a0(struct class_146187b70 *a1)
{
    if (__builtin_expect(!!(((a1 == NULL) | (sub_1414e70e0() == 0)) != 0), 0)) {
        return;
    }
    a1->vt->vf0_deleting_dtor(a1, 0);
    sub_140093420(sub_1414e70e0(), ((uint64_t)(a1))); return;
}

void class_14654cf98::dtor()
{
    this->vt = ((struct class_14654cf98_vtbl *)((void *)&g_14654cf98));
    return;
}

void sub_143db1a00(struct s_145b07980_0 *a1)
{
    sub_145b07980(a1); return;
}

void sub_143db1a10(struct s_143db1a10_0 *a1)
{
    struct s_14190a010_0 *v1;
    struct s_14190a010_0 *v2;
    struct s_14190a010_0 *v3;

    sub_145b07980(a1);
    v1 = (struct s_14190a010_0 *)a1->f0x68_64;
    if (v1 != NULL) {
        sub_14190a010(v1);
    }
    v2 = (struct s_14190a010_0 *)a1->f0x58_64;
    if (v2 != NULL) {
        sub_14190a010(v2);
    }
    v3 = (struct s_14190a010_0 *)a1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    sub_14190a010(v3); return;
}

int32_t sub_143db1a60(struct s_143db1a60_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14654f3d0 *v1, *v2;
    void *v3;
    uint32_t v4, v5, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v6, v7, v8, v9;
    bool v15;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_40;

    v1 = (struct class_14654f3d0 *)sub_141898770(0, 448);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        memset(((char *)((void *)v1)) + 8, 0, 440);
        v3 = ((char *)((void *)v1)) + 328;
        v1->vt = ((struct class_14654f3d0_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v1))->ctor(v3);
        v1->vt = ((struct class_14654f3d0_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v3))->ctor();
        v1->f0x1a8_64 = 0;
        v1->vt = ((struct class_14654f3d0_vtbl *)((void *)&g_14654f3d0));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db1d70(v1, a2, a3) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v4;
                local_58 = v5;
                local_60 = 51;
                local_68 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
                a3 = v5;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_40 = 0;
                    sub_141897a40(0);
                    local_40 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_40, 0);
                    a3 = (uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b18;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v10;
                local_58 = v11;
                local_60 = 51;
                local_68 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
                a3 = v11;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_68, local_60);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (a3 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return v17;
}

int8_t sub_143db1d70(struct class_14654f3d0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;

    if (__builtin_expect(!!(a2 > 3), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c32008;
        v2 = 1;
        v3 = 824;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            v5 = sub_1458003a0(((struct class_14654e8f0 *)(a1)), a2);
            if ((uint8_t)v5 == 0) {
                return 0;
            }
            a1->f0x1b8_32 = a2;
            a1->f0x1b0_64 = a3;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c32008;
        v2 = 1;
        v3 = 825;
        v4 = 0xae4b118;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_143db1df0(struct s_143db1df0_0 *a1)
{
    void *v1, *v17, *v26;
    int32_t v2, v9, v16;
    uint32_t v3, v10, v18;
    uint64_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25;
    struct s_145614d00_0 *v27;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_2c[4];

    v1 = ((char *)((void *)a1)) - 320;
    local_48 = 0;
    v2 = (uint32_t)sub_1455ef2f0(a1->f0x20_64, ((uint64_t)(&local_48)));
    if (v2 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        local_58 = v2;
        local_60 = v3;
        local_68 = v4;
        local_70 = 1331;
        local_78 = 0x3b10a18;
        v6 = 4;
        v7 = 858;
        v8 = sub_1402675a0(v5, v6, __noarg, v7, local_78, local_70);
    } else {
        v9 = (uint32_t)sub_1455eed80(((struct s_140060340_1 *)(local_48)), local_2c);
        if (v9 < 0) {
            v10 = *(uint32_u *)(((char *)((void *)a1)) - 48);
            v11 = VCALL(v1, 7)(v1);
            VCALL(v1, 8)(v1,   &v12);
            local_58 = v9;
            local_60 = v10;
            local_68 = v11;
            local_70 = 1331;
            local_78 = 0xd09a99d4;
            v13 = 4;
            v14 = 862;
            v8 = sub_1402675a0(v12, v13, __noarg, v14, local_78, local_70);
        } else {
            v15 = local_48;
            local_38 = 0;
            local_40 = 0;
            v16 = (uint32_t)sub_1455eedb0(v15, &local_38, &local_40);
            if (!(v16 < 0)) {
                v8 = local_40;
                if (v8 != 0) {
                    v23 = 0;
                    do {
                        v24 = local_38 + v23 * 24 + 16;
                        if (*(uint64_u *)v24 == 0) goto continue_b9;
                        v25 = 0;
                        do {
                            v26 = *(ptr_u *)(((char *)(sub_144f507b0())) + 384);
                            VCALL(v26, 2)(v26);
                            v25 = v25 + 1;
                        } while (v25 < *(uint64_u *)v24);
                        v8 = local_40;
                    continue_b9:
                        v23 = v23 + 1;
                    } while (v23 < v8);
                }
            } else {
                v17 = *(ptr_u *)v1;
                v18 = *(uint32_u *)(((char *)((void *)a1)) - 48);
                v19 = VTCALL(v17, 7)(v1, v17, &local_40);
                VCALL(v1, 8)(v1,   &v20);
                local_58 = v16;
                local_60 = v18;
                local_68 = v19;
                local_70 = 1331;
                local_78 = 0x5a11ab43;
                v21 = 4;
                v22 = 885;
                v8 = sub_1402675a0(v20, v21, __noarg, v22, local_78, local_70);
            }
        }
    }
    v27 = (struct s_145614d00_0 *)local_48;
    if (v27 != NULL) {
        v8 = sub_1455eee30(v27);
    }
    return v8;
}

struct class_14654f3d0 *class_14654f3d0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

uint64_t class_14654f3d0__vf7(void)
{
    return 0x2d0d3606;
}

uint64_t sub_143db2000(void)
{
    return (uint64_t)&g_146c32008;
}

uint64_t class_14654f3d0__vf9(void)
{
    return (uint64_t)&g_1498c1278;
}

int8_t class_14654f3d0::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27030001) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = sub_1455ef190(((struct s_1455ef190_0 *)(*(uint64_u *)(this->f0x1a8_64 + 16))), this->f0x1b0_64, this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XblPresenceGetPresenceAsync";
            goto L_b5;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XblPresenceGetPresenceAsync";
L_b5:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 846, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}

int8_t sub_143db2150(struct class_14654f330 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    uint64_t local_18;

    local_18 = (uint64_t)a4;
    if (__builtin_expect(!!(a2 > 3), 1)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c32008;
        v2 = 1;
        v3 = 750;
        v4 = 0x7b6b349e;
    } else {
        a1->f0x1f0_32 = a2;
        a1->f0x1f4_8 = a3;
        if (a4 != NULL) {
            if (strlen(a4) <= 63) {
                sub_144dac8f0(((char *)((void *)a1)) + 432, &local_18, 64);
                v5 = sub_1458003a0(((struct class_14654e8f0 *)(a1)), a2);
                v6 = 1;
                if ((uint8_t)v5 == 0) {
                    return 0;
                }
                return v6;
            }
            v1 = (struct s_1457d1ec0_0 *)&g_146c32008;
            v2 = 1;
            v3 = 755;
            v4 = 0x639c7da0;
        } else {
            v1 = (struct s_1457d1ec0_0 *)&g_146c32008;
            v2 = 1;
            v3 = 754;
            v4 = 0xb9f2f73e;
        }
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t class_14654f330__vf7(void)
{
    return 0x3d0230b4;
}

uint64_t class_14654f330__vf9(void)
{
    return (uint64_t)&g_1498c1274;
}

int8_t class_14654f330::vf18()
{
    void *v1, *v2;
    uint64_t v3, v5, v6, v7, v9;
    uint32_t v4, v8;
    uint32_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_70;
    uint8_t local_68[64];

    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(ptr_u *)&local_68[40] = ((char *)((void *)this)) + 432;
    v1 = *(ptr_u *)(((char *)(sub_144f507b0())) + 384);
    local_70 = VCALL(v1, 3)(v1);
    sub_144dac8f0(local_68, &local_70, 40);
    v2 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v2)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27030003) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v2)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v3 = sub_1455eee70(((struct s_1455eee70_0 *)(*(uint64_u *)(this->f0x1a8_64 + 16))), this->f0x1f4_8, ((struct s_145626170_2 *)(local_68)), this->f0x160_64);
            if ((int32_t)v3 > -1) {
                return 1;
            }
            v4 = this->f0x110_32;
            v5 = this->vt->vf7(this);
            this->vt->vf8(this,   &v6);
            local_80 = v3;
            local_90 = v4;
            local_98 = v5;
            local_a0 = 0x5833;
            local_a8 = 0xd3915e;
            v7 = (uint64_t)"XblPresenceSetPresenceAsync";
            goto L_b5;
        }
    }
    v8 = this->f0x110_32;
    v9 = this->vt->vf7(this);
    this->vt->vf8(this,   &v6);
    local_90 = v8;
    local_98 = v9;
    local_a0 = 2099;
    local_a8 = 0xc1df99d8;
    v7 = (uint64_t)"XblPresenceSetPresenceAsync";
L_b5:
    local_88 = v7;
    sub_1402675a0(v6, 4, __noarg, 798, local_a8, local_a0);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v2))->vf2();
    return 0;
}

void class_14654d200::dtor()
{
    struct class_14654d200 *self = this;
    struct s_143db23b0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_143db23b0_33 *v5;
    struct s_143db23b0_34 *v6;
    struct s_143db23b0_35 *v7, *v8;
    struct s_143db23b0_36 *v9, *v10;
    struct s_143db23b0_37 *v11;

    self->vt = ((struct class_14654d200_vtbl *)((void *)&g_14654d200));
    v1 = (struct s_143db23b0_32 *)self->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143db23b0_32 *)atomic_cas64((uint64_t)&self->f0x50_64, (uint64_t)v1, 0);
    v3 = v1 == v2;
    if (__builtin_expect(!!((uint64_t)v1 != (v3 ? (uint64_t)v1 : (uint64_t)v2)), 1)) {
        return;
    }
    v4 = ((char *)((void *)self)) + 48;
    v5 = (struct s_143db23b0_33 *)v1->f0x18_64;
    for (; v5 != NULL; v5 = ((struct s_143db23b0_33 *)(v5->f0x0_64))) {
        v6 = (struct s_143db23b0_34 *)v5->f0x8_64;
        if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
            v5->f0x8_64 = v6->f0x10_64;
            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
        }
    }
    v7 = (struct s_143db23b0_35 *)v1->f0x0_64;
    if (v7 == v4) {
        v1->f0x0_64 = v7->f0x10_64;
        self->f0x40_64 = 0;
        v8 = (struct s_143db23b0_35 *)v1->f0x0_64;
        if (v8 == NULL) {
            v1->f0x8_64 = 0;
        } else {
            v8->f0x18_64 = 0;
        }
    } else {
        v9 = (struct s_143db23b0_36 *)v1->f0x8_64;
        if (v9 == v4) {
            v1->f0x8_64 = v9->f0x18_64;
            self->f0x48_64 = 0;
            v10 = (struct s_143db23b0_36 *)v1->f0x8_64;
            if (v10 != NULL) {
                v10->f0x10_64 = 0;
            }
        } else {
            v11 = (struct s_143db23b0_37 *)self->f0x40_64;
            *(ptr_u *)(self->f0x48_64 + 16) = v11;
            v11->f0x18_64 = self->f0x48_64;
            *(uint128_u *)&self->f0x40_64 = 0;
        }
    }
    v1->f0x10_64 = v1->f0x10_64 - 1;
    return;
}

int32_t class_14654d920__vf5(uint64_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    return sub_143db2f70(((struct s_14007c4d0_32 *)(a8)), a2, a3, a4, a5, a6, a7);
}

int32_t class_14654d920__vf6(uint64_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1;
    struct s_143db24d0_0 *v2;
    uint128_t local_18;

    v1 = a5;
    v2 = (struct s_143db24d0_0 *)a6;
    local_18 = *(uint128_u *)a4;
    return sub_143db24d0(v2, a2, a3, ((struct s_140004550_1 *)(&local_18)), v1);
}

int32_t sub_143db24d0(struct s_143db24d0_0 *a1, uint32_t a2, uint32_t a3, struct s_143db2810_3 *a4, uint64_t a5)
{
    struct class_14654f270 *v1, *v9;
    void *v2;
    uint32_t v3, v4, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v5, v6, v7, v8;
    bool v15;
    uint8_t local_68[8];
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct class_14654f270 *)sub_141898770(0, 464);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v1 = NULL;
    } else {
        memset(((char *)((void *)v1)) + 8, 0, 456);
        v2 = ((char *)((void *)v1)) + 328;
        v1->vt = ((struct class_14654f270_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v1))->ctor(v2);
        v1->vt = ((struct class_14654f270_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v2))->ctor();
        v1->f0x1a8_64 = 0;
        v1->vt = ((struct class_14654f270_vtbl *)((void *)&g_14654f270));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_140091b50(((char *)((void *)v1)) + 440);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db2810(v1, a2, a3, a4, a5) == 0) {
                v3 = v1->f0x110_32;
                v4 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v5);
                local_50 = v3;
                local_58 = v4;
                local_60 = 51;
                *(uint32_u *)local_68 = 0xc61dc9c3;
                v6 = 4;
                v7 = 1656;
                a4 = (struct s_143db2810_3 *)(uint64_t)v4;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v8 = sub_141897aa0(&local_48, 0);
                    a4 = (struct s_143db2810_3 *)(uint64_t)(uint32_t)v8;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v8 != 0) {
                        v9 = v1;
                        v1 = NULL;
                        goto L_b18;
                    }
                    sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                    v9 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v5);
                local_50 = v10;
                local_58 = v11;
                local_60 = 51;
                *(uint32_u *)local_68 = 0xcef5b52f;
                v6 = 4;
                v7 = 1657;
                a4 = (struct s_143db2810_3 *)(uint64_t)v11;
            }
            sub_1402675a0(v5, v6, __noarg, v7, *(uint64_u *)local_68, local_60);
            if (a1 == NULL) goto L_b15;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a4 = (struct s_143db2810_3 *)(uint64_t)v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b15:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
    }
    v9 = NULL;
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(v9 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    return v17;
}

int8_t sub_143db2810(struct class_14654f270 *a1, uint32_t a2, uint32_t a3, struct s_143db2810_3 *a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v6;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;

    v1 = a5;
    if (__builtin_expect(!!(a2 > 3), 1)) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
        v3 = 1;
        v4 = 215;
        v5 = 0xb6e4ce46;
    } else if (a3 != 0) {
        if (__builtin_expect(!!((uint32_t)sub_143db2930(a3) != 0), 0)) {
            if ((uint8_t)sub_14054b210(a4->f0x0_64, (__clobbered_rdx & 0xffffffffffffff00) | a4->f0x8_8) == 0) {
                v2 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                v3 = 1;
                v4 = 219;
                v5 = 0xd8a59ad6;
            } else {
                if (__builtin_expect(!!(v1 != 0), 0)) {
                    v6 = sub_1458003a0(((struct class_14654e8f0 *)(a1)), a2);
                    if ((uint8_t)v6 == 0) {
                        return 0;
                    }
                    a1->f0x1b4_32 = a3;
                    a1->f0x1b0_32 = a2;
                    *(uint128_u *)(((char *)((void *)a1)) + 440) = *(uint128_u *)a4;
                    a1->f0x1c8_64 = v1;
                    return 1;
                }
                v2 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                v3 = 1;
                v4 = 220;
                v5 = 0x818cb39d;
            }
        } else {
            v2 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
            v3 = 1;
            v4 = 218;
            v5 = 0x743bd24c;
        }
    } else {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
        v3 = 1;
        v4 = 217;
        v5 = 0x49f806f0;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

int32_t sub_143db2930(uint64_t a1)
{
    int32_t v1, v2;

    if ((int32_t)a1 > 511) {
        if ((int32_t)a1 > 8191) {
            if (__builtin_expect(!!((int32_t)a1 > 32767), 0)) {
                if ((uint32_t)a1 == 0x8000) {
                    v1 = 1024;
                } else {
                    if (__builtin_expect(!!((uint32_t)a1 == 0x10000), 0)) {
                        return 1025;
                    }
                    v1 = 0;
                }
            } else {
                if ((uint32_t)a1 == 8192) {
                    return 1018;
                }
                if (__builtin_expect(!!((uint32_t)a1 == 0x4000), 0)) {
                    return 1022;
                }
                v1 = 0;
            }
        } else if ((int32_t)a1 > 2047) {
            if ((uint32_t)a1 == 2048) {
                return 1006;
            }
            if (__builtin_expect(!!((uint32_t)a1 == 4096), 0)) {
                return 1012;
            }
            v1 = 0;
        } else {
            if (__builtin_expect(!!((uint32_t)a1 == 512), 1)) {
                return 1011;
            }
            if ((uint32_t)a1 == 1024) {
                return 1004;
            }
            v1 = 0;
        }
    } else if ((int32_t)a1 > 31) {
        if ((int32_t)a1 > 127) {
            if ((uint32_t)a1 == 128) {
                return 1007;
            }
            if (__builtin_expect(!!((uint32_t)a1 == 256), 0)) {
                return 1013;
            }
            v1 = 0;
        } else {
            if ((uint32_t)a1 == 32) {
                return 1009;
            }
            if ((uint32_t)a1 == 64) {
                return 1005;
            }
            v1 = 0;
        }
    } else {
        v2 = a1 - 1;
        if (v2 > 7) {
            if (__builtin_expect(!!((uint32_t)a1 == 16), 0)) {
                return 1014;
            }
            v1 = 0;
        } else {
            switch ((uint64_t)v2) {
            case 0:
                return 1019;
            case 1:
                return 1000;
            case 2: case 4: case 5: case 6:
                v1 = 0;
                break;
            case 3:
                return 1001;
            case 7:
                return 1002;
            default:
                __unreachable();
            }
        }
    }
    return v1;
}

uint64_t sub_143db2a60(struct s_143db2a60_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1;
    int32_t v2, v14;
    uint32_t v3, v16, v22;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v19, v20, v21, v23, v24;
    struct s_143db2a60_32 *v15;
    struct s_1457d1ec0_0 *v17;
    int64_t v18;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    v1 = ((char *)((void *)a1)) - 320;
    *(uint64_u *)&local_48[8] = 0;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455ed3a0)(a1->f0x20_64);
    if (v2 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        local_58 = v2;
        local_60 = v3;
        local_68 = v4;
        local_70 = 1331;
        local_78 = 0x271d4734;
        v6 = 4;
        v7 = 268;
    } else {
        v8 = *(uint64_u *)&local_48[8];
        local_38 = 0;
        *(uint64_u *)local_48 = 0;
        v9 = (v8 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = (uint64_t)local_48 - v9;
        v11 = a1->f0x20_64;
        v12 = v10 - 48;
        v13 = v10 - 16;
        *(uint64_u *)v13 = __clobbered_r10;
        v14 = (uint32_t)sub_1455ed3c0(v11, v8, v10, &local_38, __unset(stack_28));
        if (v14 >= 0) {
            v15 = (struct s_143db2a60_32 *)local_38;
            v16 = v15->f0x14_32;
            if (__builtin_expect(!!(v16 != (uint32_t)sub_143db2930(a1->f0x74_32)), 0)) {
                v17 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                v18 = 1;
                v19 = 281;
                v20 = 0x35a225d2;
            } else {
                if (__builtin_expect(!!(v15->f0x8_64 == a1->f0x78_64), 1)) {
                    v21 = sub_143db2c50(v15, ((struct s_143db2c50_1 *)(a1->f0x88_64)), v1);
                    return v21;
                }
                v17 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                v18 = 1;
                v19 = 282;
                v20 = 0x20420495;
            }
            v21 = sub_1457d1ec0(v17, v18, v19, v20);
            return v21;
        }
        v22 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v23 = v10 - 32;
        v24 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        *(uint32_u *)v13 = v14;
        *(uint32_u *)(v10 - 24) = v22;
        *(uint32_u *)v23 = v24;
        *(uint32_u *)(v10 - 40) = 1331;
        *(uint32_u *)v12 = 0x5dbbd39f;
        v6 = 4;
        v7 = 278;
    }
    v21 = sub_1402675a0(v5, v6, __noarg, v7, __unset(stack_28), __unset(stack_30));
    return v21;
}

uint64_t sub_143db2c50(struct s_143db2c50_0 *a1, struct s_143db2c50_1 *a2, void *a3)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5, *v7;

    a2->f0x68_8 = a1->f0x0_8;
    a2->f0x0_32 = (uint32_t)sub_143db2d10(a1->f0x14_32);
    v1 = a1->f0x20_64;
    a2->f0x64_32 = v1;
    if (__builtin_expect(!!((uint32_t)v1 > 8), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(a3, 8)(a3))), 1, 168, 0x58858d08);
        a2->f0x64_32 = 8;
        v1 = 8;
    } else if ((uint32_t)v1 == 0) {
        return v1;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)(((uint32_t)v1 & 0xf) << 2) * 3;
    v4 = 0;
    for (;;) {
        v5 = ((char *)(v2)) + v4;
        v6 = sub_143db2d30(*(uint32_u *)v5);
        v7 = ((char *)((void *)a2)) + v4;
        *(uint32_u *)(((char *)(v7)) + 4) = v6;
        *(uint32_u *)(((char *)(v7)) + 8) = (uint32_t)sub_143db2d50(*(uint32_u *)(((char *)(v5)) + 4));
        v1 = sub_143db2db0(*(uint32_u *)(((char *)(v5)) + 8));
        *(uint32_u *)(((char *)(v7)) + 12) = v1;
        v4 = v4 + 12;
        if (v3 == v4) {
            return v1;
        }
    }
}

int32_t sub_143db2d10(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1000;
    if (v1 > 25) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14654fb28 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_143db2d30(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 2;
    if (v1 > 10) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14654fb90 + ((uint64_t)v1 << 2));
    }
    return v2;
}

int32_t sub_143db2d50(uint64_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 249;
    if (__builtin_expect(!!(v1 > 6), 0)) {
        if ((uint32_t)a1 == 235) {
            return 2;
        }
        if ((uint32_t)a1 == 205) {
            return 1;
        }
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            return 3;
        case 1: case 2: case 4:
            v2 = 0;
            break;
        case 3:
            return 4;
        case 5:
            return 5;
        case 6:
            v2 = 6;
            break;
        default:
            __unreachable();
        }
    }
    return v2;
}

int32_t sub_143db2db0(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 - 1;
    if (v1 > 29) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(g_14654fbbc + ((uint64_t)v1 << 2));
    }
    return v2;
}

struct class_14654d990 *sub_143db2dd0(struct class_14654d990 *a1, uint32_t a2)
{
    ((struct class_14654d990 *)(a1))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 208);
    }
    return a1;
}

uint64_t class_14654f270__vf7(void)
{
    return 0xd9096635;
}

uint64_t sub_143db2e10(void)
{
    return (uint64_t)&g_146c31ff0;
}

uint64_t class_14654f270__vf9(void)
{
    return (uint64_t)&g_1498c1270;
}

int8_t class_14654f270::vf18()
{
    void *v1;
    int64_t v2, v3, v4, v5, v7, v8, v9, v11;
    uint32_t v6, v10;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27040002) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = this->f0x160_64;
            v3 = this->f0x1b8_64;
            v4 = sub_143db2930(this->f0x1b4_32);
            v5 = sub_1455ed130(((struct s_1455ed130_0 *)(*(uint64_u *)(this->f0x1a8_64 + 16))), (uint32_t)v4, v3, v2);
            if ((int32_t)v5 > -1) {
                return 1;
            }
            v6 = this->f0x110_32;
            v7 = this->vt->vf7(this);
            this->vt->vf8(this,   &v8);
            local_30 = v5;
            local_40 = v6;
            local_48 = v7;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v9 = (uint64_t)"XblPrivacyCheckPermissionAsync";
            goto L_b5;
        }
    }
    v10 = this->f0x110_32;
    v11 = this->vt->vf7(this);
    this->vt->vf8(this,   &v8);
    local_40 = v10;
    local_48 = v11;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v9 = (uint64_t)"XblPrivacyCheckPermissionAsync";
L_b5:
    local_38 = v9;
    sub_1402675a0(v8, 4, __noarg, 248, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}

int32_t sub_143db2f70(struct s_143db2f70_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct class_14654f1b0 *v1, *v2;
    void *v3;
    uint32_t v4, v5, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v6, v7, v8, v9;
    bool v15;
    uint32_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    v1 = (struct class_14654f1b0 *)sub_141898770(0, 800);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        memset(((char *)((void *)v1)) + 8, 0, 792);
        v3 = ((char *)((void *)v1)) + 328;
        v1->vt = ((struct class_14654f1b0_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_14654d990 *)((struct class_14654d990 *)v1))->ctor(v3);
        v1->vt = ((struct class_14654f1b0_vtbl *)((void *)&g_14654d990));
        v1->f0x140_64 = (uint64_t)"pH";
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v3))->ctor();
        v1->f0x1a8_64 = 0;
        v1->vt = ((struct class_14654f1b0_vtbl *)((void *)&g_14654f1b0));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db32b0(v1, a2, a3, a4, a5, a6, a7) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v4;
                local_58 = v5;
                *(uint32_u *)local_60 = 51;
                local_68 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
                a4 = v5;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_48 = 0;
                    sub_141897a40(0);
                    local_48 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_48, 0);
                    a4 = (uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b18;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_50 = v10;
                local_58 = v11;
                *(uint32_u *)local_60 = 51;
                local_68 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
                a4 = v11;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_68, *(uint64_u *)local_60);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a4 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (a4 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return v17;
}

int8_t sub_143db32b0(struct class_14654f1b0 *a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3, v10, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44;
    uint64_t v2, v6, v7, v8, v9, v11, v12, v13, v14, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33,
        v35, v37, v39, v41, v43, v45, v47, v48, v49;
    struct s_1457d1ec0_0 *v4;
    int64_t v5;
    void *v46;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (__builtin_expect(!!(a2 > 3), 1)) {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
        v5 = 1;
        v6 = 336;
        v7 = 0xb6e4ce46;
    } else if (a3 != 0) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            if (__builtin_expect(!!(v3 != 0), 0)) {
                if (__builtin_expect(!!(v2 != 0), 0)) {
                    if (__builtin_expect(!!(v1 != 0), 0)) {
                        if ((uint8_t)sub_1458003a0(((struct class_14654e8f0 *)(a1)), a2) == 0) {
                            return 0;
                        }
                        a1->f0x1b4_32 = a3;
                        a1->f0x1b8_64 = a4;
                        a1->f0x1c0_32 = v3;
                        a1->f0x1c8_64 = v2;
                        a1->f0x1d0_32 = v1;
                        a1->f0x1b0_32 = a2;
                        if (v3 < 33) {
                            v8 = a3;
                            v9 = v3;
                        } else {
                            v10 = a1->f0x110_32;
                            v11 = a1->vt->vf7(a1);
                            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(a1->vt->vf8(a1), 4, __noarg, 358, 0x977e4e0e, 0x3333, (uint32_t)v11, v10, v3, 32);
                            a1->f0x1c0_32 = 32;
                            v8 = a1->f0x1b4_32;
                            v9 = 32;
                        }
                        a1->f0x218_32 = 0;
                        if (((uint8_t)v8 & 1) == 0) {
                            v12 = v8;
                            v13 = 0;
                        } else {
                            v14 = sub_143db2930(1);
                            a1->f0x218_32 = 1;
                            a1->f0x1d4_32 = v14;
                            v12 = (uint32_t)v8;
                            v13 = 1;
                        }
                        if (((uint8_t)v12 & 2) != 0) {
                            v15 = sub_143db2930(2);
                            v16 = v13 + 1;
                            a1->f0x218_32 = v16;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v15;
                            v12 = (uint32_t)v8;
                            v13 = v16;
                        }
                        if (((uint8_t)v12 & 4) != 0) {
                            v17 = sub_143db2930(4);
                            v18 = v13 + 1;
                            a1->f0x218_32 = v18;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v17;
                            v12 = (uint32_t)v8;
                            v13 = v18;
                        }
                        if (((uint8_t)v12 & 8) != 0) {
                            v19 = sub_143db2930(8);
                            v20 = v13 + 1;
                            a1->f0x218_32 = v20;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v19;
                            v12 = (uint32_t)v8;
                            v13 = v20;
                        }
                        if (((uint8_t)v12 & 0x10) != 0) {
                            v21 = sub_143db2930(16);
                            v22 = v13 + 1;
                            a1->f0x218_32 = v22;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v21;
                            v12 = (uint32_t)v8;
                            v13 = v22;
                        }
                        if (((uint8_t)v12 & 0x20) != 0) {
                            v23 = sub_143db2930(32);
                            v24 = v13 + 1;
                            a1->f0x218_32 = v24;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v23;
                            v12 = (uint32_t)v8;
                            v13 = v24;
                        }
                        if (((uint8_t)v12 & 0x40) != 0) {
                            v25 = sub_143db2930(64);
                            v26 = v13 + 1;
                            a1->f0x218_32 = v26;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v25;
                            v12 = (uint32_t)v8;
                            v13 = v26;
                        }
                        if ((int8_t)v12 <= -1) {
                            v27 = sub_143db2930(128);
                            v28 = v13 + 1;
                            a1->f0x218_32 = v28;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v27;
                            v12 = (uint32_t)v8;
                            v13 = v28;
                        }
                        if ((v12 >> 8) & 1) {
                            v29 = sub_143db2930(256);
                            v30 = v13 + 1;
                            a1->f0x218_32 = v30;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v29;
                            v12 = (uint32_t)v8;
                            v13 = v30;
                        }
                        if ((v12 >> 9) & 1) {
                            v31 = sub_143db2930(512);
                            v32 = v13 + 1;
                            a1->f0x218_32 = v32;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v31;
                            v12 = (uint32_t)v8;
                            v13 = v32;
                        }
                        if ((v12 >> 10) & 1) {
                            v33 = sub_143db2930(1024);
                            v34 = v13 + 1;
                            a1->f0x218_32 = v34;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v33;
                            v12 = (uint32_t)v8;
                            v13 = v34;
                        }
                        if ((v12 >> 11) & 1) {
                            v35 = sub_143db2930(2048);
                            v36 = v13 + 1;
                            a1->f0x218_32 = v36;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v35;
                            v12 = (uint32_t)v8;
                            v13 = v36;
                        }
                        if ((v12 >> 12) & 1) {
                            v37 = sub_143db2930(4096);
                            v38 = v13 + 1;
                            a1->f0x218_32 = v38;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v37;
                            v12 = (uint32_t)v8;
                            v13 = v38;
                        }
                        if ((v12 >> 13) & 1) {
                            v39 = sub_143db2930(8192);
                            v40 = v13 + 1;
                            a1->f0x218_32 = v40;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v39;
                            v12 = (uint32_t)v8;
                            v13 = v40;
                        }
                        if ((v12 >> 14) & 1) {
                            v41 = sub_143db2930(0x4000);
                            v42 = v13 + 1;
                            a1->f0x218_32 = v42;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v41;
                            v12 = (uint32_t)v8;
                            v13 = v42;
                        }
                        if ((int16_t)v12 <= -1) {
                            v43 = sub_143db2930(0x8000);
                            v44 = v13 + 1;
                            a1->f0x218_32 = v44;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v43;
                            v12 = (uint32_t)v8;
                            v13 = v44;
                        }
                        if ((v12 >> 16) & 1) {
                            v45 = sub_143db2930(0x10000);
                            a1->f0x218_32 = v13 + 1;
                            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v13 << 2) + 468) = v45;
                        }
                        v46 = (void *)a1->f0x1b8_64;
                        v47 = 0;
                        do {
                            v48 = *(uint64_u *)v46;
                            *(uint64_u *)(((char *)((void *)a1)) + (v47 << 3) + 544) = v48;
                            v47 = v47 + 1;
                            v49 = (v48 & 0xffffffffffffff00) | 1;
                            v46 = ((char *)(v46)) + 16;
                        } while ((uint32_t)v9 != v47);
                        return v49;
                    }
                    v4 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                    v5 = 1;
                    v6 = 345;
                    v7 = 0xff8349e9;
                } else {
                    v4 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                    v5 = 1;
                    v6 = 344;
                    v7 = 0x8007e4cd;
                }
            } else {
                v4 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
                v5 = 1;
                v6 = 343;
                v7 = 0xf8e721ef;
            }
        } else {
            v4 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
            v5 = 1;
            v6 = 342;
            v7 = 0x1aee6eae;
        }
    } else {
        v4 = (struct s_1457d1ec0_0 *)&g_146c31ff0;
        v5 = 1;
        v6 = 339;
        v7 = 0x8b9b1f0;
    }
    sub_1457d1ec0(v4, v5, v6, v7);
    return 0;
}

uint64_t sub_143db37a0(struct s_143db37a0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v18, *v20, *v24, *v25, *v31, *v32;
    int32_t v2;
    uint32_t v3, v23, v29, v30, v33;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v21, v22, v26, v27,
        v28, v34, v35;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f0;
    uint32_t local_e8;
    uint8_t local_d8[10];
    uint8_t local_ce[2];
    uint8_t local_cc[132];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = ((char *)((void *)a1)) - 320;
    *(uint64_u *)&local_cc[108] = 0;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455ed8c0)(a1->f0x20_64);
    if (v2 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        local_e8 = v2;
        local_f0 = v3;
        local_f8 = v4;
        local_100 = 1331;
        local_108 = 0xe6e12a35;
        v6 = 4;
        v7 = 423;
    } else {
        v8 = *(uint64_u *)&local_cc[108];
        local_48 = 0;
        *(uint64_u *)&local_cc[116] = 0;
        *(uint64_u *)&local_cc[100] = 0;
        v9 = (v8 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v10 = (uint64_t)local_d8 - v9;
        v11 = a1->f0x20_64;
        v12 = v10 - 48;
        v13 = v10 - 8;
        *(uint64_u *)v13 = __clobbered_r11;
        v14 = v10 - 16;
        *(uint64_u *)v14 = __clobbered_r10;
        v15 = sub_1455ed8e0(v11, v8, ((void *)(v10)), &local_48, __unset(stack_28), __unset(stack_30));
        if ((int32_t)v15 >= 0) {
            if (*(uint64_u *)&local_cc[116] == 0) {
                return v15;
            }
            v16 = 0;
            v17 = 0;
            do {
                if ((int32_t)v17 >= 1) {
                    v18 = (void *)a1->f0x88_64;
                    v19 = *(uint64_u *)(local_48 + v16 * 40 + 8);
                    v20 = v18;
                    v21 = 0;
                    do {
                        if (*(uint64_u *)v20 == v19) {
                            v22 = (int32_t)v21;
                            goto L_b11;
                        }
                        v21 = v21 + 1;
                        v20 = ((char *)(v20)) + 1864;
                    } while ((uint32_t)v17 != v21);
                }
                v23 = a1->f0x90_32;
                if ((uint32_t)v17 >= v23) {
                    *(uint32_u *)v13 = v23;
                    *(uint32_u *)v14 = v17;
                    *(uint32_u *)(v10 - 24) = 50;
                    *(uint32_u *)(v10 - 32) = 0xf8d9e515;
                    v15 = sub_1402675a0(((uint64_t)(&g_146c31ff0)), 1, __noarg, 454, __unset(stack_28), __unset(stack_30));
                    return v15;
                }
                v22 = (int32_t)v17;
                sub_14583e800(((struct s_140004550_1 *)(v22 * 1864 + a1->f0x88_64)), *(uint64_u *)(local_48 + v16 * 40 + 8));
                v18 = (void *)a1->f0x88_64;
                v21 = (uint32_t)v17;
                v17 = (uint32_t)(v17 + 1);
            L_b11:
                v24 = ((char *)(v18)) + v22 * 1864;
                v25 = ((char *)(v24)) + 20;
                if (*(uint32_u *)v25 == *(uint32_u *)(((char *)(v24)) + 16)) {
                    v26 = v10 - 32;
                    sub_143da0fd0(((struct s_14323ad10_1 *)(v24)), local_ce);
                    *(uint32_u *)&local_cc[128] = *(uint32_u *)(((char *)((void *)a1)) - 48);
                    v27 = VCALL(v1, 7)(v1);
                    v28 = VCALL(v1, 8)(v1);
                    v29 = *(uint32_u *)&local_cc[128];
                    *(uint32_u *)v13 = v21;
                    *(uint32_u *)v26 = v27;
                    *(uint32_u *)(v10 - 40) = 0x2833;
                    *(uint32_u *)v12 = 0x47187c30;
                    *(ptr_u *)v14 = local_cc;
                    *(uint32_u *)(v10 - 24) = v29;
                    v15 = sub_1402675a0(v28, 1, __noarg, 469, __unset(stack_28), __unset(stack_30));
                } else {
                    v30 = *(uint32_u *)v25;
                    *(uint32_u *)v25 = v30 + 1;
                    v31 = ((char *)(v24)) + (uint64_t)v30 * 108;
                    v32 = ((char *)(v31)) + 24;
                    *(uint32_u *)v32 = 0;
                    *(v256_u *)(((char *)(v31)) + 92) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v31)) + 60) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)(v31)) + 28) = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v31)) + 124) = 0;
                    *(uint8_t *)(((char *)(v31)) + 128) = 0;
                    v15 = sub_143db2c50(((struct s_143db2a60_32 *)(v16 * 40 + local_48)), ((struct s_143db2c50_1 *)(v32)), v1);
                }
                v16 = v16 + 1;
            } while (v16 < *(uint64_u *)&local_cc[116]);
            return v15;
        }
        v33 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v34 = v10 - 32;
        v35 = VCALL(v1, 7)(v1);
        VCALL(v1, 8)(v1,   &v5);
        *(uint32_u *)v14 = v15;
        *(uint32_u *)(v10 - 24) = v33;
        *(uint32_u *)v34 = v35;
        *(uint32_u *)(v10 - 40) = 1331;
        *(uint32_u *)v12 = 0x903033ce;
        v6 = 4;
        v7 = 434;
    }
    v15 = sub_1402675a0(v5, v6, __noarg, v7, __unset(stack_28), __unset(stack_30));
    return v15;
}

struct class_14654f1b0 *class_14654f1b0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654d990 *)((struct class_14654d990 *)this))->dtor_2();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

uint64_t class_14654f1b0__vf7(void)
{
    return 0x95d1c2c2;
}

uint64_t class_14654f1b0__vf9(void)
{
    return (uint64_t)&g_1498c126c;
}

int8_t class_14654f1b0::vf18()
{
    void *v1;
    int64_t v2, v3, v4, v6, v8, v9, v10, v12;
    struct s_1455ed410_0 *v5;
    uint32_t v7, v11;
    uint8_t local_58[8];
    uint8_t local_50[16];
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x27040001) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = this->f0x1c0_32;
            v3 = this->f0x218_32;
            v4 = this->f0x160_64;
            v5 = ((struct s_1455ed410_0 *)(*(ptr_u *)(this->f0x1a8_64 + 16)));
            *(uint128_u *)local_50 = 0;
            v6 = sub_1455ed410(v5, ((char *)((void *)this)) + 468, v3, ((char *)((void *)this)) + 544, v2, *(uint64_u *)local_50, *(uint64_u *)&local_50[8], v4);
            if ((int32_t)v6 > -1) {
                return 1;
            }
            v7 = this->f0x110_32;
            v8 = this->vt->vf7(this);
            this->vt->vf8(this,   &v9);
            local_30 = v6;
            local_40 = v7;
            *(uint32_u *)&local_50[8] = v8;
            *(uint32_u *)local_50 = 0x5833;
            *(uint32_u *)local_58 = 0xd3915e;
            v10 = (uint64_t)"XblPrivacyBatchCheckPermissionAsync";
            goto L_b5;
        }
    }
    v11 = this->f0x110_32;
    v12 = this->vt->vf7(this);
    this->vt->vf8(this,   &v9);
    local_40 = v11;
    *(uint32_u *)&local_50[8] = v12;
    *(uint32_u *)local_50 = 2099;
    *(uint32_u *)local_58 = 0xc1df99d8;
    v10 = (uint64_t)"XblPrivacyBatchCheckPermissionAsync";
L_b5:
    local_38 = v10;
    sub_1402675a0(v9, 4, __noarg, 403, *(uint64_u *)local_58, *(uint64_u *)local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)v1))->vf2();
    return 0;
}

int32_t class_14654d870__vf5(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    return sub_143db8a50(((struct s_14007c4d0_32 *)(a5)), a2, a3, a4);
}

int32_t class_14654d870__vf6(uint64_t a1, uint32_t a2, void *a3, struct s_143db8520_0 *a4)
{
    return sub_143db8520(a4, a2, a3);
}

int32_t class_14654d870__vf7(uint64_t a1, uint32_t a2, void *a3, struct s_143db7ff0_0 *a4)
{
    return sub_143db7ff0(a4, a2, a3);
}

int32_t class_14654d870__vf8(uint64_t a1, uint32_t a2, struct s_143db7b60_0 *a3)
{
    return sub_143db7b60(a3, a2);
}

int32_t class_14654d870__vf9(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct class_14654ec90 *v1, *v10;
    uint64_t v2, v6, v7, v8, v9;
    struct s_143db3cd0_32 *v3;
    uint32_t v4, v5, v11, v12, v13, v14, v15, v17, v18;
    bool v16;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct class_14654ec90 *)sub_141898770(0, 344);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v1 = NULL;
        v2 = a4;
    } else {
        v3 = (struct s_143db3cd0_32 *)a5;
        memset(v1, 0, 344);
        ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v1))->ctor();
        v1->vt = ((struct class_14654ec90_vtbl *)((void *)&g_14655d9a0));
        ((struct class_14655d9a0 *)(v1))->sub_141897e30(128);
        v1->vt = ((struct class_14654ec90_vtbl *)((void *)&g_14654ec90));
        v1->f0x120_32 = 0;
        v1->f0x124_8 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 296) = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 320)), 0, 0);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(v3 == NULL || v3->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db6d00(v1, a2, a3, a4) == 0) {
                v4 = v1->f0x110_32;
                v5 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_40 = v4;
                local_48 = v5;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v7 = 4;
                v8 = 1656;
                v2 = v5;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), v3) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v9 = sub_141897aa0(&local_30, 0);
                    v2 = (uint32_t)v9;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v9 != 0) {
                        v10 = v1;
                        v1 = NULL;
                        goto L_b18;
                    }
                    sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                    v10 = NULL;
                    goto L_b18;
                }
                v11 = v1->f0x110_32;
                v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v6);
                local_40 = v11;
                local_48 = v12;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v7 = 4;
                v8 = 1657;
                v2 = v12;
            }
            sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
            if (v3 == NULL) goto L_b15;
        } else {
            v13 = v1->f0x110_32;
            v14 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v14, v13);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v2 = v14;
        }
        if (__builtin_expect(!!(v3->f0x0_32 != 2), 0)) {
            v3->f0x0_32 = 1;
            v3->f0x4_32 = 0xffffffff;
            v15 = atomic_cas32((uint64_t)v3, 1, 2);
            v16 = v15 == 1;
            v17 = v16 ? 1 : (uint64_t)v15;
            if (v15 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v17);
            }
        }
    L_b15:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
    }
    v10 = NULL;
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v18 = (v2 & 0xffffffffffffff00) | (uint8_t)(v10 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v10)));
    return v18;
}

int32_t class_14654d870__vf12(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    return sub_143db5cb0(((struct s_14007c4d0_32 *)(a6)), a2, a3, a4, a5);
}

int32_t class_14654d870__vf13(uint64_t a1, uint32_t a2, uint64_t a3, struct s_143db5480_0 *a4)
{
    return sub_143db5480(a4, a2, a3);
}

uint64_t class_14654d870__vf14(uint64_t a1, struct s_143db4000_1 *a2)
{
    if (a2->f0x10_64 == 0) {
        return sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1628, 0x6b0818f5, 0);
    }
    return sub_1455e164c();
}

int8_t class_14654d870::vf15(struct s_143db4050_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3, v6;
    void *v4;
    struct s_143db4050_32 *v5;

    if (__builtin_expect(!!(a2->f0x28_64 == 0), 0)) {
        sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1640, 0x3cb16494, 0);
        v1 = 0;
    } else {
        v2 = a2->f0x0_64;
        v3 = a2->f0x8_64;
        v4 = ((char *)((void *)a2)) + 16;
        v5 = (struct s_143db4050_32 *)sub_1403744e0(sub_1419db790());
        v6 = sub_1455e2510(a2->f0x28_64, v5->f0x10_64, v3, v2, ((uint64_t)(v4)));
        v1 = (int32_t)v6 > -1;
    }
    return v1;
}

int32_t class_14654d870__vf16(uint64_t a1, struct s_143db40d0_1 *a2)
{
    if (a2->f0x28_64 == 0) {
        sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1656, 0x22674212, 0);
        return 0;
    }
    return sub_1455e25c0();
}

int32_t class_14654d870__vf17(uint64_t a1, uint32_t a2, uint64_t a3, struct s_143db50b0_0 *a4)
{
    return sub_143db50b0(a4, a2, a3);
}

int32_t class_14654d870__vf18(uint64_t a1, uint32_t a2, uint64_t a3, struct s_143db4b60_0 *a4)
{
    return sub_143db4b60(a4, a2, a3);
}

int32_t class_14654d870::vf19(uint32_t a2, struct s_140007b80_0 *a3)
{
    struct s_143db4140_33 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_143db4140_34 *v6;
    uint64_t local_28;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 1, 1681, 0x316e370b);
    } else {
        sub_14585e500(((struct class_14654d200 *)(*(uint64_u *)(((char *)(sub_1419db790())) + 120))), &local_28, a2);
        v1 = (struct s_143db4140_33 *)local_28;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if (__builtin_expect(!!(v1->f0x10_64 == 0), 0)) {
                sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1687, 0xbfd3bc48, 0);
                v2 = 0;
            } else {
                v3 = ((char *)((void *)a3)) + 16;
                v4 = a3->f0x0_64;
                v5 = a3->f0x8_64;
                v6 = (struct s_143db4140_34 *)sub_1403744e0(sub_1419db790());
                v2 = (v5 & 0xffffffffffffff00) | (uint8_t)((int32_t)sub_1455e23c8(v1->f0x10_64, v6->f0x10_64, ((void *)(v5)), v4, ((uint64_t)(v3))) > -1);
            }
            sub_14190a010(v1);
            return v2;
        }
        sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1687, 0xbfd3bc48, 0);
    }
    return 0;
}

int32_t class_14654d870__vf20(uint64_t a1, uint32_t a2, uint64_t a3, struct s_143db4340_0 *a4)
{
    return sub_143db4340(a4, a2, a3);
}

int32_t class_14654d870::vf21(uint32_t a2, struct s_140001830_35 *a3)
{
    struct s_143db4260_33 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 1, 1707, 0x316e370b);
    } else {
        sub_14585e500(((struct class_14654d200 *)(*(uint64_u *)(((char *)(sub_1419db790())) + 120))), &local_20, a2);
        v1 = (struct s_143db4260_33 *)local_20;
        if (__builtin_expect(!!(v1 != NULL), 1)) {
            if (__builtin_expect(!!(v1->f0x10_64 == 0), 0)) {
                sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1713, 0xbfd3bc48, 0);
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_1455e2478();
            }
            sub_14190a010(v1);
            return v2;
        }
        sub_1402675a0(((uint64_t)(&g_146c31fc0)), 1, __noarg, 1713, 0xbfd3bc48, 0);
    }
    return 0;
}

int32_t sub_143db4340(struct s_143db4340_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14654f110 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654f110 *)sub_141898770(0, 448);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 448);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654f110_vtbl *)((void *)&g_14654f110));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db4600(v1, a2, a3) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a3 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_28, 0);
                    a3 = (uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v9;
                local_38 = v10;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a3 = v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = (a3 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db4600(struct class_14654f110 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1546;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1547;
        v4 = 0xb89b28d4;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct class_14654da30 *sub_143db4660(struct class_14654da30 *a1, uint32_t a2)
{
    ((struct class_14654da30 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 192);
    }
    return a1;
}

uint64_t class_14654f110__vf7(void)
{
    return 0x975edba8;
}

uint64_t sub_143db46a0(void)
{
    return (uint64_t)&g_146c31fc0;
}

uint64_t class_14654f110__vf9(void)
{
    return (uint64_t)&g_1498c1268;
}

int32_t class_14654da30::vf17()
{
    struct s_143db46c0_32 *v1;

    if ((uint8_t)sub_144da4370(this->f0x11c_16) == 0) {
        v1 = (struct s_143db46c0_32 *)sub_1419db790();
        return sub_1458888f0(((struct class_14654d200 *)(v1->f0x78_64)), this->f0x1b0_32);
    }
    sub_141921780(((struct class_14654bc50 *)(this)), 0);
    return 0;
}

int32_t class_14654f110::vf18()
{
    struct class_14654f110 *self = this;
    uint64_t rdi;
    uint32_t v1, v2, v4, v6, v7, v8;
    bool v3, v9;
    uint64_t v5;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(self))) != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455e2478)(*(uint64_u *)(self->f0x1a8_64 + 16), *(uint64_u *)(self->f0x1b8_64 + 16), 0)   != 0) {
            self->f0x130_32 = 0;
            v1 = (rdi & 0xffffffffffffff00) | 1;
            v2 = atomic_cas32((uint64_t)&self->f0x12c_32, 1, 3);
            v3 = v2 == 1;
            v4 = v3 ? 1 : (uint64_t)v2;
            if (v3) {
                return v1;
            }
            v5 = 126;
            goto L_b8;
        }
        v6 = self->f0x110_32;
        v7 = ((uint32_t (*)(FD_ANYARGS))self->vt->vf7)(self);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(self->vt->vf8(self), 4, __noarg, 1565, 0x40a4160b, 51, v7, v6);
    }
    self->f0x130_32 = 0xffffffff;
    v8 = atomic_cas32((uint64_t)&self->f0x12c_32, 1, 2);
    v9 = v8 == 1;
    v4 = v9 ? 1 : (uint64_t)v8;
    if (v8 == 1) {
        return 0;
    }
    v5 = 133;
    v1 = 0;
L_b8:
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, v5, 0x2ac1ef23, 3, v4);
    return v1;
}

int32_t sub_143db4810(struct s_143db4810_0 *a1, struct s_143db4810_1 *a2)
{
    struct s_1401761e0_0 *v1;
    int64_t v2, v5;
    struct s_1407d50f0_0 *v3;
    bool v4;
    uint32_t v6;

    v1 = (struct s_1401761e0_0 *)a1->f0x0_64;
    v2 = sub_144da4370(a2->f0x11c_16);
    if ((uint8_t)v2 != 0) {
        return (v2 & 0xffffffffffffff00) | 4;
    }
    v3 = (struct s_1407d50f0_0 *)a1->f0x18_64;
    v4 = v3 == NULL;
    if (!v4) {
        sub_1407d50f0(v3);
    }
    v5 = sub_143db48b0(v1, a1->f0x8_32, a1->f0x10_64, v3);
    v6 = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 3);
    if (!v4) {
        sub_14190a010(v3);
        v6 = v6;
    }
    return v6;
}

__regs_t sub_143db4870(struct s_143db4870_0 *a1, struct s_143db4870_1 *a2)
{
    struct s_1407d50f0_0 *rax;
    uint128_t xmm0;

    if (a1 != NULL) {
        a1->f0x10_64 = a2->f0x10_64;
        xmm0 = *(uint128_u *)a2;
        *(uint128_u *)a1 = xmm0;
        rax = (struct s_1407d50f0_0 *)a2->f0x18_64;
        a1->f0x18_64 = (uint64_t)rax;
        if (rax != NULL) {
            return __tailcall(sub_1407d50f0(rax));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}

void sub_143db48a0(struct s_143db48a0_0 *a1)
{
    struct s_14190a010_0 *v1;

    v1 = (struct s_14190a010_0 *)a1->f0x18_64;
    if (v1 != NULL) {
        sub_14190a010(v1); return;
    }
    return;
}

int8_t sub_143db48b0(struct s_1401761e0_0 *a1, uint32_t a2, uint64_t a3, struct s_143db48b0_3 *a4)
{
    struct s_1407d50f0_0 *v1;
    struct s_143db48b0_32 *v2;
    uint64_t v3, v7, v8;
    void *v4;
    struct s_1457d1ec0_0 *v5;
    int64_t v6;
    uint64_t local_28;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c32008)), 1, 479, 0x7b6b349e);
    } else {
        sub_143db4a10(&local_28, a4->f0x10_64);
        v1 = (struct s_1407d50f0_0 *)local_28;
        if (__builtin_expect(!!(v1 == NULL), 1)) {
            return 0;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_1498c1080)));
        v2 = (struct s_143db48b0_32 *)sub_1401761e0(a1, a2);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = v2->f0x70_64;
            if (v3 == a3) {
                v4 = ((char *)((void *)v2)) + 88;
                sub_145db1e60(v4, v1);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
                sub_14190a010(v1);
                return 1;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32008, 4, __noarg, 492, 0xab76c01e, 1362, a2, a3, v3);
            v5 = (struct s_1457d1ec0_0 *)&g_146c32008;
            v6 = 1;
            v7 = 492;
            v8 = 0x1505706c;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c32008, 4, __noarg, 491, 0x10e2975e, 2, a2);
            v5 = (struct s_1457d1ec0_0 *)&g_146c32008;
            v6 = 1;
            v7 = 491;
            v8 = 0x420a591f;
        }
        sub_1457d1ec0(v5, v6, v7, v8);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498c1080)));
        sub_14190a010(v1);
    }
    return 0;
}

void sub_143db4a10(void *a1, uint64_t a2)
{
    int32_t v1;
    struct s_1407d50f0_0 *v2;
    uint64_t local_18;

    local_18 = 0;
    if (a2 == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v1 = (uint32_t)sub_1455e0fcc();
    if (__builtin_expect(!!(v1 > -1), 0)) {
        v2 = (struct s_1407d50f0_0 *)sub_145b1c1e0(&local_18);
        if (v2 != NULL) {
            *(ptr_u *)a1 = v2;
            sub_1407d50f0(v2);
            return;
        }
        sub_1402675a0(((uint64_t)(&g_146c31f90)), 4, __noarg, 100, 0x94e03ef0, 0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31f90)), 1, 100, 0xd0166d6e);
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f90, 4, __noarg, 97, 0xa6c504f5, 5, v1);
    }
    if (local_18 != 0) {
        sub_1455e1050();
    }
    *(uint64_u *)a1 = 0;
    return;
}

struct class_14654cfa8 *class_14654cfa8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_14654cfa8::vf1()
{
    if (this->f0x10_64 != 0) {
        sub_1455e1050();
        this->f0x10_64 = 0;
    }
    sub_143db19a0(((struct class_146187b70 *)(this))); return;
}

void class_14654cfa8::dtor()
{
    this->vt = ((struct class_14654cfa8_vtbl *)((void *)&g_14654cfa8));
    return;
}

int32_t sub_143db4b60(struct s_143db4b60_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14654f050 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654f050 *)sub_141898770(0, 448);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 448);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654f050_vtbl *)((void *)&g_14654f050));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db4e20(v1, a2, a3) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a3 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_28, 0);
                    a3 = (uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v9;
                local_38 = v10;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a3 = v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = (a3 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db4e20(struct class_14654f050 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1469;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1470;
        v4 = 0x11bf0160;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_143db4e80(struct s_143db4e80_0 *a1)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    struct s_143db4e80_32 *v7;
    uint8_t v8;
    uint8_t local_90[22];
    uint8_t local_74[76];

    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e1730)(a1->f0x20_64);
    if (v1 < 0) {
        v2 = ((char *)((void *)a1)) - 320;
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v2, 7)(v2);
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v2, 8)(v2), 4, __noarg, 1509, 0x87427f9e, 1331, (uint32_t)v4, v3, v1);
    } else {
        sub_14079e350(((struct s_140008d40_0 *)(a1->f0x78_64)), local_90);
        sub_14079e350(((struct s_140008d40_0 *)(a1->f0x78_64 + 16)), local_74);
        v6 = *(uint64_u *)&local_74[68];
        v7 = (struct s_143db4e80_32 *)a1->f0x78_64;
        v7->f0x20_64 = v6;
        v7->f0x2c_8 = *(uint8_t *)&local_90[19];
        v7->f0x2e_8 = *(uint8_t *)&local_90[20];
        v8 = *(uint8_t *)&local_90[21];
        v7->f0x2f_8 = v8;
        v5 = (v6 & 0xffffffffffffff00) | v8;
    }
    return v5;
}

uint64_t class_14654f050__vf7(void)
{
    return 0x42366fdc;
}

uint64_t class_14654f050__vf9(void)
{
    return (uint64_t)&g_1498c1264;
}

int8_t class_14654f050::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0008) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = ((int32_t (*)(FD_ANYARGS))sub_1455e16b0)(*(uint64_u *)(this->f0x1a8_64 + 16), this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XStoreQueryGameLicenseAsync";
            goto L_b6;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XStoreQueryGameLicenseAsync";
L_b6:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 1491, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int32_t sub_143db50b0(struct s_143db50b0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14654efb0 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654efb0 *)sub_141898770(0, 448);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 448);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654efb0_vtbl *)((void *)&g_14654efb0));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db5370(v1, a2, a3) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a3 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_28, 0);
                    a3 = (uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v9;
                local_38 = v10;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a3 = v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = (a3 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db5370(struct class_14654efb0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1414;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1415;
        v4 = 0x36610322;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t class_14654efb0__vf7(void)
{
    return 0xdf732c96;
}

uint64_t class_14654efb0__vf9(void)
{
    return (uint64_t)&g_1498c1260;
}

int32_t class_14654efb0::vf18()
{
    uint64_t rdi;
    struct s_143db53f0_32 *v1;
    uint32_t v2, v3, v4;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) != 0) {
        v1 = (struct s_143db53f0_32 *)this->f0x1b8_64;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1455e25c0)(v1->f0x28_64, v1->f0x10_64, 1)   != 0) {
            return v2;
        }
        v3 = this->f0x110_32;
        v4 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(this->vt->vf8(this), 4, __noarg, 1432, 0x78e5210e, 51, v4, v3);
    }
    return 0;
}

int32_t sub_143db5480(struct s_143db5480_0 *a1, uint32_t a2, uint64_t a3)
{
    struct class_14654eef0 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654eef0 *)sub_141898770(0, 448);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 448);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654eef0_vtbl *)((void *)&g_14654eef0));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db5740(v1, a2, a3) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a3 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_28, 0);
                    a3 = (uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v9;
                local_38 = v10;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a3 = v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = (a3 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db5740(struct class_14654eef0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1312;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 1313;
        v4 = 0xb73f34bd;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_143db57a0(struct s_143db57a0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v9, v10, v12;
    void *v2, *v13;
    int32_t v3, v8, v11, v14;
    bool v15;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint64_t local_30;

    local_30 = 0;
    if (*(uint8_t *)(a1->f0x78_64 + 24) != 1) {
        v1 = sub_1455e26e8();
    } else {
        v1 = sub_1455e155c();
    }
    v2 = ((char *)((void *)a1)) - 320;
    if ((int32_t)v1 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v2, 7)(v2);
        VCALL(v2, 8)(v2,   &v5);
        local_38 = v1;
        local_40 = v3;
        local_48 = v4;
        local_50 = 1331;
        local_58 = 0x790c95c1;
        v6 = 4;
        v7 = 1381;
    } else if (local_30 == 0) {
        v8 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v9 = VCALL(v2, 7)(v2);
        VCALL(v2, 8)(v2,   &v5);
        local_40 = v8;
        local_48 = v9;
        local_50 = 51;
        local_58 = 0xb8d797d7;
        v6 = 4;
        v7 = 1382;
    } else {
        if ((uint8_t)sub_1455e15dc() != 0) {
            v10 = local_30;
            *(uint64_u *)(a1->f0x78_64 + 16) = v10;
            return v10;
        }
        v11 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v12 = VCALL(v2, 7)(v2);
        VCALL(v2, 8)(v2,   &v5);
        local_40 = v11;
        local_48 = v12;
        local_50 = 51;
        local_58 = 0x284ead39;
        v6 = 4;
        v7 = 1383;
    }
    sub_1402675a0(v5, v6, __noarg, v7, local_58, local_50);
    *(uint64_u *)(a1->f0x78_64 + 16) = 0;
    v13 = ((char *)((void *)a1)) - 20;
    *(uint32_u *)v13 = 1;
    *(uint32_u *)(((char *)((void *)a1)) - 16) = 0xffffffff;
    v14 = atomic_cas32((uint64_t)v13, 1, 2);
    v15 = v14 == 1;
    v10 = v15 ? 1 : (uint64_t)v14;
    if (__builtin_expect(!!(v14 != 1), 0)) {
        v10 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, (uint32_t)v10);
    }
    return v10;
}

uint64_t class_14654eef0__vf7(void)
{
    return 0x2cf1bcec;
}

uint64_t class_14654eef0__vf9(void)
{
    return (uint64_t)&g_1498c125c;
}

int8_t class_14654eef0::vf18()
{
    struct s_143db5980_32 *v1, *v3, *v4, *v18, *v20, *v22, *v23;
    void *v2, *v28;
    uint64_t v5, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17, v24, v25, v26, v27, v29, v31, v32, v33,
        v34, v35, v37, v38, v39, v40, v41;
    uint32_t v6, v12, v21, v30, v36;
    int32_t v19;
    uint32_t local_88;
    uint32_t local_80;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_58[32];
    uint8_t local_38;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = (struct s_143db5980_32 *)this->f0x1b8_64;
    if (v1->f0x18_8 != 1) {
        v2 = ((char *)((void *)this)) + 328;
        if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v2)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0001) != 0) {
            if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v2)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                v3 = (struct s_143db5980_32 *)this->f0x1b8_64;
                v4 = (struct s_143db5980_32 *)v3->f0x0_64;
                v5 = ((int32_t (*)(FD_ANYARGS))sub_1455e2658)(*(uint64_u *)(this->f0x1a8_64 + 16), (int8_t)v3->f0xf_8 < 0 ? (uint64_t)v3 : (v4 != NULL ? (uint64_t)v4 : (uint64_t)&g_14678d1bb), this->f0x160_64);
                if ((int32_t)v5 > -1) {
                    return 1;
                }
                v6 = this->f0x110_32;
                v7 = this->vt->vf7(this);
                this->vt->vf8(this,   &v8);
                local_60 = v5;
                local_70 = v6;
                local_78 = v7;
                local_80 = 0x5833;
                local_88 = 0xd3915e;
                v9 = (uint64_t)"XStoreAcquireLicenseForDurablesAsync";
                local_68 = v9;
                v10 = 4;
                v11 = 1352;
                sub_1402675a0(v8, v10, __noarg, v11, local_88, local_80);
                ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
                return 0;
            }
        }
        v12 = this->f0x110_32;
        v13 = this->vt->vf7(this);
        this->vt->vf8(this,   &v14);
        local_70 = v12;
        local_78 = v13;
        local_80 = 2099;
        local_88 = 0xc1df99d8;
        v15 = (uint64_t)"XStoreAcquireLicenseForDurablesAsync";
        local_68 = v15;
        v16 = 4;
        v17 = 1352;
        sub_1402675a0(v14, v16, __noarg, v17, local_88, local_80);
    } else {
        *(v256_u *)local_58 = v256(0, 0, 0, 0);
        local_38 = 0;
        v18 = (struct s_143db5980_32 *)v1->f0x0_64;
        v19 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e2338)((int8_t)v1->f0xf_8 < 0 ? (uint64_t)v1 : (v18 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v18), 33);
        if (v19 < 0) {
            v20 = (struct s_143db5980_32 *)this->f0x1b8_64;
            v21 = this->f0x110_32;
            v22 = (struct s_143db5980_32 *)v20->f0x0_64;
            v23 = (struct s_143db5980_32 *)((int8_t)v20->f0xf_8 < 0 ? (uint64_t)v20 : (v22 != NULL ? (uint64_t)v22 : (uint64_t)&g_14678d1bb));
            v24 = this->vt->vf7(this);
            this->vt->vf8(this,   &v25);
            local_60 = v19;
            local_68 = (uint64_t)v23;
            local_70 = v21;
            local_78 = v24;
            local_80 = 0x5833;
            local_88 = 0xea735616;
            v26 = 4;
            v27 = 1337;
            sub_1402675a0(v25, v26, __noarg, v27, local_88, local_80);
        } else {
            v28 = ((char *)((void *)this)) + 328;
            if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v28)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0002) != 0) {
                if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v28)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
                    v29 = sub_1455e14cc(*(uint64_u *)(this->f0x1a8_64 + 16));
                    if ((int32_t)v29 >= 0) {
                        return 1;
                    }
                    v30 = this->f0x110_32;
                    v31 = this->vt->vf7(this);
                    this->vt->vf8(this,   &v32);
                    local_60 = v29;
                    local_70 = v30;
                    local_78 = v31;
                    local_80 = 0x5833;
                    local_88 = 0xd3915e;
                    v33 = (uint64_t)"XStoreAcquireLicenseForPackageAsync";
                    local_68 = v33;
                    v34 = 4;
                    v35 = 1343;
                    sub_1402675a0(v32, v34, __noarg, v35, local_88, local_80);
                    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
                    return 0;
                }
            }
            v36 = this->f0x110_32;
            v37 = this->vt->vf7(this);
            this->vt->vf8(this,   &v38);
            local_70 = v36;
            local_78 = v37;
            local_80 = 2099;
            local_88 = 0xc1df99d8;
            v39 = (uint64_t)"XStoreAcquireLicenseForPackageAsync";
            local_68 = v39;
            v40 = 4;
            v41 = 1343;
            sub_1402675a0(v38, v40, __noarg, v41, local_88, local_80);
        }
    }
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int32_t sub_143db5cb0(struct s_143db5cb0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_143db5cb0_32 *v1, *v2;
    uint32_t v3, v4, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v5, v6, v7, v8;
    bool v14;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct s_143db5cb0_32 *)sub_141898770(0, 464);
    if (v1 == NULL) {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v2 = NULL;
        v1 = NULL;
    } else {
        ((struct class_14654d140 *)((struct class_14654d140 *)v1))->ctor();
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db5fa0(((struct s_143db5fa0_0 *)(v1)), a2, a3, a4, a5) == 0) {
                v3 = v1->f0x110_32;
                v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
                VCALL(v1, 8)(v1,   &v5);
                local_40 = v3;
                local_48 = v4;
                local_50 = 51;
                *(uint32_u *)local_58 = 0xc61dc9c3;
                v6 = 4;
                v7 = 1656;
                a4 = v4;
            } else {
                if ((uint8_t)sub_141898960(v1, a1) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v8 = sub_141897aa0(&local_30, 0);
                    a4 = (uint32_t)v8;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v8 == 0) {
                        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v2 = NULL;
                        goto L_b18;
                    }
                    v2 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
                VCALL(v1, 8)(v1,   &v5);
                local_40 = v9;
                local_48 = v10;
                local_50 = 51;
                *(uint32_u *)local_58 = 0xcef5b52f;
                v6 = 4;
                v7 = 1657;
                a4 = v10;
            }
            sub_1402675a0(v5, v6, __noarg, v7, *(uint64_u *)local_58, local_50);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 7))(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a4 = v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(VCALL(v1, 8)(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(v1, ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v2 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = (a4 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v2)));
    return v16;
}

struct class_14654d140 *class_14654d140::ctor()
{
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->ctor();
    this->vt = ((struct class_14654d140_vtbl *)((void *)&g_14654d140));
    this->f0x140_64 = (uint64_t)"pH";
    this->f0x1b8_64 = 0;
    return this;
}

int8_t sub_143db5fa0(struct s_143db5fa0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;

    v1 = a5;
    if (a2 > 3) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1214;
        v5 = 0xb6e4ce46;
    } else if (a3 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1215;
        v5 = 0x559d208d;
    } else if (a4 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1216;
        v5 = 0xa56988a6;
    } else {
        if (v1 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            a1->f0x1c0_64 = a4;
            a1->f0x1c8_64 = v1;
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1217;
        v5 = 0x179181f0;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

void sub_143db6050(struct s_143db6050_0 *a1)
{
    void *v1;
    int32_t v2, v6;
    uint32_t v3, v7;
    uint64_t v4, v5, v8;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) - 320;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e1a20)(a1->f0x20_64);
    if (v2 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v1, 7)(v1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1265, 0x5121dbf9, 1331, (uint32_t)v4, v3, v2);
    } else {
        v5 = sub_144f97130(local_40);
        local_38 = v5;
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e1aa0)(a1->f0x20_64);
        if (v6 < 0) {
            v7 = *(uint32_u *)(((char *)((void *)a1)) - 48);
            v8 = VCALL(v1, 7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1269, 0x73934c58, 1331, (uint32_t)v8, v7, v6);
        } else {
            sub_144dac8f0(((void *)(a1->f0x88_64)), &local_38, 2048);
        }
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

struct class_14654d140 *class_14654d140::deleting_dtor(uint32_t a2)
{
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_14654d140__vf7(void)
{
    return 0x3edbea59;
}

uint64_t class_14654d140__vf9(void)
{
    return (uint64_t)&g_1498c1370;
}

int8_t class_14654d140::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0003) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = sub_1455e197c(*(uint64_u *)(this->f0x1a8_64 + 16), this->f0x1b8_64, this->f0x1c0_64, this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XStoreGetUserCollectionsIdAsync";
            goto L_b6;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XStoreGetUserCollectionsIdAsync";
L_b6:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 1243, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int8_t sub_143db6310(struct s_143db6310_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5;
    struct s_1457d1ec0_0 *v2;
    int64_t v3;

    v1 = a5;
    if (a2 > 3) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1107;
        v5 = 0xb6e4ce46;
    } else if (a3 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1108;
        v5 = 0x559d208d;
    } else if (a4 == 0) {
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1109;
        v5 = 0xa56988a6;
    } else {
        if (v1 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            a1->f0x1c0_64 = a4;
            a1->f0x1c8_64 = v1;
            return 1;
        }
        v2 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v3 = 1;
        v4 = 1110;
        v5 = 0x179181f0;
    }
    sub_1457d1ec0(v2, v3, v4, v5);
    return 0;
}

void sub_143db63c0(struct s_143db63c0_0 *a1)
{
    void *v1;
    int32_t v2, v6;
    uint32_t v3, v7;
    uint64_t v4, v5, v8;
    uint64_t local_40;
    uint64_t local_38;

    v1 = ((char *)((void *)a1)) - 320;
    v2 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e1bd4)(a1->f0x20_64);
    if (v2 < 0) {
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v1, 7)(v1);
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1158, 0x987f00f4, 1331, (uint32_t)v4, v3, v2);
    } else {
        v5 = sub_144f97130(local_40);
        local_38 = v5;
        v6 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e1c54)(a1->f0x20_64);
        if (v6 < 0) {
            v7 = *(uint32_u *)(((char *)((void *)a1)) - 48);
            v8 = VCALL(v1, 7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v1, 8)(v1), 4, __noarg, 1162, 0x9455f5df, 1331, (uint32_t)v8, v7, v6);
        } else {
            sub_144dac8f0(((void *)(a1->f0x88_64)), &local_38, 2048);
        }
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    return;
}

uint64_t class_14654d080__vf7(void)
{
    return 0x6b44d6b3;
}

uint64_t class_14654d080__vf9(void)
{
    return (uint64_t)&g_1498c136c;
}

int8_t class_14654d080::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0004) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = sub_1455e1b30(*(uint64_u *)(this->f0x1a8_64 + 16), this->f0x1b8_64, this->f0x1c0_64, this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XStoreGetUserPurchaseIdAsync";
            goto L_b6;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XStoreGetUserPurchaseIdAsync";
L_b6:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 1136, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int8_t sub_143db6650(struct class_14654ebd0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 478;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1b8_64 = a3;
            a1->f0x1c0_32 = a4;
            a1->f0x1c4_32 = 0xffffffff;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 479;
        v4 = 0xf5b805d4;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

int8_t sub_143db66c0(struct s_143db66c0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (*(int32_u *)a2 < 0) {
        return 1;
    }
    v1 = a1->f0x84_32;
    v2 = ((char *)((void *)a1)) - 320;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return sub_143db6720(((struct s_141d5d1a0_0 *)(v2)), a2);
    }
    if (v1 == 0) {
        return sub_145b2ae80(((struct s_141d5d1a0_0 *)(v2)), a2);
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 5, 586, 0xc36d96af);
    return 1;
}

int8_t sub_143db6720(struct s_143db6720_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    v1 = sub_1455e13e8(a1->f0x160_64);
    *(uint32_u *)a2 = v1;
    if ((int32_t)v1 < 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_141d5d1a0(a1, local_18, a2);
    }
    return v2;
}

int8_t sub_143db6760(struct s_143db6760_0 *a1, struct s_143db6760_1 *a2)
{
    struct s_143db6760_32 *v1;
    uint64_t v2, v4, v8, v11, v12, v18;
    void *v3, *v5, *v13, *v14, *v15, *v19;
    uint16_t v6, v16;
    struct s_1403c9020_0 *v7, *v9, *v17;
    uint32_t v10;
    uint32_t local_7c;
    uint8_t local_78[25];

    if (a1->f0xa0_32 == 0) {
        return 1;
    }
    v1 = (struct s_143db6760_32 *)a2->f0x1b8_64;
    v2 = 0;
    do {
        v3 = (void *)a1->f0xa8_64;
        v4 = v2 * 272;
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_78)), 0, 0);
        *(uint8_t *)&local_78[24] = 0;
        *(uint64_u *)&local_78[16] = 0;
        sub_14079e350(((struct s_140008d40_0 *)(local_78)), ((void *)(a1->f0x0_64)));
        v5 = ((char *)(v3)) + v4;
        *(uint8_t *)&local_78[24] = *(uint8_t *)(((char *)(v5)) + 121);
        *(uint32_u *)&local_78[16] = *(uint32_u *)(((char *)(v5)) + 160);
        *(uint32_u *)&local_78[20] = (uint32_t)sub_143db6b00(a1->f0x30_32);
        v6 = v1->f0x8_16;
        v7 = (struct s_1403c9020_0 *)v1->f0x0_64;
        if (__builtin_expect(!!(v6 != v1->f0xa_16), 0)) {
            v8 = v6;
            v9 = v7;
        } else {
            v10 = (uint32_t)v6 + 16;
            local_7c = v10;
            v9 = (struct s_1403c9020_0 *)sub_144d9c140(8, v10 << 5);
            if (v6 != 0) {
                v11 = (uint32_t)v6 << 5;
                v12 = 0;
                do {
                    v13 = ((char *)((void *)v9)) + v12;
                    if (v13 != NULL) {
                        v14 = ((char *)((void *)v7)) + v12;
                        *(uint128_u *)v14 = 0;
                        *(uint128_u *)v13 = *(uint128_u *)v14;
                        *(uint8_t *)(((char *)(v13)) + 24) = *(uint8_t *)(((char *)(v14)) + 24);
                        *(uint64_u *)(((char *)(v13)) + 16) = *(uint64_u *)(((char *)(v14)) + 16);
                    }
                    v12 = v12 + 32;
                } while (v11 != v12);
            }
            v15 = ((char *)((void *)v9)) + ((uint32_t)v6 << 5);
            if (v9 != NULL) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(v15)), 0, 0);
                *(uint8_t *)(((char *)(v15)) + 24) = 0;
                *(uint64_u *)(((char *)(v15)) + 16) = 0;
            }
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 32)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 56) = 0;
            *(uint64_u *)(((char *)(v15)) + 48) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 64)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 88) = 0;
            *(uint64_u *)(((char *)(v15)) + 80) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 96)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 120) = 0;
            *(uint64_u *)(((char *)(v15)) + 112) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 128)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 152) = 0;
            *(uint64_u *)(((char *)(v15)) + 144) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 160)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 184) = 0;
            *(uint64_u *)(((char *)(v15)) + 176) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 192)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 216) = 0;
            *(uint64_u *)(((char *)(v15)) + 208) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 224)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 248) = 0;
            *(uint64_u *)(((char *)(v15)) + 240) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 256)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 280) = 0;
            *(uint64_u *)(((char *)(v15)) + 272) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 288)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 312) = 0;
            *(uint64_u *)(((char *)(v15)) + 304) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 320)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 344) = 0;
            *(uint64_u *)(((char *)(v15)) + 336) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 352)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 376) = 0;
            *(uint64_u *)(((char *)(v15)) + 368) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 384)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 408) = 0;
            *(uint64_u *)(((char *)(v15)) + 400) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 416)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 440) = 0;
            *(uint64_u *)(((char *)(v15)) + 432) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 448)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 472) = 0;
            *(uint64_u *)(((char *)(v15)) + 464) = 0;
            sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v15)) + 480)), 0, 0);
            *(uint8_t *)(((char *)(v15)) + 504) = 0;
            *(uint64_u *)(((char *)(v15)) + 496) = 0;
            v16 = v1->f0xa_16;
            if (v16 != 0) {
                v17 = v7;
                v18 = (uint32_t)v16 << 5;
                do {
                    sub_1403c9020(v17);
                    v17 = ((struct s_140008d40_0 *)(((char *)((void *)v17)) + 32));
                    v18 = v18 - 32;
                } while (v18 != 0);
            }
            if (v7 != NULL) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            v1->f0xa_16 = local_7c;
            v1->f0x0_64 = (uint64_t)v9;
            v8 = v1->f0x8_16;
        }
        v1->f0x8_16 = v8 + 1;
        v19 = ((char *)((void *)v9)) + ((uint32_t)(uint16_t)v8 << 5);
        sub_14047eb00(((struct s_140008d40_0 *)(v19)), ((struct s_140008d40_0 *)(local_78)));
        *(uint64_u *)(((char *)(v19)) + 16) = *(uint64_u *)&local_78[16];
        *(uint8_t *)(((char *)(v19)) + 24) = *(uint8_t *)&local_78[24];
        sub_1403c9020(((struct s_140008d40_0 *)(local_78)));
        v2 = v2 + 1;
    } while (v2 < a1->f0xa0_32);
    return 1;
}

int32_t sub_143db6b00(uint32_t a1)
{
    uint32_t v1;

    if (((uint8_t)a1 & 2) != 0) {
        return 4;
    }
    if (((uint8_t)a1 & 1) != 0) {
        v1 = 1;
    } else if (((uint8_t)a1 & 4) != 0) {
        v1 = 8;
    } else if (((uint8_t)a1 & 8) != 0) {
        v1 = 16;
    } else {
        v1 = (a1 >> 3) & 2;
    }
    return v1;
}

uint64_t class_14654ebd0__vf7(void)
{
    return 0x9a3488e1;
}

uint64_t class_14654ebd0__vf9(void)
{
    return (uint64_t)&g_1498c1248;
}

int8_t class_14654ebd0::vf18()
{
    uint64_t v1, v3, v5, v6, v7, v9;
    void *v2;
    uint32_t v4, v8;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0), 0)) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = sub_143db6cb0(this->f0x1c0_32);
    v2 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v2)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0007) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v2)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v3 = sub_1455e11cc(*(uint64_u *)(this->f0x1a8_64 + 16), (uint32_t)v1, 25, this->f0x160_64);
            if ((int32_t)v3 < 0) {
                v4 = this->f0x110_32;
                v5 = this->vt->vf7(this);
                this->vt->vf8(this,   &v6);
                local_30 = v3;
                local_40 = v4;
                local_48 = v5;
                local_50 = 0x5833;
                local_58 = 0xd3915e;
                v7 = (uint64_t)"XStoreQueryEntitledProductsAsync";
                goto L_b6;
            }
            this->f0x1c4_32 = 0;
            return 1;
        }
    }
    v8 = this->f0x110_32;
    v9 = this->vt->vf7(this);
    this->vt->vf8(this,   &v6);
    local_40 = v8;
    local_48 = v9;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v7 = (uint64_t)"XStoreQueryEntitledProductsAsync";
L_b6:
    local_38 = v7;
    sub_1402675a0(v6, 4, __noarg, 507, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int32_t sub_143db6cb0(uint32_t a1)
{
    uint32_t v1;

    v1 = ((a1 >> 1) & 0xe) | (uint32_t)((a1 & 1) + ((uint64_t)(a1 & 2) << 3));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 5, 80, 0xc391f322);
    }
    return v1;
}

int8_t sub_143db6d00(struct class_14654ec90 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 814;
        v4 = 0xb6e4ce46;
    } else if (a3 == NULL || *(uint8_t *)a3 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 815;
        v4 = 0x7251e18f;
    } else {
        if (a4 != 0) {
            a1->f0x154_32 = a2;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 320)), a3);
            a1->f0x150_32 = a4;
            a1->f0x138_32 = 1;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 816;
        v4 = 0xae7e9d31;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct class_14654ec90 *class_14654ec90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654ec90_vtbl *)((void *)&g_14654ec90));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 320)));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

uint64_t class_14654ec90__vf7(void)
{
    return 0xb6ecfa8b;
}

uint64_t class_14654ec90__vf9(void)
{
    return (uint64_t)&g_1498c124c;
}

uint64_t class_14654ec90::vf11(uint64_t a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = this->f0x138_32;
    if (!(v1 == 3)) {
        if (__builtin_expect(!!(v1 == 2), 1)) {
            v4 = this->f0x128_32;
            if (v4 == 1) {
                return v4;
            }
            if (v4 != 3 || this->f0x124_8 != 1) {
                this->f0x138_32 = 0;
                return sub_141921780(((struct class_14654bc50 *)(this)), 0);
            }
            return sub_143db6f40(this);
        }
        if (v1 == 1) {
            return sub_143db6ec0(this);
        }
        v3 = v1;
    } else {
        v2 = this->f0x130_32;
        if (v2 != 1) {
            this->f0x138_32 = 0;
            return sub_141921780(((struct class_14654bc50 *)(this)), (a2 & 0xffffffffffffff00) | (uint8_t)(v2 == 3));
        }
        v3 = v2;
    }
    return v3;
}

void class_14654ec90::vf12()
{
    sub_1441d4360(((char *)((void *)this)) + 296);
    sub_1441d4360(((char *)((void *)this)) + 304); return;
}

uint64_t sub_143db6ec0(struct class_14654ec90 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x140_64;
    v2 = sub_143db7560(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 296)), a1->f0x154_32, ((void *)((int8_t)a1->f0x14f_8 < 0 ? (uint64_t)&a1->f0x140_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), ((char *)((void *)a1)) + 288);
    if ((uint8_t)v2 == 0) {
        a1->f0x138_32 = 0;
        return sub_141921780(((struct class_14654bc50 *)(a1)), 0);
    }
    a1->f0x138_32 = 2;
    return v2;
}

uint64_t sub_143db6f40(struct class_14654ec90 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x140_64;
    v2 = sub_143db6fc0(((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 304)), a1->f0x154_32, ((void *)((int8_t)a1->f0x14f_8 < 0 ? (uint64_t)&a1->f0x140_64 : (v1 != 0 ? v1 : (uint64_t)&g_14678d1bb))), a1->f0x150_32);
    if ((uint8_t)v2 == 0) {
        a1->f0x138_32 = 0;
        return sub_141921780(((struct class_14654bc50 *)(a1)), 0);
    }
    a1->f0x138_32 = 3;
    return v2;
}

int32_t sub_143db6fc0(struct s_143db6fc0_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct class_14654ea70 *v1, *v9;
    uint32_t v2, v3, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v4, v5, v6, v7, v8;
    bool v15;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct class_14654ea70 *)sub_141898770(0, 472);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 472);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654ea70_vtbl *)((void *)&g_14654ea70));
        v1->f0x140_64 = (uint64_t)"pH";
        v1->f0x1b8_32 = 0;
        v1->f0x1bc_8 = 0;
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 456)), 0, 0);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db72b0(v1, a2, a3, a4) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v2;
                local_48 = v3;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                v7 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v8 = sub_141897aa0(&local_30, 0);
                    v7 = (uint32_t)v8;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v8 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v9 = NULL;
                        goto L_b18;
                    }
                    v9 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v10;
                local_48 = v11;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                v7 = v11;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v7 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v9 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v9 = NULL;
        v7 = a4;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (v7 & 0xffffffffffffff00) | (uint8_t)(v9 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    return v17;
}

int8_t sub_143db72b0(struct class_14654ea70 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 730;
        v4 = 0xb6e4ce46;
    } else if (a3 == NULL || *(uint8_t *)a3 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 731;
        v4 = 0x7251e18f;
    } else {
        if (a4 != 0) {
            a1->f0x1b0_32 = a2;
            a1->f0x1c0_32 = a4;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 456)), a3);
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 732;
        v4 = 0xae7e9d31;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct class_14654ea70 *class_14654ea70::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654ea70_vtbl *)((void *)&g_14654ea70));
    this->f0x140_64 = (uint64_t)"pH";
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 456)));
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 216);
    }
    return this;
}

uint64_t class_14654ea70__vf7(void)
{
    return 0x61e6c6d4;
}

uint64_t class_14654ea70__vf9(void)
{
    return (uint64_t)&g_1498c1240;
}

int8_t class_14654ea70::vf18()
{
    struct class_14654ea70 *self = this;
    void *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10;
    uint32_t v5, v9;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(self))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
        return 0;
    }
    local_48 = 0;
    CoCreateGuid(&local_48);
    v1 = ((char *)((void *)self)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0009) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)self)) + 320, ((struct s_140005030_32 *)(((char *)((void *)self)) + 300))) != 0) {
            v2 = self->f0x160_64;
            local_38 = local_48;
            v3 = self->f0x1c8_64;
            v4 = sub_1455e18c0(*(uint64_u *)(self->f0x1a8_64 + 16), ((void *)((int8_t)self->f0x1d7_8 < 0 ? (uint64_t)&self->f0x1c8_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb))), self->f0x1c0_32, &local_38, v2);
            if (__builtin_expect(!!((int32_t)v4 < 0), 1)) {
                v5 = self->f0x110_32;
                v6 = self->vt->vf7(self);
                self->vt->vf8(self,   &v7);
                local_50 = v4;
                local_60 = v5;
                local_68 = v6;
                local_70 = 0x5833;
                *(uint32_u *)local_78 = 0xd3915e;
                v8 = (uint64_t)"XStoreReportConsumableFulfillmentAsync";
                goto L_b6;
            }
            return 1;
        }
    }
    v9 = self->f0x110_32;
    v10 = self->vt->vf7(self);
    self->vt->vf8(self,   &v7);
    local_60 = v9;
    local_68 = v10;
    local_70 = 2099;
    *(uint32_u *)local_78 = 0xc1df99d8;
    v8 = (uint64_t)"XStoreReportConsumableFulfillmentAsync";
L_b6:
    local_58 = v8;
    sub_1402675a0(v7, 4, __noarg, 762, *(uint64_u *)local_78, local_70);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
    return 0;
}

int32_t sub_143db7560(struct s_143db7560_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct class_14654e9b0 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct class_14654e9b0 *)sub_141898770(0, 464);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 464);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654e9b0_vtbl *)((void *)&g_14654e9b0));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 448)), 0, 0);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db7840(v1, a2, a3, ((uint64_t)(a4))) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v2;
                local_48 = v3;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a4 = (void *)(uint64_t)v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_30, 0);
                    a4 = (void *)(uint64_t)(uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v9;
                local_48 = v10;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a4 = (void *)(uint64_t)v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a4 = (void *)(uint64_t)v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = ((uint64_t)a4 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db7840(struct class_14654e9b0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 653;
        v4 = 0xb6e4ce46;
    } else if (a3 == NULL || *(uint8_t *)a3 == 0) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 654;
        v4 = 0x7251e18f;
    } else {
        if (a4 != 0) {
            a1->f0x1b0_32 = a2;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 448)), a3);
            a1->f0x1b8_64 = a4;
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 655;
        v4 = 0x7301533a;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

uint64_t sub_143db78e0(struct s_143db78e0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;
    struct s_143db78e0_32 *v7;
    uint32_t local_2c;

    local_2c = 0;
    v1 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1455e1840)(a1->f0x20_64);
    if (v1 < 0) {
        v2 = ((char *)((void *)a1)) - 320;
        v3 = *(uint32_u *)(((char *)((void *)a1)) - 48);
        v4 = VCALL(v2, 7)(v2);
        v5 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(v2, 8)(v2), 4, __noarg, 697, 0x2ee3d0b0, 1331, (uint32_t)v4, v3, v1);
    } else {
        v6 = local_2c;
        v7 = (struct s_143db78e0_32 *)a1->f0x78_64;
        v7->f0x0_32 = v6;
        v7->f0x4_8 = 1;
        v5 = v6;
    }
    return v5;
}

struct class_14654e9b0 *class_14654e9b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654e9b0_vtbl *)((void *)&g_14654e9b0));
    this->f0x140_64 = (uint64_t)"pH";
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 448)));
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}

uint64_t class_14654e9b0__vf7(void)
{
    return 0xa6c57b61;
}

uint64_t class_14654e9b0__vf9(void)
{
    return (uint64_t)&g_1498c123c;
}

int8_t class_14654e9b0::vf18()
{
    struct class_14654e9b0 *self = this;
    void *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint32_t v4, v8;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(self))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)self)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0006) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0x7530, ((char *)((void *)self)) + 320, ((struct s_140005030_32 *)(((char *)((void *)self)) + 300))) != 0) {
            v2 = self->f0x1c0_64;
            v3 = ((int32_t (*)(FD_ANYARGS))sub_1455e17b0)(*(uint64_u *)(self->f0x1a8_64 + 16), (int8_t)self->f0x1cf_8 < 0 ? (uint64_t)&self->f0x1c0_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), self->f0x160_64);
            if ((int32_t)v3 > -1) {
                return 1;
            }
            v4 = self->f0x110_32;
            v5 = self->vt->vf7(self);
            self->vt->vf8(self,   &v6);
            local_30 = v3;
            local_40 = v4;
            local_48 = v5;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v7 = (uint64_t)"XStoreQueryConsumableBalanceRemainingAsync";
            goto L_b6;
        }
    }
    v8 = self->f0x110_32;
    v9 = self->vt->vf7(self);
    self->vt->vf8(self,   &v6);
    local_40 = v8;
    local_48 = v9;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v7 = (uint64_t)"XStoreQueryConsumableBalanceRemainingAsync";
L_b6:
    local_38 = v7;
    sub_1402675a0(v6, 4, __noarg, 678, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
    return 0;
}

int32_t sub_143db7b60(struct s_143db7b60_0 *a1, uint32_t a2)
{
    struct class_14654ee50 *v1, *v9;
    uint32_t v2, v3, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v4, v5, v6, v7, v8;
    bool v15;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654ee50 *)sub_141898770(0, 440);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 440);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654ee50_vtbl *)((void *)&g_14654ee50));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db7e10(v1, a2) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                v7 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v8 = sub_141897aa0(&local_28, 0);
                    v7 = (uint32_t)v8;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v8 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v9 = NULL;
                        goto L_b18;
                    }
                    v9 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v10;
                local_38 = v11;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                v7 = v11;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v7 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v9 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v9 = NULL;
        v7 = a2;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (v7 & 0xffffffffffffff00) | (uint8_t)(v9 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    return v17;
}

int8_t sub_143db7e10(struct class_14654ee50 *a1, uint64_t a2)
{
    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 1, 1035, 0xb6e4ce46);
        a2 = (uint32_t)a2;
    } else {
        a1->f0x1b0_32 = a2;
    }
    return (uint32_t)a2 < 4;
}

struct class_14654ee50 *class_14654ee50::deleting_dtor(uint32_t a2)
{
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

uint64_t class_14654ee50__vf7(void)
{
    return 0x70fed30f;
}

uint64_t class_14654ee50__vf9(void)
{
    return (uint64_t)&g_1498c1258;
}

int8_t class_14654ee50::vf18()
{
    void *v1;
    uint64_t v2, v4, v5, v6, v8;
    uint32_t v3, v7;
    uint32_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a000b) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v2 = sub_1455e1e24(*(uint64_u *)(this->f0x1a8_64 + 16), ((uint64_t)(&g_14678a350)), 0, 0, 0, this->f0x160_64);
            if ((int32_t)v2 > -1) {
                return 1;
            }
            v3 = this->f0x110_32;
            v4 = this->vt->vf7(this);
            this->vt->vf8(this,   &v5);
            local_30 = v2;
            local_40 = v3;
            local_48 = v4;
            *(uint32_u *)local_50 = 0x5833;
            local_58 = 0xd3915e;
            v6 = (uint64_t)"XStoreShowRedeemTokenUIAsync";
            goto L_b6;
        }
    }
    v7 = this->f0x110_32;
    v8 = this->vt->vf7(this);
    this->vt->vf8(this,   &v5);
    local_40 = v7;
    local_48 = v8;
    *(uint32_u *)local_50 = 2099;
    local_58 = 0xc1df99d8;
    v6 = (uint64_t)"XStoreShowRedeemTokenUIAsync";
L_b6:
    local_38 = v6;
    sub_1402675a0(v5, 4, __noarg, 1063, local_58, *(uint64_u *)local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

int32_t sub_143db7ff0(struct s_143db7ff0_0 *a1, uint32_t a2, void *a3)
{
    struct class_14654edb0 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654edb0 *)sub_141898770(0, 456);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 456);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654edb0_vtbl *)((void *)&g_14654edb0));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 440)), 0, 0);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db82c0(v1, a2, a3) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a3 = (void *)(uint64_t)v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_28, 0);
                    a3 = (void *)(uint64_t)(uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v9;
                local_38 = v10;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a3 = (void *)(uint64_t)v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = (void *)(uint64_t)v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db82c0(struct class_14654edb0 *a1, uint32_t a2, void *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(a2 > 3), 0)) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 981;
        v4 = 0xb6e4ce46;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_144f136c0(a3) == 0), 1)) {
            a1->f0x1b0_32 = a2;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 440)), a3);
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 982;
        v4 = 0xafea52ea;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct class_14654edb0 *class_14654edb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654edb0_vtbl *)((void *)&g_14654edb0));
    this->f0x140_64 = (uint64_t)"pH";
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 440)));
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

uint64_t class_14654edb0__vf7(void)
{
    return 0xbf5e00ed;
}

uint64_t class_14654edb0__vf9(void)
{
    return (uint64_t)&g_1498c1254;
}

int8_t class_14654edb0::vf18()
{
    struct class_14654edb0 *self = this;
    void *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint32_t v4, v8;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(self))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)self)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a000c) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0, ((char *)((void *)self)) + 320, ((struct s_140005030_32 *)(((char *)((void *)self)) + 300))) != 0) {
            v2 = self->f0x1b8_64;
            v3 = ((int32_t (*)(FD_ANYARGS))sub_1455e1d94)(*(uint64_u *)(self->f0x1a8_64 + 16), (int8_t)self->f0x1c7_8 < 0 ? (uint64_t)&self->f0x1b8_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), self->f0x160_64);
            if ((int32_t)v3 > -1) {
                return 1;
            }
            v4 = self->f0x110_32;
            v5 = self->vt->vf7(self);
            self->vt->vf8(self,   &v6);
            local_30 = v3;
            local_40 = v4;
            local_48 = v5;
            local_50 = 0x5833;
            local_58 = 0xd3915e;
            v7 = (uint64_t)"XStoreShowProductPageUIAsync";
            goto L_b6;
        }
    }
    v8 = self->f0x110_32;
    v9 = self->vt->vf7(self);
    self->vt->vf8(self,   &v6);
    local_40 = v8;
    local_48 = v9;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v7 = (uint64_t)"XStoreShowProductPageUIAsync";
L_b6:
    local_38 = v7;
    sub_1402675a0(v6, 4, __noarg, 1005, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
    return 0;
}

int32_t sub_143db8520(struct s_143db8520_0 *a1, uint32_t a2, void *a3)
{
    struct class_14654ed10 *v1, *v8;
    uint32_t v2, v3, v9, v10, v11, v12, v13, v15, v16;
    uint64_t v4, v5, v6, v7;
    bool v14;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;

    v1 = (struct class_14654ed10 *)sub_141898770(0, 456);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 456);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654ed10_vtbl *)((void *)&g_14654ed10));
        v1->f0x140_64 = (uint64_t)"pH";
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 440)), 0, 0);
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db87f0(v1, a2, a3) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v2;
                local_38 = v3;
                local_40 = 51;
                local_48 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                a3 = (void *)(uint64_t)v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_28 = 0;
                    sub_141897a40(0);
                    local_28 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v7 = sub_141897aa0(&local_28, 0);
                    a3 = (void *)(uint64_t)(uint32_t)v7;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v7 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v8 = NULL;
                        goto L_b18;
                    }
                    v8 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v9 = v1->f0x110_32;
                v10 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_30 = v9;
                local_38 = v10;
                local_40 = 51;
                local_48 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                a3 = (void *)(uint64_t)v10;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_48, local_40);
            if (a1 == NULL) goto L_b16;
        } else {
            v11 = v1->f0x110_32;
            v12 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v12, v11);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            a3 = (void *)(uint64_t)v12;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v13 = atomic_cas32((uint64_t)a1, 1, 2);
            v14 = v13 == 1;
            v15 = v14 ? 1 : (uint64_t)v13;
            if (v13 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v15);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v8 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v8 = NULL;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v16 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)(v8 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v8)));
    return v16;
}

int8_t sub_143db87f0(struct class_14654ed10 *a1, uint32_t a2, void *a3)
{
    struct s_1457d1ec0_0 *v1;
    int64_t v2;
    uint64_t v3, v4;

    if (a2 > 3) {
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 922;
        v4 = 0xb6e4ce46;
    } else {
        if (a3 != NULL && *(uint8_t *)a3 != 0) {
            a1->f0x1b0_32 = a2;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 440)), a3);
            return 1;
        }
        v1 = (struct s_1457d1ec0_0 *)&g_146c31fc0;
        v2 = 1;
        v3 = 923;
        v4 = 0xf464132c;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    return 0;
}

struct class_14654ed10 *class_14654ed10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14654ed10_vtbl *)((void *)&g_14654ed10));
    this->f0x140_64 = (uint64_t)"pH";
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 440)));
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

uint64_t class_14654ed10__vf7(void)
{
    return 0x32ca8511;
}

uint64_t class_14654ed10__vf9(void)
{
    return (uint64_t)&g_1498c1250;
}

int8_t class_14654ed10::vf18()
{
    struct class_14654ed10 *self = this;
    void *v1;
    uint64_t v2, v3, v5, v6, v7, v9;
    uint32_t v4, v8;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if ((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(self))) == 0) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
        return 0;
    }
    v1 = ((char *)((void *)self)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v1)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a000a) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v1)), 0, ((char *)((void *)self)) + 320, ((struct s_140005030_32 *)(((char *)((void *)self)) + 300))) != 0) {
            v2 = self->f0x1b8_64;
            v3 = sub_1455e1ce4(*(uint64_u *)(self->f0x1a8_64 + 16), ((void *)((int8_t)self->f0x1c7_8 < 0 ? (uint64_t)&self->f0x1b8_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb))), 0, 0, self->f0x160_64);
            if ((int32_t)v3 > -1) {
                return 1;
            }
            v4 = self->f0x110_32;
            v5 = self->vt->vf7(self);
            self->vt->vf8(self,   &v6);
            local_30 = v3;
            local_40 = v4;
            local_48 = v5;
            local_50 = 0x5833;
            *(uint32_u *)local_58 = 0xd3915e;
            v7 = (uint64_t)"XStoreShowPurchaseUIAsync";
            goto L_b6;
        }
    }
    v8 = self->f0x110_32;
    v9 = self->vt->vf7(self);
    self->vt->vf8(self,   &v6);
    local_40 = v8;
    local_48 = v9;
    local_50 = 2099;
    *(uint32_u *)local_58 = 0xc1df99d8;
    v7 = (uint64_t)"XStoreShowPurchaseUIAsync";
L_b6:
    local_38 = v7;
    sub_1402675a0(v6, 4, __noarg, 948, *(uint64_u *)local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)self + 328)))->vf2();
    return 0;
}

int32_t sub_143db8a50(struct s_143db8a50_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct class_14654eb10 *v1, *v9;
    uint32_t v2, v3, v10, v11, v12, v13, v14, v16, v17;
    uint64_t v4, v5, v6, v7, v8;
    bool v15;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    v1 = (struct class_14654eb10 *)sub_141898770(0, 456);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        memset(v1, 0, 456);
        ((struct class_14654da30 *)((struct class_14654da30 *)v1))->ctor();
        v1->vt = ((struct class_14654eb10_vtbl *)((void *)&g_14654eb10));
        v1->f0x140_64 = (uint64_t)&g_14654ebb0;
        sub_141897a90(((struct class_1465b5bc0 *)(v1)));
        sub_141897a80(((struct s_140201750_32 *)(v1)));
        sub_141897a40(0);
        sub_141897a40(0);
        if (__builtin_expect(!!(a1 == NULL || a1->f0x0_32 != 1), 1)) {
            if ((uint8_t)sub_143db8d20(v1, a2, a3, a4) == 0) {
                v2 = v1->f0x110_32;
                v3 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v2;
                local_48 = v3;
                local_50 = 51;
                local_58 = 0xc61dc9c3;
                v5 = 4;
                v6 = 1656;
                v7 = v3;
            } else {
                if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), a1) != 0) {
                    local_30 = 0;
                    sub_141897a40(0);
                    local_30 = (uint64_t)v1;
                    sub_141897a80(((struct s_140201750_32 *)(v1)));
                    v8 = sub_141897aa0(&local_30, 0);
                    v7 = (uint32_t)v8;
                    sub_141897a40(((struct s_140201750_32 *)(v1)));
                    if ((uint8_t)v8 == 0) {
                        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
                        v9 = NULL;
                        goto L_b18;
                    }
                    v9 = v1;
                    v1 = NULL;
                    goto L_b18;
                }
                v10 = v1->f0x110_32;
                v11 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
                v1->vt->vf8(v1,   &v4);
                local_40 = v10;
                local_48 = v11;
                local_50 = 51;
                local_58 = 0xcef5b52f;
                v5 = 4;
                v6 = 1657;
                v7 = v11;
            }
            sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
            if (a1 == NULL) goto L_b16;
        } else {
            v12 = v1->f0x110_32;
            v13 = ((uint32_t (*)(FD_ANYARGS))v1->vt->vf7)(v1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, v13, v12);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            v7 = v13;
        }
        if (__builtin_expect(!!(a1->f0x0_32 != 2), 0)) {
            a1->f0x0_32 = 1;
            a1->f0x4_32 = 0xffffffff;
            v14 = atomic_cas32((uint64_t)a1, 1, 2);
            v15 = v14 == 1;
            v16 = v15 ? 1 : (uint64_t)v14;
            if (v14 != 1) {
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v16);
            }
        }
    L_b16:
        sub_1457d1ec0(((struct s_1400554e0_0 *)(v1->vt->vf8(v1))), 1, 1347, 0x95d970ee);
        sub_141898a30(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(v1->f0xf0_64)), __noarg);
        v9 = NULL;
    } else {
        sub_141897a40(0);
        sub_141897a40(0);
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1328, 0x59f978e9);
        v9 = NULL;
        v7 = a4;
        v1 = NULL;
    }
L_b18:
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    v17 = (v7 & 0xffffffffffffff00) | (uint8_t)(v9 != NULL);
    sub_141897a40(((struct s_140201750_32 *)(v9)));
    return v17;
}

int8_t sub_143db8d20(struct class_14654eb10 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    if (__builtin_expect(!!((uint32_t)a2 > 3), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 1, 273, 0xb6e4ce46);
        a2 = (uint32_t)a2;
    } else {
        a1->f0x1b0_32 = a2;
        a1->f0x1b8_64 = a3;
        a1->f0x1c0_32 = a4;
        a1->f0x1c4_32 = 0xffffffff;
    }
    return (uint32_t)a2 < 4;
}

int8_t sub_143db8d80(struct s_143db8d80_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;

    if (*(int32_u *)a2 < 0) {
        return 1;
    }
    v1 = a1->f0x84_32;
    v2 = ((char *)((void *)a1)) - 320;
    if (v1 == 1) {
        return sub_143db8e20(((struct s_141d5d1a0_0 *)(v2)), a2);
    }
    if (v1 == 0) {
        return sub_143db8de0(((struct s_141d5d1a0_0 *)(v2)), a2);
    }
    sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 5, 380, 0xc36d96af);
    return 1;
}

int8_t sub_143db8de0(struct s_143db8de0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1455e1150)(a1->f0x160_64);
    *(uint32_u *)a2 = v1;
    if ((int32_t)v1 < 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_143db8e60(a1, local_18, a2);
    }
    return v2;
}

int8_t sub_143db8e20(struct s_143db8e20_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;

    v1 = sub_1455e13e8(a1->f0x160_64);
    *(uint32_u *)a2 = v1;
    if ((int32_t)v1 < 0) {
        v2 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v2 = sub_143db8e60(a1, local_18, a2);
    }
    return v2;
}

int8_t sub_143db8e60(struct s_143db8e60_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1, v7;
    uint32_t v2, v8;
    uint64_t v3, v4, v5, v6, v9, v10, v11, v12;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;

    a1->f0x1c4_32 = 0xffffffff;
    v1 = (uint32_t)sub_1455e126c();
    *(uint32_u *)a3 = v1;
    if (v1 < 0) {
        v2 = a1->f0x110_32;
        v3 = VCALL(a1, 7)(a1);
        VCALL(a1, 8)(a1,   &v4);
        local_38 = v1;
        local_40 = v2;
        local_48 = v3;
        local_50 = 1331;
        local_58 = 0x5d4abe21;
        v5 = 4;
        v6 = 344;
        sub_1402675a0(v4, v5, __noarg, v6, local_58, local_50);
    } else if ((uint8_t)sub_1455e12f8() != 0) {
        v7 = (uint32_t)sub_1455e1368();
        *(uint32_u *)a3 = v7;
        if (v7 < 0) {
            v8 = a1->f0x110_32;
            v9 = VCALL(a1, 7)(a1);
            VCALL(a1, 8)(a1,   &v10);
            local_38 = v7;
            local_40 = v8;
            local_48 = v9;
            local_50 = 1331;
            local_58 = 0x29188234;
            v11 = 4;
            v12 = 350;
            sub_1402675a0(v10, v11, __noarg, v12, local_58, local_50);
        } else {
            a1->f0x1c4_32 = 1;
        }
    }
    if (a2 != 0) {
        sub_1455e1468();
    }
    return a1->f0x1c4_32 == -1;
}

int8_t sub_143db8f90(struct s_143db8f90_0 *a1, struct s_143db8f90_1 *a2)
{
    struct s_143db8f90_32 *v1;
    struct s_143db8f90_33 *v2;
    void *v3, *v7, *v12, *v13;
    uint32_t v4, v6;
    struct s_143db8f90_35 *v5;
    uint64_t v8, v11;
    int64_t v9;
    uint16_t v10;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[38];
    uint8_t local_5a[2];
    uint8_t local_58[24];

    v1 = (struct s_143db8f90_32 *)a2->f0x1b8_64;
    v2 = ((struct s_143db8f90_33 *)(((char *)((void *)a1)) + 56));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_108)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_f8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_e8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_d8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_b8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_a8)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_98)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_88)), 0, 0);
    *(uint64_u *)&local_88[16] = 0;
    *(uint64_u *)&local_88[24] = 0xbf800000bf800000;
    *(uint32_u *)&local_88[32] = 0;
    *(uint16_u *)&local_88[36] = 0;
    sub_14079e350(((struct s_140008d40_0 *)(local_108)), ((void *)(a1->f0x8_64)));
    sub_14079e350(((struct s_140008d40_0 *)(local_f8)), ((void *)(a1->f0x0_64)));
    sub_14079e350(((struct s_140008d40_0 *)(local_e8)), ((void *)(a1->f0x0_64)));
    v3 = *(ptr_u *)(((char *)(sub_144f507b0())) + 384);
    sub_14079e350(((struct s_140008d40_0 *)(local_88)), ((void *)(VCALL(v3, 3)(v3))));
    v4 = a1->f0x30_32;
    *(uint32_u *)&local_88[32] = (uint32_t)sub_143db6b00(v4);
    *(uint8_t *)&local_88[37] = (v4 != 1) & a1->f0x91_8;
    if (a1->f0xa0_32 != 0) {
        v5 = (struct s_143db8f90_35 *)a1->f0xa8_64;
        if (v5->f0x100_32 != 0) {
            v2 = ((struct s_143db8f90_33 *)(((char *)((void *)v5)) + 32));
            sub_14079e350(((struct s_140008d40_0 *)(local_d8)), ((void *)(*(uint64_u *)v5->f0x108_64)));
            sub_14079e350(((struct s_140008d40_0 *)(local_c8)), ((void *)(v5->f0xb0_64)));
        }
    }
    v6 = v2->f0x4_32;
    v7 = (void *)v2->f0x10_64;
    *(uint32_u *)&local_88[24] = v6;
    sub_143db9310(((struct s_140143bb0_42 *)(local_5a)), ((uint64_t)(((char *)((void *)v2)) + 40)), v7, v6);
    sub_14079e350(((struct s_140008d40_0 *)(local_b8)), local_58);
    sub_14079e350(((struct s_140008d40_0 *)(local_98)), ((void *)(v2->f0x10_64)));
    if (v2->f0x48_8 != 1) {
        v8 = (uint64_t)&g_14678d1bb;
    } else {
        sub_143db9310(((struct s_140143bb0_42 *)(local_5a)), ((uint64_t)(((char *)((void *)v2)) + 24)), v7, v2->f0x0_32);
        v8 = (uint64_t)local_58;
    }
    sub_14079e350(((struct s_140008d40_0 *)(local_a8)), ((void *)(v8)));
    v9 = v2->f0x50_64;
    *(uint64_u *)&local_88[16] = v9 < 100000000000 ? v9 : 0;
    v10 = v1->f0x8_16;
    if (v10 != v1->f0xa_16) {
        v11 = v10;
    } else {
        sub_143db9490(v1, (uint64_t)v10 + 16, v10);
        v11 = v1->f0x8_16;
    }
    v1->f0x8_16 = v11 + 1;
    v12 = (void *)v1->f0x0_64;
    v13 = ((char *)(v12)) + (uint64_t)(uint16_t)v11 * 168;
    sub_14047eb00(((struct s_140008d40_0 *)(v13)), ((struct s_140008d40_0 *)(local_108)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 16)), ((struct s_140008d40_0 *)(local_f8)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 32)), ((struct s_140008d40_0 *)(local_e8)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 48)), ((struct s_140008d40_0 *)(local_d8)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 64)), ((struct s_140008d40_0 *)(local_c8)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 80)), ((struct s_140008d40_0 *)(local_b8)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 96)), ((struct s_140008d40_0 *)(local_a8)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 112)), ((struct s_140008d40_0 *)(local_98)));
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(v13)) + 128)), ((struct s_140008d40_0 *)(local_88)));
    *(uint128_u *)(((char *)(v13)) + 144) = *(uint128_u *)&local_88[16];
    *(uint64_u *)(((char *)(v13)) + 158) = *(uint64_u *)&local_88[30];
    sub_1403c9020(((struct s_140008d40_0 *)(local_88)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_98)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_a8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_b8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_d8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_f8)));
    sub_1403c9020(((struct s_140008d40_0 *)(local_108)));
    return 1;
}

void sub_143db9310(struct s_143db9310_0 *a1, uint64_t a2, void *a3, float a4)
{
    uint64_t v1, v4, v8;
    uint32_t v2, v3, v6, v7;
    double v5;
    uint8_t local_58[24];

    if (__builtin_expect(!!((uint8_t)sub_144f136c0(((void *)(a2))) == 0), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144f136c0(a3) != 0), 0)) {
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31fc0)), 1, 114, 0x539f0632);
        } else {
            *(uint64_u *)&local_58[16] = 0;
            *(uint128_t *)local_58 = 0;
            v1 = sub_14221f960(((void *)(a2)));
            if (a3 != NULL) {
                if ((uint32_t)_stricmp(a3, ((void *)("SAR"))) == 0) {
                    sub_141c39e10(local_58, ((void *)("%s %.2f")), a3, (double)a4);
                    a2 = (uint64_t)local_58;
                    goto L_b16;
                }
            }
            if ((int32_t)v1 >= 1) {
                v2 = 0;
                do {
                    v3 = (uint32_t)sub_14221f840(((void *)(a2)), v2);
                    if (v3 != 1643) {
                        if (v3 - 1642 <= 0xfffffff5) goto continue_143db93a2;
                    }
                    v4 = _stricmp(a3, ((void *)("USD")));
                    v5 = (double)a4;
                    if ((uint32_t)v4 == 0) {
                        sub_141c39e10(local_58, ((void *)("%.2f USD$")), v5);
                        a2 = (uint64_t)local_58;
                        goto L_b16;
                    }
                    sub_141c39e10(local_58, ((void *)("%.2f %s")), v5, a3);
                    a2 = (uint64_t)local_58;
                    goto L_b16;
                continue_143db93a2:
                    v6 = v2 + 1;
                    v2 = v6;
                } while ((uint32_t)v1 != v2);
            }
        }
    }
    a1->f0x0_16 = 0;
    if (a2 == 0) {
        a1->f0x2_8 = 0;
        return;
    }
L_b16:
    v7 = (uint32_t)strlen(((void *)(a2)));
    v8 = v7 < 23 ? (int64_t)(int32_t)v7 : 23;
    memcpy(((char *)((void *)a1)) + 2, ((void *)(a2)), v8);
    *(uint8_t *)(((char *)((void *)a1)) + v8 + 2) = 0;
    a1->f0x0_16 = v8;
    return;
}

void sub_143db9490(struct s_143db9490_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v18, *v19;
    uint64_t v2, v4, v5, v6, v17;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 * 168;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        v5 = v4 * 168;
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (v7 != NULL) {
                v8 = ((char *)(v1)) + v6;
                *(uint128_u *)v8 = 0;
                *(uint128_u *)v7 = *(uint128_u *)v8;
                v9 = ((char *)(v8)) + 16;
                *(uint128_u *)(((char *)(v7)) + 16) = *(uint128_u *)v9;
                *(uint128_u *)v9 = 0;
                v10 = ((char *)(v8)) + 32;
                *(uint128_u *)(((char *)(v7)) + 32) = *(uint128_u *)v10;
                *(uint128_u *)v10 = 0;
                v11 = ((char *)(v8)) + 48;
                *(uint128_u *)(((char *)(v7)) + 48) = *(uint128_u *)v11;
                *(uint128_u *)v11 = 0;
                v12 = ((char *)(v8)) + 64;
                *(uint128_u *)(((char *)(v7)) + 64) = *(uint128_u *)v12;
                *(uint128_u *)v12 = 0;
                v13 = ((char *)(v8)) + 80;
                *(uint128_u *)(((char *)(v7)) + 80) = *(uint128_u *)v13;
                *(uint128_u *)v13 = 0;
                v14 = ((char *)(v8)) + 96;
                *(uint128_u *)(((char *)(v7)) + 96) = *(uint128_u *)v14;
                *(uint128_u *)v14 = 0;
                v15 = ((char *)(v8)) + 112;
                *(uint128_u *)(((char *)(v7)) + 112) = *(uint128_u *)v15;
                *(uint128_u *)v15 = 0;
                v16 = ((char *)(v8)) + 128;
                *(uint128_u *)(((char *)(v7)) + 128) = *(uint128_u *)v16;
                *(uint128_u *)v16 = 0;
                *(uint64_u *)(((char *)(v7)) + 158) = *(uint64_u *)(((char *)(v8)) + 158);
                *(uint128_u *)(((char *)(v7)) + 144) = *(uint128_u *)(((char *)(v8)) + 144);
            }
            v6 = v6 + 168;
        } while (v5 != v6);
    }
    if (a3 != a2) {
        v17 = v4 * 168;
        v18 = v3;
        do {
            v19 = ((char *)(v18)) + v17;
            if (v19 != NULL) {
                sub_1401bd1f0(((struct s_140008d40_0 *)(v19)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 16)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 32)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 48)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 64)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 80)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 96)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 112)), 0, 0);
                sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)(v19)) + 128)), 0, 0);
                *(uint64_u *)(((char *)(v19)) + 144) = 0;
                *(uint64_u *)(((char *)(v19)) + 152) = 0xbf800000bf800000;
                *(uint32_u *)(((char *)(v19)) + 160) = 0;
                *(uint16_u *)(((char *)(v19)) + 164) = 0;
            }
            v2 = v2 - 168;
            v18 = ((char *)(v18)) + 168;
        } while (v17 != v2);
    }
    sub_143db96f0(v1, a1->f0xa_16);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}

void sub_143db96f0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 != 0) {
        v1 = (uint64_t)a2 * 168;
        v2 = 0;
        do {
            v3 = ((char *)(a1)) + v2;
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 128)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 112)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 96)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 80)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 64)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 48)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 32)));
            sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v3)) + 16)));
            sub_1403c9020(((struct s_140008d40_0 *)(v3)));
            v2 = v2 + 168;
        } while (v1 != v2);
    }
    if (a1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(a1))); return;
}

struct class_14654eb10 *class_14654eb10::deleting_dtor(uint32_t a2)
{
    ((struct class_14654da30 *)((struct class_14654da30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 200);
    }
    return this;
}

uint64_t class_14654eb10__vf7(void)
{
    return 0xcabb5c9d;
}

uint64_t class_14654eb10__vf9(void)
{
    return (uint64_t)&g_1498c1244;
}

int8_t class_14654eb10::vf18()
{
    uint64_t v1, v3, v5, v6, v7, v9;
    void *v2;
    uint32_t v4, v8;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;

    if (__builtin_expect(!!((uint8_t)sub_145db1ea0(((struct class_14654da30 *)(this))) == 0), 0)) {
        ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
        return 0;
    }
    v1 = sub_143db6cb0(this->f0x1c0_32);
    v2 = ((char *)((void *)this)) + 328;
    if ((uint8_t)sub_1441e19a0(((struct class_1465b58a0 *)(v2)), ((struct s_140001830_35 *)(sub_1403744e0(sub_1419db790()))), 0x270a0005) != 0) {
        if ((uint8_t)sub_1441e1a30(((struct class_1465b58a0 *)(v2)), 0x7530, ((char *)((void *)this)) + 320, ((struct s_140005030_32 *)(((char *)((void *)this)) + 300))) != 0) {
            v3 = sub_1455e10b0(*(uint64_u *)(this->f0x1a8_64 + 16), (uint32_t)v1, 25, this->f0x160_64);
            if ((int32_t)v3 < 0) {
                v4 = this->f0x110_32;
                v5 = this->vt->vf7(this);
                this->vt->vf8(this,   &v6);
                local_30 = v3;
                local_40 = v4;
                local_48 = v5;
                local_50 = 0x5833;
                local_58 = 0xd3915e;
                v7 = (uint64_t)"XStoreQueryAssociatedProductsAsync";
                goto L_b6;
            }
            this->f0x1c4_32 = 0;
            return 1;
        }
    }
    v8 = this->f0x110_32;
    v9 = this->vt->vf7(this);
    this->vt->vf8(this,   &v6);
    local_40 = v8;
    local_48 = v9;
    local_50 = 2099;
    local_58 = 0xc1df99d8;
    v7 = (uint64_t)"XStoreQueryAssociatedProductsAsync";
L_b6:
    local_38 = v7;
    sub_1402675a0(v6, 4, __noarg, 300, local_58, local_50);
    ((struct class_1465b58a0 *)((struct class_1465b58a0 *)((uint64_t)this + 328)))->vf2();
    return 0;
}

uint64_t sub_1455ed130(struct s_1455ed130_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    struct s_1455ed130_32 *v1;
    uint32_t v2, v4, v11, v12;
    uint64_t v3, v6, v13;
    bool v5;
    struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *v7;
    struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *v8;
    void *v9, *v14;
    struct s_1455ed130_33 *v10;
    uint8_t local_128[16];
    uint8_t local_118[76];
    uint8_t local_c0[64];
    uint8_t local_80[24];
    uint8_t local_68[16];
    uint8_t local_58[76];
    uint64_t shadow_0;

    if (a1 != NULL) {
        *(uint128_u *)local_c0 = 0;
        *(uint128_u *)&local_c0[16] = 0;
        *(uint128_u *)&local_c0[32] = 0;
        *(uint128_u *)&local_c0[48] = 0;
        v1 = (struct s_1455ed130_32 *)a1->f0x28_64;
        if (v1 == NULL) {
            sub_1455eb7b0();
        }
        v2 = v1->f0x8_32;
        if (v2 == 0) {
            sub_1455eb7b0();
        }
        v3 = v2;
        for (;;) {
            v4 = atomic_cas32((uint64_t)&v1->f0x8_32, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            v3 = v5 ? v3 : (uint64_t)v4;
            if (v5) break;
            if ((uint32_t)v3 == 0) {
                sub_1455eb7b0();
            }
        }
        v6 = a1->f0x28_64;
        *(uint64_u *)local_128 = a1->f0x20_64;
        *(uint64_u *)&local_128[8] = v6;
        sub_145620850(((struct s_145620850_0 *)(local_118)), ((struct s_145620850_1 *)(local_c0)));
        *(uint64_u *)&local_118[64] = a3;
        *(uint32_u *)&local_118[72] = a2;
        shadow_0 = 0;
        v7 = (struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(104);
        if (__builtin_expect(!!(v7 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_80))->ctor_4();
            _CxxThrowException(local_80, &g_1467e1988);
        }
        *(uint64_u *)local_68 = *(uint64_u *)local_128;
        *(uint128_u *)local_128 = 0;
        *(uint64_u *)&local_68[8] = *(uint64_u *)&local_128[8];
        sub_145620850(((struct s_145620850_0 *)(local_58)), ((struct s_145620850_1 *)(local_118)));
        *(uint64_u *)&local_58[64] = *(uint64_u *)&local_118[64];
        *(uint32_u *)&local_58[72] = *(uint32_u *)&local_118[72];
        v8 = (struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *)((struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *)(v7))->ctor(((struct s_1455ee700_1 *)(local_68)));
        v9 = (void *)shadow_0;
        shadow_0 = (uint64_t)v8;
        if (v9 != NULL) {
            VCALL(v9, 0)(v9, 0);
            sub_145613720();
        }
        if (*(uint64_u *)&local_118[40] != 0) {
            sub_145613720();
            *(uint128_u *)&local_118[40] = 0;
            *(uint64_u *)&local_118[56] = 0;
        }
        v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_128[8]));
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10);
                v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 1)(v10);
                }
            }
        }
        v13 = sub_145613ed0(a4, ((uint64_t)("XblPrivacyCheckPermissionAsync")), &shadow_0, 0);
        v14 = (void *)shadow_0;
        if (v14 != NULL) {
            VCALL(v14, 0)(v14, 0);
            sub_145613720();
        }
        if (*(uint64_u *)&local_c0[40] != 0) {
            sub_145613720();
        }
        return (uint32_t)v13;
    }
    return 0x80070057;
}

int32_t sub_1455ed3a0(void)
{
    return sub_1455ddc5c();
}

uint64_t sub_1455ed3c0(uint64_t a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    if (a4 != NULL) {
        v2 = sub_1455ddf48(a1, 0, a2, ((void *)(a3)), v1);
        if ((int32_t)v2 >= 0) {
            *(uint64_u *)a4 = a3;
        }
    } else {
        v2 = 0x80070057;
    }
    return v2;
}

uint64_t sub_1455ed410(struct s_1455ed410_0 *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    int64_t v1, v2, v3, v6, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v25, v29;
    struct s_1455ed410_32 *v4;
    uint32_t v5, v7;
    bool v8;
    void *v14, *v19, *v24, *v28, *v30;
    struct xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527 *v26;
    struct s_1455ee3e0_0 *v27;
    uint8_t local_1d8[16];
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint64_t local_198;
    uint64_t local_190;
    uint8_t local_188[16];
    uint8_t local_178[112];
    uint8_t local_108[24];
    uint8_t local_f0[24];
    uint8_t local_d8[24];
    uint8_t local_c0[24];
    uint8_t local_a8[112];
    uint8_t shadow_0[32];

    *(ptr_u *)&shadow_0[24] = a4;
    *(ptr_u *)&shadow_0[8] = a2;
    if (a1 != NULL) {
        if (a2 == NULL || a3 == 0) {
            v1 = 0x80070057;
        } else {
            v2 = a5;
            if (a4 != NULL || v2 == 0) {
                v3 = a7;
                if (a6 != 0 || v3 == 0) {
                    if (v2 != 0 || v3 != 0) {
                        *(uint128_u *)local_188 = 0;
                        v4 = (struct s_1455ed410_32 *)a1->f0x28_64;
                        if (v4 == NULL) {
                            sub_1455eb7b0();
                        }
                        v5 = v4->f0x8_32;
                        if (v5 == 0) {
                            sub_1455eb7b0();
                        }
                        v6 = v5;
                        for (;;) {
                            v7 = atomic_cas32((uint64_t)&v4->f0x8_32, (uint32_t)v6, (uint32_t)(v6 + 1));
                            v8 = (uint32_t)v6 == v7;
                            v6 = v8 ? v6 : (uint64_t)v7;
                            if (v8) break;
                            if ((uint32_t)v6 == 0) {
                                sub_1455eb7b0();
                            }
                        }
                        v9 = a1->f0x20_64;
                        local_190 = v9;
                        *(uint64_u *)local_188 = v9;
                        v10 = a1->f0x28_64;
                        local_1b0 = v10;
                        *(uint64_u *)&local_188[8] = v10;
                        v11 = a3 << 2;
                        *(uint128_u *)local_1d8 = 0;
                        local_1c8 = 0;
                        v12 = (int64_t)v11 >> 2;
                        if (__builtin_expect(!!(v11 >= 4), 1)) {
                            if (v12 > 0x3fffffffffffffff) {
                                sub_1455edb20();
                            } else {
                                v13 = v12 << 2;
                                v14 = (void *)sub_1456136d0();
                                if (__builtin_expect(!!(v14 != NULL), 1)) {
                                    *(ptr_u *)local_1d8 = v14;
                                    v15 = v13 + (uint64_t)v14;
                                    local_1c8 = v15;
                                    memmove(v14, ((void *)(*(uint64_u *)&shadow_0[8])), v11);
                                    local_1c0 = v15;
                                    *(uint64_u *)&local_1d8[8] = v15;
                                    goto L_b23;
                                }
                            }
                            ((struct class_146623640 *)((struct class_146623640 *)local_108))->ctor_4();
                            _CxxThrowException(local_108, &g_1467e1988);
                        }
                        local_1c0 = *(uint64_u *)&local_1d8[8];
                        v14 = *(ptr_u *)local_1d8;
                        v15 = 0;
                    L_b23:
                        v16 = v2 << 3;
                        *(uint128_u *)local_1a8 = 0;
                        local_198 = 0;
                        v17 = (int64_t)v16 >> 3;
                        if (__builtin_expect(!!(v16 >= 8), 0)) {
                            if (v17 > 0x1fffffffffffffff) {
                                ((void (*)(FD_ANYARGS))sub_1455edb20)(255, 0);
                            } else {
                                v18 = v17 << 3;
                                v19 = (void *)sub_1456136d0();
                                if (v19 != NULL) {
                                    *(ptr_u *)local_1a8 = v19;
                                    v20 = v18 + (uint64_t)v19;
                                    local_198 = v20;
                                    memmove(v19, ((void *)(*(uint64_u *)&shadow_0[24])), v16);
                                    local_1b8 = v20;
                                    *(uint64_u *)&local_1a8[8] = v20;
                                    goto L_b28;
                                }
                            }
                            ((struct class_146623640 *)((struct class_146623640 *)local_f0))->ctor_4();
                            _CxxThrowException(local_f0, &g_1467e1988);
                        }
                        local_1b8 = *(uint64_u *)&local_1a8[8];
                        v19 = NULL;
                        v20 = 0;
                    L_b28:
                        v21 = v3 << 2;
                        v22 = (int64_t)v21 >> 2;
                        if (v21 >= 4) {
                            if (v22 > 0x3fffffffffffffff) {
                                ((void (*)(FD_ANYARGS))sub_1455edb20)(0, 0);
                            } else {
                                v23 = v22 << 2;
                                v24 = (void *)sub_1456136d0();
                                if (__builtin_expect(!!(v24 != NULL), 1)) {
                                    memmove(v24, ((void *)(a6)), v21);
                                    v25 = v23 + (uint64_t)v24;
                                    goto L_b32;
                                }
                            }
                            ((struct class_146623640 *)((struct class_146623640 *)local_d8))->ctor_4();
                            _CxxThrowException(local_d8, &g_1467e1988);
                        }
                        v24 = NULL;
                        v25 = 0;
                    L_b32:
                        *(uint64_u *)local_178 = local_190;
                        *(uint64_u *)&local_178[8] = local_1b0;
                        *(uint128_u *)local_188 = 0;
                        local_1c8 = 0;
                        *(uint64_u *)&local_1d8[8] = 0;
                        *(uint64_u *)local_1d8 = 0;
                        *(ptr_u *)&local_178[16] = v14;
                        *(uint64_u *)&local_178[24] = local_1c0;
                        *(uint64_u *)&local_178[32] = v15;
                        local_198 = 0;
                        *(uint64_u *)&local_1a8[8] = 0;
                        *(uint64_u *)local_1a8 = 0;
                        *(ptr_u *)&local_178[40] = v19;
                        *(uint64_u *)&local_178[48] = local_1b8;
                        *(uint64_u *)&local_178[56] = v20;
                        *(ptr_u *)&local_178[64] = v24;
                        *(uint64_u *)&local_178[72] = v25;
                        *(uint64_u *)&local_178[80] = v25;
                        *(uint128_u *)&local_178[88] = 0;
                        *(uint64_u *)&local_178[104] = 0;
                        *(uint64_u *)shadow_0 = 0;
                        v26 = (struct xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(120);
                        if (__builtin_expect(!!(v26 == NULL), 0)) {
                            ((struct class_146623640 *)((struct class_146623640 *)local_c0))->ctor_4();
                            _CxxThrowException(local_c0, &g_1467e1988);
                        }
                        v27 = (struct s_1455ee3e0_0 *)sub_1455ee3e0(((struct s_1455edff0_0 *)(local_a8)), ((struct s_1455edff0_0 *)(local_178)));
                        v26->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527));
                        sub_1455ee3e0(((struct s_1455edff0_0 *)(((char *)((void *)v26)) + 8)), v27);
                        sub_1455ee4a0(v27);
                        v28 = *(ptr_u *)shadow_0;
                        *(ptr_u *)shadow_0 = v26;
                        if (v28 != NULL) {
                            VCALL(v28, 0)(v28, 0);
                            sub_145613720();
                        }
                        sub_1455ee4a0(((struct s_1455edff0_0 *)(local_178)));
                        v29 = sub_145613ed0(a8, ((uint64_t)("XblPrivacyBatchCheckPermissionAsync")), shadow_0, 0);
                        v30 = *(ptr_u *)shadow_0;
                        if (v30 != NULL) {
                            VCALL(v30, 0)(v30, 0);
                            sub_145613720();
                        }
                        return (uint32_t)v29;
                    }
                    v1 = 0x80070057;
                } else {
                    v1 = 0x80070057;
                }
            } else {
                v1 = 0x80070057;
            }
        }
    } else {
        v1 = 0x80070057;
    }
    return v1;
}

int32_t sub_1455ed8c0(void)
{
    return sub_1455ddc5c();
}

uint64_t sub_1455ed8e0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v4, *v8;
    uint64_t v2, v3, v6, v7, v9;
    int32_t v5;
    uint8_t local_48[32];

    if (a4 == NULL) {
        return 0x80070057;
    }
    v1 = (void *)a5;
    if (v1 == NULL) {
        return 0x80070057;
    }
    v2 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_1456136d0)(8, 0)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
        _CxxThrowException(local_48, &g_1467e1988);
    }
    *(uint64_u *)v2 = 0;
    v3 = a6;
    v4 = (void *)(v3 == 0 ? v2 : v3);
    v5 = (uint32_t)sub_1455ddf48(a1, 0, a2, a3, ((uint64_t)(v4)));
    if (v5 < 0) {
        sub_145613720();
        return (uint32_t)v5;
    }
    *(ptr_u *)a4 = a3;
    v6 = *(uint64_u *)v4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = ((char *)(a3)) + 32;
        v9 = 0;
        v7 = 0;
        do {
            v9 = v9 + *(uint64_u *)v8 * 12 + 40;
            v7 = v7 + 1;
            v8 = ((char *)(v8)) + 40;
        } while (v9 < v6);
    }
    *(uint64_u *)v1 = v7;
    sub_145613720();
    return (uint32_t)v5;
}

void sub_1455eda00(struct s_1455eda00_0 *a1)
{
    if (a1->f0x28_64 != 0) {
        sub_145613720();
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
    }
    return;
}

struct s_1455eda30_0 *sub_1455eda30(struct s_1455eda30_0 *a1, struct s_1455eda30_1 *a2)
{
    void *v1, *v2, *v5, *v6;
    int64_t v3;
    uint64_t v4;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (void *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 != v2) {
        v3 = (uint64_t)v2 - (uint64_t)v1;
        v4 = v3 >> 3 << 3;
        v5 = (void *)sub_1456136d0();
        if (__builtin_expect(!!(v5 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
            _CxxThrowException(local_28, &g_1467e1988);
        }
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x8_64 = (uint64_t)v5;
        v6 = ((char *)(v5)) + v4;
        a1->f0x10_64 = (uint64_t)v6;
        memmove(v5, v1, v3);
        a1->f0x8_64 = (uint64_t)v6;
    }
    return a1;
}

void sub_1455edaf0(struct s_1455edaf0_0 *a1)
{
    if (a1->f0x0_64 != 0) {
        sub_145613720();
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_1455edb20(void)
{
    std__Xlength_error("vector too long");
    __trap("bp");
}

int32_t sub_1455edb40(struct s_1455edb40_0 *a1, struct s_1455edb40_1 *a2)
{
    void *v1;

    v1 = ((char *)((void *)a2)) + 40;
    a2->f0x0_8 = a1->f0x0_8;
    a2->f0x8_64 = a1->f0x8_64;
    a2->f0x10_32 = a1->f0x10_32;
    a2->f0x14_32 = a1->f0x14_32;
    a2->f0x18_64 = (uint64_t)v1;
    a2->f0x20_64 = a1->f0x20_64;
    memcpy(v1, ((void *)(a1->f0x18_64)), a1->f0x20_64 * 12);
    return 0;
}

void sub_1455edba0(struct s_1455edba0_0 *a1)
{
    if (a1->f0x60_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x48_64, 0);
    }
    a1->f0x60_64 = 15;
    a1->f0x58_64 = 0;
    a1->f0x48_8 = 0;
    if (a1->f0x30_64 != 0) {
        sub_145613720();
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
    }
    return;
}

int32_t sub_1455edc00(struct s_1455edc00_0 *a1, uint32_t a2, struct s_1455edc00_2 *a3)
{
    struct s_145624200_0 *v1;
    void *v2, *v7, *v8;
    uint64_t v3, v5, v6, v9, v13;
    struct xbox__services__Function_T3a85b285__Callable_T7597172f *v4;
    struct s_1455edc00_33 *v10;
    uint32_t v11, v12;
    uint8_t local_48[8];
    uint64_t local_40;
    uint8_t local_38[16];
    uint8_t local_20[16];
    uint64_t shadow_3;

    if (a2 == 1) {
        v1 = ((struct s_145624200_0 *)(*(ptr_u *)sub_1455faad0(((struct s_1455faad0_0 *)(a1->f0x0_64)), ((struct s_1455edc00_32 *)(local_20)))));
        v2 = (void *)a3->f0x0_64;
        v3 = *(uint64_u *)v2;
        *(ptr_u *)local_38 = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_38[8] = v2;
        v4 = (struct xbox__services__Function_T3a85b285__Callable_T7597172f *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_38))->ctor_4();
            _CxxThrowException(local_38, &g_1467e1988);
        }
        v4->vt = ((struct xbox__services__Function_T3a85b285__Callable_T7597172f_vtbl *)((void *)&vtable_xbox__services__Function_T3a85b285__Callable_T7597172f));
        *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)local_38;
        sub_145613890(local_48, v3);
        local_40 = 0;
        v5 = v4->vt->vf2(v4, &shadow_3);
        if (__builtin_expect(!!((uint64_t)&local_40 != v5), 1)) {
            v6 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v7 = (void *)local_40;
            local_40 = v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 0);
                sub_145613720();
            }
        }
        v8 = (void *)shadow_3;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
        v9 = sub_145622d40(v1, a1->f0x58_32, a1->f0x50_64, ((struct s_140001140_32 *)(local_48)));
        v4->vt->vf0(v4, 0);
        sub_145613720();
        v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_20[8]));
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v10, 0)(v10);
                v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                if (v12 == 1) {
                    VCALL(v10, 1)(v10);
                }
            }
        }
        v13 = (int32_t)v9 < 0 ? (uint32_t)v9 : 0x8000000a;
    } else if (a2 == 2) {
        v13 = sub_1455edb40(((struct s_1455edb40_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1455edb40_0 *)(a3->f0x10_64)));
    } else {
        v13 = 0;
    }
    return v13;
}

void sub_1455eddd0(struct s_1455eddd0_0 *a1)
{
    struct s_1455eddd0_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x38_64 != 0) {
        sub_145613720();
        a1->f0x38_64 = 0;
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
    }
    v1 = (struct s_1455eddd0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
    if (v2 == 1) {
        VCALL(v1, 0)(v1);
        v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 1)(v1);
        }
    }
    return;
}

struct s_1455ede50_0 *sub_1455ede50(struct s_1455ede50_0 *a1, struct s_1455ede50_1 *a2)
{
    struct s_1456208d0_1 *v1;
    void *v2;
    uint64_t v3;
    struct s_145620820_0 *v4;
    uint8_t local_28[32];

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (struct s_1456208d0_1 *)a2->f0x0_64;
    v2 = (void *)a2->f0x8_64;
    if (v1 == v2) {
        return a1;
    }
    v3 = ((uint64_t)v2 - (uint64_t)v1) & 0xffffffffffffffc0;
    v4 = (struct s_145620820_0 *)sub_1456136d0();
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x10_64 = (uint64_t)v4 + v3;
    do {
        sub_145620820(v4, v1);
        v4 = ((struct s_145620820_0 *)(((char *)((void *)v4)) + 64));
        v1 = ((struct s_1456208d0_1 *)(((char *)((void *)v1)) + 64));
    } while (v1 != v2);
    a1->f0x8_64 = (uint64_t)v4;
    return a1;
}

void sub_1455edf10(struct s_1455edf20_0 *a1)
{
    sub_1455edf20(a1); return;
}

void sub_1455edf20(struct s_1455edf20_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    while (v1 != v2) {
        v3 = ((char *)(v1)) + 40;
        if (*(uint64_u *)v3 != 0) {
            sub_145613720();
            *(uint64_u *)v3 = 0;
            *(uint64_u *)(((char *)(v1)) + 48) = 0;
            *(uint64_u *)(((char *)(v1)) + 56) = 0;
        }
        v1 = ((char *)(v1)) + 64;
    }
    sub_145613720();
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1455edfb0(struct s_1455edfb0_0 *a1)
{
    if (a1->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a1->f0x20_64, 0);
    }
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 15;
    a1->f0x20_8 = 0;
    sub_1455edf20(((struct s_1455ede50_0 *)(((char *)((void *)a1)) + 8))); return;
}

int32_t sub_1455edff0(struct s_1455edff0_0 *a1, uint32_t a2, struct s_1455edff0_2 *a3)
{
    void *v1, *v2, *v7, *v8, *v18, *v20;
    uint64_t v3, v5, v6, v9, v10, v11, v12;
    struct xbox__services__Function_T17819613__Callable_Tadfa1cd6 *v4;
    struct s_1455edff0_35 *v13;
    uint32_t v14, v15, v16;
    struct s_1455edff0_32 *v17;
    struct s_1455edff0_33 *v19, *v21;
    uint8_t local_68[16];
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[16];
    uint8_t local_30[24];
    uint64_t shadow_3;

    if (!(a2 == 1)) {
        if (a2 == 2) {
            v17 = (struct s_1455edff0_32 *)a3->f0x10_64;
            v18 = (void *)a1->f0x60_64;
            v19 = (struct s_1455edff0_33 *)a1->f0x58_64;
            v20 = ((char *)((void *)v17)) + ((int64_t)((uint64_t)v18 - (uint64_t)v19) >> 6) * 40;
            while (v19 != v18) {
                v17->f0x0_8 = v19->f0x0_8;
                v17->f0x8_64 = v19->f0x8_64;
                v17->f0x10_32 = v19->f0x10_32;
                v17->f0x14_32 = v19->f0x14_32;
                v17->f0x18_64 = (uint64_t)v20;
                v17->f0x20_64 = v19->f0x20_64;
                memcpy(v20, ((void *)(v19->f0x18_64)), v19->f0x20_64 * 12);
                v21 = ((struct s_1455edb40_0 *)(((char *)((void *)v19)) + 64));
                v17 = ((struct s_1455edb40_0 *)(((char *)((void *)v17)) + 40));
                v20 = ((char *)(v20)) + v19->f0x20_64 * 12;
                v19 = v21;
            }
        }
        v16 = 0;
    } else {
        v1 = *(ptr_u *)sub_1455faad0(((struct s_1455faad0_0 *)(a1->f0x0_64)), ((struct s_1455edc00_32 *)(local_40)));
        v2 = (void *)a3->f0x0_64;
        v3 = *(uint64_u *)v2;
        *(ptr_u *)local_68 = ((char *)((void *)a1)) + 88;
        *(ptr_u *)&local_68[8] = v2;
        v4 = (struct xbox__services__Function_T17819613__Callable_Tadfa1cd6 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
            _CxxThrowException(local_68, &g_1467e1988);
        }
        v4->vt = ((struct xbox__services__Function_T17819613__Callable_Tadfa1cd6_vtbl *)((void *)&vtable_xbox__services__Function_T17819613__Callable_Tadfa1cd6));
        *(uint128_u *)(((char *)((void *)v4)) + 8) = *(uint128_u *)local_68;
        sub_145613890(local_50, v3);
        local_48 = 0;
        v5 = v4->vt->vf2(v4, &shadow_3);
        if ((uint64_t)&local_48 != v5) {
            v6 = *(uint64_u *)v5;
            *(uint64_u *)v5 = 0;
            v7 = (void *)local_48;
            local_48 = v6;
            if (v7 != NULL) {
                VCALL(v7, 0)(v7, 0);
                sub_145613720();
            }
        }
        v8 = (void *)shadow_3;
        if (v8 != NULL) {
            VCALL(v8, 0)(v8, 0);
            sub_145613720();
        }
        v9 = a1->f0x20_64;
        a1->f0x20_64 = 0;
        v10 = a1->f0x18_64;
        a1->f0x18_64 = 0;
        v11 = a1->f0x10_64;
        a1->f0x10_64 = 0;
        *(uint64_u *)local_30 = v11;
        *(uint64_u *)&local_30[8] = v10;
        *(uint64_u *)&local_30[16] = v9;
        v12 = sub_145623080(v1, ((uint64_t)(local_30)), ((struct s_140095400_0 *)(((char *)((void *)a1)) + 40)), ((struct s_140095400_0 *)(((char *)((void *)a1)) + 64)), ((uint64_t)(local_50)));
        v4->vt->vf0(v4, 0);
        sub_145613720();
        v13 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_40[8]));
        if (v13 != NULL) {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v14 == 1) {
                VCALL(v13, 0)(v13);
                v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v15 == 1) {
                    VCALL(v13, 1)(v13);
                }
            }
        }
        v16 = (int32_t)v12 < 0 ? (uint32_t)v12 : 0x8000000a;
    }
    return v16;
}

struct s_1455ee260_0 *sub_1455ee260(struct s_1455ee260_0 *a1, struct s_1455ee260_1 *a2)
{
    struct s_1455ee260_32 *v1;
    uint32_t v2;
    void *v3, *v4, *v8, *v9, *v10, *v14;
    int64_t v5, v11;
    uint64_t v6, v7, v12, v13;
    uint8_t local_58[24];
    uint8_t local_40[24];
    uint64_t shadow_0;

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = (struct s_1455ee260_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    v3 = (void *)a2->f0x10_64;
    v4 = (void *)a2->f0x18_64;
    if (v3 != v4) {
        v5 = (uint64_t)v4 - (uint64_t)v3;
        v6 = v5 >> 2 << 2;
        v7 = ((uint64_t)(sub_1456136d0()));
        if (__builtin_expect(!!(v7 == 0), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_58))->ctor_4();
            _CxxThrowException(local_58, &g_1467e1988);
        }
        a1->f0x10_64 = v7;
        a1->f0x18_64 = v7;
        a1->f0x20_64 = v7 + v6;
        v8 = (void *)a1->f0x10_64;
        memmove(v8, v3, v5);
        a1->f0x18_64 = v6 + (uint64_t)v8;
    }
    sub_1455eda30(((struct s_140594db0_1 *)(((char *)((void *)a1)) + 40)), ((struct s_140095400_0 *)(((char *)((void *)a2)) + 40)));
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_64 = 0;
    v9 = (void *)a2->f0x40_64;
    v10 = (void *)a2->f0x48_64;
    if (v9 != v10) {
        v11 = (uint64_t)v10 - (uint64_t)v9;
        v12 = v11 >> 2 << 2;
        v13 = ((uint64_t)(sub_1456136d0()));
        if (__builtin_expect(!!(v13 == 0), 0)) {
            ((struct class_146623640 *)((struct class_146623640 *)local_40))->ctor_4();
            _CxxThrowException(local_40, &g_1467e1988);
        }
        a1->f0x40_64 = v13;
        a1->f0x48_64 = v13;
        a1->f0x50_64 = v13 + v12;
        v14 = (void *)a1->f0x40_64;
        memmove(v14, v9, v11);
        a1->f0x48_64 = v12 + (uint64_t)v14;
    }
    sub_1455ede50(((struct s_1455ede50_0 *)(((char *)((void *)a1)) + 88)), ((struct s_1455ede50_1 *)(((char *)((void *)a2)) + 88)));
    return a1;
}

struct s_1455ee3e0_0 *sub_1455ee3e0(struct s_1455ee3e0_0 *a1, struct s_1455ee3e0_1 *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x0_64 = a2->f0x0_64;
    v1 = a2->f0x18_64;
    a1->f0x8_64 = a2->f0x8_64;
    v2 = a2->f0x10_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    v3 = a2->f0x20_64;
    a2->f0x20_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x10_64 = 0;
    a1->f0x10_64 = v2;
    a1->f0x18_64 = v1;
    a1->f0x20_64 = v3;
    v4 = a2->f0x38_64;
    v5 = a2->f0x30_64;
    v6 = a2->f0x28_64;
    a2->f0x38_64 = 0;
    a2->f0x30_64 = 0;
    a2->f0x28_64 = 0;
    a1->f0x28_64 = v6;
    a1->f0x30_64 = v5;
    a1->f0x38_64 = v4;
    v7 = a2->f0x50_64;
    v8 = a2->f0x48_64;
    v9 = a2->f0x40_64;
    a2->f0x50_64 = 0;
    a2->f0x48_64 = 0;
    a2->f0x40_64 = 0;
    a1->f0x40_64 = v9;
    a1->f0x48_64 = v8;
    a1->f0x50_64 = v7;
    v10 = a2->f0x58_64;
    v11 = a2->f0x68_64;
    v12 = a2->f0x60_64;
    a2->f0x68_64 = 0;
    a2->f0x60_64 = 0;
    a2->f0x58_64 = 0;
    a1->f0x58_64 = v10;
    a1->f0x60_64 = v12;
    a1->f0x68_64 = v11;
    return a1;
}

void sub_1455ee4a0(struct s_1455ee4a0_0 *a1)
{
    struct s_1455ee4a0_32 *v1;
    uint32_t v2, v3;

    sub_1455edf20(((struct s_1455ede50_0 *)(((char *)((void *)a1)) + 88)));
    if (a1->f0x40_64 != 0) {
        sub_145613720();
        a1->f0x40_64 = 0;
        a1->f0x48_64 = 0;
        a1->f0x50_64 = 0;
    }
    if (a1->f0x28_64 != 0) {
        sub_145613720();
        a1->f0x28_64 = 0;
        a1->f0x30_64 = 0;
        a1->f0x38_64 = 0;
    }
    if (a1->f0x10_64 != 0) {
        sub_145613720();
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
        a1->f0x20_64 = 0;
    }
    v1 = (struct s_1455ee4a0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    return;
}

uint64_t xbox__services__Function_T3a85b285__Callable_T7597172f::vf1(struct s_1455ee560_1 *a2)
{
    uint64_t v1, v2;
    uint32_t local_88;
    uint8_t local_80[64];
    uint8_t local_40[48];

    *(ptr_u *)&local_40[40] = a2;
    *(ptr_u *)&local_40[32] = &local_88;
    local_88 = a2->f0x0_32;
    sub_145620820(((struct s_145620820_0 *)(local_80)), ((struct s_1456208d0_1 *)(((char *)((void *)a2)) + 8)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_40)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 72)));
    if ((int32_t)local_88 >= 0) {
        sub_1456208d0(((struct s_145620820_0 *)(this->f0x8_64)), ((struct s_1456208d0_1 *)(local_80)));
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145621890)(this->f0x8_64,   &v1);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(this->f0x10_64, local_88, v1);
    if (*(uint64_u *)&local_40[24] >= 16) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_40, 0);
    }
    *(uint64_u *)&local_40[16] = 0;
    *(uint64_u *)&local_40[24] = 15;
    *(uint8_t *)local_40 = 0;
    if (*(uint64_u *)&local_80[40] != 0) {
        v2 = sub_145613720();
        *(uint128_u *)&local_80[40] = 0;
        *(uint64_u *)&local_80[56] = 0;
    }
    if (a2->f0x60_64 >= 16) {
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x48_64, 0);
    }
    a2->f0x58_64 = 0;
    a2->f0x60_64 = 15;
    a2->f0x48_8 = 0;
    if (a2->f0x30_64 != 0) {
        v2 = sub_145613720();
        a2->f0x30_64 = 0;
        a2->f0x38_64 = 0;
        a2->f0x40_64 = 0;
    }
    return v2;
}

void *xbox__services__Function_T3a85b285__Callable_T7597172f::vf2(void *a2)
{
    struct xbox__services__Function_T3a85b285__Callable_T7597172f *v1;
    uint128_t v2;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_T3a85b285__Callable_T7597172f *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->vt = ((struct xbox__services__Function_T3a85b285__Callable_T7597172f_vtbl *)((void *)&vtable_xbox__services__Function_T3a85b285__Callable_T7597172f));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = v2;
    *(ptr_u *)a2 = v1;
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *xbox__services__Function_T3d9b6d77__Callable_Tfed952c7::ctor(struct s_1455ee700_1 *a2)
{
    struct s_1455ee700_32 *v1;
    uint32_t v2, v3;

    this->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_Tfed952c7));
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x8_64 = a2->f0x0_64;
    this->f0x10_64 = a2->f0x8_64;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    sub_145620850(((struct s_145620850_0 *)(((char *)((void *)this)) + 24)), ((struct s_145620850_1 *)(((char *)((void *)a2)) + 16)));
    this->f0x58_64 = a2->f0x50_64;
    this->f0x60_32 = a2->f0x58_32;
    if (a2->f0x38_64 != 0) {
        sub_145613720();
        a2->f0x38_64 = 0;
        a2->f0x40_64 = 0;
        a2->f0x48_64 = 0;
    }
    v1 = (struct s_1455ee700_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 1)(v1);
            }
        }
    }
    return this;
}

int32_t xbox__services__Function_T3d9b6d77__Callable_Tfed952c7::vf1(uint32_t a2, struct s_1455edc00_2 *a3)
{
    return sub_1455edc00(((struct s_1455edc00_0 *)(((char *)((void *)this)) + 8)), a2, a3);
}

void *xbox__services__Function_T3d9b6d77__Callable_Tfed952c7::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *v1;
    struct s_1455ee7e0_32 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_88[24];
    uint8_t local_70[16];
    uint8_t local_60[76];

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(104, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_88))->ctor_4();
        _CxxThrowException(local_88, &g_1467e1988);
    }
    v2 = (struct s_1455ee7e0_32 *)this->f0x10_64;
    *(uint128_u *)local_70 = 0;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 1);
        v2 = (struct s_1455ee7e0_32 *)this->f0x10_64;
    }
    v4 = this->f0x8_64;
    *(ptr_u *)&local_70[8] = v2;
    *(uint64_u *)local_70 = v4;
    sub_145620820(((struct s_145620820_0 *)(local_60)), ((struct s_1456208d0_1 *)(((char *)((void *)this)) + 24)));
    *(uint64_u *)&local_60[64] = this->f0x58_64;
    *(uint32_u *)&local_60[72] = this->f0x60_32;
    *(uint64_u *)a2 = ((uint64_u)(((struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *)(v1))->ctor(((struct s_1455ee700_1 *)(local_70)))));
    return a2;
}

struct xbox__services__Function_T3d9b6d77__Callable_Tfed952c7 *xbox__services__Function_T3d9b6d77__Callable_Tfed952c7::vf0(uint8_t a2)
{
    sub_1455eddd0(((struct s_1455edc00_0 *)(((char *)((void *)this)) + 8)));
    if ((a2 & 1) != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}

void xbox__services__Function_T17819613__Callable_Tadfa1cd6::vf1(struct s_1455ee8e0_1 *a2)
{
    void *v1, *v4;
    struct s_1455ee8e0_32 *v2, *v3;
    struct s_145621890_0 *v5;
    uint64_t v6, v7;
    uint32_t local_88;
    uint8_t local_80[24];
    uint8_t local_68[48];

    *(ptr_u *)&local_68[40] = a2;
    *(ptr_u *)&local_68[32] = &local_88;
    local_88 = a2->f0x0_32;
    v1 = ((char *)((void *)a2)) + 8;
    sub_1455ede50(((struct s_1455ede50_0 *)(local_80)), ((struct s_1455ede50_1 *)(v1)));
    sub_1455eb7d0(((struct s_1455eb7d0_0 *)(local_68)), ((struct s_1455eb7d0_1 *)(((char *)((void *)a2)) + 32)));
    if ((int32_t)local_88 >= 0) {
        v2 = (struct s_1455ee8e0_32 *)this->f0x8_64;
        if ((void *)v2 != local_80) {
            sub_1455edf20(v2);
            v2->f0x0_64 = *(uint64_u *)local_80;
            v2->f0x8_64 = *(uint64_u *)&local_80[8];
            v2->f0x10_64 = *(uint64_u *)&local_80[16];
            *(uint128_u *)local_80 = 0;
            *(uint64_u *)&local_80[16] = 0;
        }
    }
    v3 = (struct s_1455ee8e0_32 *)this->f0x8_64;
    v4 = (void *)v3->f0x8_64;
    v5 = (struct s_145621890_0 *)v3->f0x0_64;
    v6 = 0;
    while (v5 != v4) {
        ((uint64_t (*)(FD_ANYARGS))sub_145621890)(v5,   &v7);
        v6 = v6 + v7;
        v5 = ((struct s_145620820_0 *)(((char *)((void *)v5)) + 64));
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1455ddec8)(local_88, v6);
    if (*(uint64_u *)&local_68[24] >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(*(uint64_u *)local_68, 0);
    }
    *(uint64_u *)&local_68[16] = 0;
    *(uint64_u *)&local_68[24] = 15;
    *(uint8_t *)local_68 = 0;
    sub_1455edf20(((struct s_1455ede50_0 *)(local_80)));
    if (a2->f0x38_64 >= 16) {
        ((uint64_t (*)(FD_ANYARGS))sub_145613720)(a2->f0x20_64, 0);
    }
    a2->f0x30_64 = 0;
    a2->f0x38_64 = 15;
    a2->f0x20_8 = 0;
    sub_1455edf20(((struct s_1455ede50_0 *)(v1)));
    return;
}

void *xbox__services__Function_T17819613__Callable_Tadfa1cd6::vf2(void *a2)
{
    struct xbox__services__Function_T17819613__Callable_Tadfa1cd6 *v1;
    uint128_t v2;
    uint8_t local_28[32];

    v1 = (struct xbox__services__Function_T17819613__Callable_Tadfa1cd6 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(24, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_28))->ctor_4();
        _CxxThrowException(local_28, &g_1467e1988);
    }
    v2 = *(uint128_u *)(((char *)((void *)this)) + 8);
    v1->vt = ((struct xbox__services__Function_T17819613__Callable_Tadfa1cd6_vtbl *)((void *)&vtable_xbox__services__Function_T17819613__Callable_Tadfa1cd6));
    *(uint128_u *)(((char *)((void *)v1)) + 8) = v2;
    *(ptr_u *)a2 = v1;
    return a2;
}

int32_t xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527::vf1(uint32_t a2, struct s_1455edff0_2 *a3)
{
    return sub_1455edff0(((struct s_1455edff0_0 *)(((char *)((void *)this)) + 8)), a2, a3);
}

void *xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527::vf2(void *a2)
{
    struct xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527 *v1;
    struct s_1455ee260_0 *v2;
    uint8_t local_98[24];
    uint8_t local_80[120];

    v1 = (struct xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(120, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_146623640 *)((struct class_146623640 *)local_98))->ctor_4();
        _CxxThrowException(local_98, &g_1467e1988);
    }
    v2 = (struct s_1455ee260_0 *)sub_1455ee260(((struct s_1455edff0_0 *)(local_80)), ((struct s_1455ee260_1 *)(((char *)((void *)this)) + 8)));
    v1->vt = ((struct xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527_vtbl *)((void *)&vtable_xbox__services__Function_T3d9b6d77__Callable_Tdbcb3527));
    sub_1455ee3e0(((struct s_1455edff0_0 *)(((char *)((void *)v1)) + 8)), v2);
    sub_1455ee4a0(v2);
    *(ptr_u *)a2 = v1;
    return a2;
}
