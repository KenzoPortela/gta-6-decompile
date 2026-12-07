#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc51b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140117ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_146607550::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144fc51b0_32 *v1;
    uint64_t v2, v6;
    uint16_t v3;
    void *v4;
    uint32_t v5;
    uint32_t local_14;

    v1 = (struct s_144fc51b0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    sub_140117ee0(((struct s_140117ee0_0 *)(v2 + 8144)), &local_14);
    v3 = this->f0x18_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)this->f0x10_64;
    v5 = local_14;
    v6 = 0;
    while (v5 != *(uint32_u *)(((char *)(v4)) + (v6 << 2))) {
        v6 = v6 + 1;
        if (v3 == v6) {
            return 0;
        }
    }
    return 1;
}
