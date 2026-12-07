#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443c70b0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"

void sub_1443c70b0(struct s_1443c70b0_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_14249a790_0 *v4;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_14249a790(v4);
            v3 = a1->f0x18_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
