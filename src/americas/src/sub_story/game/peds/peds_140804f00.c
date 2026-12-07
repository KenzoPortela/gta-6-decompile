#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140804f00.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_1451b4050.h"

uint64_t sub_140804f00(struct s_140804f00_0 *a1, struct s_140804f00_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1451b4050(a2->f0x4_32, a2->f0x8_64, 0);
    return VCALL(v1, 14)(v1, v2, 0);
}
