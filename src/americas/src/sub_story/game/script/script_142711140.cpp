#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142711140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/script/script_140194570.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/renderer/renderer_140d27cf0.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"
#include "americas/src/sub_story/game/scene/scene_1452b35c0.h"

struct class_14629cfb0 *class_14629cfb0::ctor(struct s_1400016d0_33 *a2)
{
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14629cfb0_vtbl *)((void *)&g_14629cfb0));
    this->f0x10_32 = 470;
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}

int32_t sub_1427111a0(void)
{
    return 164;
}

int8_t sub_1427111b0(struct s_1427111b0_0 *a1, struct s_144ef6160_0 *a2)
{
    struct s_1427111b0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_1427111b0_32 *)sub_145245780(a1);
    v2 = 5;
    if (v1 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
        if (a2 != NULL) {
            v3 = sub_144ef6160(a2);
            v2 = 63;
            if ((uint8_t)v3 == 0) {
                return v2;
            }
        }
        v2 = (a1->f0xb3_8 >> 1) & 1;
    }
    return v2;
}

uint64_t sub_142711210(struct s_145245780_0 *a1, struct class_1463b7370 *a2, void *a3)
{
    struct s_142711210_32 *v1;
    uint32_t v2, v6, v7, v10;
    uint64_t v3, v5;
    struct s_142711210_35 *v4;
    uint8_t v8;
    struct s_142711210_34 *v9;

    *(uint32_u *)a3 = 26;
    v1 = (struct s_142711210_32 *)sub_145245780(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142711210_32 *)sub_144dd7510(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v1)));
    a2->f0x16c_8 = a2->f0x16c_8 | 2;
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = *(uint8_t *)(((char *)((void *)v1)) + 48);
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    return sub_14037d730(((struct s_140086070_2 *)(((char *)((void *)a2)) + 112)), ((struct s_1400016d0_33 *)(v1)), 1);
}

int32_t sub_142711340(struct s_140d27d10_0 *a1, struct s_142711340_1 *a2)
{
    uint64_t v1;
    struct s_1452b35c0_0 *v2;
    struct s_142711340_32 *v3;

    v1 = ((uint64_t)(sub_145245780(a1)));
    if (((a2 == NULL) | (v1 == 0)) != 0) {
        sub_140d27cf0(a1, a2);
        return 7;
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        v2 = (struct s_1452b35c0_0 *)sub_144f20050(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_142711340_32 *)sub_1452b35c0(v2, ((void *)(v1)));
            if (v3 != NULL) {
                v3->f0x1b8_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    sub_140d27cf0(a1, a2);
    return 7;
}

struct class_14629cfb0 *class_14629cfb0::vf140()
{
    struct class_14629cfb0 *v1;

    v1 = (struct class_14629cfb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1467149b0 *)((struct class_1467149b0 *)v1))->ctor();
        v1->vt = ((struct class_14629cfb0_vtbl *)((void *)&g_14629cfb0));
        v1->f0x10_32 = 470;
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}
