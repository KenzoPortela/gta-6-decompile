#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430d8d40.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_14054c640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140003fc0_0 *class_1463cc140::vf5(struct s_140003fc0_0 *a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    *(uint128_u *)a2 = 0;
    v1 = this->f0x74_32;
    if (v1 != 0) {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
        v2 = (void *)this->f0x78_64;
        v4 = (void *)sub_144d9c140(8, v3);
        a2->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a2->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a2->f0x4_32 = v1;
    }
    return a2;
}
