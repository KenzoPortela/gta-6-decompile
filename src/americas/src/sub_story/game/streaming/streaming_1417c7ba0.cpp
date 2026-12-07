#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c7ba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_146488b80::vf4(struct s_14002dec0_36 *a2)
{
    struct s_1417c7ba0_32 *v1;
    struct s_1417c7ba0_34 *v2;
    struct s_1417c7ba0_33 *v3;
    uint64_t v4;
    void *v5;
    uint128_t v6;

    v1 = (struct s_1417c7ba0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_1417c7ba0_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1417c7ba0_34 *)v3->f0x6e70_64;
        }
    }
    v4 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    if (__builtin_expect(!!(v2 != NULL && v4 != 0), 1)) {
        v5 = (void *)(v4 + 16);
        v6 = *(uint128_u *)v5;
        sub_1417c7c40(((void *)(v2->f0x48_64)));
        *(uint128_u *)v5 = v6;
    }
    return;
}

void sub_1417c7c40(void *a1)
{
    if (a1 == NULL) {
        return;
    }
    VCALL(a1, 46)(a1); return;
}
