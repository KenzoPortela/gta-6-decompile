#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143735d60.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/frontend/frontend_143735a70.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

uint64_t class_1464ee180::vf13(struct s_14004dc20_0 *a2)
{
    struct s_143735d60_32 *v1;
    uint32_t v2;
    struct s_143735d60_34 *v3;
    uint64_t v4;

    v1 = (struct s_143735d60_32 *)sub_144e6ea20(a2, this->f0x18_32);
    if (v1->f0x30_8 != 3) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) != 0) {
            return (uint64_t)v1;
        }
    }
    v3 = (struct s_143735d60_34 *)sub_144f3e9a0(v2, 0, 0xffffffff);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_140a09cc0(((void *)(v3->f0x138_64)), v3->f0x140_16)));
        if (v4 != 0) {
            return v4;
        }
    }
    return (uint64_t)v1;
}
