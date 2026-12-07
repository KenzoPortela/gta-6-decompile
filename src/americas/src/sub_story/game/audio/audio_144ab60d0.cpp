#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab60d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1400032b0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140a54dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140e49db0.h"
#include "americas/src/sub_story/game/camera/camera_141090b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137170.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/scene/scene_141338700.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/network/network_141a20fa0.h"
#include "americas/src/sub_story/game/animation/animation_141d5b2d0.h"
#include "americas/src/sub_story/game/system/system_141fbba70.h"
#include "americas/src/sub_story/game/vfx/vfx_1424ffbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1425571c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266fdb0.h"
#include "americas/src/sub_story/game/script/script_1429e24f0.h"
#include "americas/src/sub_story/game/system/system_1429e26a0.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/scene/scene_143d6a8d0.h"
#include "americas/src/sub_story/game/animation/animation_1442fd740.h"
#include "americas/src/sub_story/game/animation/animation_144a9abb0.h"
#include "americas/src/sub_story/game/network/network_144aa9ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455321f0.h"

void sub_144ab60d0(struct s_144ab6100_1 *a1, uint8_t a2)
{
    uint32_t local_4;

    local_4 = 0;
    sub_144ab6100(1, a1, a2, &local_4);
    return;
}

void sub_144ab6100(uint8_t a1, struct s_144ab6100_1 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v2, v7;
    struct s_144ab6100_32 *v3;
    uint32_t v4;
    struct s_144ab6100_33 *v5;
    struct s_141137480_0 *v6;
    struct s_144ab6100_34 *v8;
    struct s_144ab6100_35 *v9;
    uint8_t local_60[48];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_60 = v1;
    *(uint64_u *)&local_60[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab6100_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_60)));
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144ab6100_33 *)sub_144eda820(v4);
    v6 = (struct s_141137480_0 *)sub_1450e1520(v4);
    if (((v5 == NULL) | (v6 == NULL)) != 0) {
        return;
    }
    v5->f0x10_32 = (v5->f0x10_32 & 0xfdffffff) | ((uint32_t)(a1 ^ 1) << 25);
    *(uint64_u *)&local_60[4] = 3;
    *(uint8_t *)&local_60[12] = 0;
    *(uint16_u *)&local_60[13] = 257;
    *(uint32_u *)&local_60[15] = 0;
    *(uint16_u *)&local_60[19] = 0;
    *(uint128_u *)&local_60[24] = 0;
    *(uint64_u *)&local_60[40] = 0;
    if (a1 == 0) {
        v7 = (uint64_t)&local_60[15];
    } else {
        *(uint8_t *)&local_60[16] = 1;
        *(uint8_t *)&local_60[13] = 0;
        v7 = (uint64_t)&local_60[17];
    }
    *(uint8_t *)v7 = 1;
    *(uint32_u *)local_60 = (uint32_t)(a3 ^ 1) << 1;
    sub_141137480(v6, ((struct s_141138980_2 *)(local_60)));
    v8 = (struct s_144ab6100_34 *)sub_144da6540(v3->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_144ab6100_35 *)v8->f0x1080_64;
        if (v9 != NULL) {
            v9->f0x98_32 = 0;
            *(v256_u *)(((char *)((void *)v9)) + 120) = v256(0, 0, 0, 0);
            if (a1 == 0) {
                sub_144ab6250(a4, ((struct s_144ab6250_1 *)(((char *)((void *)v9)) + 112)));
            }
        }
    }
    return;
}

void sub_144ab6250(void *a1, struct s_144ab6250_1 *a2)
{
    uint32_t v1, v3, v6, v7;
    uint16_t v2;
    uint64_t v4, v8;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (((uint8_t)v1 & 1) == 0) {
        v2 = v1;
    } else {
        a2->f0x21_8 = a2->f0x21_8 | 8;
        v2 = *(uint32_u *)a1;
    }
    if (((uint8_t)v2 & 2) != 0) {
        a2->f0x21_8 = a2->f0x21_8 | 2;
        v2 = *(uint32_u *)a1;
    }
    if (((uint8_t)v2 & 4) != 0) {
        a2->f0x29_8 = a2->f0x29_8 | 0x20;
        v2 = *(uint32_u *)a1;
    }
    if (((uint8_t)v2 & 8) != 0) {
        a2->f0x1b_8 = a2->f0x1b_8 | 0x10;
        v2 = *(uint32_u *)a1;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        a2->f0x21_8 = a2->f0x21_8 | 0x10;
        v2 = *(uint32_u *)a1;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        a2->f0x1f_8 = a2->f0x1f_8 | 0x20;
        v2 = *(uint32_u *)a1;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        a2->f0x28_8 = a2->f0x28_8 | 0x80;
        v2 = *(uint32_u *)a1;
    }
    if ((int8_t)v2 <= -1) {
        a2->f0x24_8 = a2->f0x24_8 | 0x80;
        v2 = *(uint32_u *)a1;
    }
    if ((v2 >> 8) & 1) {
        a2->f0x22_8 = a2->f0x22_8 | 0x20;
        v2 = *(uint32_u *)a1;
    }
    if (!((v2 >> 9) & 1)) {
        return;
    }
    v3 = a2->f0x34_32;
    if (v3 != a2->f0x30_32) {
        v4 = v3;
        v5 = (void *)a2->f0x38_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a2->f0x34_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v5, ((void *)(a2->f0x38_64)), (uint64_t)v7 << 2);
        }
        v8 = a2->f0x38_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        a2->f0x38_64 = (uint64_t)v5;
        a2->f0x30_32 = v6;
        v4 = a2->f0x34_32;
    }
    a2->f0x34_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = 0x7834603f;
    return;
}

