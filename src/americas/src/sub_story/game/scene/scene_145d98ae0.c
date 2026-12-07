#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d98ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_140a5a180.h"

void class_14651c380__vf39(uint64_t a1, struct s_140a5a270_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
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
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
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
