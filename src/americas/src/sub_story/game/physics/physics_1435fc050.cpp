#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_140ca7990.h"
#include "americas/src/sub_story/game/peds/peds_140ca7ad0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/audio/audio_14116a9e0.h"
#include "americas/src/sub_story/game/network/network_141472dc0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e40.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e70.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"
#include "americas/src/sub_story/game/peds/peds_1414af170.h"
#include "americas/src/sub_story/game/physics/physics_1416bd620.h"
#include "americas/src/sub_story/game/physics/physics_1416bd680.h"
#include "americas/src/sub_story/game/physics/physics_1416bd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1416fe2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_1416fe3c0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe550.h"
#include "americas/src/sub_story/game/renderer/renderer_141961000.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1590.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f0f0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8040.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/audio/audio_1433a0ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1435fa210.h"
#include "americas/src/sub_story/game/animation/animation_1435fa990.h"
#include "americas/src/sub_story/game/task/ai_143c8c300.h"
#include "americas/src/sub_story/game/renderer/renderer_1443bba10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/vfx/vfx_14525b5b0.h"
#include "americas/src/sub_story/game/physics/physics_14525b6e0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/audio/audio_1458f4f90.h"

void sub_1435fc050(uint64_t a1, struct s_1435fc060_0 *a2)
{
    sub_1435fc060(a2); return;
}

void sub_1435fc060(struct s_1435fc060_0 *a1)
{
    uint64_t v1, v5, v9, v12, v15, v18, v20, v21, v22, v23;
    uint16_t v2, v19;
    void *v3, *v11;
    struct s_1435fc220_0 *v4;
    uint32_t v6, v7, v8, v10;
    struct s_1435fc060_32 *v13, *v14;
    struct s_1435fc060_33 *v16, *v17;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v2 = a1->f0x2a_16;
    v3 = (void *)a1->f0x20_64;
    if (v2 != 0) {
        v4 = ((struct s_1435fc220_0 *)(((char *)(v3)) + 8));
        v5 = (uint32_t)v2 << 6;
        do {
            sub_1435fc220(v4);
            v4 = ((struct s_1435fc220_0 *)(((char *)((void *)v4)) + 64));
            v5 = v5 - 64;
        } while (v5 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v6 = a1->f0x38_32;
    v7 = a1->f0x40_32;
    if (((v7 != 0) & (v6 != 0)) != 1) {
        v8 = v6;
    } else {
        v9 = 0;
        v10 = v7;
        do {
            v11 = (void *)a1->f0x30_64;
            v12 = v9 << 3;
            v13 = ((struct s_1435fc060_32 *)(*(ptr_u *)(((char *)(v11)) + v12)));
            if (v13 == NULL) goto continue_b12;
            do {
                v14 = (struct s_1435fc060_32 *)v13->f0x40_64;
                sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v13)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 72);
                v10 = v10 - 1;
                v13 = v14;
            } while (v13 != NULL);
            v11 = (void *)a1->f0x30_64;
        continue_b12:
            *(uint64_u *)(((char *)(v11)) + v12) = 0;
            v9 = v9 + 1;
        } while (v9 < v6 && v10 != 0);
        v8 = a1->f0x38_32;
    }
    a1->f0x40_32 = 0;
    if (v8 != 0) {
        v15 = 0;
        do {
            v16 = ((struct s_1435fc060_33 *)(*(ptr_u *)(a1->f0x30_64 + (v15 << 3))));
            if (v16 == NULL) goto continue_b20;
            do {
                v17 = (struct s_1435fc060_33 *)v16->f0x40_64;
                sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v16)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 72);
                v16 = v17;
            } while (v16 != NULL);
            v8 = a1->f0x38_32;
        continue_b20:
            v15 = v15 + 1;
        } while (v15 < v8);
    }
    v18 = a1->f0x30_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x30_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x38_32 = 0;
    v19 = a1->f0x2a_16;
    if (v19 == 0) {
        if (a1->f0x12_16 != 0) {
            v20 = a1->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20); return;
            }
        }
        return;
    }
    v21 = a1->f0x20_64;
    v22 = (uint32_t)v19 << 6;
    v23 = 8;
    for (;;) {
        sub_1435fc220(((struct s_1435fc220_0 *)(v21 + v23)));
        if (v23 - v22 != -56) {
            v23 = v23 + 64;
        } else {
            break;
        }
    }
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    if (a1->f0x12_16 != 0) {
        v20 = a1->f0x8_64;
        if (v20 != 0) {
            sub_144d9c130(v20); return;
        }
    }
    return;
}

void sub_1435fc220(struct s_1435fc220_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    if (__builtin_expect(!!(a1->f0x32_16 == 0), 1)) {
        return;
    }
    v2 = a1->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
        if (a1->f0x22_16 != 0) {
            v3 = a1->f0x18_64;
            if (v3 != 0) {
                sub_144d9c130(v3); return;
            }
        }
    }
    return;
}

struct class_14659e650 *sub_1435fc290(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56aa0));
}

struct s_1435fc2f0_0 *sub_1435fc2a0(void)
{
    struct s_1435fc2f0_0 *v1;

    v1 = (struct s_1435fc2f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_1435fc2f0(v1);
    }
    return v1;
}

void sub_1435fc2d0(uint64_t a1, struct s_1435fc2f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1435fc2f0(a2); return;
}

void sub_1435fc2e0(uint64_t a1, struct s_1435fc220_0 *a2)
{
    sub_1435fc220(a2); return;
}

struct s_1435fc2f0_0 *sub_1435fc2f0(struct s_1435fc2f0_0 *a1)
{
    a1->f0x0_64 = 0xe4df46d5;
    a1->f0x8_32 = 0;
    a1->f0xc_64 = 0x3f800000;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    return a1;
}

struct class_14659e650 *sub_1435fc320(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b568b8));
}

void *sub_1435fc330(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        sub_1435fc370(v1);
    }
    return v1;
}

void sub_1435fc360(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1435fc370(a2); return;
}

void *sub_1435fc370(void *a1)
{
    *(uint64_u *)a1 = 0x22ad50c6;
    return a1;
}

struct class_14659e650 *sub_1435fc380(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56830));
}

void sub_1435fc390(uint64_t a1, struct s_1435fc3a0_0 *a2)
{
    sub_1435fc3a0(a2); return;
}

void sub_1435fc3a0(struct s_1435fc3a0_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_1435fc400_0 *v3;
    uint64_t v4;

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = ((struct s_141cc0aa0_0 *)(((char *)(v2)) + 8));
        v4 = (uint64_t)((uint32_t)v1 << 3) * 3;
        do {
            sub_1435fc400(v3);
            v3 = ((struct s_141cc0aa0_0 *)(((char *)((void *)v3)) + 24));
            v4 = v4 - 24;
        } while (v4 != 0);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    return;
}

void sub_1435fc400(struct s_1435fc400_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_1435fc460(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56740));
}

void sub_1435fc470(uint64_t a1, struct s_1435fc400_0 *a2)
{
    sub_1435fc400(a2); return;
}

struct class_14659e650 *sub_1435fc480(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b56678));
}

void *sub_1435fc490(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_1407cc710(v1);
    }
    return v1;
}

void sub_1435fc4c0(struct s_1435fc4c0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint32_t local_c;

    local_c = a2;
    if ((uint8_t)sub_1414a7e40(((void *)(a1->f0x498_64)), a1->f0x4a0_32, a2) != 0) {
        v1 = ((uint64_t)(sub_1435fc510(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1176)), &local_c)));
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    }
    return;
}

void *sub_1435fc510(struct s_1435fc510_0 *a1, void *a2)
{
    uint32_t v1, v3, v8;
    uint64_t v2, v4, v9, v11;
    void *v5;
    struct s_1435fc510_32 *v6, *v7;
    struct s_1435fc510_33 *v10;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145810bd0(a1);
        v2 = a1->f0x8_32;
    } else {
        v2 = v1;
    }
    v3 = *(uint32_u *)a2;
    v4 = v3 % (uint32_t)v2;
    v5 = (void *)a1->f0x0_64;
    v6 = ((struct s_1435fc510_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    v7 = v6;
    while (v7 != NULL) {
        if (v3 == v7->f0x0_32) {
            return ((char *)((void *)v7)) + 4;
        }
        v7 = (struct s_1435fc510_32 *)v7->f0x10_64;
    }
    v8 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v8;
    if (v8 == (uint32_t)v2) {
        if (a1->f0x17_8 != 0) {
            v9 = sub_1400f6200(v2);
            sub_141b0f0f0(a1, (uint32_t)v9);
            v2 = a1->f0x8_32;
            v5 = (void *)a1->f0x0_64;
        }
        v4 = *(uint32_u *)a2 % (uint32_t)v2;
        v6 = ((struct s_1435fc510_32 *)(*(ptr_u *)(((char *)(v5)) + (v4 << 3))));
    }
    v10 = (struct s_1435fc510_33 *)sub_144f97130(24);
    if (v10 != NULL) {
        v10->f0x0_32 = *(uint32_u *)a2;
        v10->f0x4_64 = 0;
        v10->f0x10_64 = (uint64_t)v6;
    }
    v11 = v4 << 3;
    *(ptr_u *)(((char *)(v5)) + v11) = v10;
    return (void *)(*(uint64_u *)(a1->f0x0_64 + v11) + 4);
}

void sub_1435fc5e0(struct s_1435fc5e0_0 *a1, uint32_t a2)
{
    struct s_1435fc5e0_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    local_14 = a2;
    if ((uint8_t)sub_1414a7e40(((void *)(a1->f0x498_64)), a1->f0x4a0_32, a2) != 0) {
        v1 = (struct s_1435fc5e0_32 *)sub_1435fc510(((struct s_1400f1680_0 *)(((char *)((void *)a1)) + 1176)), &local_14);
        v2 = v1->f0x0_32 - 1;
        v1->f0x0_32 = v2;
        if (v2 + v1->f0x4_32 == 0) {
            sub_1435fc640(((struct s_1435fc640_0 *)(a1)), a2); return;
        }
    }
    return;
}

void sub_1435fc640(struct s_1435fc640_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    void *v2;
    struct s_1435fc640_32 *v3, *v4;
    int32_t v5, v7;

    v1 = a1->f0x4e8_32;
    if (v1 != 0) {
        v2 = (void *)(a1->f0x4e0_64 + ((uint64_t)(a2 % v1) << 3));
        v3 = ((struct s_1435fc640_32 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            if (v3->f0x0_32 != a2) {
                for (;;) {
                    v4 = (struct s_1435fc640_32 *)v3->f0x40_64;
                    if (v4 == NULL) goto L_b8;
                    if (v4->f0x0_32 == a2) {
                        v2 = ((char *)((void *)v3)) + 64;
                        v3 = v4;
                        break;
                    }
                    v3 = v4;
                }
            }
            *(uint64_u *)v2 = v3->f0x40_64;
            sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v3)) + 8)));
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 72);
            a1->f0x4f0_32 = a1->f0x4f0_32 - 1;
        }
    }