void sub_144ab6360(struct s_144ab6360_0 *a1, uint8_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_144ab6360_32 *v3;
    struct s_144ab6360_33 *v4;
    uint32_t v5;
    struct s_144ab6360_34 *v6;
    int32_t v7;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab6360_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_38)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144ab6360_33 *)sub_14518cf60(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if ((int32_t)v4->f0x24_32 < 1) {
        return;
    }
    v5 = 0;
    do {
        v6 = (struct s_144ab6360_34 *)sub_144f2e340(((void *)(v4->f0x28_64)), v5);
        if (v6 == NULL) goto continue_b8;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 8))(v6, v5)   == 3) {
            sub_1424ffdb0(((struct s_14012d160_32 *)(v6)), a2, a3);
        }
    continue_b8:
        v7 = v5 + 1;
        v5 = v7;
    } while ((int32_t)v5 < (int32_t)v4->f0x24_32);
    return;
}

void sub_144ab63f0(struct s_144ab63f0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144ab63f0_32 *v3;
    struct s_144ab63f0_33 *v4;
    uint32_t v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab63f0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144ab63f0_33 *)sub_145299740(v3->f0x9c_32);
    if (v4 != NULL) {
        v5 = v4->f0x10_32;
        if ((uint8_t)((v5 >> 8) & 1) != a2) {
            v4->f0x10_32 = (v5 & 0xfffffeff) | ((uint32_t)a2 << 8);
            if ((v4->f0x28_64 | v4->f0x18_64) != 0) {
                ((fn_t)v4->f0x30_64)(((char *)((void *)v4)) + 24, 8); return;
            }
        }
    }
    return;
}

void sub_144ab6480(struct s_144ab6480_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144ab6480_32 *v3;
    uint128_t v4;
    uint32_t v5;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab6480_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_28)));
        if (v3 != NULL && v3->f0xfa_8 <= 6) {
            v4 = *(uint32_u *)&g_14aaec048;
            v5 = *(uint32_u *)(g_1466cea70 + ((int64_t)a2 << 2));
            local_18 = 0;
            sub_142b89070(v3, v5, v4, 0, ((uint64_t)(&local_18)), 9, 0x1ffff);
        }
    }
    return;
}

int32_t sub_144ab6500(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3)
{
    struct s_144ab6500_32 *v1;
    struct s_144ab6500_33 *v2;
    struct s_144ab6500_34 *v3;
    uint32_t v4;
    uint8_t local_38[16];

    if (a2 != NULL) {
        v1 = (struct s_144ab6500_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
        if (v1 != NULL) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
            sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_38)));
            v2 = (struct s_144ab6500_33 *)v1->f0x10_64;
            v3 = (struct s_144ab6500_34 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), ((struct s_1401eb240_34 *)(local_38)));
            if (v3 == NULL) {
                return 0;
            }
            v4 = (uint32_t)sub_144aa9d50(((struct s_144aa9d50_0 *)(v3->f0x78_64)), a3);
            return v4;
        }
    }
    return 0;
}

int32_t sub_144ab6580(uint32_t a1, struct s_1410ff7b0_0 *a2, uint8_t a3)
{
    struct s_144ab6580_32 *v1;
    struct s_144ab6580_33 *v2;
    struct s_140dbe3f0_0 *v3;
    uint32_t v4;
    uint8_t local_38[16];

    if (a2 != NULL) {
        v1 = (struct s_144ab6580_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1);
        if (v1 != NULL) {
            sub_1450e1440(((struct s_1408f7fa0_0 *)(local_38)), 0);
            sub_1410ff7b0(a2, ((struct s_1405f0ff0_0 *)(local_38)));
            v2 = (struct s_144ab6580_33 *)v1->f0x10_64;
            v3 = (struct s_140dbe3f0_0 *)sub_140c59a70(v2->f0x60_32, ((void *)(v2->f0x68_64)), ((struct s_1401eb240_34 *)(local_38)));
            if (v3 == NULL) {
                return 0;
            }
            v4 = (uint32_t)sub_144ab6600(v3, a3);
            return v4;
        }
    }
    return 0;
}

