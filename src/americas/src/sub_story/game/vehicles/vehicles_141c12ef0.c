#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c12ef0.h"
#include "americas/src/sub_story/game/scene/scene_140a7c5b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

void sub_141c12ef0(struct class_146682880 *a1)
{
    struct s_141c12ef0_32 *v1;

    v1 = (struct s_141c12ef0_32 *)sub_144e7e0f0(sub_144ddb100(0), 0x1a2b712e, 151);
    *(ptr_u *)&g_149e70918 = v1;
    if (v1 != NULL) {
        a1->f0x6fd8_64 = v1->f0xc_64;
        a1->f0x702c_64 = v1->f0x18_64;
        a1->f0x7080_64 = v1->f0x24_64;
        a1->f0x70d4_64 = v1->f0x30_64;
        a1->f0x7128_64 = v1->f0x3c_64;
        a1->f0x717c_64 = v1->f0x48_64;
        a1->f0x71d0_64 = v1->f0x54_64;
        a1->f0x7224_64 = v1->f0x64_64;
        a1->f0x7278_64 = v1->f0x70_64;
        a1->f0x72cc_64 = v1->f0x7c_64;
        a1->f0x7320_64 = v1->f0x88_64;
        a1->f0x7374_64 = v1->f0x94_64;
        a1->f0x73c8_64 = v1->f0xa0_64;
        a1->f0x741c_64 = v1->f0xac_64;
        a1->f0x7470_64 = v1->f0xb8_64;
        a1->f0x74c4_64 = v1->f0xc4_64;
        a1->f0x7518_64 = v1->f0xd4_64;
        a1->f0x756c_64 = v1->f0xe4_64;
    }
    return;
}
