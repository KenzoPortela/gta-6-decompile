#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556b7e0.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"

uint64_t sub_14556b7e0(struct s_14556b7e0_0 *a1, void *a2)
{
    struct class_146324a90 *v1;
    uint128_t v2, v3;
    uint64_t v4, v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a1 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)a2;
    v1 = (struct class_146324a90 *)a1->f0x18_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint128_t *)((void *)a1 + 144);
    v3 = local_58;
    local_28 = *(uint128_t *)((void *)a1 + 160);
    local_18 = v2;
    local_38 = v3;
    local_48 = v3;
    if ((uint8_t)sub_144ea88c0(&local_18, &local_28, &local_38, &local_48) != 0) {
        v4 = (uint64_t)v1->vt->vf8;
        if (__builtin_expect(!!(v4 != (uint64_t)class_146324a90__vf8), 0)) {
            v5 = ((fn_t)v4)(v1, &local_58);
            return v5;
        }
        v5 = class_146324a90__vf8(v1, &local_58);
        return v5;
    }
    return 0;
}
