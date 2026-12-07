#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2a40.h"

uint64_t sub_1404a57c0(void *a1)
{
    struct s_1404a57c0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9b1b48;
    if (v1 != NULL) {
        v2 = v1->f0x70_64;
        if (v2 <= (uint64_t)a1 && v2 + v1->f0x80_32 > (uint64_t)a1) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1452b2a40)(v1->f0x78_64, *(uint64_u *)(a1 - 16), *(uint64_u *)(a1 - 8));
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140093420)(sub_144fc99c0(0, 0), a1);
}
