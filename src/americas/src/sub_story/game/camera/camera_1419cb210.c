#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1419cb210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/physics/physics_144e688c0.h"

int32_t sub_1419cb210(void *a1, struct s_1419cb210_1 *a2)
{
    struct s_1419cb310_0 *v1;

    if (__builtin_expect(!!(a1 != NULL && a2 != NULL), 1)) {
        v1 = (struct s_1419cb310_0 *)sub_1419cb2a0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a2, a2->f0xc0_16, 44, 1, 1, 1, 1, 5);
            v1 = (struct s_1419cb310_0 *)sub_1419cb2a0(a2->f0x9c_32);
            if (v1 == NULL) {
                return 0;
            }
        }
        return sub_1419cb310(v1, a1);
    }
    return 0;
}

void *sub_1419cb2a0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf414 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_1419cb310(struct s_1419cb310_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3;
    void *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0;
    }
    if (!(((uint32_t)28 >> (*(uint32_u *)(v1 + 48) & 0x1f)) & 1)) {
        return 0;
    }
    v2 = sub_14020cf90(a1->f0x30_64, a2);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    sub_141593ee0(a2, (void *)a1 + 32);
    a1->f0x60_8 = 0;
    if ((uint8_t)sub_14020cf90(a1->f0x30_64, a2) != 0) {
        v4 = (void *)sub_144e688c0(*(uint32_u *)(v1 + 156));
        if (v4 == NULL) {
            return v3;
        }
        VCALL(v4, 35)(v4, 255);
        return v3;
    }
    return 0;
}