L_b8:
    v5 = a1->f0x490_32;
    if (v5 <= 255) {
        v6 = a1->f0x488_32;
        v7 = v6 != 255 ? v6 + 1 : 0;
        *(uint32_u *)(((char *)((void *)a1)) + ((int64_t)v7 << 2) + 136) = a2;
        a1->f0x488_32 = v7;
        a1->f0x490_32 = v5 + 1;
    }
    return;
}

struct class_1464728d8 *class_1464728d8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

int32_t sub_1435fc730(uint32_t a1, uint32_t a2)
{
    struct s_1435fc730_32 *v1;
    struct s_1435fc7b0_0 *v2;
    uint64_t v3, v4;
    uint8_t local_40[12];

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9b3db8));
    v2 = (struct s_1435fc7b0_0 *)sub_14041b2a0(((void *)(v1->f0x18_64)), v1->f0x20_32, a1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_1416fe370(a2);
        sub_14525b6e0(((struct s_140117760_1 *)(local_40)));
        *(uint32_u *)&local_40[8] = a1;
        v3 = sub_1435fc7b0(v2, a2, (uint32_t)v4, 2, 63, ((uint64_t)(local_40)));
    }
    return v3;
}

int8_t sub_1435fc7b0(struct s_1435fc7b0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1435fc7b0_32 *v1;
    uint32_t v2, v13, v14, v15, v16;
    struct s_1435fc7b0_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    void *v9, *v11, *v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = ((struct s_140067d10_33 *)(*(ptr_u *)&g_149dc5c20));
    v2 = a5;
    v3 = (struct s_1435fc7b0_33 *)sub_1414af170(((void *)(v1->f0x28_64)), v1->f0x30_16, a1->f0x10_32);
    local_60 = a3;
    local_5c = a4;
    sub_1416fe4d0(((struct s_14007c4d0_32 *)(local_50)), a2, a3, a4, v2);
    if (v3 == NULL) {
        local_68 = 0;
    } else {
        v4 = a6;
        local_68 = 0;
        v5 = 0;
        do {
            if (v3->f0x10_16 == 0) {
                v6 = 0;
            } else {
                local_58 = v5;
                v7 = 0;
                v8 = (uint64_t)(uint32_t)v5 << 4;
                do {
                    v9 = *(ptr_u *)(v3->f0x8_64 + (v7 << 3));
                    v10 = VCALL(v9, 1)(v9, local_50, v4);
                    if ((uint8_t)v10 == 0) goto continue_b10;
                    v11 = (void *)a1->f0x18_64;
                    local_68 = (v10 & 0xffffffffffffff00) | 1;
                    v12 = ((char *)(v11)) + v8;
                    v13 = *(uint32_u *)v12;
                    if (v13 != a2) {
                        if (v13 != 0) {
                            sub_1414a7de0(a1->f0x8_32, v13);
                        }
                        v14 = local_5c;
                        v15 = a5;
                        v16 = local_60;
                        *(uint32_u *)v12 = a2;
                        *(uint32_u *)(((char *)(v12)) + 8) = v14;
                        *(uint32_u *)(((char *)(v12)) + 12) = v15;
                        *(uint32_u *)(((char *)(v12)) + 4) = v16;
                        sub_1416fe4f0(a1->f0x8_32, a2);
                    }
                continue_b10:
                    v6 = v3->f0x10_16;
                    v7 = v7 + 1;
                    v8 = v8 + 16;
                } while (v7 < v6);
                v5 = local_58;
            }
            v5 = (uint32_t)v5 + (uint16_t)v6;
            v3 = (struct s_1435fc7b0_33 *)sub_1435fc910(v3->f0x0_32);
        } while (v3 != NULL);
    }
    return (uint8_t)local_68 & 1;
}

uint64_t sub_1435fc910(uint32_t a1)
{
    struct s_1435fc910_32 *v1;

    if (a1 == 0) {
        return 0;
    }
    v1 = ((struct s_140067d10_33 *)(*(ptr_u *)&g_149dc5c20));
    return ((uint64_t)(sub_1414af170(((void *)(v1->f0x28_64)), v1->f0x30_16, a1)));
}

void sub_1435fc930(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1435fc930_32 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = ((struct s_1435fc930_32 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)(a3 % a2) << 3))));
    for (; v1 != NULL; v1 = ((struct s_1435fc930_32 *)(v1->f0x58_64))) {
        if (v1->f0x0_32 == a3) {
            sub_1435fc960(((struct s_141961780_0 *)(((char *)((void *)v1)) + 8))); return;
        }
    }
    return;
}

void sub_1435fc960(struct s_1435fc970_0 *a1)
{
    sub_1435fc970(a1); return;
}

void sub_1435fc970(struct s_1435fc970_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1435fc970_32 *v2;

    v1 = a1->f0x44_32;
    a1->f0x44_32 = v1 + 1;
    if (v1 != 0) {
        return;
    }
    v2 = ((struct s_1414a7de0_32 *)(*(ptr_u *)&g_14a9e8908));
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v3) != 0) {
            sub_1435fc4c0(v2, v3);
            sub_1416bd6e0(v2, a1->f0x10_32);
        }
    }
    v4 = a1->f0x18_32;
    if (v4 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v4) != 0) {
            sub_1435fc4c0(v2, v4);
            sub_1416bd6e0(v2, a1->f0x18_32);
        }
    }
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v5) != 0) {
            sub_1435fc4c0(v2, v5);
            sub_1416bd6e0(v2, a1->f0x1c_32); return;
        }
    }
    return;
}

void sub_1435fca80(struct s_1435fcb90_0 *a1, struct s_1435fca80_1 *a2)
{
    sub_1435fcac0(a2);
    if (a2->f0x44_32 + a2->f0x48_32 != 0) {
        return;
    }
    sub_1435fcb90(a1, a2->f0x4c_32); return;
}

void sub_1435fcac0(struct s_1435fcac0_0 *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_1435fcac0_32 *v2;

    v1 = a1->f0x44_32;
    a1->f0x44_32 = v1 - 1;
    if (__builtin_expect(!!(v1 != 1), 1)) {
        return;
    }
    v2 = ((struct s_1414a7de0_32 *)(*(ptr_u *)&g_14a9e8908));
    v3 = a1->f0x10_32;
    if (v3 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v3) != 0) {
            sub_141961820(v2, v3);
            sub_1435fc5e0(v2, a1->f0x10_32);
        }
    }
    v4 = a1->f0x18_32;
    if (v4 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v4) != 0) {
            sub_141961820(v2, v4);
            sub_1435fc5e0(v2, a1->f0x18_32);
        }
    }
    v5 = a1->f0x1c_32;
    if (v5 != 0) {
        if ((uint8_t)sub_1414a7e40(((void *)(v2->f0x498_64)), v2->f0x4a0_32, v5) != 0) {
            sub_141961820(v2, v5);
            sub_1435fc5e0(v2, a1->f0x1c_32); return;
        }
    }
    return;
}

void sub_1435fcb90(struct s_1435fcb90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    struct s_1435fcb90_32 *v3, *v4;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + ((uint64_t)(a2 % v1) << 3));
    v3 = ((struct s_1435fcb90_32 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v3->f0x0_32 != a2), 0)) {
        for (;;) {
            v4 = (struct s_1435fcb90_32 *)v3->f0x58_64;
            if (__builtin_expect(!!(v4 == NULL), 0)) {
                return;
            }
            if (v4->f0x0_32 != a2) {
                v3 = v4;
            } else {
                break;
            }
        }
        v2 = ((char *)((void *)v3)) + 88;
        v3 = v4;
    }
    *(uint64_u *)v2 = v3->f0x58_64;
    ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v3 + 8)))->dtor();
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 96);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}

void sub_1435fcc00(struct s_1435fcc00_0 *a1)
{
    a1->f0x48_32 = a1->f0x48_32 - 1;
    return;
}

