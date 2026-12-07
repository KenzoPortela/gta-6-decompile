#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fcf200.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f37d70.h"

int8_t sub_141fcf200(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    struct s_141fcf200_32 *v1;
    uint8_t v2;

    v1 = (struct s_141fcf200_32 *)sub_144f37d70(a1, a2, a3, a4);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x3c_32 != 0;
    }
    return v2;
}
