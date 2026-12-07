#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142449a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1413399f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6e90.h"
#include "americas/src/sub_story/game/camera/camera_142449840.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

void sub_142449a10(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142449a10_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_142449ab0(v6 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

void sub_142449a60(void *a1)
{
    uint32_t v1, v3, v4, v5;
    struct s_142449a60_32 *v2;
    void *v6;

    v1 = *(uint32_u *)a1;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_1499fc8f0;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v2->f0x0_64;
            if (v6 != NULL) {
                sub_1415b6e90(v6 + v3 * v2->f0x8_32); return;
            }
        }
    }
    return;
}

uint64_t sub_142449ab0(struct s_142449ab0_0 *a1)
{
    struct s_142449ab0_32 *v1;

    v1 = (struct s_142449ab0_32 *)VCALL(a1, 1)(a1);
    if (v1 != NULL) {
        v1 = (struct s_142449ab0_32 *)sub_144f20ff0(v1->f0x9c_32);
        if (v1 != NULL) {
            a1->f0x14_8 = 6;
            sub_1413399f0(v1, a1->f0xc_64);
            return VCALL(a1, 4)(a1);
        }
    }
    a1->f0x14_8 = 1;
    return (uint64_t)v1;
}
