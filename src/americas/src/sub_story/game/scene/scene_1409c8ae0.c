#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1409c8ae0.h"
#include "americas/src/sub_story/game/scene/scene_1409c8b40.h"

int32_t sub_1409c8ae0(struct s_1409c8b00_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1409c8b00(a1) + 2560;
    return v1;
}

int32_t sub_1409c8b00(struct s_1409c8b00_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_1409c8b40(a1->f0x9c_32, a1->f0xac_32);
    v2 = (void *)a1->f0xf8_64;
    if (v2 != NULL) {
        v1 = (uint32_t)v1 + ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2);
    }
    return v1;
}
