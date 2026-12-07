#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207e3d0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1406d6e90.h"

void class_146530b50::vf5(uint64_t a2, struct s_1406d6e90_2 *a3)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = this->f0x30_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x28_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_1406d6e90(((struct s_1406d6e90_0 *)(*(uint64_u *)(((char *)(v2)) + v4))), ((void *)(a2)), a3);
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}
