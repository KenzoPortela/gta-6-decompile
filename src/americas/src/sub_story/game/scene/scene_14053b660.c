#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14053b660.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_14053b660(struct s_14053b660_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x348_64;
    if (v1 != NULL) {
        VCALL(v1, 11)(v1);
    }
    if ((a1->f0x11ca_8 & 1) != 0) {
        if ((uint8_t)sub_1450e1330(a1->f0x28_64, 130) != 0) {
            if ((int8_t)a1->f0x11c9_8 > -1) {
                return 1;
            }
        }
    }
    v2 = a1->f0x30c_32;
    if (v2 < a1->f0x310_32) {
        return 3;
    }
    sub_140dfa900(a1, v2 + (uint32_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 40) + 16) + 368) * 1000.0f));
    return 0;
}
