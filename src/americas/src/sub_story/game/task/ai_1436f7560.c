#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436f7560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_142c11ee0.h"
#include "americas/src/sub_story/game/task/ai_1436f7080.h"

int8_t sub_1436f7560(struct s_1436f7560_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_1436f7560_32 *v2;
    uint32_t v3;

    v1 = sub_1436f7440(a1->f0x988_32);
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_1499a9fe0;
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        a1->f0x988_32 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    return v1 == 0;
}
