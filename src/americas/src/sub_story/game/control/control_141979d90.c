#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141979d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_141493640.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int32_t sub_141979d90(struct s_141979d90_0 *a1)
{
    struct s_141979dc0_0 *v1;

    v1 = (struct s_141979dc0_0 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141979dc0(v1);
}

int8_t sub_141979dc0(struct s_141979dc0_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_144dd11b0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) == 0), 0)) {
        v1 = a1->f0x10_32;
        if (((uint8_t)v1 & 0x20) == 0 || a1->f0x898_64 == 0) {
            return (a1->f0x8e8_64 == 0) | !((v1 >> 11) & 1);
        }
    }
    return 0;
}