int8_t sub_1435fcc10(uint32_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1435fcc10_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = ((struct s_1400dddc0_43 *)(*(ptr_u *)&g_14a9b3db8));
    v2 = (void *)sub_14041b2a0(((void *)(v1->f0x18_64)), v1->f0x20_32, a1);
    if (v2 != NULL) {
        v3 = VCALL(v2, 4)(v2, a2, a3, a4);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_146472740::sub_1435fcc60(uint64_t a2)
{
    int32_t v1, v6, v7, v9, v10, v11, v12, v14, v17;
    int64_t v2, v4, v8, v13, v15, v18, v19;
    void *v3;
    uint32_t v5, v16, v20, v21;

    v1 = this->f0xb8_32;
    if (v1 < 1) {
        return 0;
    }
    v2 = this->f0xb4_32;
    v3 = ((char *)((void *)this)) + 16;
    v4 = (uint32_t)v1;
    v5 = 0xffffffff;
    for (;;) {
        v6 = v2 + v4;
        v7 = v4 - 1;
        v8 = (int64_t)v6 * 1717986919;
        v9 = *(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v6 - ((uint32_t)((int64_t)v8 >> 34) + (uint32_t)(v8 >> 63)) * 10) << 4) + 4);
        v10 = v9 <= (int32_t)a2 ? (uint32_t)v7 : v5;
        if ((uint32_t)v4 > 1) {
            v4 = (uint32_t)v7;
            a2 = v9 < (int32_t)a2 ? (uint32_t)v9 : (uint32_t)a2;
            v5 = v10;
        } else {
            break;
        }
    }
    if (v10 < 0) {
        return 0;
    }
    v11 = (uint32_t)v10 + v2 + 1;
    v12 = v10 + 1;
    v13 = (int64_t)v11 * 1717986919;
    sub_1414a7de0(this->f0x8_32, *(uint32_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v11 - ((uint32_t)((int64_t)v13 >> 34) + (uint32_t)(v13 >> 63)) * 10) << 4)));
    v14 = this->f0xb8_32;
    if (v12 < v14) {
        v15 = (uint32_t)(this->f0xb4_32 + (uint64_t)(uint32_t)v10 + 1);
        v16 = ~v10 + v14;
        do {
            v17 = v15 + 1;
            v18 = (int64_t)v17 * 1717986919;
            v19 = (int64_t)(int32_t)v15 * 1717986919;
            *(uint128_u *)(((char *)(v3)) + ((int64_t)(int32_t)((uint32_t)v15 - ((uint32_t)((int64_t)v19 >> 34) + (uint32_t)(v19 >> 63)) * 10) << 4)) = *(uint128_u *)(((char *)(v3)) + ((int64_t)(int32_t)(v15 + ((uint32_t)((int64_t)v18 >> 34) + (uint32_t)(v18 >> 63)) * 0xfffffff6 + 1) << 4));
            v15 = (uint32_t)v17;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    this->f0xb8_32 = v14 - 1;
    v20 = this->f0xb0_32;
    v21 = v20 - 1;
    this->f0xb0_32 = v20 != 0 ? v21 : 9;
    return 1;
}

int32_t sub_1435fcdd0(struct s_1435fcdd0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    int32_t v3, v4, v5;
    uint64_t v6;

    if ((int32_t)a1->f0xb8_32 < 1) {
        v1 = 0;
    } else {
        v2 = ((char *)((void *)a1)) + 16;
        v3 = 0;
        v1 = 0;
        do {
            v4 = v3 + 1;
            v5 = a1->f0xb4_32 + v4;
            v6 = (int64_t)v5 * 1717986919;
            v1 = v1 + ((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, ((char *)(v2)) + ((int64_t)(int32_t)(v5 - ((uint32_t)((int64_t)v6 >> 34) + (uint32_t)(v6 >> 63)) * 10) << 4));
            v3 = v4;
        } while (v3 < (int32_t)a1->f0xb8_32);
    }
    return v1;
}

void class_146472770::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146472770_vtbl *)((void *)&g_146472770));
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    return;
}

struct class_146472770 *class_146472770::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

int8_t class_146472770::vf1(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t local_48[12];

    v1 = a5;
    sub_14525b6e0(((struct s_140117760_1 *)(local_48)));
    *(uint32_u *)&local_48[4] = this->f0x8_32;
    *(uint32_u *)&local_48[8] = this->f0x28_32;
    return sub_1435fc7b0(this, a2, a3, a4, v1, ((uint64_t)(local_48)));
}

int16_t class_146472770::vf2()
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4;
    uint32_t v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(uint32_u *)(((char *)(v2)) + v3);
        if (v6 != 0) {
            sub_1414a7de0(this->f0x8_32, v6);
            v2 = (void *)this->f0x18_64;
            *(uint32_u *)(((char *)(v2)) + v3) = 0;
            v5 = this->f0x20_16;
        }
        v4 = v4 + 1;
        v3 = v3 + 16;
    } while (v4 < v5);
    return v5;
}

void class_146472770::vf3(int32_t a2)
{
    uint16_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v5, v8;
    struct s_1435fcf90_32 *v4;
    uint8_t local_68[32];

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    v3 = 0;
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    v5 = 0;
    v6 = v1;
    do {
        v7 = ((char *)(v2)) + v3;
        v8 = ((uint64_t)(sub_14041b490(((void *)(v4->f0x0_64)), v4->f0x8_32, *(uint32_u *)v7)));
        if (v8 == 0) goto continue_b5;
        *(v256_u *)local_68 = *(v256_u *)(v8 + 36);
        if ((int32_t)sub_145351dc0(((struct s_14012ea30_0 *)(local_68)), 1970) > a2) {
            sub_1414a7de0(this->f0x8_32, *(uint32_u *)v7);
            v2 = (void *)this->f0x18_64;
            *(uint32_u *)(((char *)(v2)) + v3) = 0;
            v6 = this->f0x20_16;
            v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
        }
    continue_b5:
        v5 = v5 + 1;
        v3 = v3 + 16;
    } while (v5 < v6);
    return;
}

int8_t class_146472770::vf4(void *a2, void *a3, uint64_t a4)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    void *v5, *v6;

    v1 = this->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)(this->f0x18_64 + v2);
        if (*(uint32_u *)v5 == 0) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, v5, a4)   != 0) {
            v6 = (void *)this->f0x18_64;
            *(uint128_u *)a2 = *(uint128_u *)(((char *)(v6)) + (v3 << 4));
            return 1;
        }
        v4 = this->f0x20_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return 0;
}

