#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b220.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/system/system_1408b76c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b300.h"

void sub_14503b220(struct s_14503b220_0 *a1)
{
    void *v1;
    struct s_14503b220_32 *v2;

    if (a1->f0x128_64 != 0) {
        v1 = (void *)a1 + 288;
        do {
            v2 = (struct s_14503b220_32 *)sub_14503b290(v1);
            *(uint128_u *)v2->f0x48_64 = 0;
            v2->f0x48_64 = 0;
            sub_14503b300(v2);
        } while (a1->f0x128_64 != 0);
    }
    a1->f0x130_32 = 0;
    (void)(atomic_xchg8((uint64_t)&a1->f0x134_8, 0));
    return;
}

struct s_14503b290_16 *sub_14503b290(struct s_14503b290_0 *a1)
{
    struct s_14503b290_16 *v1;
    uint64_t v2;

    v1 = (struct s_14503b290_16 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = v1->f0x58_64;
        a1->f0x8_64 = v2;
        if (__builtin_expect(!!(v2 == 0), 0)) {
            a1->f0x0_64 = 0;
        }
        sub_14503b2d0(v1);
    }
    return v1;
}

void sub_14503b2d0(struct s_14503b2d0_0 *a1)
{
    struct s_14503b2d0_32 *v1;
    struct s_14503b2d0_33 *v2;

    v1 = (struct s_14503b2d0_32 *)a1->f0x50_64;
    v2 = (struct s_14503b2d0_33 *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x58_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        v2->f0x50_64 = (uint64_t)v1;
    }
    *(uint128_u *)&a1->f0x50_64 = 0;
    return;
}
