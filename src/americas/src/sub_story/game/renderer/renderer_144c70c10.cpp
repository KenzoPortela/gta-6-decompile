#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t sub_144c70c10(struct s_144c70c10_0 *a1, uint64_t a2, struct s_140522a80_2 *a3)
{
    uint64_t v1;
    uint8_t local_28[16];

    ((struct class_14670d520 *)((struct class_14670d520 *)local_28))->ctor(a1->f0x0_32, 0);
    v1 = sub_144da3550(*(uint64_u *)&local_28[8]);
    if ((uint8_t)v1 != 0) {
        v1 = sub_140522a80(((struct class_14670d520 *)(local_28)), a1->f0x4_32, a3, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    }
    return v1;
}
