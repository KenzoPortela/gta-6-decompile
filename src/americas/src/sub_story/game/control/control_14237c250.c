#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14237c250.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_1422dd810.h"
#include "americas/src/sub_story/game/task/ai_14235bb40.h"

int32_t class_1461cd770__vf1(uint64_t a1, void *a2, void *a3, struct s_14237c250_3 *a4)
{
    struct s_1422dd810_0 *v1;
    void *v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    sub_14066a3d0(&local_30);
    v1 = (struct s_1422dd810_0 *)VCALL(a3, 1)(a3, &local_30);
    local_30 = 0x3df2a424;
    v2 = (void *)VCALL(a2, 1)(a2, &local_30);
    if (v1 == NULL || v2 == NULL) {
        v3 = 1;
    } else {
        VCALL(a4, 1)(a4, &local_30);
        sub_14235bbc0(&local_2c);
        if (local_30 != local_2c) {
            v3 = 1;
        } else {
            sub_14237c380(v1, v2, a4->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | (a4->f0x14_8 & 1));
            v3 = 2;
        }
    }
    return v3;
}

int32_t class_1461cd770__vf2(uint64_t a1, void *a2, void *a3)
{
    struct s_1422dd810_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_20[4];
    uint32_t local_1c;

    sub_14066a3d0(local_20);
    v1 = (struct s_1422dd810_0 *)VCALL(a3, 1)(a3, local_20);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        local_1c = 0x3df2a424;
        v3 = (void *)VCALL(a2, 1)(a2, &local_1c);
        if (v3 == NULL) {
            v2 = 1;
        } else {
            v4 = VCALL(v3, 1)(v3);
            sub_14237c380(v1, v3, (uint32_t)v4, (__clobbered_r9 & 0xffffffffffffff00) | 1);
            v2 = 2;
        }
    }
    return v2;
}

void sub_14237c380(struct s_1422dd810_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1422dd810(a1, a3, a4);
    v2 = *(ptr_u *)a2;
    if ((uint8_t)v1 == 0) {
        VTCALL(v2, 2)(a2); return;
    }
    VTCALL(v2, 3)(a2, a3); return;
}
