#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141391620.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140077fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_145513000.h"
#include "americas/src/sub_story/game/animation/animation_1457560f0.h"

void sub_141391620(void *a1)
{
    struct s_141391620_32 *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_141391660(v1);
    v2 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v2->f0x20_32 != 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_145513000(v2) != 0), 0)) {
            return;
        }
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_141391660(struct s_141391660_0 *a1)
{
    uint8_t v1;

    if (a1->f0x1c_8 != 0) {
        v1 = atomic_add8((uint64_t)&a1->f0x1c_8, 255);
    }
    return;
}

uint64_t sub_141391670(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = *(ptr_u *)v1;
        if (v1 != NULL) {
            sub_1457560f0(*(uint32_u *)(*(uint64_u *)v1 + 2004), *(uint32_u *)(*(uint64_u *)&g_149e2a8e0 + 2004));
            sub_141391660(*(uint64_u *)*(uint64_u *)a1);
            v1 = *(ptr_u *)a1;
            *(uint64_u *)v1 = 0;
        }
        *(uint64_u *)a1 = 0;
    }
    return (uint64_t)v1;
}
