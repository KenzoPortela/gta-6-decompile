#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d2990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/animation/animation_1418d2cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf3450.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int32_t class_146212f10::vf86(struct class_1462e6510 *a2)
{
    uint32_t v1, v2, v8, v10, v11, v15, v18, v19;
    struct s_1418d2990_32 *v3;
    uint64_t v4, v14;
    uint8_t v5;
    struct s_1418d2990_33 *v6;
    struct s_1418d2990_35 *v7;
    struct s_1418d2990_36 *v9;
    void *v12, *v13, *v17;
    struct s_1418d2990_37 *v16;
    struct s_1418d2990_38 *v20;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 138;
    } else {
        v2 = a2->f0x9c_32;
        v3 = (struct s_1418d2990_32 *)sub_144fab120(v2);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = sub_14062de20(*(uint32_u *)v3->f0x1a0_64);
            v5 = *(uint8_t *)(((char *)(sub_1406b8d70(((struct s_1406b8d70_0 *)(v3))))) + 120);
            v6 = (struct s_1418d2990_33 *)sub_144da10f0(v2);
            if ((uint8_t)v4 != 0) goto L_b4;
        } else {
            v6 = (struct s_1418d2990_33 *)sub_144da10f0(v2);
            v5 = 0;
        }
        if (((uint32_t)*(uint16_u *)(v6->f0x580_64 + 197) & 0x420) == 0) {
            return 139;
        }
    L_b4:
        v7 = (struct s_1418d2990_35 *)sub_144f3ea40(((struct class_146628a10 *)(v6->f0x660_64)), 186);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            if ((uint32_t)(((int32_t)(v7->f0xd0_32 << 7) >> 25) - 1) <= 1) {
                return 114;
            }
        }
        if (__builtin_expect(!!((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(((char *)((void *)v6)) + 848)), 207) != -1), 0)) {
            v1 = 28;
        } else {
            v8 = this->f0xbc_32;
            if (v8 == 0x1ffff) {
                return 118;
            }
            v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v10 = v8 & 0x1ffff;
            v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v9->f0x30_32) != 0) {
                return 118;
            }
            if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                return 118;
            }
            v12 = (void *)v9->f0x0_64;
            if (v12 == NULL) {
                return 118;
            }
            v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
            v14 = sub_145226d60(v2);
            v15 = *(uint32_u *)(((char *)(v13)) + 156);
            v16 = (struct s_1418d2990_37 *)sub_144da6540(v15);
            if (v16 != NULL) {
                v17 = (void *)v16->f0x1080_64;
                if (__builtin_expect(!!(v17 != NULL && (v18 = ((uint8_t)v14 != 0 ? (uint32_t)78 : 11), (~v5 & ((*(uint32_u *)(((char *)(v17)) + ((uint64_t)(v18 >> 5) << 2) + 24) >> (v18 & 0x1f)) & 1)) != 0)), 0)) {
                    return 475;
                }
            }
            if ((uint8_t)sub_1418d2c70(v2, v13) != 0) {
                return 507;
            }
            if ((uint8_t)sub_1418d2c70(v15, a2) != 0) {
                return 507;
            }
            if (__builtin_expect(!!((uint8_t)sub_1418d2c50(v2) != 0), 0)) {
                v1 = 141;
            } else {
                if (__builtin_expect(!!((uint8_t)sub_1418d2c40(v2) == 0), 1)) {
                    v19 = a2->f0x9c_32;
                    v20 = (struct s_1418d2990_38 *)sub_144f03110(v19);
                    if (__builtin_expect(!!(v20 == NULL), 1)) {
                        return ((struct class_146212a90 *)((struct class_146212a90 *)this))->vf86(a2);
                    }
                    if (sub_145203960(((void *)(v6->f0x650_64)), ((void *)(v6->f0x660_64)), 157, 0) != 0) {
                        return 142;
                    }
                    if ((uint8_t)sub_143854630(v19) != 0) {
                        return 143;
                    }
                    if ((uint32_t)sub_144dc06c0(v20->f0x58_32) <= 4999) {
                        return 144;
                    }
                    return ((struct class_146212a90 *)((struct class_146212a90 *)this))->vf86(a2);
                }
                v1 = 506;
            }
        }
    }
    return v1;
}

int32_t sub_1418d2c40(uint32_t a1)
{
    return sub_1406ceb60(a1);
}

int32_t sub_1418d2c50(uint32_t a1)
{
    struct s_1418d2c50_32 *v1;
    uint32_t v2;

    v1 = (struct s_1418d2c50_32 *)sub_144eb3780(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x10_32 >> 31;
    } else {
        v2 = 0;
    }
    return v2;
}

int32_t sub_1418d2c70(uint32_t a1, void *a2)
{
    struct s_1418d2c70_32 *v1;
    struct s_1418d2cc0_0 *v2;

    v1 = (struct s_1418d2c70_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1418d2cc0_0 *)v1->f0x1db8_64;
        if ((uint8_t)sub_1418d2cc0(v2, a2, 0) != 0) {
            return sub_141aa1d20(v2);
        }
    }
    return 0;
}