void sub_1435fd0d0(struct s_1435fd0d0_0 *a1)
{
    uint32_t v1, v2, v4, v9, v10, v12, v17, v18, v20, v25, v26, v28, v40, v42, v46, v48, v52, v54, v58,
        v60;
    uint64_t v3, v6, v11, v14, v19, v22, v27, v30, v35, v36, v39, v41, v45, v47, v51, v53, v57, v59, v63;
    void *v5, *v13, *v21, *v29, *v34, *v37;
    struct s_1435fd0d0_32 *v7, *v8;
    struct s_1435fd0d0_33 *v15, *v16;
    struct s_1435fd0d0_34 *v23, *v24;
    struct s_1435fd0d0_35 *v31, *v32;
    uint16_t v33, v38;
    struct s_1435fd0d0_36 *v43, *v44;
    struct s_1435fd0d0_37 *v49, *v50;
    struct s_1435fd0d0_38 *v55, *v56;
    struct s_1435fd0d0_39 *v61, *v62;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_1435fd0d0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1435fd0d0_32 *)v7->f0x160_64;
                ((struct class_146472fb8 *)((struct class_146472fb8 *)((uint64_t)v7 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 104);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    v9 = a1->f0x20_32;
    v10 = a1->f0x28_32;
    if (((v10 != 0) & (v9 != 0)) == 1) {
        v11 = 0;
        v12 = v10;
        do {
            v13 = (void *)a1->f0x18_64;
            v14 = v11 << 3;
            v15 = ((struct s_1435fd0d0_33 *)(*(ptr_u *)(((char *)(v13)) + v14)));
            if (v15 == NULL) goto continue_b12;
            do {
                v16 = (struct s_1435fd0d0_33 *)v15->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 32);
                v12 = v12 - 1;
                v15 = v16;
            } while (v15 != NULL);
            v13 = (void *)a1->f0x18_64;
        continue_b12:
            *(uint64_u *)(((char *)(v13)) + v14) = 0;
            v11 = v11 + 1;
        } while (v11 < v9 && v12 != 0);
    }
    a1->f0x28_32 = 0;
    v17 = a1->f0x78_32;
    v18 = a1->f0x80_32;
    if (((v18 != 0) & (v17 != 0)) == 1) {
        v19 = 0;
        v20 = v18;
        do {
            v21 = (void *)a1->f0x70_64;
            v22 = v19 << 3;
            v23 = ((struct s_1435fd0d0_34 *)(*(ptr_u *)(((char *)(v21)) + v22)));
            if (v23 == NULL) goto continue_b19;
            do {
                v24 = (struct s_1435fd0d0_34 *)v23->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 24);
                v20 = v20 - 1;
                v23 = v24;
            } while (v23 != NULL);
            v21 = (void *)a1->f0x70_64;
        continue_b19:
            *(uint64_u *)(((char *)(v21)) + v22) = 0;
            v19 = v19 + 1;
        } while (v19 < v17 && v20 != 0);
    }
    a1->f0x80_32 = 0;
    a1->f0x490_32 = 0;
    a1->f0x488_64 = 0;
    v25 = a1->f0x4a0_32;
    v26 = a1->f0x4a8_32;
    if (((v26 != 0) & (v25 != 0)) == 1) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = (void *)a1->f0x498_64;
            v30 = v27 << 3;
            v31 = ((struct s_1435fd0d0_35 *)(*(ptr_u *)(((char *)(v29)) + v30)));
            if (v31 == NULL) goto continue_b26;
            do {
                v32 = (struct s_1435fd0d0_35 *)v31->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 24);
                v28 = v28 - 1;
                v31 = v32;
            } while (v31 != NULL);
            v29 = (void *)a1->f0x498_64;
        continue_b26:
            *(uint64_u *)(((char *)(v29)) + v30) = 0;
            v27 = v27 + 1;
        } while (v27 < v25 && v28 != 0);
    }
    a1->f0x4a8_32 = 0;
    v33 = a1->f0x50a_16;
    if (v33 != 0) {
        v34 = (void *)a1->f0x500_64;
        v35 = (uint64_t)v33 * 120;
        v36 = 0;
        do {
            v37 = ((char *)(v34)) + v36;
            *(ptr_u *)(((char *)(v37)) + 8) = (void *)&g_146474e80;
            v38 = *(uint16_u *)(((char *)(v37)) + 114);
            if (v38 != 0) {
                sub_140ca7ad0(((void *)(*(uint64_u *)(((char *)(v37)) + 104))), v38);
            }
            if (*(uint16_u *)(((char *)(v37)) + 42) == 0) goto continue_b32;
            v39 = *(uint64_u *)(((char *)(v37)) + 32);
            if (v39 != 0) {
                sub_144d9c130(v39);
            }
        continue_b32:
            v36 = v36 + 120;
        } while (v35 != v36);
        if (v34 != NULL) {
            sub_144d9c130(((uint64_t)(v34)));
        }
    }
    sub_1435fc060(((struct s_1435fc060_0 *)(((char *)((void *)a1)) + 1200)));
    v40 = a1->f0x4a0_32;
    if (v40 != 0) {
        v41 = 0;
        v42 = v40;
        do {
            v43 = ((struct s_1435fd0d0_36 *)(*(ptr_u *)(a1->f0x498_64 + (v41 << 3))));
            if (v43 == NULL) goto continue_b43;
            do {
                v44 = (struct s_1435fd0d0_36 *)v43->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 24);
                v43 = v44;
            } while (v43 != NULL);
            v42 = a1->f0x4a0_32;
        continue_b43:
            v41 = v41 + 1;
        } while (v41 < v42);
    }
    v45 = a1->f0x498_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x498_64 = 0;
    a1->f0x4a8_32 = 0;
    a1->f0x4a0_32 = 0;
    v46 = a1->f0x78_32;
    if (v46 != 0) {
        v47 = 0;
        v48 = v46;
        do {
            v49 = ((struct s_1435fd0d0_37 *)(*(ptr_u *)(a1->f0x70_64 + (v47 << 3))));
            if (v49 == NULL) goto continue_b51;
            do {
                v50 = (struct s_1435fd0d0_37 *)v49->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 24);
                v49 = v50;
            } while (v49 != NULL);
            v48 = a1->f0x78_32;
        continue_b51:
            v47 = v47 + 1;
        } while (v47 < v48);
    }
    v51 = a1->f0x70_64;
    if (v51 != 0) {
        sub_144d9c130(v51);
    }
    a1->f0x70_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_1461d17f0;
    a1->f0x78_32 = 0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 48)));
    v52 = a1->f0x20_32;
    if (v52 != 0) {
        v53 = 0;
        v54 = v52;
        do {
            v55 = ((struct s_1435fd0d0_38 *)(*(ptr_u *)(a1->f0x18_64 + (v53 << 3))));
            if (v55 == NULL) goto continue_b59;
            do {
                v56 = (struct s_1435fd0d0_38 *)v55->f0x18_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 32);
                v55 = v56;
            } while (v55 != NULL);
            v54 = a1->f0x20_32;
        continue_b59:
            v53 = v53 + 1;
        } while (v53 < v54);
    }
    v57 = a1->f0x18_64;
    if (v57 != 0) {
        sub_144d9c130(v57);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v58 = a1->f0x8_32;
    if (v58 != 0) {
        v59 = 0;
        v60 = v58;
        do {
            v61 = ((struct s_1435fd0d0_39 *)(*(ptr_u *)(a1->f0x0_64 + (v59 << 3))));
            if (v61 == NULL) goto continue_b67;
            do {
                v62 = (struct s_1435fd0d0_39 *)v61->f0x160_64;
                ((struct class_146472fb8 *)((struct class_146472fb8 *)((uint64_t)v61 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 104);
                v61 = v62;
            } while (v61 != NULL);
            v60 = a1->f0x8_32;
        continue_b67:
            v59 = v59 + 1;
        } while (v59 < v60);
    }
    v63 = a1->f0x0_64;
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1435fd4b0(uint32_t a1)
{
    struct s_1435fd0d0_0 *v1;

    if (!(a1 == 8)) {
        if (a1 != 1) {
            return;
        }
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        v1 = ((struct s_1435fd0d0_0 *)(*(ptr_u *)&g_14a9e8908));
        if (v1 != NULL) {
            sub_1435fd0d0(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        }
        *(uint64_u *)&g_14a9e8908 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        sub_1435fd530(((struct s_1435fd530_0 *)(*(uint64_u *)&g_14a9e8908)));
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

void sub_1435fd530(struct s_1435fd530_0 *a1)
{
    uint32_t v1, v2, v4, v14, v15, v18, v20, v21;
    uint64_t v3, v6, v11;
    void *v5, *v10, *v22, *v25;
    struct s_1435fd530_32 *v7, *v8;
    int32_t v9, v13, v16, v24;
    struct s_1435fd530_33 *v12;
    struct s_1435fd530_34 *v17;
    struct s_1435fd530_35 *v19;
    struct s_14098c330_0 *v23;
    int64_t v26;

    v1 = a1->f0x4e8_32;
    v2 = a1->f0x4f0_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x4e0_64;
            v6 = v3 << 3;
            v7 = ((struct s_1435fd530_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1435fd530_32 *)v7->f0x40_64;
                sub_1435fc220(((struct s_1435fc220_0 *)(((char *)((void *)v7)) + 8)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 72);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x4e0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x4f0_32 = 0;
    v9 = a1->f0x4a0_32;
    if (v9 < 1) {
        return;
    }
    v10 = (void *)a1->f0x498_64;
    v11 = 0;
    for (;;) {
        v12 = ((struct s_1435fd530_33 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
        if (v12 != NULL) {
            v13 = v9;
            break;
        }
        v11 = v11 + 1;
        if ((uint64_t)v9 == v11) {
            return;
        }
    }
    do {
        v14 = v12->f0x8_32;
        v15 = v12->f0x4_32;
        v16 = v14 + v15;
        if (!((v16 == 0) | ((v16 < 0) ^ add_overflow_s32(v14, v15)))) {
            v17 = (struct s_1435fd530_34 *)sub_141ad1590(((struct s_14041b2e0_0 *)(a1)), v12->f0x0_32);
            if (v17 != NULL) {
                v18 = v17->f0xf8_32;
                if (v18 != 0x1ffff) {
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v20 = v18 & 0x1ffff;
                    v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                    if ((~v21 & v19->f0x30_32) == 0) {
                        if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                            v22 = (void *)v19->f0x0_64;
                            if (v22 != NULL) {
                                v23 = (struct s_14098c330_0 *)sub_144f3aef0(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156));
                                if (v23 != NULL) {
                                    sub_14098c330(v23);
                                    v13 = a1->f0x4a0_32;
                                }
                            }
                        }
                    }
                }
            }
        }
        v12->f0x4_64 = 0;
        v12 = (struct s_1435fd530_33 *)v12->f0x10_64;
        if (v12 != NULL) continue;
        v24 = v11 + 1;
        if (v24 >= v13) continue;
        v25 = (void *)a1->f0x498_64;
        v26 = (int64_t)v24 + 1;
        for (;;) {
            v12 = ((struct s_1435fd530_33 *)(*(ptr_u *)(((char *)(v25)) + (v26 << 3) - 8)));
            if (v12 != NULL) break;
            if (v26 < v13) {
                v26 = v26 + 1;
            } else {
                break;
            }
        }
        v11 = v26 - 1;
    } while (v12 != NULL);
    return;
}

void sub_1435fd6d0(uint32_t a1, uint32_t a2)
{
    struct s_143c8c480_0 *v1;
    struct s_143c8c480_1 *v2;

    v1 = (struct s_143c8c480_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v2 = (struct s_143c8c480_1 *)sub_141ad1590(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9e8908)), a2);
    if (v2 != NULL) {
        sub_143c8c480(v1, v2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

struct class_1464729c0 *class_1464729c0::ctor(uint32_t a2)
{
    this->vt = ((struct class_1464729c0_vtbl *)((void *)&g_1464729c0));
    this->f0x8_32 = a2;
    return this;
}

struct class_146472a00 *class_146472a00::ctor(uint32_t a2)
{
    this->vt = ((struct class_146472a00_vtbl *)((void *)&g_146472a00));
    this->f0x8_32 = a2;
    return this;
}

void sub_1435fd770(struct s_1435fd770_0 *a1)
{
    uint32_t v1, v2, v4, v9, v11;
    uint64_t v3, v6, v10, v14;
    void *v5;
    struct s_1435fd770_32 *v7, *v8;
    struct s_1435fd770_33 *v12, *v13;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) == 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = (void *)a1->f0x0_64;
            v6 = v3 << 3;
            v7 = ((struct s_1435fd770_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
            if (v7 == NULL) goto continue_b5;
            do {
                v8 = (struct s_1435fd770_32 *)v7->f0x58_64;
                ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v7 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 96);
                v4 = v4 - 1;
                v7 = v8;
            } while (v7 != NULL);
            v5 = (void *)a1->f0x0_64;
        continue_b5:
            *(uint64_u *)(((char *)(v5)) + v6) = 0;
            v3 = v3 + 1;
        } while (v3 < v1 && v4 != 0);
    }
    a1->f0x10_32 = 0;
    sub_1435fa920(((struct s_1422a48c0_1 *)(((char *)((void *)a1)) + 80)));
    sub_1435fa9a0(((struct s_1435fa9a0_0 *)(((char *)((void *)a1)) + 32)));
    v9 = a1->f0x8_32;
    if (v9 != 0) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = ((struct s_1435fd770_33 *)(*(ptr_u *)(a1->f0x0_64 + (v10 << 3))));
            if (v12 == NULL) goto continue_b12;
            do {
                v13 = (struct s_1435fd770_33 *)v12->f0x58_64;
                ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v12 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 96);
                v12 = v13;
            } while (v12 != NULL);
            v11 = a1->f0x8_32;
        continue_b12:
            v10 = v10 + 1;
        } while (v10 < v11);
    }
    v14 = a1->f0x0_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1435fd870(uint32_t a1)
{
    struct s_1435fd770_0 *v1;

    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        sub_1435fd8e0(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c20)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
    }
    if (a1 == 1) {
        v1 = ((struct s_14046d820_33 *)(*(ptr_u *)&g_149dc5c20));
        if (v1 != NULL) {
            sub_1435fd770(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128);
        }
        *(uint64_u *)&g_149dc5c20 = 0;
    }
    return;
}

void sub_1435fd8e0(struct s_1435fd8e0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_1435fd8e0_32 *v7, *v8;

    v1 = a1->f0x8_32;
    v2 = a1->f0x10_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        a1->f0x10_32 = 0;
        return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x0_64;
        v6 = v3 << 3;
        v7 = ((struct s_1435fd8e0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_1435fd8e0_32 *)v7->f0x58_64;
            ((struct class_1464728d8 *)((struct class_1464728d8 *)((uint64_t)v7 + 8)))->dtor();
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 96);
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)a1->f0x0_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    a1->f0x10_32 = 0;
    return;
}

uint64_t sub_1435fd970(uint32_t a1, struct s_14525b0a0_0 *a2, struct s_141961940_0 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint128_t local_38;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_14525b0a0(a2);
        v3 = sub_141961940(a3);
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = (uint32_t)sub_141961000(&local_38);
        v1 = (struct s_1419611d0_0 *)sub_141961140(v1, (uint32_t)v2, 47, (uint32_t)v3, 0, v4);
    }
    return (uint64_t)v1;
}

uint64_t sub_1435fd9e0(struct s_1435fd9e0_0 *a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, struct s_1435fe460_0 *a4)
{
    uint64_t r13;
    uint64_t rdi;
    uint8_t v1, v3, v37, v38, v44, v45, v57, v58, v62, v63, v109, v140, v141, v146, v147, v151, v160,
        v161, v165, v166;
    struct s_1435fd9e0_35 *v2;
    uint32_t v4, v7, v16, v17, v18, v19, v21, v22, v30, v39, v40, v59, v68, v78, v86, v87, v90, v92, v94,
        v107, v117, v118, v120, v121, v122, v124, v125, v133, v142, v143, v162, v171, v181, v189, v190,
        v194, v196, v198;
    uint64_t v5, v8, v9, v10, v12, v13, v14, v15, v25, v29, v32, v43, v48, v51, v52, v53, v54, v55, v64,
        v67, v69, v70, v71, v73, v74, v75, v76, v80, v83, v84, v89, v101, v104, v105, v106, v110, v114,
        v115, v116, v128, v132, v135, v150, v152, v155, v156, v157, v158, v167, v170, v172, v173, v174,
        v176, v177, v178, v179, v183, v186, v187, v192, v193;
    uint16_t v6, v41, v46, v49, v50, v60, v65, v79, v81, v144, v148, v153, v154, v163, v168, v182, v184;
    struct s_1435fd9e0_34 *v11, *v108;
    bool v20, v27, v31, v33, v36, v42, v47, v56, v61, v66, v72, v77, v82, v88, v91, v96, v100, v119, v123,
        v130, v134, v136, v139, v145, v149, v159, v164, v169, v175, v180, v185, v191, v195, v200, v204;
    void *v23, *v28, *v85, *v102, *v103, *v111, *v112, *v113, *v126, *v131, *v188;
    int64_t v24, v26, v34, v35, v93, v95, v97, v98, v99, v127, v129, v137, v138, v197, v199, v201, v202,
        v203;
    uint8_t local_80[40];
    uint128_t local_58;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1435fd9e0_35 *)sub_144f3aef0(a1->f0x9c_32);
    v3 = (v2 != NULL) & v1;
    v4 = (r13 & 0xffffffffffffff00) | v3;
    if (v3 != 1) {
        *(uint32_u *)&local_80[12] = 0;
        v5 = (uint64_t)v2;
    } else {
        v6 = v2->f0xab4_16;
        v7 = (rdi & 0xffffffffffffff00) | 1;
        v8 = (uint64_t)v6 & 0xff;
        if (__builtin_expect(!!(v8 != 255), 1)) {
            v9 = (uint64_t)((uint32_t)v8 >> 6) << 3;
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v9 + 5008) >> ((uint64_t)v6 & 0x3f)) & 1) {
                *(uint32_u *)&local_80[12] = 0;
                v4 = 0;
                goto L_b42;
            }
            v10 = (uint64_t)1 << ((uint8_t)v6 & 0x3f);
            v11 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v12 = *(uint64_u *)(((char *)((void *)v11)) + v9 + 5016);
            if ((v12 & v10) != 0) {
                *(ptr_u *)&local_80[24] = a3;
                *(ptr_u *)&local_80[16] = a4;
                *(uint32_u *)&local_80[8] = v4;
                *(uint64_u *)(((char *)((void *)v11)) + 5016 + v9) = ~v10 & v12;
                v13 = (uint8_t)v2->f0xab4_16;
                v14 = v13 * 24;
                v15 = v14 + (uint64_t)g_14a9b3708;
                v16 = atomic_add32(v15, 0xffffffff);
                v17 = v16 - 1;
                if (__builtin_expect(!!((uint8_t)v17 == 0), 0)) {
                    if ((v17 & 0xff0000) == 0) {
                        if ((v17 & 0xff00) != 0) {
                            v18 = *(uint32_u *)v15;
                            for (;;) {
                                v19 = atomic_cas32(v15, v18, v18 & 0xffff00ff);
                                v20 = v18 == v19;
                                v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                                if (v18 != v19) {
                                    v18 = v21;
                                } else {
                                    break;
                                }
                            }
                            v22 = (v21 >> 8) & 0xff;
                            if (v22 != 0) {
                                v23 = ((char *)((void *)g_14a9b3710)) + v14;
                                v24 = *(uint64_u *)v23;
                                v25 = (uint64_t)v22 << 32;
                                *(uint64_u *)local_80 = v24;
                                for (;;) {
                                    if (v24 < 0) {
                                        if ((uint8_t)sub_1400062d0(v23, v22, local_80) != 0) break;
                                        v24 = *(uint64_u *)local_80;
                                    } else {
                                        v26 = atomic_cas64((uint64_t)v23, (uint64_t)v24, v24 + v25);
                                        v27 = v24 == v26;
                                        v24 = v27 ? v24 : v26;
                                        if (*(uint64_u *)local_80 == (uint64_t)v24) break;
                                        *(uint64_u *)local_80 = v24;
                                    }
                                }
                            }
                        }
                    } else {
                        v28 = ((char *)((void *)g_14a9b3718)) + v14;
                        v29 = v17;
                        for (;;) {
                            if (((uint32_t)v29 & 0xff0000) == 0) break;
                            v30 = atomic_cas32(v15, (uint32_t)v29, (uint32_t)(v29 - 0x10000));
                            v31 = (uint32_t)v29 == v30;
                            v32 = v31 ? (uint64_t)(uint32_t)v29 : (uint64_t)v30;
                            v33 = (uint32_t)v29 != v30;
                            if (__builtin_expect(!!(v33), 0)) {
                                v29 = v32;
                            } else {
                                v34 = *(uint64_u *)v28;
                                for (;;) {
                                    *(uint64_u *)local_80 = v34;
                                    for (;;) {
                                        if (v34 > -1) {
                                            v35 = atomic_cas64((uint64_t)v28, (uint64_t)v34, (uint64_t)(v34 + 4294967296));
                                            v36 = v34 == v35;
                                            v34 = v36 ? v34 : v35;
                                            if (*(uint64_u *)local_80 == (uint64_t)v34) goto break_b130;
                                            break;
                                        }
                                        if ((uint8_t)sub_1400062d0(v28, 1, local_80) != 0) goto break_b130;
                                        v34 = *(uint64_u *)local_80;
                                    }
                                }
                            }
                        break_b130:
                            if (!v33) break;
                        }
                    }
                }
                v37 = v2->f0xab5_8;
                v38 = v2->f0xab4_8;
                v39 = (uint64_t)v37 - 1;
                v40 = ((uint32_t)v37 << 8) | v38;
                v41 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v40, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)));
                v42 = (uint16_t)v40 == v41;
                v43 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                if (v42) {
                    v44 = v39;
                } else {
                    for (;;) {
                        v45 = (uint8_t)(v43 >> 8) - 1;
                        v46 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v43, (uint16_t)(((uint8_t)(v43 >> 8) == 1 ? 255 : (uint32_t)v43 & 0xff) | ((uint32_t)v45 << 8)));
                        v47 = (uint16_t)v43 == v46;
                        if (__builtin_expect(!!((uint16_t)v43 != v46), 1)) {
                            v43 = v47 ? v43 : (v43 & 0xffffffffffff0000) | v46;
                        } else {
                            v44 = v45;
                            break;
                        }
                    }
                }
                a4 = ((struct s_1435fe460_0 *)(*(ptr_u *)&local_80[16]));
                v4 = *(uint32_u *)&local_80[8];
                if (__builtin_expect(!!(v44 == 0), 0)) {
                    a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[24]));
                    v48 = v13 << 32;
                    v49 = *(uint16_u *)&g_14a9b3dac;
                    v50 = *(uint16_u *)&g_14a9b3dae;
                    v51 = *(uint32_u *)&g_14a9b3da8;
                    do {
                        v52 = v49;
                        *(uint16_u *)(g_14a9b3d20 + (v13 << 1)) = v49;
                        v53 = (uint32_t)v51;
                        v54 = (v52 << 32) | ((uint64_t)v50 << 48) | v53;
                        v55 = atomic_cas64((uint64_t)&g_14a9b3da8, v54, (v52 << 48) | v48 | v53);
                        v56 = v54 == v55;
                        v51 = v56 ? v54 : v55;
                        v49 = v51 >> 32;
                        v50 = v51 >> 48;
                    } while (v54 != v55);
                } else {
                    a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[24]));
                }
                v7 = 0;
            }
        }
        v57 = v2->f0xab5_8;
        v58 = v2->f0xab4_8;
        v59 = ((uint32_t)v57 << 8) | v58;
        v60 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v59, (uint16_t)(((uint32_t)(uint8_t)(v57 + 1) << 8) | v58));
        v61 = (uint16_t)v59 == v60;
        if (v61) {
            v62 = v57;
            v63 = v58;
        } else {
            v64 = v61 ? (uint64_t)v59 : ((uint64_t)v59 & 0xffffffffffff0000) | v60;
            for (;;) {
                v65 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v64, (uint16_t)((uint32_t)v64 + 256));
                v66 = (uint16_t)v64 == v65;
                if ((uint16_t)v64 != v65) {
                    v64 = v66 ? v64 : (v64 & 0xffffffffffff0000) | v65;
                } else {
                    break;
                }
            }
            v62 = (uint32_t)v64 >> 8;
            v63 = v64;
        }
        *(uint32_u *)&local_80[12] = v7;
        *(ptr_u *)&local_80[32] = a2;
        *(ptr_u *)&local_80[16] = a4;
        *(ptr_u *)&local_80[24] = a3;
        *(uint32_u *)&local_80[8] = v4;
        if (v62 == 0) {
            for (;;) {
            continue_1435fdb32:
                v67 = *(uint64_u *)&g_14a9b3da8;
                v68 = v67 >> 32;
                if ((uint16_t)(v67 >> 32) == 64) continue;
                v69 = v67 >> 48;
                v70 = (uint32_t)(v67 + 1) | ((v69 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v69 << 1)) << 48));
                v71 = atomic_cas64((uint64_t)&g_14a9b3da8, v67, v70);
                v72 = v67 == v71;
                if (!v72) {
                    v73 = v72 ? v67 : v71;
                    for (;;) {
                        v68 = v73 >> 32;
                        if ((uint16_t)(v73 >> 32) == 64) goto continue_1435fdb32;
                        v74 = v73 >> 48;
                        v75 = (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48));
                        v76 = atomic_cas64((uint64_t)&g_14a9b3da8, v73, v75);
                        v77 = v73 == v76;
                        if (v73 != v76) {
                            v73 = v77 ? v73 : v76;
                        } else {
                            break;
                        }
                    }
                }
                if ((uint8_t)v68 <= 63) break;
            }
            v78 = (uint8_t)v68;
            v79 = v78 | 0x100;
            v80 = (uint32_t)v63 | 0x100;
            for (;;) {
                v81 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v80, v79);
                v82 = (uint16_t)v80 == v81;
                v80 = v82 ? v80 : (v80 & 0xffffffffffff0000) | v81;
                if (v82) break;
                v79 = ((uint32_t)v80 & 0xffffff00) | v78;
            }
            v63 = v68;
        } else {
            for (; v63 == 255; v63 = v2->f0xab4_16) {
            }
        }
        v83 = (uint64_t)v63 * 24;
        v84 = v83 + (uint64_t)g_14a9b3708;
        v85 = ((char *)((void *)g_14a9b3718)) + v83;
        v86 = *(uint32_u *)v84;
        for (;;) {
            if ((v86 & 0x10000ff) == 0) {
                v87 = atomic_cas32(v84, v86, v86 | 0x1000000);
                v88 = v86 == v87;
                if (v86 == v87) break;
                v86 = v88 ? (uint64_t)v86 : (uint64_t)v87;
            } else {
                v89 = v86;
                v90 = atomic_cas32(v84, v86, v86 + 0x10000);
                v91 = v86 == v90;
                if (v86 != v90) {
                    v86 = v91 ? v89 : (uint64_t)v90;
                    continue;
                }
                v92 = ((uint32_t)*(uint64_u *)v85 >> 7) & 0xffffff;
                if (v92 != 0) {
                    v93 = *(uint64_u *)v85;
                    v94 = v92;
                    for (;;) {
                        if (__builtin_expect(!!(v93 < 4294967296), 0)) {
                            pause();
                            v93 = *(uint64_u *)v85;
                        } else {
                            v95 = atomic_cas64((uint64_t)v85, (uint64_t)v93, (uint64_t)(v93 + -4294967296));
                            v96 = v93 == v95;
                            v97 = v96 ? v93 : v95;
                            if (v93 == v97) goto L_b40;
                            v93 = v97;
                        }
                        if (v94 == 1) break;
                        v94 = v94 - 1;
                    }
                }
                v98 = *(uint64_u *)v85;
                do {
                    *(uint64_u *)local_80 = v98;
                    for (; v98 <= 4294967295; v98 = *(uint64_u *)local_80) {
                        if ((uint8_t)sub_140006180(v85, 1, local_80) != 0) goto L_b40;
                    }
                    v99 = atomic_cas64((uint64_t)v85, (uint64_t)v98, (uint64_t)(v98 + -4294967296));
                    v100 = v98 == v99;
                    v98 = v100 ? v98 : v99;
                } while (*(uint64_u *)local_80 != (uint64_t)v98);
            L_b40:
                v86 = v89;
            }
        }
        a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[32]));
        a4 = ((struct s_1435fe460_0 *)(*(ptr_u *)&local_80[16]));
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_80[24]));
        v4 = *(uint32_u *)&local_80[8];
        v5 = (uint64_t)1 << (v63 & 0x3f);
        v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v63 >> 6 << 3);
        v102 = (void *)(v101 + 5016);
        *(uint64_u *)v102 = *(uint64_u *)v102 | v5;
        v103 = (void *)(v101 + 5008);
        *(uint64_u *)v103 = *(uint64_u *)v103 | v5;
    }
    if (v2 == NULL) {
        return v5;
    }
