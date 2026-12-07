#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fba0a0.h"
#include "americas/src/sub_story/game/script/script_1401651a0.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"

int32_t sub_141fba0a0(struct s_141fba0a0_0 *a1, struct s_140194450_2 *a2)
{
    uint32_t v1;
    struct s_144dd3390_0 *v2;
    struct s_144e7e150_0 *v3;
    struct s_145006910_0 *v4;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = (struct s_144dd3390_0 *)sub_144ddb100(1);
        return sub_144dd3360(v2, a1->f0x4_32, a2);
    }
    if (v1 == 2) {
        v3 = (struct s_144e7e150_0 *)sub_144ddb100(1);
        return sub_140194450(v3, a1->f0x4_32, a2);
    }
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return 0;
    }
    v4 = (struct s_145006910_0 *)sub_144ddb100(1);
    return sub_145217d90(v4, a1->f0x4_64, a2);
}
