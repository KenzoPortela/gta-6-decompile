#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14242e730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1407c4390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/audio/audio_14242e970.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/streaming/streaming_14542ba00.h"

uint64_t class_1461d7390::vf11(uint64_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 * 9;
    v2 = (v1 >> 11) ^ v1;
    v3 = v2 * 0x8001;
    return sub_14242e920(((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd26c0)(this->f0x40_64, (uint8_t)v2))), v3);
}

uint64_t class_1461d7390::vf12(uint64_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 * 9;
    v2 = (v1 >> 11) ^ v1;
    v3 = v2 * 0x8001;
    return sub_14242e870(((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd26c0)(this->f0x40_64, (uint8_t)v2))), v3);
}

uint64_t class_1461d7390::vf13(uint64_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a2 * 9;
    v2 = (v1 >> 11) ^ v1;
    v3 = v2 * 0x8001;
    return sub_14242e7d0(((uint64_t)(((void * (*)(FD_ANYARGS))sub_144dd26c0)(this->f0x40_64, (uint8_t)v2))), v3);
}

uint64_t class_1461d7390::vf32()
{
    return this->vt->vf33(this);
}

uint64_t sub_14242e7d0(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14242e820;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

void sub_14242e820(struct s_14242e820_0 *a1)
{
    uint8_t local_28[34];

    *(uint64_u *)&local_28[24] = 0;
    *(uint16_u *)&local_28[32] = 512;
    *(uint64_u *)&local_28[16] = a1->f0x0_64;
    *(uint32_u *)local_28 = 2;
    *(uint32_u *)&local_28[4] = a1->f0x8_32;
    *(uint32_u *)&local_28[12] = 0;
    sub_1407c52a0(((struct s_1401651a0_0 *)(local_28)), 0);
    return;
}

uint64_t sub_14242e870(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[14];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(uint16_u *)&local_30[12] = 513;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14242e8c0;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t sub_14242e8c0(struct s_14242e8c0_0 *a1)
{
    uint8_t local_d0[176];

    sub_14542ba00(((struct s_14542ba00_0 *)(local_d0)));
    *(uint64_u *)&local_d0[168] = a1->f0x0_64;
    *(uint32_u *)&local_d0[72] = 2;
    *(uint32_u *)&local_d0[76] = a1->f0x8_32;
    *(uint32_u *)&local_d0[88] = 0;
    *(uint16_u *)&local_d0[86] = a1->f0xc_16;
    return sub_140952e10(((struct s_140952e10_0 *)(local_d0)), 0);
}

uint64_t sub_14242e920(uint64_t a1, uint32_t a2)
{
    uint8_t local_30[12];
    uint8_t local_20[32];

    *(uint64_u *)local_30 = a1;
    *(uint32_u *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_14242e970;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}
