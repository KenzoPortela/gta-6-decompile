#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c23730.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0390.h"

uint64_t class_14634cd80::vf5()
{
    struct s_142c23730_32 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = ((struct s_142c23730_32 *)(*(ptr_u *)&g_149dc62c0));
    v2 = this->f0x18_32;
    v3 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x218_64)), v1->f0x220_16, v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)v3;
    return VTCALL(v4, 5)(v3, v4, v2);
}
