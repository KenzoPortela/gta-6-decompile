#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dad30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/peds/peds_1413dadb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619870::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1413dad30_32 *v1;
    int32_t v2, v3;
    struct s_1413dad30_33 *v4;
    uint64_t v5;

    v1 = (struct s_1413dad30_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x14_32;
    v3 = this->f0x18_32;
    if ((v2 & v3) < 0) {
        return 0;
    }
    v4 = (struct s_1413dad30_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v4 == NULL) {
        return 0;
    }
    v5 = sub_1413dadb0(((void *)(v4->f0x138_64)), v4->f0x140_16);
    if (v2 < 0 || (int32_t)v5 >= v2) {
        return (uint32_t)(((int32_t)v5 < v3) | (v3 < 0));
    }
    return 0;
}