int32_t sub_144ab6600(struct s_140dbe3f0_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint64_t v1, v2;

    if ((a2 & 1) != 0) {
        v1 = sub_141090b40(a1, 24);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v1 != 0) {
            return rbx;
        }
    }
    if ((a2 & 2) != 0) {
        v2 = sub_141090b40(a1, 4);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return rbx;
        }
        if ((uint8_t)sub_140dbe3f0(a1, 0x6fb18363) != 0) {
            return rbx;
        }
    }
    if ((a2 & 4) != 0) {
        if ((uint8_t)sub_140dbe3f0(a1, 0x5af0ae77) != 0) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

int32_t sub_144ab6670(struct s_141d5b2d0_0 *a1, uint8_t a2)
{
    uint8_t local_a8[153];

    *(uint128_t *)local_a8 = 0;
    *(uint64_u *)&local_a8[14] = 0;
    *(v256_u *)&local_a8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
    *(v256_u *)&local_a8[84] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[128] = 0;
    *(uint32_u *)&local_a8[136] = 0;
    *(uint64_u *)&local_a8[144] = 0xffffffffffffffff;
    *(uint8_t *)&local_a8[152] = 0;
    *(ptr_u *)&local_a8[120] = (void *)&g_1466fe130;
    sub_141d5b2d0(a1, a2, ((struct s_14188fd20_2 *)(local_a8)));
    return sub_141a20fa0(((void *)(*(uint64_u *)&g_14a4bbff8)), ((struct s_140003340_34 *)(local_a8)));
}

int8_t sub_144ab66f0(struct s_144ab66f0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab66f0_32 *v3;
    struct s_144ab66f0_33 *v4;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab66f0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_48)));
    if (v3 == NULL) {
        return 0;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_48))->ctor_112();
    v4 = (struct s_144ab66f0_33 *)sub_144e681a0(v3->f0x9c_32, ((struct s_144e68240_1 *)(local_48)));
    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
        v4 = (struct s_144ab66f0_33 *)sub_144eb3780(v3->f0x9c_32);
        if (v4 == NULL || (int8_t)v4->f0x14_8 >= 0) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_144ab6760(struct s_144ab6760_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144ef3fe0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ef3fe0_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_141fbba70(v3, 0);
    if ((uint32_t)v4 == 0) {
        return 0;
    }
    if ((uint8_t)sub_1429e2ba0((uint32_t)v4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1429e24f0((uint32_t)v4) == 0), 1)) {
            return 0;
        }
    }
    return 1;
}

int8_t sub_144ab67d0(struct s_144ab67d0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    struct s_144ab67d0_32 *v3;
    struct s_144ab67d0_33 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ab67d0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
        if (v3 != NULL) {
            v4 = (struct s_144ab67d0_33 *)sub_144f1bf10(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = ((uint64_t)(sub_1451f88f0(v4->f0x24_32, ((void *)(v4->f0x30_64)), a2)));
                return v5 != 0;
            }
        }
    }
    return 0;
}

int32_t sub_144ab6830(struct s_144ab6830_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint8_t local_88[96];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = sub_140d35050(((struct s_1404372d0_0 *)(local_88)));
        if (v4 == 0) {
            v3 = 0;
        } else {
            *(uint32_u *)&local_88[16] = 0x7f7fffff;
            *(uint64_u *)&local_88[20] = 0;
            *(uint32_u *)&local_88[36] = 0xffffffff;
            *(uint64_u *)&local_88[40] = 0;
            *(uint32_u *)&local_88[48] = 0;
            *(uint64_u *)&local_88[88] = 0;
            *(uint32_u *)&local_88[80] = 0;
            *(uint128_t *)&local_88[64] = 0;
            *(uint8_t *)local_88 = 4;
            *(uint64_u *)&local_88[8] = v4;
            *(uint64_u *)&local_88[28] = 0xffffffff1f020002;
            v3 = sub_1400032b0(((struct s_1400032b0_0 *)(local_88)));
        }
    }
    return v3;
}

int8_t sub_144ab68c0(struct s_144ab68c0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144ab68c0_32 *v3;
    struct s_143d6a8d0_0 *v4, *v5;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab68c0_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_18)));
    if (v3 != NULL) {
        v4 = (struct s_143d6a8d0_0 *)sub_14518cf10(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = (struct s_143d6a8d0_0 *)sub_143d6a8d0(v4);
            v6 = (uint8_t)(uint64_t)v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}

int8_t sub_144ab6920(struct s_144ab6920_0 *a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = ((uint64_t)(sub_14133bbd0(((struct s_1404372d0_0 *)(local_10)))));
        v3 = v4 != 0;
    }
    return v3;
}

