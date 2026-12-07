#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140a5a180.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/peds/peds_140a5a2f0.h"

void class_146535930__vf39(uint64_t a1, struct s_140a5a270_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint128_t v1, v4;
    uint64_t v2, v3, v5;
    struct s_140a5a230_0 *v6;
    uint8_t v7;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a4;
    v2 = a6;
    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | a7;
    v4 = *(uint128_t *)a5;
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (__builtin_expect(!!(*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)), 0)) {
        v6 = NULL;
    } else {
        v6 = *(ptr_u *)v5;
    }
    v7 = (uint8_t)sub_140a5a230(v6, v3);
    local_48 = v4;
    local_58 = v1;
    class_14651ccc0__vf39((struct class_14651ccc0 *)&local_48, a2, a3, &local_58, &local_48, v2, v7);
    return;
}

uint64_t sub_140a5a230(struct s_140a5a230_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = a2;
    if (__builtin_expect(!!(a1 == NULL || (uint8_t)a2 != 0), 0)) {
        return v1;
    }
    v2 = a1->f0x155_8 - 8;
    if (v2 > 5 || !(((uint32_t)51 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        v1 = 0;
    } else {
        v1 = (uint64_t)0x60806060608 >> ((v2 << 3) & 0x3f);
    }
    return v1;
}

void class_14651ccc0__vf39(uint64_t a1, struct s_140a5a270_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9;

    v1 = a7;
    v2 = a6;
    v3 = (void *)a5;
    v4 = *(uint128_t *)a4;
    v5 = *(uint128_t *)a2;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) != 0) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)v3;
        a2->f0x20_64 = a3;
        a2->f0x28_64 = v2;
        a2->f0x38_8 = v1;
        a2->f0x39_8 = (uint8_t)sub_140a5a2f0(v2);
    }
    return;
}
