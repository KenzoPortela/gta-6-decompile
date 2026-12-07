#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142434500.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/audio/audio_1424275b0.h"
#include "americas/src/sub_story/game/audio/audio_142428cf0.h"
#include "americas/src/sub_story/game/task/ai_145320c60.h"

void sub_142434500(void)
{
    struct s_145320c60_0 *v1;
    uint128_t v2, v4, v6, v8, v10, v12, v14, v16;
    struct s_145320c60_0 *v3;
    struct s_145320c60_0 *v5;
    struct s_145320c60_0 *v7;
    struct s_145320c60_0 *v9;
    struct s_145320c60_0 *v11;
    struct s_145320c60_0 *v13;
    struct s_145320c60_0 *v15;

    if (*(uint8_t *)&g_1475946e8 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_149e25f58;
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(1,   &v2);
        sub_145320c60(v1, 0xe865cde8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)&g_147bd179c), v2, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
    }
    v3 = *(ptr_u *)&g_149e25ea8;
    if (v3 != NULL && *(uint64_u *)&g_149e25ea0 != 0) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(5,   &v4);
        sub_145320c60(v3, 0x382000f2, v4);
    }
    v5 = *(ptr_u *)&g_149e25eb0;
    if (v5 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(4,   &v6);
        sub_145320c60(v5, 0x9d28604b, v6);
    }
    v7 = *(ptr_u *)&g_149e25eb8;
    if (v7 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(6,   &v8);
        sub_145320c60(v7, 0xf03a1500, v8);
    }
    v9 = *(ptr_u *)&g_149e25ec0;
    if (v9 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(7,   &v10);
        sub_145320c60(v9, 0xcafe98ba, v10);
    }
    v11 = *(ptr_u *)&g_149e25ed0;
    if (v11 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(3,   &v12);
        sub_145320c60(v11, 0x7f88a801, v12);
    }
    v13 = *(ptr_u *)&g_149e25ee8;
    if (v13 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(9,   &v14);
        sub_145320c60(v13, 0x1ae8a141, v14);
    }
    v15 = *(ptr_u *)&g_149e25ef0;
    if (v15 != NULL) {
        ((void (*)(FD_ANYARGS))sub_142428cf0)(10,   &v16);
        sub_145320c60(v15, 0x8fabb237, v16); return;
    }
    return;
}
