#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144525980.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"
#include "americas/src/sub_story/game/audio/audio_144522000.h"

void class_1466264d0::vf25(uint128_t a2)
{
    struct s_144524ef0_0 *v1;
    struct s_144524ef0_0 *v2;

    v1 = (struct s_144524ef0_0 *)this->f0x578_64;
    if (v1 != NULL) {
        sub_144524ef0(v1, a2);
    }
    v2 = (struct s_144524ef0_0 *)this->f0x580_64;
    if (v2 == NULL) {
        return;
    }
    sub_144524ef0(v2, a2); return;
}
