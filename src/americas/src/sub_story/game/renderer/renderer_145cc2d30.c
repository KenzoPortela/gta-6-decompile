#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc2d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void *class_146267f60__vf99(uint64_t a1, struct s_145cc2d30_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f3aef0(a2->f0x9c_32);
    if (v1 == NULL) {
        return v1;
    }
    return sub_145478af0(v1 + 16, 0, *(uint32_u *)&g_14abbef40);
}
