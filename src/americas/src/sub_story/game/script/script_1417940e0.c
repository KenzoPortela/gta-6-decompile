#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1417940e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_1416a4010.h"

void sub_1417940e0(struct s_1417940f0_0 *a1, void *a2)
{
    sub_1417940f0(a1, a2); return;
}

uint64_t sub_1417940f0(struct s_1417940f0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = sub_141794110(a1, a2);
    a1->f0x30_8 = 0;
    a1->f0x28_64 = 0;
    return v1;
}

uint64_t sub_141794110(struct s_141794110_0 *a1, uint64_t a2)
{
    sub_1416a4030(a1, a2);
    a1->f0x20_64 = 0xffffffff00000001;
    return 0xffffffff00000001;
}
