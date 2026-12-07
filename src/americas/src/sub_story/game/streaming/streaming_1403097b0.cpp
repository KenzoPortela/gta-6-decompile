#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccaf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ccc70.h"

int32_t class_146614b70::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_1403097b0_32 *v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_144e6ea00(a2, 0)));
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1403097b0_32 *)sub_1451ccaf0(((void *)(v1)));
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x18_32;
    if (v3 == 2) {
        v4 = sub_1451ccc70(v2->f0x144_32);
        return (uint32_t)((int32_t)v4 > (int32_t)this->f0x14_32);
    }
    if (v3 == 1) {
        v5 = sub_1451ccc70(v2->f0x144_32);
        return (uint32_t)((int32_t)v5 < (int32_t)this->f0x14_32);
    }
    if (v3 == 0) {
        v6 = sub_1451ccc70(v2->f0x144_32);
        return (uint32_t)((uint32_t)v6 == this->f0x14_32);
    }
    return 0;
}
