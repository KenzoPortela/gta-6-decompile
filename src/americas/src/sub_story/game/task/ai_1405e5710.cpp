#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e5710.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/vfx/vfx_140526720.h"
#include "americas/src/sub_story/game/system/system_145326dd0.h"

void class_1466d1c00::vf11(struct s_1405e5710_1 *a2, void *a3)
{
    sub_1405e5730(this, ((void *)(a2->f0x0_64)), ((struct class_1466d0d20 *)(a2->f0x8_64)), a3); return;
}

void sub_1405e5730(struct class_1466d1c00 *a1, void *a2, struct s_1405e5730_2 *a3, void *a4)
{
    uint64_t v1;
    uint8_t local_d8[184];

    v1 = a3->f0x90_64 + 1041;
    if (*(uint8_t *)v1 != 1) {
        sub_145326dd0(a1, a2, a3, ((struct s_145326dd0_3 *)(local_d8)));
        sub_140526720(a1, a4, ((struct s_140526720_2 *)(local_d8)), *(uint8_t *)v1 == 0, a1->f0x54_32 == 3, a1->f0x58_32 == 2);
    }
    return;
}
