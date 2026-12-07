#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142678860.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8460.h"
#include "americas/src/sub_story/game/physics/physics_1406b7be0.h"

struct s_1402c5990_0 *class_146208200::vf33(struct s_1402c5990_0 *a2, struct s_140038110_0 *a3)
{
    struct s_142678860_32 *v1;
    uint16_t v2;
    uint32_t v3;

    if (a3->f0x0_64 != 0) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v1 = (struct s_142678860_32 *)this->f0x38_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0xffffffff00000000;
        return a2;
    }
    v2 = a3->f0x8_16;
    if ((uint8_t)sub_1406b7be0(v1, v2) != 0) {
        a2->f0x4_16 = v2;
        a2->f0x6_16 = 0xffff;
        v3 = v1->f0x10_32;
        if (v3 == 0) {
            a2->f0x0_32 = 1;
            return a2;
        }
        a2->f0x0_32 = v3;
        return a2;
    }
    a2->f0x0_64 = 0xffffffff00000000;
    return a2;
}
