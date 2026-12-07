#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145801c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/frontend/frontend_141226920.h"
#include "americas/src/sub_story/game/task/ai_1416f33f0.h"
#include "americas/src/sub_story/game/audio/audio_1419eb700.h"
#include "americas/src/sub_story/game/task/ai_142d06d00.h"
#include "americas/src/sub_story/game/task/ai_143450f50.h"
#include "americas/src/sub_story/game/task/ai_1434510e0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/camera/camera_14529f5b0.h"

int32_t sub_145801c80(struct class_1464036a0 *a1)
{
    uint64_t rsi;
    struct s_145801c80_32 *v1;
    uint32_t v2;
    struct s_1406b8d70_0 *v3;
    struct s_140cb97b0_0 *v4;
    uint128_t v5;
    float v6;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_145801c80_32 *)a1->f0x10_64;
    if (sub_14529f5b0(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145801d70(v1) == 0) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x180_8 != 1) {
        return v2;
    }
    v3 = (struct s_1406b8d70_0 *)sub_144fab120(v1->f0x9c_32);
    if (v3 == NULL) {
        return v2;
    }
    v4 = (struct s_140cb97b0_0 *)sub_1406b8d70(v3);
    v5 = sub_140cb97b0(v4, v1, sub_144f200a0(a1->f0x158_32));
    if ((uint8_t)sub_143450f50(a1, v5, 1) == 0) {
        v6 = *(float_u *)&g_1490900d0 + 5.0f;
        sub_144fa06a0((void *)a1 + 304, &local_48);
        local_58 = local_48;
        if ((uint8_t)sub_143451ba0(v1, &local_58, v6) != 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_145801d70(struct s_145801d70_0 *a1)
{
    struct s_145801d70_32 *v1;
    struct s_145801d70_33 *v2;
    uint64_t v3;

    v1 = (struct s_145801d70_32 *)sub_144fab120(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145801d70_33 *)sub_1406b8d70(v1);
    if (((uint8_t)sub_141226920(a1) != 0 || v2->f0x228_32 != 0) && v2->f0x20_8 == 0) {
        v3 = sub_142d06d00(*(uint32_u *)(v1->f0x168_64 + 156));
        return (uint8_t)v3 ^ 1;
    }
    return 0;
}