L_b42:
    v104 = sub_141961940(a2);
    v105 = sub_141961940(a3);
    v106 = sub_1435fe460(a4);
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    v107 = (uint32_t)sub_141961000(&local_58);
    v5 = sub_141961140(((struct s_1419611d0_0 *)(v2)), (uint32_t)v104, (uint32_t)v106, (uint32_t)v105, 0, v107);
    if ((uint8_t)v4 == 0) {
        return v5;
    }
    v108 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v109 = v2->f0xab4_16;
    v110 = rol64(0xfffffffffffffffe, v109 & 0x3f);
    v111 = ((char *)((void *)v108)) + ((uint32_t)v109 >> 6 << 3);
    v112 = ((char *)(v111)) + 5016;
    *(uint64_u *)v112 = *(uint64_u *)v112 & v110;
    v113 = ((char *)(v111)) + 5008;
    *(uint64_u *)v113 = *(uint64_u *)v113 & v110;
    *(ptr_u *)&local_80[16] = ((char *)((void *)v108)) + 5016;
    v114 = (uint8_t)v2->f0xab4_16;
    v115 = v114 * 24;
    v116 = v115 + (uint64_t)g_14a9b3708;
    v117 = *(uint32_u *)v116;
    for (;;) {
        v118 = atomic_cas32(v116, v117, v117 & 0xfeffffff);
        v119 = v117 == v118;
        v120 = v119 ? (uint64_t)v117 : (uint64_t)v118;
        if (__builtin_expect(!!(v117 != v118), 0)) {
            v117 = v120;
        } else {
            break;
        }
    }
    if ((v120 & 0xff0000) == 0) {
        if ((v120 & 0xff00) != 0) {
            v121 = *(uint32_u *)v116;
            for (;;) {
                v122 = atomic_cas32(v116, v121, v121 & 0xffff00ff);
                v123 = v121 == v122;
                v124 = v123 ? (uint64_t)v121 : (uint64_t)v122;
                if (v121 != v122) {
                    v121 = v124;
                } else {
                    break;
                }
            }
            v125 = (v124 >> 8) & 0xff;
            if (v125 != 0) {
                v126 = ((char *)((void *)g_14a9b3710)) + v115;
                v127 = *(uint64_u *)v126;
                v128 = (uint64_t)v125 << 32;
                *(uint64_u *)local_80 = v127;
                for (;;) {
                    if (v127 < 0) {
                        if ((uint8_t)sub_1400062d0(v126, v125, local_80) != 0) break;
                        v127 = *(uint64_u *)local_80;
                    } else {
                        v129 = atomic_cas64((uint64_t)v126, (uint64_t)v127, v127 + v128);
                        v130 = v127 == v129;
                        v127 = v130 ? v127 : v129;
                        if (*(uint64_u *)local_80 == (uint64_t)v127) break;
                        *(uint64_u *)local_80 = v127;
                    }
                }
            }
        }
    } else {
        v131 = ((char *)((void *)g_14a9b3718)) + v115;
        v132 = v120 & 0xfeffffff;
        for (;;) {
            if (((uint32_t)v132 & 0xff0000) == 0) break;
            v133 = atomic_cas32(v116, (uint32_t)v132, (uint32_t)(v132 - 0x10000));
            v134 = (uint32_t)v132 == v133;
            v135 = v134 ? (uint64_t)(uint32_t)v132 : (uint64_t)v133;
            v136 = (uint32_t)v132 != v133;
            if (v136) {
                v132 = v135;
            } else {
                v137 = *(uint64_u *)v131;
                for (;;) {
                    *(uint64_u *)local_80 = v137;
                    for (;;) {
                        if (v137 > -1) {
                            v138 = atomic_cas64((uint64_t)v131, (uint64_t)v137, (uint64_t)(v137 + 4294967296));
                            v139 = v137 == v138;
                            v137 = v139 ? v137 : v138;
                            if (*(uint64_u *)local_80 == (uint64_t)v137) goto break_b57;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(v131, 1, local_80) != 0) goto break_b57;
                        v137 = *(uint64_u *)local_80;
                    }
                }
            }
        break_b57:
            if (!v136) break;
        }
    }
    v140 = v2->f0xab5_8;
    v142 = (uint64_t)v140 - 1;
    v141 = v2->f0xab4_8;
    v143 = ((uint32_t)v140 << 8) | v141;
    v144 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v143, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v142 == 0) | v141) | ((uint32_t)(uint8_t)v142 << 8)));
    v145 = (uint16_t)v143 == v144;
    v5 = v145 ? (uint64_t)v143 : ((uint64_t)v143 & 0xffffffffffff0000) | v144;
    if (v145) {
        v146 = v142;
    } else {
        for (;;) {
            v147 = (uint8_t)(v5 >> 8) - 1;
            v148 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v5, (uint16_t)(((uint8_t)(v5 >> 8) == 1 ? 255 : (uint32_t)v5 & 0xff) | ((uint32_t)v147 << 8)));
            v149 = (uint16_t)v5 == v148;
            v150 = v149 ? v5 : (v5 & 0xffffffffffff0000) | v148;
            if ((uint16_t)v5 != v148) {
                v5 = v150;
            } else {
                v146 = v147;
                v5 = v150;
                break;
            }
        }
    }
    v151 = *(uint32_u *)&local_80[12];
    if (v146 == 0) {
        v152 = v114 << 32;
        v153 = *(uint16_u *)&g_14a9b3dac;
        v154 = *(uint16_u *)&g_14a9b3dae;
        v5 = *(uint32_u *)&g_14a9b3da8;
        do {
            v155 = v153;
            *(uint16_u *)(g_14a9b3d20 + (v114 << 1)) = v153;
            v156 = (uint32_t)v5;
            v157 = (v155 << 32) | ((uint64_t)v154 << 48) | v156;
            v158 = atomic_cas64((uint64_t)&g_14a9b3da8, v157, (v155 << 48) | v152 | v156);
            v159 = v157 == v158;
            v5 = v159 ? v157 : v158;
            v153 = v5 >> 32;
            v154 = v5 >> 48;
        } while (v157 != v158);
    }
    if (v151 != 0) {
        return v5;
    }
    v160 = v2->f0xab5_8;
    v161 = v2->f0xab4_8;
    v162 = ((uint32_t)v160 << 8) | v161;
    v163 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v162, (uint16_t)(((uint32_t)(uint8_t)(v160 + 1) << 8) | v161));
    v164 = (uint16_t)v162 == v163;
    if (v164) {
        v165 = v160;
        v166 = v161;
    } else {
        v167 = v164 ? (uint64_t)v162 : ((uint64_t)v162 & 0xffffffffffff0000) | v163;
        for (;;) {
            v168 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v167, (uint16_t)((uint32_t)v167 + 256));
            v169 = (uint16_t)v167 == v168;
            if ((uint16_t)v167 != v168) {
                v167 = v169 ? v167 : (v167 & 0xffffffffffff0000) | v168;
            } else {
                break;
            }
        }
        v165 = (uint32_t)v167 >> 8;
        v166 = v167;
    }
    if (v165 != 0) {
        for (; v166 == 255; v166 = v2->f0xab4_16) {
        }
    } else {
        for (;;) {
        continue_1435fe00a:
            v170 = *(uint64_u *)&g_14a9b3da8;
            v171 = v170 >> 32;
            if ((uint16_t)(v170 >> 32) == 64) continue;
            v172 = v170 >> 48;
            v173 = (uint32_t)(v170 + 1) | ((v172 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v172 << 1)) << 48));
            v174 = atomic_cas64((uint64_t)&g_14a9b3da8, v170, v173);
            v175 = v170 == v174;
            if (!v175) {
                v176 = v175 ? v170 : v174;
                for (;;) {
                    v171 = v176 >> 32;
                    if ((uint16_t)(v176 >> 32) == 64) goto continue_1435fe00a;
                    v177 = v176 >> 48;
                    v178 = (uint32_t)(v176 + 1) | ((v177 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v177 << 1)) << 48));
                    v179 = atomic_cas64((uint64_t)&g_14a9b3da8, v176, v178);
                    v180 = v176 == v179;
                    if (v176 != v179) {
                        v176 = v180 ? v176 : v179;
                    } else {
                        break;
                    }
                }
            }
            if ((uint8_t)v171 <= 63) break;
        }
        v181 = (uint8_t)v171;
        v182 = v181 | 0x100;
        v183 = (uint32_t)v166 | 0x100;
        for (;;) {
            v184 = atomic_cas16((uint64_t)&v2->f0xab4_8, (uint16_t)v183, v182);
            v185 = (uint16_t)v183 == v184;
            v183 = v185 ? v183 : (v183 & 0xffffffffffff0000) | v184;
            if (v185) break;
            v182 = ((uint32_t)v183 & 0xffffff00) | v181;
        }
        v166 = v171;
    }
    v186 = (uint64_t)v166 * 24;
    v187 = v186 + (uint64_t)g_14a9b3708;
    v188 = ((char *)((void *)g_14a9b3710)) + v186;
    v189 = *(uint32_u *)v187;
    for (;;) {
        if ((v189 & 0x1ff0000) == 0) {
            v190 = atomic_cas32(v187, v189, v189 + 1);
            v191 = v189 == v190;
            if (v189 == v190) {
                v5 = (uint64_t)1 << (v166 & 0x3f);
                v192 = *(uint64_u *)&local_80[16] + ((uint64_t)((uint32_t)v166 >> 6) << 3);
                *(uint64_u *)v192 = *(uint64_u *)v192 | v5;
                return v5;
            }
            v189 = v191 ? (uint64_t)v189 : (uint64_t)v190;
        } else {
            v193 = v189;
            v194 = atomic_cas32(v187, v189, v189 + 256);
            v195 = v189 == v194;
            if (__builtin_expect(!!(v189 != v194), 1)) {
                v189 = v195 ? v193 : (uint64_t)v194;
                continue;
            }
            v196 = ((uint32_t)*(uint64_u *)v188 >> 7) & 0xffffff;
            v197 = *(uint64_u *)v188;
            v198 = v196;
            while (v198 != 0) {
                if (__builtin_expect(!!(v197 < 4294967296), 0)) {
                    pause();
                    v197 = *(uint64_u *)v188;
                } else {
                    v199 = atomic_cas64((uint64_t)v188, (uint64_t)v197, (uint64_t)(v197 + -4294967296));
                    v200 = v197 == v199;
                    v201 = v200 ? v197 : v199;
                    if (v197 == v201) goto L_b116;
                    v197 = v201;
                }
                v198 = v198 - 1;
            }
            v202 = *(uint64_u *)v188;
            do {
                *(uint64_u *)local_80 = v202;
                for (; v202 <= 4294967295; v202 = *(uint64_u *)local_80) {
                    if ((uint8_t)sub_140006180(v188, 1, local_80) != 0) goto L_b116;
                }
                v203 = atomic_cas64((uint64_t)v188, (uint64_t)v202, (uint64_t)(v202 + -4294967296));
                v204 = v202 == v203;
                v202 = v204 ? v202 : v203;
            } while (*(uint64_u *)local_80 != (uint64_t)v202);
        L_b116:
            v189 = v193;
        }
    }
}

