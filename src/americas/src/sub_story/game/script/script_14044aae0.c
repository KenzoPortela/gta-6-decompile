#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14044aae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

int32_t sub_14044aae0(struct s_14044aae0_0 *a1)
{
    struct s_14044ab10_0 *v1;

    v1 = (struct s_14044ab10_0 *)sub_144f20ff0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14044ab10(v1);
}

int8_t sub_14044ab10(struct s_14044ab10_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x10_8 != 0), 0)) {
        return 0;
    }
    return (a1->f0x14_16 | a1->f0x12_16) == 0;
}
