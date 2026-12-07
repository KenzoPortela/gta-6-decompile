#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/audio/audio_14108ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/system/system_145827560.h"

struct s_144f21ca0_0 *sub_14108abf0(struct s_14108abf0_0 *a1, struct s_14108abf0_1 *a2)
{
    struct s_144f21ca0_0 *v1;
    uint64_t local_30;
    uint128_t local_28;

    sub_14108ac70(a1->f0x70_64, &local_30);
    v1 = (struct s_144f21ca0_0 *)sub_14108ac40(a1, a2);
    local_28 = v_fadd32x4((uint128_t)a2->f0x0_64, (uint128_t)local_30);
    sub_140b45710(a2, &local_28);
    return v1;
}

struct s_144f21ca0_0 *sub_14108ac40(struct s_140591260_0 *a1, struct s_144f21ca0_0 *a2)
{
    uint8_t local_20[16];

    sub_140591260(a1, local_20);
    return (struct s_144f21ca0_0 *)sub_144f21c80(a2, local_20);
}

uint64_t sub_14108ac70(struct s_14108ac70_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_145827560_0 *v2;
    uint64_t local_30;

    v1 = 0;
    for (;;) {
        v2 = (struct s_145827560_0 *)sub_14108acd0(a1);
        if (v2 != NULL) {
            v2 = (struct s_145827560_0 *)sub_145827560(v2, &local_30);
            v1 = v_fsub32x4(v1, (uint128_t)local_30);
        }
        if (a1 == NULL) {
            *(uint64_u *)a2 = v1;
            return (uint64_t)v2;
        }
        a1 = (struct s_14108ac70_0 *)a1->f0x70_64;
    }
}

void *sub_14108acd0(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_14108ad10(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
