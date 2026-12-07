#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144166ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/camera/camera_14050e960.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7c0.h"
#include "americas/src/sub_story/game/scene/scene_144a1dd10.h"
#include "americas/src/sub_story/game/camera/camera_1457f3760.h"

int32_t sub_144166ca0(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_144166ca0_32 *v2;

    if (a1 < 1) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        v2 = *(ptr_u *)(a2 + (v1 << 3));
        if (v2 != NULL && *(uint32_u *)(v2->f0x10_64 + 8) == a3) break;
        v1 = v1 + 1;
        if ((uint32_t)a1 == v1) {
            return 0xffffffff;
        }
    }
    return v1;
}

int8_t sub_144166cd0(int32_t a1, void *a2, float a3)
{
    uint8_t v1;
    uint64_t v2;
    struct s_144166cd0_32 *v3;

    if (a1 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        do {
            v3 = *(ptr_u *)(a2 + (v2 << 3));
            if (v3 != NULL) {
                v3->f0x30_32 = as_u32(a3);
                v1 = 1;
            }
            v2 = v2 + 1;
        } while ((uint32_t)a1 != v2);
    }
    return v1 & 1;
}

void sub_144166d00(struct s_144166d00_0 *a1, uint32_t a2, float a3)
{
    struct s_144166d00_32 *v1;
    struct s_14050e960_0 *v2;

    v1 = (struct s_144166d00_32 *)sub_1406c4a30(a1->f0x244_32, a1->f0x248_64, a2);
    if (v1 == NULL) {
        v2 = (struct s_14050e960_0 *)a1->f0x230_64;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_144166d00_32 *)sub_14050e960(v2, a2);
        if (v1 == NULL) {
            return;
        }
    }
    v1->f0x38_f32 = a3;
    if (!(0.0f > a3)) {
        return;
    }
    sub_144a1dd10(v1->f0x20_64); return;
}

void sub_144166d80(int32_t a1, void *a2, uint64_t a3, uint8_t a4)
{
    sub_144166d90((uint32_t)a1, a2, a3, a4); return;
}

void sub_144166d90(int32_t a1, void *a2, uint32_t a3, uint8_t a4)
{
    int32_t v1;
    void *v2;
    struct s_1414eb7c0_0 *v3;

    v1 = (uint32_t)sub_144166ca0((uint32_t)a1, a2, a3);
    if (v1 < 0) {
        return;
    }
    v2 = a2 + ((uint64_t)(uint32_t)v1 << 3);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        if (__builtin_expect(!!(a4 != 0), 0)) {
            sub_1457f3760(v3, v2); return;
        }
        sub_1414eb7c0(v3); return;
    }
    return;
}
