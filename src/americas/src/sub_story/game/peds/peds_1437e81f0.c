#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e81f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39010.h"
#include "americas/src/sub_story/game/peds/peds_1437e8260.h"
#include "americas/src/sub_story/game/physics/physics_1452fb970.h"

void sub_1437e81f0(struct s_1437e8260_0 *a1, void *a2, uint16_t a3)
{
    uint8_t local_4[4];

    if (!((a3 >> 8) & 1)) {
        sub_1437e8220(a1, local_4, a2);
    }
    return;
}

void sub_1437e8220(struct s_1437e8260_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1;

    sub_140c39280(*(uint64_u *)sub_1452fb970(a1, a3), a2);
    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    sub_1437e8260(a1, v1); return;
}
