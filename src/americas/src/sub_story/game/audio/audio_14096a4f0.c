#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14096a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

uint64_t sub_14096a4f0(uint32_t a1)
{
    struct s_14096a4f0_32 *v1;
    uint16_t v2;
    void *v3;
    struct s_14096a4f0_33 *v4;

    v1 = (struct s_14096a4f0_32 *)sub_144f3e9a0(a1, 0, 0xffffffff);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v1->f0x1e0_64, 0) != 0) {
        v2 = v1->f0x140_16;
        v3 = (void *)v1->f0x138_64;
        v4 = (struct s_14096a4f0_33 *)sub_140a09d30(v3, v2, 0);
        if (v4 != NULL && (v4->f0xfc_8 & 8) != 0) {
            return sub_140a09cc0(v3, v2);
        }
    }
    return 0;
}
