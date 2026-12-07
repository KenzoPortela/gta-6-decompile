#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cae030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"

void *sub_145cae030(struct s_145cae030_0 *a1)
{
    struct s_145cae030_32 *v1;
    struct s_145cae030_33 *v2;
    struct s_145cae030_34 *v3;
    uint32_t v4, v6, v7, v8;
    struct s_145cae030_35 *v5;

    v1 = (struct s_145cae030_32 *)sub_144fdec40(a1->f0xc0_64, a1->f0xc8_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_145cae030_33 *)sub_144da10f0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = (struct s_145cae030_34 *)sub_144f3ea40(v2->f0x650_64, 119);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x14c_32;
    if (v4 == 0x1ffff) {
        return NULL;
    }
    v5 = *(ptr_u *)&g_14a02ceb0;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) <= 0x1ffff && (v8 = v5->f0x30_32, (v7 & v8) == v8) && v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1) {
        return (void *)v3;
    }
    return NULL;
}
