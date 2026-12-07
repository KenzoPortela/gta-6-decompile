#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a190a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/scene/scene_140ec9d00.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"

void sub_144a190a0(struct s_144a190a0_0 *a1, int32_t a2, uint8_t a3)
{
    void *v1;
    struct s_144a190a0_32 *v2;

    sub_140ec9d00(a1, (uint32_t)a2);
    v1 = (void *)(a1->f0x258_64 + 1488);
    if ((int32_t)sub_144eb6c10(v1) > a2) {
        v2 = (struct s_144a190a0_32 *)a1->f0x270_64;
        v2->f0x280_32 = *(uint32_u *)(v1 + ((uint64_t)(uint32_t)a2 << 3));
        v2->f0x2a1_8 = a3;
    }
    return;
}
