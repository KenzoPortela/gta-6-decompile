#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416c3f40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/physics/physics_1416c3fd0.h"
#include "americas/src/sub_story/game/physics/physics_1416de580.h"
#include "americas/src/sub_story/game/physics/physics_141906080.h"
#include "americas/src/sub_story/game/control/control_141a1dd00.h"
#include "americas/src/sub_story/game/peds/peds_142848550.h"

void sub_1416c3f40(struct s_1416c3f40_0 *a1, uint8_t a2)
{
    struct s_14284ac10_0 *v1;

    a1->f0xd9_8 = a2;
    v1 = (struct s_14284ac10_0 *)a1->f0x48_64;
    if (v1 == NULL) {
        sub_1416c3f60(a1); return;
    }
    sub_14284ac10(v1); return;
}

void sub_1416c3f60(struct s_1416c3f60_0 *a1)
{
    struct s_141906080_0 *v1;
    struct s_140587740_0 *v2;
    struct s_141a1dd10_0 *v3;

    sub_1416de580(a1);
    sub_1416c3fd0(a1->f0x50_64, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    v1 = *(ptr_u *)(a1->f0x50_64 + 344);
    if (v1 != NULL) {
        sub_141906080(v1, 0);
    }
    v2 = (struct s_140587740_0 *)a1->f0x38_64;
    if (v2 != NULL) {
        sub_1416c3fc0(v2, __noarg); return;
    }
    v3 = (struct s_141a1dd10_0 *)a1->f0x40_64;
    if (v3 == NULL) {
        return;
    }
    sub_141a1dd10(v3); return;
}

void sub_1416c3fc0(struct s_140587740_0 *a1, uint64_t a2)
{
    sub_140587740(a1, (a2 & 0xffffffffffffff00) | 1); return;
}