int32_t sub_1435fe460(struct s_1435fe460_0 *a1)
{
    struct s_1435fe460_32 *v1;
    struct s_1435fe460_33 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 0;
    }
    v1 = (struct s_1435fe460_32 *)a1->f0x10_64;
    if ((int8_t)v1->f0x351_8 < 0) {
        return 20;
    }
    if (a1->f0x118_16 != 0) {
        v2 = ((struct s_1435fe460_33 *)(*(ptr_u *)a1->f0x110_64));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x10_64 + 28);
            if (__builtin_expect(!!(v3 == 7), 1)) {
                return 11;
            }
            if (__builtin_expect(!!(v3 == 8), 0)) {
                return 6;
            }
            if ((v3 & 0xfffffffe) == 2) {
                return 25;
            }
        }
    }
    if ((v1->f0x34c_8 & 8) != 0) {
        return 19;
    }
    v4 = v1->f0x348_32;
    if (((uint8_t)v4 & 0x10) != 0) {
        return 24;
    }
    if ((v4 >> 23) & 1) {
        return 26;
    }
    return 0;
}

int32_t sub_1435fe4f0(struct s_141961940_0 *a1, struct s_141961940_0 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1419612b0_0 *v4;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_141961940(a2);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_141961000(&local_78);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
    sub_140e4fdb0(local_40);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_68 = *(v256_u *)local_40;
    return sub_1419612b0(v4, (uint32_t)v1, 45, (uint32_t)v2, 0, (uint32_t)v3, ((uint64_t)(local_68)));
}