int32_t sub_144ab6960(uint32_t a1, uint32_t a2)
{
    struct s_14266fdb0_0 *v1;
    struct s_14266fdb0_1 *v2;

    v1 = (struct s_14266fdb0_0 *)sub_140e49db0(a1);
    v2 = (struct s_14266fdb0_1 *)sub_140e49db0(a2);
    if (__builtin_expect(!!(((v2 == NULL) | (v1 == NULL)) != 0), 0)) {
        return 0;
    }
    return sub_14266fdb0(v1, v2);
}

int8_t sub_144ab69b0(void)
{
    struct s_144ab69b0_32 *v1;
    int32_t v2, v5, v6, v7, v9, v11, v15, v16, v19, v21, v22, v23, v25, v26, v27, v28, v29;
    uint64_t v3, v13;
    void *v4, *v8, *v10, *v12, *v17, *v20;
    uint128_t v14, v18;
    struct s_144ab69b0_33 *v24;
    uint64_t local_60;
    uint128_t local_58;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a922ec8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x28_64;
        v5 = v1->f0x30_32;
        v3 = 0;
        for (;;) {
            if ((~*(uint32_u *)(((char *)(v4)) + ((uint64_t)((uint32_t)v3 & 0xffffff) << 2)) & v5) == 0) break;
            v6 = (uint32_t)v3 + 1;
            if (v2 == v6) {
                return 0;
            }
            v3 = v6;
        }
    }
    if ((uint32_t)v3 == v2) {
        return 0;
    }
    v8 = (void *)v1->f0x0_64;
    v9 = v1->f0x8_32;
    v7 = *(uint32_u *)&g_14a922c08;
    v11 = v7 - 1;
    v10 = *(ptr_u *)&g_14a922c10;
    for (;;) {
        v12 = ((char *)(v8)) + v9 * (uint32_t)v3;
        if (*(uint8_t *)(((char *)(v12)) + 80) == 1) {
            local_58 = *(uint128_u *)(((char *)(v12)) + 8);
            sub_145258940(&local_58, &local_60);
            if (v7 != 0) {
                v13 = local_60;
                v14 = (uint8_t)v13 & 0x7f;
                v15 = (uint32_t)v13 >> 7;
                for (;;) {
                    v16 = v15 & v11;
                    v17 = ((char *)(v10)) + (uint64_t)v16 * 272;
                    v18 = *(uint128_t *)v17;
                    v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v19 != 0) {
                        v20 = ((char *)(v17)) + 16;
                        v21 = (uint16_t)v19;
                        do {
                            v22 = ctz32(v21);
                            if (*(uint64_u *)(((char *)(v20)) + (v22 << 4)) != v13) goto continue_144ab6aa5;
                            v23 = (v16 << 4) | v22;
                            if (v23 == -1) goto break_b20;
                            v24 = ((struct s_1400b28f0_35 *)(*(ptr_u *)(((char *)(v10)) + (uint64_t)(v23 >> 4) * 272 + ((v22 & 0xf) << 4) + 24)));
                            if (v24 == NULL || (v24->f0x5a_8 & 0x40) == 0) goto break_b20;
                            return 1;
                        continue_144ab6aa5:
                            v25 = (v21 - 1) & v21;
                            v21 = v25;
                        } while (v21 != 0);
                    }
                    if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                    v15 = v16 + 1;
                }
            }
        }
    break_b20:
        v26 = v3 + 1;
        v27 = v2 > v26 ? v2 : v26;
        v28 = v27 - 1;
        for (;;) {
            if (v28 == (uint32_t)v3) {
                v3 = v27;
                break;
            }
            v29 = (uint32_t)v3 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v29 & 0xffffff) << 2)) & v1->f0x30_32) == 0) {
                v3 = v29;
                break;
            }
            v3 = v29;
        }
        if (__builtin_expect(!!((uint32_t)v3 == v2), 1)) {
            return 0;
        }
    }
}

int8_t sub_144ab6b40(struct s_144ab6b40_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    struct s_144ab6b40_32 *v3;
    uint8_t v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144ab6b40_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_20)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = ((uint64_t)(sub_1450e1520(v3->f0x9c_32)));
    if (__builtin_expect(!!(v4 == 0), 0)) {
        v5 = v4;
        v6 = __clobbered_rcx;
    } else {
        v5 = sub_1425571c0(v3, 0, 0, 0);
        v6 = v5;
    }
    return (v4 != 0) & v6;
}

void sub_144ab6bb0(struct s_144ab6100_1 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t local_4;

    local_4 = a3;
    sub_144ab6100(0, a1, a2, &local_4);
    return;
}
