#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da3bf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_1414d95b0(struct s_140da3bf0_0 *a1)
{
    uint8_t local_9;

    local_9 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1414d95f0(a1, &local_9) != 0), 0)) {
        if (local_9 == 1) {
            return sub_140da3bf0(a1, 0, 1);
        }
    }
    return 0;
}

int8_t sub_1414d95f0(struct s_1414d95f0_0 *a1, void *a2)
{
    struct s_1414d95f0_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v7;
    uint8_t v4;
    struct s_1414d95f0_33 *v5;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_1414d95f0_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144e92640((void *)v1 + 288, 18);
    if (__builtin_expect(!!((uint32_t)v2 == -1), 1)) {
        return 0;
    }
    v3 = v1->f0x1a4_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = (void *)v1 + 424;
    v6 = v3;
    do {
        if ((v5->f0x0_32 ^ (uint32_t)v2) >= 256) goto continue_1414d9654;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0x6c2e8be9) goto continue_1414d9654;
        if (v7 < 0) {
            *(uint64_u *)a2 = v5->f0x8_64;
            return v4;
        }
        *(uint8_t *)a2 = v5->f0x8_8;
        return v4;
    continue_1414d9654:
        v5 = (void *)v5 + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v4;
}
