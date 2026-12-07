#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a2c2f0.h"
#include "americas/src/sub_story/game/scene/scene_140a2c340.h"

uint64_t sub_140a2c2f0(struct s_140a2c2f0_0 *a1)
{
    uint64_t v1;
    void *v2;

    a1->f0x1c_32 = 2;
    sub_140a2c340(a1, a1->f0x24_32);
    v1 = a1->f0x28_64;
    v2 = (void *)a1->f0x38_64;
    a1->f0x28_64 = 0;
    a1->f0x38_64 = v1;
    if (v2 != NULL) {
        return VCALL(v2, 0)(v2, 1);
    }
    return v1;
}
