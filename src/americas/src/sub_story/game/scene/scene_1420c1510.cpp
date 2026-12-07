#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c1510.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"

int8_t class_1465cc020::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_1420c1510_32 *v1;
    uint8_t v2;

    v1 = (struct s_1420c1510_32 *)sub_140a7bac0(((struct s_140a7bac0_0 *)(a2->f0x90_64)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = this->f0x10_32 == v1->f0x7c_32;
    }
    return v2;
}
