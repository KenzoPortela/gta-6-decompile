#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e75c0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/peds/peds_1414c1490.h"
#include "americas/src/sub_story/game/peds/peds_1414c14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac20.h"
#include "americas/src/sub_story/game/network/network_144036dc0.h"

void sub_1422e75c0(struct s_1422e7630_0 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    sub_1422e7630(a1, ((uint64_t)(a2)), a3, a4); return;
}

void *class_1461ab580::vf15(void *a2)
{
    struct s_1422e75d0_32 *v1;
    uint64_t v2;

    *(uint32_u *)a2 = 0;
    v1 = (struct s_1422e75d0_32 *)sub_140650730(this->f0x100_64, this->f0x108_32);
    if (v1 != NULL && *(uint32_u *)(v1->f0x0_64 + 28) == 0x80000014) {
        v2 = sub_144036dc0(((struct s_14020a340_34 *)(v1)), this->f0x118_64);
        if ((int32_t)v2 >= 0) {
            sub_141b19d80(a2, (uint32_t)v2);
        }
    }
    return a2;
}

void sub_1422e7630(struct s_1422e7630_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1414c1490(((struct s_1414c1490_0 *)(a1)), ((void *)(a2)), a4);
    a1->f0x118_64 = a3;
    sub_1414c14b0(((struct s_1414c14b0_0 *)(a1)), ((void *)(sub_141f6ac20(((struct class_1461ab580 *)(a1)))))); return;
}
