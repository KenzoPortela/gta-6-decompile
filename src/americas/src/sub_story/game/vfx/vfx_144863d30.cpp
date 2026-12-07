#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

void class_146683590::vf9(uint64_t a2)
{
    struct s_144863d30_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint8_t local_e0[176];

    v1 = (struct s_144863d30_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    sub_14542ba00(((struct s_14542ba00_0 *)(local_e0)));
    *(uint64_u *)&local_e0[168] = a2;
    *(uint32_u *)&local_e0[88] = 0;
    v2 = v1->f0x3c_32;
    *(uint32_u *)&local_e0[72] = 1;
    *(uint32_u *)&local_e0[76] = v2;
    *(uint32_u *)&local_e0[92] = 0;
    v3 = this->f0x18_32;
    if (v3 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_e0)), v3, this->f0x1c_32);
    }
    v4 = this->f0x20_32;
    if (v4 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_e0)), v4, this->f0x24_32);
    }
    v5 = this->f0x28_32;
    if (v5 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_e0)), v5, this->f0x2c_32);
    }
    v6 = this->f0x30_32;
    if (v6 != 0) {
        sub_140952dd0(((struct s_140005030_32 *)(local_e0)), v6, this->f0x34_32);
    }
    sub_140952e10(((struct s_140952e10_0 *)(local_e0)), 0);
    return;
}
