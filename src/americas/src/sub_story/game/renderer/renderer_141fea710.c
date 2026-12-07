#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fea710.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d900.h"

void sub_141fea710(struct s_141fea710_0 *a1, uint32_t a2)
{
    uint16_t v1, v5;
    uint32_t v2, v6;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)sub_1454382e0(a1->f0x18_64, v3, v2);
        if (v4 == NULL) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4, v3, v2)   != 0) {
            sub_14550d900(v4, a2, 1);
        }
    continue_b5:
        v5 = a1->f0x20_16;
        v6 = v2 + 1;
        v2 = v6;
        v3 = v5;
    } while (v2 < v5);
    return;
}
