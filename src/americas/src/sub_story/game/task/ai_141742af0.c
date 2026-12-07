#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141742af0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/task/ai_1403d42b0.h"
#include "americas/src/sub_story/game/audio/audio_141742ba0.h"
#include "americas/src/sub_story/game/audio/audio_141742d90.h"
#include "americas/src/sub_story/game/audio/audio_1424a6680.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_141742af0(struct s_141742af0_0 *a1)
{
    struct s_141742b20_0 *v1;

    v1 = (struct s_141742b20_0 *)sub_144f93d60(a1->f0x24_32, a1->f0x28_64, 5);
    if (v1 == NULL) {
        return;
    }
    sub_141742b20(v1); return;
}

void sub_141742b20(struct s_141742b20_0 *a1)
{
    a1->f0x8c_32 = 0x1ffff;
    sub_141742b40((void *)a1 + 16); return;
}

void sub_141742b40(struct s_141742b40_0 *a1)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x8_32;
    if ((a1->f0x14_32 | v1) != 0) {
        sub_141742d90(a1, v1, (void *)a1 + 16, 1);
    }
    v2 = a1->f0x20_32;
    if ((a1->f0x2c_32 | v2) != 0) {
        sub_141742ba0(a1, v2, (void *)a1 + 40, 1);
    }
    v3 = a1->f0x38_32;
    if (v3 != 0) {
        sub_1424a6680(a1, v3); return;
    }
    return;
}
