#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a080c0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

uint64_t sub_140a080c0(void *a1, uint64_t a2, struct s_140a080c0_2 *a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v1 = 0;
        for (;;) {
            v2 = *(uint8_t *)(a1 + v1);
            if (v2 == 0 || v2 == a4) break;
            v1 = v1 + 1;
            if (a2 == v1) {
                v1 = a2;
                break;
            }
        }
    }
    a3->f0x0_64 = (uint64_t)a1;
    a3->f0x8_64 = v1;
    return v1;
}
