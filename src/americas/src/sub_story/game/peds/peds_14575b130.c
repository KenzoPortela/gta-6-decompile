#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14575b130.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408600.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"

void sub_14575b130(struct s_14575b130_0 *a1, uint32_t a2)
{
    struct s_141408600_1 *v1;

    sub_14575b170(a1, a2);
    a1->f0x285_16 = 0;
    v1 = (struct s_141408600_1 *)sub_144efb2c0(a1->f0x13c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_141408600(a1, v1); return;
    }
    return;
}

void sub_14575b170(struct s_14575b170_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_11;

    a1->f0x13c_32 = a2;
    if (a1->f0x150_32 != a2) {
        a1->f0x150_32 = a2;
    }
    local_11 = 1;
    v1 = sub_144da2350((void *)a1 + 408);
    v2 = sub_1453c6a60(&local_11);
    (void)(atomic_xchg8(v1, (uint8_t)v2));
    return;
}
