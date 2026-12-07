#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1416af060.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ad90.h"

void sub_1416af060(struct s_1416af060_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint64_t local_20;

    if (a1->f0x48_16 != 0) {
        v1 = 0;
        do {
            sub_14552ad90(a1->f0x28_64, &local_20, v1);
            v2 = v1 + 1;
            v3 = local_20 + 8;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xfe;
            v1 = v2;
        } while (v1 != a1->f0x48_16);
    }
    return;
}
