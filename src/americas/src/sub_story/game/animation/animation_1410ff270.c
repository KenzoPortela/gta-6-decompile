#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ff270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_1410ff270(struct s_1410ff2e0_0 *a1, struct s_1410ff2e0_0 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t local_20;

    local_20 = 0;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 1;
    } else {
        v2 = sub_1410ff2e0(a2, a3, a1, a2, &local_20);
        v1 = (uint8_t)v2 ^ 1;
    }
    if (a1 != NULL && v1 != 0) {
        sub_1410ff2e0(a1, a3, a1, a2, &local_20);
    }
    return local_20;
}

int32_t sub_1410ff2e0(struct s_1410ff2e0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    struct s_1410ff330_0 *v2;

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    v2 = (struct s_1410ff330_0 *)sub_144fa4e80(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return sub_1410ff330(v2, a2, a3, a4, v1);
    }
    return 0;
}

int32_t sub_1410ff330(struct s_1410ff330_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rax;
    void *v1, *v2;
    bool v3;

    v1 = (void *)a5;
    *(uint64_u *)v1 = 0;
    v2 = (void *)a1->f0x1e0_64;
    v3 = v2 != NULL;
    if (__builtin_expect(!!(v3), 0)) {
        rax = sub_1440caaa0(v2, a2, a3, a4, v1);
        a1 = (struct s_1410ff330_0 *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | (v3 & (uint8_t)rax);
}
