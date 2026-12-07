#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0c50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0d30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"

void sub_140ce0c50(struct s_140ce0c50_0 *a1, struct s_140ce0c50_1 *a2, struct s_140ce0c50_2 *a3)
{
    uint16_t v1, v3;
    uint64_t v2, v4;
    uint32_t local_164;
    uint8_t local_160[104];
    uint8_t local_f8[40];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != 0) {
                sub_140ce0c50(v4, a2, a3);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if ((uint8_t)sub_140cb7460(a3, (void *)a1 + 32) == 0) {
        sub_1408fa300(local_160, a1, a3->f0x48_64, a2->f0x10_32, 2);
        local_164 = a3->f0x0_32;
        sub_1408fa080(local_f8, &local_164, 2);
        sub_140ce0d30(local_f8, local_160, 0);
        *(uint64_u *)&local_f8[32] = 0;
        sub_1408f9d20(a3, local_f8);
        sub_144fa98f0(local_f8);
        sub_144fa9910(local_160);
    }
    return;
}