void sub_1435fe590(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[16];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[120];

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = sub_141961940(a2);
        v3 = sub_141961940(a3);
        local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = sub_141961000(&local_138);
        ((struct class_146472a60 *)((struct class_146472a60 *)local_d8))->ctor_2(5);
        local_144 = v4;
        ((struct class_146472a00 *)((struct class_146472a00 *)local_e8))->ctor((uint32_t)v4);
        ((struct class_1464729e0 *)((struct class_1464729e0 *)local_f8))->ctor();
        local_140 = v3;
        ((struct class_1464729c0 *)((struct class_1464729c0 *)local_108))->ctor((uint32_t)v3);
        ((struct class_1464729a0 *)((struct class_1464729a0 *)local_118))->ctor_2(2);
        local_13c = v2;
        ((struct class_146472980 *)((struct class_146472980 *)local_128))->ctor_2((uint32_t)v2);
        ((struct class_146472b60 *)((struct class_146472b60 *)local_b8))->ctor_2(((struct class_146472980 *)(local_128)), ((struct class_1464729a0 *)(local_118)), ((struct class_1464729c0 *)(local_108)), ((uint64_t)(local_f8)), ((uint64_t)(local_e8)), ((uint64_t)(local_d8)));
        sub_14525b3b0(local_c8);
        if ((uint8_t)sub_14525b5b0(v1, ((uint64_t)(local_c8)), local_b8, 0) == 0) {
            sub_141961140(v1, local_13c, 2, local_140, 0, local_144);
        }
    }
    return;
}

int32_t sub_1435fe6f0(struct s_141961940_0 *a1, struct s_141961940_0 *a2)
{
    uint64_t v1, v2, v3;
    struct s_1419612b0_0 *v4;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_141961940(a2);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = sub_141961000(&local_78);
    sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
    sub_140e4fdb0(local_40);
    v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_68 = *(v256_u *)local_40;
    return sub_1419612b0(v4, (uint32_t)v1, 2, (uint32_t)v2, 0, (uint32_t)v3, ((uint64_t)(local_68)));
}

uint64_t sub_1435fe790(uint32_t a1, struct s_141961940_0 *a2, struct s_141961940_0 *a3, uint32_t a4, uint32_t a5)
{
    struct s_1419611d0_0 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;
    uint128_t local_48;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 != NULL) {
        v2 = a5;
        v3 = sub_1435fe820(a4);
        v4 = sub_141961940(a2);
        v5 = sub_141961940(a3);
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v6 = (uint32_t)sub_141961000(&local_48);
        v1 = (struct s_1419611d0_0 *)sub_141961140(v1, (uint32_t)v4, (uint32_t)v3, (uint32_t)v5, v2, v6);
    }
    return (uint64_t)v1;
}

int32_t sub_1435fe820(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0xce2a853b) {
        v1 = 7;
    } else if ((uint8_t)sub_1443bba10(a1) != 0) {
        v1 = 28;
    } else {
        v1 = a1 == 0x4992367 ? (uint32_t)16 : 29;
    }
    return v1;
}

void sub_1435fe860(uint32_t a1, struct s_141961940_0 *a2, struct s_1435fe860_2 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v7;
    struct s_1435fe860_32 *v4;
    uint32_t v5;
    void *v6;
    struct s_1435fe860_33 *v8;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141961940(a2);
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = sub_141961940(a3);
    if ((uint32_t)v3 == 0) {
        return;
    }
    v4 = (struct s_1435fe860_32 *)sub_144f3aef0(a3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14a9e8908;
        v7 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v4->f0xa50_64)));
        v8 = (struct s_1435fe860_33 *)sub_14041b610(v6, (uint32_t)v7);
        if (v8 == NULL) {
            v5 = 0;
        } else {
            v5 = v8->f0x8_32;
        }
    }
    sub_141961140(v1, (uint32_t)v2, 9, (uint32_t)v3, 0, v5);
    return;
}

