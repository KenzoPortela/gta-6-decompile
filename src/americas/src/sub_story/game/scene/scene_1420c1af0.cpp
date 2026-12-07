#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c1af0.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/peds/peds_141a025c0.h"

int8_t class_1465cb5a0::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1420c1af0_32 *v2;
    bool v3;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_1420c1af0_32 *)sub_140a7bac0(v1);
    if (v2 == NULL) {
        v2 = (struct s_1420c1af0_32 *)sub_140db7a60(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = this->f0x10_32 == v2->f0x3c_32;
    } else {
        v3 = this->f0x10_32 == v2->f0x78_32;
    }
    return v3;
}
