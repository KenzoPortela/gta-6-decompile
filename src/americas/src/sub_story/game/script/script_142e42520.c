#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142e42520.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"

void *sub_142e42520(void *a1)
{
    struct s_142e42520_32 *v1;
    uint64_t v2, v5;
    float v3, v10;
    uint32_t v4, v11;
    struct s_142e42520_33 *v6;
    uint128_t v7, v8, v9;
    uint128_t local_58;

    local_58 = *(uint128_t *)a1;
    v1 = (struct s_142e42520_32 *)sub_142e425f0(&local_58);
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0xdd4_32 == 0) {
        return NULL;
    }
    v2 = 16;
    v3 = 3.4028235e38f;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = (struct s_142e42520_33 *)sub_140613f30(v1->f0x18_64);
        v7 = v_fsub32x4(*(uint128_t *)(v6->f0x30_64 + v2), *(uint128_u *)a1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = v3 > v10 ? (uint32_t)v5 : v4;
        v5 = v5 + 1;
        v2 = v2 + 96;
        v3 = f32_min_x86(v10, v3);
        v4 = v11;
    } while (v5 < v1->f0xdd4_32);
    if (v11 != -1) {
        return (void *)((uint64_t)v11 * 56 + v1->f0xdd8_64);
    }
    return NULL;
}

void *sub_142e425f0(void *a1)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    return (void *)sub_140f3a890(&local_18);
}
