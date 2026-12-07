#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"

int32_t class_146607d90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14140f380_32 *v1;
    bool v2;

    v1 = (struct s_14140f380_32 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = v1 == NULL;
    if (!v2) {
        v1 = (struct s_14140f380_32 *)sub_14140f3c0(v1->f0x9c_32);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)(uint64_t)v1) & 1);
}

void *sub_14140f3c0(uint32_t a1)
{
    struct s_14140f3c0_32 *v1;
    struct s_14140f3c0_33 *v2;
    bool v3;
    uint8_t v4;

    v1 = (struct s_14140f3c0_32 *)sub_144f99170(a1);
    if (v1 != NULL) {
        return ((void *)(sub_144fb7680(v1->f0x8_64, v1->f0x19d4_8)));
    }
    v2 = (struct s_14140f3c0_33 *)sub_144fa1860(a1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = __clobbered_rcx;
    } else {
        if (v2->f0x1550_32 != 0) {
            v4 = __clobbered_rcx;
        } else {
            v4 = 1;
            if (v2->f0x1554_32 == 0) {
                return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | ((v3 | v4) & 1));
            }
        }
        if (__builtin_expect(!!(v2->f0x1558_32 != 0), 0)) {
            v4 = 1;
        } else {
            v4 = v2->f0x155c_32 != 0;
        }
    }
    return (void *)(((uint64_t)v2 & 0xffffffffffffff00) | ((v3 | v4) & 1));
}
