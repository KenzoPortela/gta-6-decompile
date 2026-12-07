#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/weapons/weapons_14006f6c0.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/scene/scene_140738060.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#include "americas/src/sub_story/game/scene/scene_140739260.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_1411c6040.h"
#include "americas/src/sub_story/game/camera/camera_141cc3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466c8430 *class_1466c8430::ctor(struct s_1411c5d30_1 *a2)
{
    uint16_t v1, v10;
    uint64_t v2, v3, v4, v6, v7;
    void *v5, *v8, *v9, *v11, *v12, *v13;
    struct s_1411c5d30_32 *v14;
    struct s_1411c5d30_33 *v15;
    struct s_1411c5d30_34 *v16;

    ((struct class_1466c8350 *)((struct class_1466c8350 *)this))->ctor(a2);
    this->vt = ((struct class_1466c8430_vtbl *)((void *)&g_1466c8430));
    this->f0x40_64 = (uint64_t)a2;
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0x3f8000003f800000;
    v1 = a2->f0x30_16;
    if (v1 == 0) {
        return this;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = sub_144d9c140(8, v2);
    v4 = 0;
    do {
        v5 = (void *)(v3 + v4);
        if (v5 != NULL) {
            *(uint64_u *)v5 = 0x3f80000000000000;
            *(uint128_u *)(((char *)(v5)) + 8) = 0;
        }
        v4 = v4 + 24;
    } while (v2 != v4);
    this->f0x52_16 = v1;
    this->f0x48_64 = v3;
    v6 = (uint64_t)((uint32_t)v1 << 2) * 3;
    v7 = 0;
    do {
        v8 = (void *)this->f0x48_64;
        v9 = *(ptr_u *)(this->f0x40_64 + 40);
        v10 = this->f0x50_16;
        this->f0x50_16 = v10 + 1;
        v11 = ((char *)(v8)) + (uint64_t)v10 * 24;
        v12 = ((char *)(v9)) + v7;
        *(uint32_u *)v11 = *(uint32_u *)v12;
        v13 = (void *)sub_1411c5ea0(*(uint32_u *)(((char *)(v12)) + 4), ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8e60)));
        if (v13 != NULL) {
            v14 = (struct s_1411c5d30_32 *)sub_1411c5f00(v13, 0xfe8e27d9);
            *(ptr_u *)(((char *)(v11)) + 8) = v14;
            if (v14 != NULL) {
                v14->f0x30_32 = *(uint32_u *)(this->f0x40_64 + 32);
            }
        }
        v15 = (struct s_1411c5d30_33 *)sub_1411c5ea0(*(uint32_u *)(((char *)(v12)) + 8), ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
        if (v15 == NULL) goto continue_b10;
        v16 = (struct s_1411c5d30_34 *)sub_1411c5f00(v15, 0xc93e3d5);
        *(ptr_u *)(((char *)(v11)) + 16) = v16;
        if (v16 == NULL) {
            *(uint32_u *)(((char *)(v11)) + 4) = v15->f0x24_32;
        } else {
            v16->f0x64_32 = *(uint32_u *)(this->f0x40_64 + 32);
            sub_140357920(v16, 0.0);
        }
    continue_b10:
        v7 = v7 + 12;
    } while (v6 != v7);
    return this;
}

void *sub_1411c5ea0(uint32_t a1, struct class_14659e650 *a2)
{
    struct s_1411c5ea0_32 *v1;
    void *v2;

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
    v2 = (void *)sub_141cc3de0(v1->f0x4_32, ((void *)(v1->f0x8_64)), a1);
    if (__builtin_expect(!!(((a2 == NULL) | (v2 == NULL)) == 0), 1)) {
        if ((uint8_t)sub_140741b20(v2, a2) == 0) {
            v2 = NULL;
        }
    }
    return v2;
}

uint64_t sub_1411c5f00(void *a1, uint32_t a2)
{
    struct s_1411c5f00_32 *v1;
    uint32_t v2, v3;
    void *v4, *v6;
    struct s_1411c5f00_33 *v5;

    v1 = (struct s_1411c5f00_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1480128e8;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x68_32;
    v4 = *(ptr_u *)&g_1480128e0;
    v5 = ((struct s_1411c5f00_33 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)(v3 % v2) << 3))));
    for (; v5 != NULL; v5 = ((struct s_1411c5f00_33 *)(v5->f0x10_64))) {
        if (v3 != v5->f0x0_32) continue;
        v6 = (void *)v5->f0x8_64;
        if (v6 == NULL) break;
        return VCALL(v6, 1)(v6, a1, a2, v4);
    }
    return 0;
}

struct class_1466c8350 *class_1466c8350::ctor(struct s_1411c5d30_1 *a2)
{
    struct s_1411c5f70_32 *v1;
    struct s_1411c5f70_33 *v2;

    ((struct class_1465adf70 *)((struct class_1465adf70 *)this))->ctor(((struct s_140f31930_1 *)(a2)));
    this->vt = ((struct class_1466c8350_vtbl *)((void *)&g_1466c8350));
    this->f0x18_64 = (uint64_t)a2;
    this->f0x2c_32 = 0;
    this->f0x30_64 = 0x3f8000003f800000;
    this->f0x38_32 = 0xbf800000;
    this->f0x3c_8 = (this->f0x3c_8 & 0xf8) + 1;
    v1 = (struct s_1411c5f70_32 *)sub_1411c5ea0(a2->f0x18_32, ((struct class_14659e650 *)(*(uint64_u *)&g_146dc8df0)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        this->f0x20_64 = 0;
    } else {
        v2 = (struct s_1411c5f70_33 *)sub_1411c5f00(v1, 0xc93e3d5);
        this->f0x20_64 = (uint64_t)v2;
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            if ((int32_t)v1->f0x28_32 < 0) {
                this->f0x34_32 = v1->f0x24_32;
            } else {
                this->f0x3c_8 = this->f0x3c_8 & 0xfe;
            }
        } else {
            v2->f0x64_32 = *(uint32_u *)(this->f0x18_64 + 32);
            sub_140357920(v2, 0.0);
        }
    }
    this->f0x28_32 = (uint32_t)sub_1411c6040(*(uint32_u *)(this->f0x18_64 + 32));
    return this;
}
