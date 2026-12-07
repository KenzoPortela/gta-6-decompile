#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032c80.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/renderer/trailmapPropGrassFlatten.h"

void *sub_142032c80(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_149589170;
    if (v1 == NULL) {
        return sub_1402ec830();
    }
    return v1;
}