void sub_1435fe900(uint32_t a1, struct s_141961940_0 *a2, struct s_1435fe900_2 *a3)
{
    struct s_1419611d0_0 *v1;
    uint64_t v2, v3, v7;
    struct s_1435fe900_32 *v4;
    uint32_t v5;
    void *v6;
    struct s_1435fe900_33 *v8;

    v1 = (struct s_1419611d0_0 *)sub_144f3aef0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_141961940(a2);
    if ((uint32_t)v2 == 0) {
        return;
    }
    v3 = sub_141961940(a3);
    if ((uint32_t)v3 == 0) {
        return;
    }
    v4 = (struct s_1435fe900_32 *)sub_144f3aef0(a3->f0x9c_32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_14a9e8908;
        v7 = sub_141ad1580(((struct s_1401fc5c0_39 *)(v4->f0xa50_64)));
        v8 = (struct s_1435fe900_33 *)sub_14041b610(v6, (uint32_t)v7);
        if (v8 == NULL) {
            v5 = 0;
        } else {
            v5 = v8->f0x8_32;
        }
    }
    sub_141961140(v1, (uint32_t)v2, 10, (uint32_t)v3, 0, v5);
    return;
}

int32_t sub_1435fe9a0(struct s_141961940_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4;
    struct s_1419612b0_0 *v5;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = sub_141961940(a1);
    v2 = sub_1435fea40(a2);
    if ((uint32_t)v2 == 0) {
        v3 = 0;
    } else {
        local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v4 = sub_141961000(&local_78);
        sub_1451acce0(((struct s_14012ea30_0 *)(local_40)));
        sub_140e4fdb0(local_40);
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
        *(v256_u *)local_68 = *(v256_u *)local_40;
        v3 = sub_1419612b0(v5, (uint32_t)v1, (uint32_t)v2, 0, 0, (uint32_t)v4, ((uint64_t)(local_68)));
    }
    return v3;
}

int32_t sub_1435fea40(uint64_t a1)
{
    return (uint32_t)a1 < 3 ? (uint32_t)(a1 + 36) : 0;
}

void sub_1435fea50(struct s_1435fea50_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1416fe2b0_0 *v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[32];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x20_64 + 80) + 88);
    v2 = (struct s_1416fe2b0_0 *)sub_141ad1590(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9e8908)), v1);
    if (v2 != NULL) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 208);
        v3 = sub_141961030(&local_58);
        *(v256_u *)local_48 = *(v256_u *)a2;
        sub_1435feae0(v2, v1, (uint32_t)v3, local_48);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
}

int32_t sub_1435feae0(struct s_1416fe2b0_0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    struct s_1419612b0_0 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_1435feae0_32 *v4;
    uint8_t local_38[32];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
    *(v256_u *)local_38 = *(v256_u *)a4;
    v2 = sub_1419612b0(v1, a2, 21, 0, 0, a3, ((uint64_t)(local_38)));
    if ((uint32_t)v2 == 0) {
        v3 = 0;
    } else {
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_149dc5c20));
        sub_1416fe550(((void *)(v4->f0x0_64)), v4->f0x8_32, (uint32_t)v2);
        v5 = sub_1416fe2b0(a1, (uint32_t)v2);
        sub_1414a7e70(((struct s_14046d820_33 *)(*(uint64_u *)&g_149dc5c20)), (uint32_t)v2);
        v3 = (uint8_t)v5 != 0 ? (uint32_t)v2 : 0;
    }
    return v3;
}

void sub_1435feb70(struct s_1435feb70_0 *a1)
{
    uint32_t v1, v3, v7, v9, v13, v15;
    uint64_t v2, v6, v8, v12, v14, v18;
    struct s_1435feb70_32 *v4, *v5;
    struct s_1435feb70_33 *v10, *v11;
    struct s_1435feb70_34 *v16, *v17;

    v1 = a1->f0x78_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_1435feb70_32 *)(*(ptr_u *)(a1->f0x70_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b5;
            do {
                v5 = (struct s_1435feb70_32 *)v4->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x78_32;
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v6 = a1->f0x70_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x70_64 = 0;
    a1->f0x80_32 = 0;
    a1->f0x30_64 = (uint64_t)&g_1461d17f0;
    a1->f0x78_32 = 0;
    sub_1458f4f90(((struct class_14618dfd0 *)(((char *)((void *)a1)) + 48)));
    v7 = a1->f0x20_32;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = ((struct s_1435feb70_33 *)(*(ptr_u *)(a1->f0x18_64 + (v8 << 3))));
            if (v10 == NULL) goto continue_b13;
            do {
                v11 = (struct s_1435feb70_33 *)v10->f0x38_64;
                ((struct class_146472770 *)((struct class_146472770 *)((uint64_t)v10 + 8)))->dtor();
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
                v10 = v11;
            } while (v10 != NULL);
            v9 = a1->f0x20_32;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    v12 = a1->f0x18_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x18_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x20_32 = 0;
    v13 = a1->f0x8_32;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = ((struct s_1435feb70_34 *)(*(ptr_u *)(a1->f0x0_64 + (v14 << 3))));
            if (v16 == NULL) goto continue_b21;
            do {
                v17 = (struct s_1435feb70_34 *)v16->f0xc8_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 208);
                v16 = v17;
            } while (v16 != NULL);
            v15 = a1->f0x8_32;
        continue_b21:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v18 = a1->f0x0_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_1435fecb0(uint32_t a1)
{
    struct s_1435feb70_0 *v1;

    if (__builtin_expect(!!(a1 == 8), 1)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
        sub_1435fed20(((struct s_1435fed20_0 *)(*(uint64_u *)&g_14a9b3db8)));
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620))); return;
    }
    if (a1 == 1) {
        v1 = ((struct s_1435feb70_0 *)(*(ptr_u *)&g_14a9b3db8));
        if (v1 != NULL) {
            sub_1435feb70(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
        }
        *(uint64_u *)&g_14a9b3db8 = 0;
    }
    return;
}

void sub_1435fed20(struct s_1435fed20_0 *a1)
{
    int32_t v1, v5, v6, v9, v13, v14, v17, v22, v23;
    void *v2, *v7, *v10, *v15, *v18, *v21, *v24;
    uint64_t v3, v11, v19;
    struct s_1435fed20_32 *v4;
    int64_t v8, v16, v25;
    struct s_1435fed20_33 *v12;
    struct s_1435fed20_34 *v20;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x0_64;
        v3 = 0;
        for (;;) {
            v4 = ((struct s_1435fed20_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
            if (v4 != NULL) break;
            v3 = v3 + 1;
            if ((uint64_t)v1 == v3) goto L_b12;
        }
        do {
            VCALL(&v4->f0x8_64, 2)(((char *)((void *)v4)) + 8);
            v4 = (struct s_1435fed20_32 *)v4->f0xc8_64;
            if (v4 != NULL) continue;
            v5 = a1->f0x8_32;
            v6 = v3 + 1;
            if (v6 >= v5) continue;
            v7 = (void *)a1->f0x0_64;
            v8 = (int64_t)v6 + 1;
            for (;;) {
                v4 = ((struct s_1435fed20_32 *)(*(ptr_u *)(((char *)(v7)) + (v8 << 3) - 8)));
                if (v4 != NULL) break;
                if (v8 < v5) {
                    v8 = v8 + 1;
                } else {
                    break;
                }
            }
            v3 = v8 - 1;
        } while (v4 != NULL);
    }
L_b12:
    v9 = a1->f0x20_32;
    if (v9 >= 1) {
        v10 = (void *)a1->f0x18_64;
        v11 = 0;
        for (;;) {
            v12 = ((struct s_1435fed20_33 *)(*(ptr_u *)(((char *)(v10)) + (v11 << 3))));
            if (v12 != NULL) break;
            v11 = v11 + 1;
            if ((uint64_t)v9 == v11) goto L_b24;
        }
        do {
            VCALL(&v12->f0x8_64, 2)(((char *)((void *)v12)) + 8);
            v12 = (struct s_1435fed20_33 *)v12->f0x38_64;
            if (v12 != NULL) continue;
            v13 = a1->f0x20_32;
            v14 = v11 + 1;
            if (v14 >= v13) continue;
            v15 = (void *)a1->f0x18_64;
            v16 = (int64_t)v14 + 1;
            for (;;) {
                v12 = ((struct s_1435fed20_33 *)(*(ptr_u *)(((char *)(v15)) + (v16 << 3) - 8)));
                if (v12 != NULL) break;
                if (v16 < v13) {
                    v16 = v16 + 1;
                } else {
                    break;
                }
            }
            v11 = v16 - 1;
        } while (v12 != NULL);
    }
L_b24:
    v17 = a1->f0x78_32;
    if (v17 < 1) {
        return;
    }
    v18 = (void *)a1->f0x70_64;
    v19 = 0;
    for (;;) {
        v20 = ((struct s_1435fed20_34 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3))));
        if (v20 != NULL) break;
        v19 = v19 + 1;
        if ((uint64_t)v17 == v19) {
            return;
        }
    }
    do {
        v21 = (void *)v20->f0x8_64;
        VCALL(v21, 2)(v21);
        v20 = (struct s_1435fed20_34 *)v20->f0x10_64;
        if (v20 != NULL) continue;
        v22 = a1->f0x78_32;
        v23 = v19 + 1;
        if (v23 >= v22) continue;
        v24 = (void *)a1->f0x70_64;
        v25 = (int64_t)v23 + 1;
        for (;;) {
            v20 = ((struct s_1435fed20_34 *)(*(ptr_u *)(((char *)(v24)) + (v25 << 3) - 8)));
            if (v20 != NULL) break;
            if (v25 < v22) {
                v25 = v25 + 1;
            } else {
                break;
            }
        }
        v19 = v25 - 1;
    } while (v20 != NULL);
    return;
}

int32_t sub_1435fee80(struct s_1435fee80_0 *a1, void *a2)
{
    struct s_1435fcdd0_0 *v1;
    uint32_t v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149e40620)));
    v1 = (struct s_1435fcdd0_0 *)sub_14041b2e0(((struct s_14041b2e0_0 *)(*(uint64_u *)&g_14a9b3db8)), a1->f0xfc_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1435fcdd0(v1, a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e40620)));
    return v2;
}
