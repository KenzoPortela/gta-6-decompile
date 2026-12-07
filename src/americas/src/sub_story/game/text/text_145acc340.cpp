#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145acc340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/text/text_1418a2790.h"
#include "americas/src/sub_story/game/scene/scene_141d2afa0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_14670c880::vf42(struct s_14023cbc0_0 *a2, uint32_t a3)
{
    void *v1;
    struct s_145acc340_32 *v2;
    struct s_145acc340_33 *v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint64_t local_38;

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    v2 = (struct s_145acc340_32 *)sub_145228e00(((struct s_1403805c0_0 *)(v1)));
    if (v2 == NULL) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_38);
    v3 = (struct s_145acc340_33 *)local_38;
    v4 = v3->f0x7c_32;
    if ((v4 & 0xfffffffe) == 2) {
        return;
    }
    if ((uint32_t)sub_140ce9b60(((struct class_1466854c0 *)(v3))) == 2) {
        v5 = (v2->f0xb4_32 >> 1) & 0x1f;
        if (v5 == 22) {
            return;
        }
        if (v5 == 25) {
            return;
        }
    }
    if (v4 == 4) {
        if ((v2->f0xed_8 & 1) != 0 && v3->f0x310_8 != 1) {
            return;
        }
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   != 4) {
        v6 = 0;
    } else {
        v6 = (__clobbered_r9 & 0xffffffffffffff00) | ((v3->f0x420_8 & 0x20) >> 5);
    }
    sub_141d2afa0(((struct class_1463cd890 *)(this)), a2, v2, v6); return;
}
