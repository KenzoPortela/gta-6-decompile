#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440f1ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/system/system_14006d100.h"
#include "americas/src/sub_story/game/script/script_140e62060.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

void sub_1440f1ce0(struct s_1440f1ce0_0 *a1, struct s_1440f1ce0_1 *a2)
{
    struct s_1440f1ce0_32 *v1;
    uint32_t v2, v4;
    struct s_1440f1ce0_33 *v3;

    if (a2 == NULL) {
        a1->f0x160_64 = 0xbf8000000001ffff;
    } else {
        v1 = *(ptr_u *)&g_14abbe8c8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        a1->f0x160_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        a1->f0x164_32 = 0xbf800000;
        v3 = (struct s_1440f1ce0_33 *)((void * (*)(FD_ANYARGS))sub_1450572a0)(a2->f0x9c_32, __noarg);
        if (v3 != NULL) {
            v4 = v3->f0xc4_32;
            if (v4 != 0) {
                a1->f0x164_32 = (uint32_t)sub_144e68600(v4, v3->f0xc8_64);
            }
        }
    }
    return;
}
