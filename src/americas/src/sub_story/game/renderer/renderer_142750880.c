#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142750880.h"
#include "americas/src/sub_story/game/system/system_140324010.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

struct s_142750880_16 *sub_142750880(void *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142750880_16 *v3;

    v1 = *(uint64_u *)a1 + 156;
    v2 = (void *)sub_1450bb780(*(uint32_u *)v1);
    VCALL(v2, 59)(v2, 1, 2, 0);
    v3 = (struct s_142750880_16 *)sub_144dd11e0(*(uint32_u *)v1);
    if (v3 != NULL) {
        v3->f0x304_8 = v3->f0x304_8 | 1;
    }
    return v3;
}
